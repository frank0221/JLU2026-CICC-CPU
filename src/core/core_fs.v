`include "core.v"

module if_stage(
    input                    clk                 ,
    input                    reset               ,
    // allwoin
    input                    ds_allowin          ,
    output                   fs_allowin          ,
    //to fs: for branch stall
    input                    br_stall            ,
    // from pfs
    input                    ps_to_fs_valid      ,
    input      [`PS_TO_FS_BUS_WD -1:0]     ps_to_fs_bus        ,
    // to ds
    output                   fs_to_ds_valid      ,
    output     [`FS_TO_DS_BUS_WD -1:0]     fs_to_ds_bus        ,
    // ex
    input                    ws_ex               ,
    input                    ws_mret             ,
    // IROM interface
    input      [  31: 0]     inst_sram_rdata     ,
    output     [  31: 0]     pc_next             ,
    output                   inst_b_type         ,
    output                   inst_jal_fs         ,
    // Registered redirect: outputs to PS
    output                   redirect_pending    ,
    output     [  31: 0]     redirect_target     ,
    // BHT update from EXE
    input                    bht_update_en       ,
    input      [   5: 0]     bht_update_idx      ,
    input                    bht_update_taken
);

//-------------------------------------------------------------
// pipeline
//-------------------------------------------------------------
// from ps
wire    [  31: 0]     ps_epc             ;
wire    [  31: 0]     ps_excode          ;
wire                  ps_ex              ;
wire    [  31: 0]     ps_pc              ;
wire    [  31: 0]     ps_pc_in           ;
reg     [`PS_TO_FS_BUS_WD -1:0]     ps_to_fs_bus_r    ;

assign {
    ps_epc   ,                                                      //96:65
    ps_excode,                                                      //64:33
    ps_ex    ,                                                      //32:32
    ps_pc                                                           //31:0
} = ps_to_fs_bus_r;

assign ps_pc_in = ps_to_fs_bus[31:0];

//to ds
wire    [  31: 0]     fs_inst            ;
wire    [  31: 0]     fs_pc              ;
wire    [  31: 0]     fs_epc             ;
wire    [  31: 0]     fs_excode          ;
wire                  fs_ex              ;

assign fs_pc            = ps_pc;

assign fs_to_ds_bus = {
    predict_taken,                                                  //129
    fs_epc,                                                         //128:97
    fs_excode,                                                      //96:65
    fs_ex   ,                                                       //64:64
    fs_inst ,                                                       //63:32
    fs_pc                                                           //31:0
};

// fs reg
reg                   fs_valid           ;
wire                  fs_ready_go        ;

//-------------------------------------------------------------
// Pipeline handshake
//-------------------------------------------------------------
// "raw" valid: instruction ready, ignoring redirect bubble
wire fs_to_ds_valid_raw = fs_valid && fs_ready_go && !ws_ex && !ws_mret;
// actual consumed: instruction moves from FS to DS this cycle
wire fs_consumed = fs_to_ds_valid_raw && ds_allowin && !redirect_pending;

assign fs_ready_go      = !br_stall;
assign fs_allowin       = !fs_valid || (fs_ready_go && ds_allowin) || br_stall || redirect_pending;
assign fs_to_ds_valid   = fs_to_ds_valid_raw && !redirect_pending;

always @(posedge clk) begin
    if (reset || redirect_pending) begin
        fs_valid <= 1'b0;
    end else if (fs_allowin) begin
        fs_valid <= ps_to_fs_valid;
    end

    if (ps_to_fs_valid && fs_allowin) begin
        ps_to_fs_bus_r <= ps_to_fs_bus;
    end
end
//-------------------------------------------------------------
// exception
//-------------------------------------------------------------
assign fs_epc           = ps_epc;
assign fs_excode        = ps_excode;
assign fs_ex            = ps_ex && fs_valid;
//-------------------------------------------------------------
// inst ram — distributed IROM: latch on clock edge
//-------------------------------------------------------------
// IROM is combinational read. When PS advances, IROM output changes
// immediately. Must latch instruction when PS hands off to FS.
reg     [  31: 0]     fs_inst_r          ;

always @(posedge clk) begin
    if (reset)
        fs_inst_r <= 32'b0;
    else if (ps_to_fs_valid && fs_allowin)
        fs_inst_r <= inst_sram_rdata;
end

// output
assign fs_inst = fs_inst_r;

// Instruction type detection
assign inst_jal_fs = fs_valid && (fs_inst_r[6:0] == 7'b1101111);  // JAL opcode
assign inst_b_type = fs_valid && (fs_inst_r[6:0] == 7'b1100011); // B-type opcode

//-------------------------------------------------------------
// Registered redirect (breaks FS->PS->IROM->FS combo loop)
//-------------------------------------------------------------
// Redirect fires ONLY after the JAL/branch instruction is consumed by DS.
// This ensures the instruction is not lost.
wire needs_redirect = inst_jal_fs || (inst_b_type && bht_predict_taken);

reg         redirect_valid_r;
reg  [31:0] redirect_target_r;

always @(posedge clk) begin
    if (reset || br_stall || ws_ex || ws_mret) begin
        redirect_valid_r  <= 1'b0;
        redirect_target_r <= 32'b0;
    end else if (needs_redirect && fs_consumed) begin
        // Instruction consumed this cycle, fire redirect next cycle
        redirect_valid_r  <= 1'b1;
        redirect_target_r <= pc_next;
    end else begin
        redirect_valid_r  <= 1'b0;
    end
end

assign redirect_pending = redirect_valid_r;
assign redirect_target  = redirect_target_r;

//-------------------------------------------------------------
// 2-bit BHT dynamic branch prediction
//-------------------------------------------------------------
wire [1:0] bht_counter;
reg  [1:0] bht_counter_r;
wire       bht_predict_taken;
wire       predict_taken;

branch_history_table u_bht(
    .clk           (clk              ),
    .reset         (reset            ),
    .rd_idx        (ps_pc_in[7:2]    ),
    .rd_counter    (bht_counter      ),
    .wr_en         (bht_update_en    ),
    .wr_idx        (bht_update_idx   ),
    .wr_taken      (bht_update_taken )
);

always @(posedge clk) begin
    if (reset)
        bht_counter_r <= 2'b01;
    else if (ps_to_fs_valid && fs_allowin)
        bht_counter_r <= bht_counter;
end

// BHT prediction: MSB=1 => predict taken
assign bht_predict_taken = bht_counter_r[1];

// predict_taken: 1=forward/not-taken, 0=backward/taken (legacy polarity)
// fw_or_bw polarity: 1 = predict NOT taken, 0 = predict TAKEN
assign predict_taken = ~bht_predict_taken;

// Branch target computation
wire [11:0] br_imm = {fs_inst_r[31], fs_inst_r[7], fs_inst_r[30:25], fs_inst_r[11:8]};
wire [31:0] br_offset = {{20{br_imm[11]}}, br_imm, 1'b0};

// JAL target: PC + imm_j (J-type immediate)
wire [19:0] jal_imm = {fs_inst_r[31], fs_inst_r[19:12], fs_inst_r[20], fs_inst_r[30:21]};
wire [31:0] jal_offset = {{12{jal_imm[19]}}, jal_imm, 1'b0};
wire [31:0] jal_target = fs_pc + jal_offset;

assign pc_next = inst_jal_fs                          ? jal_target          :
                 (inst_b_type && bht_predict_taken)    ? (fs_pc + br_offset) :
                                                         (fs_pc + 32'd4)    ;

endmodule
