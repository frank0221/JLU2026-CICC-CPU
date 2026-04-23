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
reg     [`PS_TO_FS_BUS_WD -1:0]     ps_to_fs_bus_r    ;

assign {
    ps_epc   ,                                                      //96:65
    ps_excode,                                                      //64:33
    ps_ex    ,                                                      //32:32
    ps_pc                                                           //31:0
} = ps_to_fs_bus_r;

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
// BRAM fetch with inst_arrived + prefetch optimization
//-------------------------------------------------------------
// inst_arrived: tracks BRAM read latency (1 cycle after new PC)
// When a new PC enters FS, BRAM needs 1 cycle to produce data.
// inst_arrived goes 0->1 to track this.
reg                   inst_arrived       ;

always @(posedge clk) begin
    if (reset)
        inst_arrived <= 1'b0;
    else if (fs_allowin && ps_to_fs_valid)
        inst_arrived <= 1'b0;   // New PC entered, wait for BRAM
    else if (fs_valid && !inst_arrived)
        inst_arrived <= 1'b1;   // BRAM data arrived
end

assign fs_ready_go      = inst_arrived && !br_stall;
assign fs_allowin       = !fs_valid || (fs_ready_go && ds_allowin) || br_stall;
assign fs_to_ds_valid   = fs_valid && fs_ready_go && !ws_ex && !ws_mret;

always @(posedge clk) begin
    if (reset) begin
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
// inst ram - latch BRAM data when it arrives
//-------------------------------------------------------------
reg     [  31: 0]     fs_inst_r          ;

always @(posedge clk) begin
    if (reset)
        fs_inst_r <= 32'b0;
    else if (fs_valid && !inst_arrived)
        fs_inst_r <= inst_sram_rdata;   // BRAM data just arrived, latch
end

assign fs_inst = fs_inst_r;

assign inst_b_type = (fs_inst_r[6:0] == 7'b1100011) ? 1 : 0;

//-------------------------------------------------------------
// 2-bit BHT dynamic branch prediction
//-------------------------------------------------------------
wire [1:0] bht_counter;
wire       bht_predict_taken;

branch_history_table u_bht(
    .clk           (clk              ),
    .reset         (reset            ),
    .rd_idx        (fs_pc[7:2]       ),
    .rd_counter    (bht_counter      ),
    .wr_en         (bht_update_en    ),
    .wr_idx        (bht_update_idx   ),
    .wr_taken      (bht_update_taken )
);

// BHT prediction: MSB=1 -> predict taken
assign bht_predict_taken = bht_counter[1];

// predict_taken polarity: 1 = predict NOT taken, 0 = predict TAKEN
assign predict_taken = ~bht_predict_taken;

// Branch target from instruction bits
wire [11:0] br_imm = {fs_inst_r[31], fs_inst_r[7], fs_inst_r[30:25], fs_inst_r[11:8]};
wire [31:0] br_offset = {{20{br_imm[11]}}, br_imm, 1'b0};
assign pc_next = (inst_b_type && bht_predict_taken) ? (fs_pc + br_offset) : (fs_pc + 32'd4);

endmodule