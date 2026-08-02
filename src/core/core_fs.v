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
    output reg [  31: 0]     pc_next             ,
    output                   inst_b_type         ,
    output                   inst_jal_fs         ,
    output                   inst_jalr_ras       ,
    // BHT update from EXE
    input                    bht_update_en       ,
    input      [   9: 0]     bht_update_idx      ,
    input                    bht_update_taken    ,
    input      [  31: 0]     loop_upd_pc         ,
    input                    loop_upd_is_backward,
    // B-type mispredict from EXE (combinational, 2-cycle penalty)
    input                    es_b_mispredict     ,
    // ID-stage early branch mispredict
    input                    ds_b_mispredict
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
wire                  predict_taken      ;
wire    [  31: 0]     ras_top            ;
wire                  ras_valid          ;
wire                  ras_predict        ;

assign fs_pc            = ps_pc;

assign fs_to_ds_bus = {
    ras_predict,                                                    //162
    ras_predict ? ras_top : 32'b0,                                  //161:130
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
assign fs_ready_go      = !br_stall;
assign fs_allowin       = !fs_valid || (fs_ready_go && ds_allowin) || br_stall || es_b_mispredict || ds_b_mispredict;
assign fs_to_ds_valid   = fs_valid && fs_ready_go && !ws_ex && !ws_mret && !es_b_mispredict && !ds_b_mispredict;

always @(posedge clk) begin
    if (reset) begin
        fs_valid <= 1'b0;
    end else if (br_stall) begin
        fs_valid <= 1'b0;  // JALR redirect: flush FS (3-cycle path)
    end else if (es_b_mispredict || ds_b_mispredict) begin
        // Mispredict: FS stays valid!
        // PS already driving correct PC to IROM this cycle (combinational bypass)
        // At this posedge, IROM is outputting the correct instruction
        fs_valid <= 1'b1;
    end else if (fs_allowin) begin
        fs_valid <= ps_to_fs_valid;
    end

    // Latch IROM data: normal path OR mispredict path
    if (es_b_mispredict || ds_b_mispredict) begin
        ps_to_fs_bus_r <= ps_to_fs_bus;
    end else if (!br_stall && ps_to_fs_valid && fs_allowin) begin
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
reg     [  31: 0]     fs_inst_r          ;

always @(posedge clk) begin
    if (reset)
        fs_inst_r <= 32'b0;
    else if (es_b_mispredict || ds_b_mispredict)
        fs_inst_r <= inst_sram_rdata;  // Mispredict: latch correct instruction
    else if (ps_to_fs_valid && fs_allowin)
        fs_inst_r <= inst_sram_rdata;
end

// output
assign fs_inst = fs_inst_r;

// Instruction type detection (registered in preceding cycle to optimize critical path)
reg inst_jal_fs_r;
reg inst_b_type_r;
reg inst_jalr_fs_r;
reg fs_rd_is_link_r;
reg ras_pop_detect_r;

always @(posedge clk) begin
    if (reset) begin
        inst_jal_fs_r    <= 1'b0;
        inst_b_type_r    <= 1'b0;
        inst_jalr_fs_r   <= 1'b0;
        fs_rd_is_link_r  <= 1'b0;
        ras_pop_detect_r <= 1'b0;
    end else if (ps_to_fs_valid && fs_allowin) begin
        inst_jal_fs_r    <= (inst_sram_rdata[6:0] == 7'b1101111);
        inst_b_type_r    <= (inst_sram_rdata[6:0] == 7'b1100011);
        inst_jalr_fs_r   <= (inst_sram_rdata[6:0] == 7'b1100111);
        fs_rd_is_link_r  <= (inst_sram_rdata[11:7] == 5'd1) || (inst_sram_rdata[11:7] == 5'd5);
        ras_pop_detect_r <= (inst_sram_rdata[6:0] == 7'b1100111) && 
                            ((inst_sram_rdata[19:15] == 5'd1) || (inst_sram_rdata[19:15] == 5'd5)) && 
                            !((inst_sram_rdata[11:7] == 5'd1) || (inst_sram_rdata[11:7] == 5'd5));
    end
end

assign inst_jal_fs = fs_valid && inst_jal_fs_r;
assign inst_b_type = fs_valid && inst_b_type_r;

// JALR detection for RAS
wire inst_jalr_fs  = fs_valid && inst_jalr_fs_r;

// RAS push: JAL/JALR with rd = link register (function call)
// Only commit to stack when instruction is consumed by DS
wire ras_push_commit = (inst_jal_fs || inst_jalr_fs) && fs_rd_is_link_r && fs_to_ds_valid;

// RAS pop: JALR with rs1 = link register, rd != link (function return)
// Prediction is immediate (combinational), but stack pop on consume only
wire ras_pop_detect  = fs_valid && ras_pop_detect_r;
wire ras_pop_commit  = ras_pop_detect && fs_to_ds_valid;

//-------------------------------------------------------------
// 8-entry Return Address Stack (RAS)
// src2 max call depth = 6, so 8 entries covers with margin
//-------------------------------------------------------------
reg [31:0] ras_stack [0:7];
reg [ 2:0] ras_ptr;  // top-of-stack pointer (3-bit for 8 entries)

assign ras_top = ras_stack[ras_ptr - 3'd1];        // peek top
assign ras_valid = (ras_ptr != 3'd0);              // not empty
assign ras_predict = ras_pop_detect && ras_valid && fs_valid;

always @(posedge clk) begin
    if (reset) begin
        ras_ptr <= 3'd0;
    end else if (ras_push_commit && ras_pop_commit) begin
        // Simultaneous push+pop (e.g. jalr x1, x1, 0): replace top
        ras_stack[ras_ptr - 3'd1] <= fs_pc + 32'd4;
    end else if (ras_push_commit) begin
        ras_stack[ras_ptr] <= fs_pc + 32'd4;
        ras_ptr <= ras_ptr + 3'd1;
    end else if (ras_pop_commit && ras_valid) begin
        ras_ptr <= ras_ptr - 3'd1;
    end
end

//-------------------------------------------------------------
// 2-bit BHT dynamic branch prediction
//-------------------------------------------------------------
wire [1:0] bht_counter;
reg  [1:0] bht_counter_r;

branch_history_table u_bht(
    .clk           (clk              ),
    .reset         (reset            ),
    .rd_idx        (ps_pc_in[11:2]   ),
    .rd_counter    (bht_counter      ),
    .wr_en         (bht_update_en    ),
    .wr_idx        (bht_update_idx   ),
    .wr_taken      (bht_update_taken )
);

// BHT prediction: MSB=1 => predict taken
wire bht_predict_taken = bht_counter_r[1];

wire final_predict_taken;
reg  final_predict_taken_r;
// predict_taken: 1=forward/not-taken, 0=backward/taken (legacy polarity)
// Must reflect FINAL prediction (BHT + loop override) for correct EXE mispredict detection
assign predict_taken = ~final_predict_taken;

//-------------------------------------------------------------
// Loop Predictor — queried with ps_pc_in (same pattern as BHT)
// Result registered, used next cycle when instruction is in FS
//-------------------------------------------------------------
wire loop_override;
reg  loop_override_r;

loop_predictor u_loop_pred(
    .clk            (clk                ),
    .reset          (reset              ),
    .pred_pc        (ps_pc_in           ),  // query with NEXT cycle's fs_pc
    .loop_override  (loop_override      ),
    .upd_en         (bht_update_en      ),  // reuse BHT update enable
    .upd_pc         (loop_upd_pc        ),
    .upd_taken      (bht_update_taken   ),  // reuse BHT update taken
    .upd_is_backward(loop_upd_is_backward)
);

always @(posedge clk) begin
    if (reset) begin
        bht_counter_r <= 2'b01;
        loop_override_r <= 1'b0;
        final_predict_taken_r <= 1'b0;
    end else if (ps_to_fs_valid && fs_allowin) begin
        bht_counter_r <= bht_counter;
        loop_override_r <= loop_override;
        final_predict_taken_r <= bht_counter[1] & ~loop_override;
    end
end

// Final prediction: BHT taken UNLESS loop predictor says exit (directly registered)
assign final_predict_taken = final_predict_taken_r;

// Branch target computation
wire [11:0] br_imm = {fs_inst_r[31], fs_inst_r[7], fs_inst_r[30:25], fs_inst_r[11:8]};
wire [31:0] br_offset = {{20{br_imm[11]}}, br_imm, 1'b0};

// JAL target: PC + imm_j (J-type immediate) — zero penalty!
wire [19:0] jal_imm = {fs_inst_r[31], fs_inst_r[19:12], fs_inst_r[20], fs_inst_r[30:21]};
wire [31:0] jal_offset = {{12{jal_imm[19]}}, jal_imm, 1'b0};
wire [31:0] jal_target = fs_pc + jal_offset;

// PC next priority: RAS > JAL > BHT+LoopPred branch > sequential (flattened always_comb)
always @(*) begin
    if (ras_predict)
        pc_next = ras_top;
    else if (inst_jal_fs)
        pc_next = jal_target;
    else if (inst_b_type && final_predict_taken)
        pc_next = fs_pc + br_offset;
    else
        pc_next = fs_pc + 32'd4;
end

// RAS prediction signal for PS
assign inst_jalr_ras = ras_predict;

`ifndef SYNTHESIS
integer cnt_branch_resolved   = 0;
integer cnt_branch_mispredict = 0;

always @(posedge clk) begin
    if (!reset) begin
        if (bht_update_en) begin
            cnt_branch_resolved <= cnt_branch_resolved + 1;
            if (br_stall)
                cnt_branch_mispredict <= cnt_branch_mispredict + 1;
        end
    end
end
`endif

endmodule
