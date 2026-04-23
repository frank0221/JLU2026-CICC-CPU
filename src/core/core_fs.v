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
// BRAM pipelined fetch: 1 IPC throughput
//-------------------------------------------------------------
// inst_valid: tracks whether BRAM output is valid for current FS PC.
// Key insight: BRAM data appears 1 cycle after address is presented.
// - On flush (branch/exception): reset to 0, wait 1 cycle for new data.
// - On normal flow: stays 1! PS sent address last cycle, data is ready.
// - On stall (ds_allowin=0): stays 1, BRAM address unchanged, output stable.
reg                   inst_valid         ;

always @(posedge clk) begin
    if (reset)
        inst_valid <= 1'b0;
    else if (br_stall || ws_ex || ws_mret)
        inst_valid <= 1'b0;           // Flush: new PC sent, wait 1 cycle
    else if (!inst_valid && fs_valid)
        inst_valid <= 1'b1;           // BRAM data just arrived (1 cycle after address)
    // else: inst_valid stays 1 (normal flow or stall — no reset!)
end

assign fs_ready_go      = inst_valid && !br_stall;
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
// inst ram — use BRAM output directly (no extra latch!)
//-------------------------------------------------------------
assign fs_inst = inst_sram_rdata;

assign inst_b_type = (inst_sram_rdata[6:0] == 7'b1100011) ? 1 : 0;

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
wire [11:0] br_imm = {inst_sram_rdata[31], inst_sram_rdata[7], inst_sram_rdata[30:25], inst_sram_rdata[11:8]};
wire [31:0] br_offset = {{20{br_imm[11]}}, br_imm, 1'b0};
assign pc_next = (inst_b_type && bht_predict_taken) ? (fs_pc + br_offset) : (fs_pc + 32'd4);

endmodule