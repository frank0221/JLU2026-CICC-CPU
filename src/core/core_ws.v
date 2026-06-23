`include "core.v"

module wb_stage(
    input                    clk                 ,
    input                    reset               ,
    //allowin
    output                   ws_allowin          ,
    //from ms
    input                    ms_to_ws_valid      ,
    input      [`MS_TO_WS_BUS_WD -1:0]     ms_to_ws_bus        ,
    //to rf: for write back
    output     [`WS_TO_RF_BUS_WD -1:0]     ws_to_rf_bus        ,
    //to csr
    output     [`WS_TO_CSR_BUS_WD -1:0]    ws_to_csr_bus       ,
    //ex
    output                   ws_ex               ,
    output                   ws_mret             ,
    // Direct DRAM data (bypasses ms_to_ws pipeline register)
    // With BRAM output register, data arrives at WB with low Tco
    input      [  31: 0]     data_sram_rdata
);
//-------------------------------------------------------------
// pipeline
//-------------------------------------------------------------
//from ms
reg     [`MS_TO_WS_BUS_WD -1:0]     ms_to_ws_bus_r     ;
wire    [  31: 0]     ws_mem_raw         ;
wire    [   1: 0]     ws_ld_addr         ;
wire                  ws_inst_lw         ;
wire                  ws_inst_lh         ;
wire                  ws_inst_lhu        ;
wire                  ws_inst_lb         ;
wire                  ws_inst_lbu        ;
wire                  ws_csr_op          ;
wire                  ws_csr_we          ;
wire    [   3: 0]     ws_gpr_strb        ;
wire    [   4: 0]     ws_dest            ;
wire    [  11: 0]     ws_csr_addr        ;
wire    [  31: 0]     ws_result          ;
wire    [  31: 0]     ws_result_final    ;
wire    [  31: 0]     ws_pc              ;
wire    [  31: 0]     ws_einst           ;
wire    [  31: 0]     ws_csr_wdata       ;
wire                  ms_to_ws_ex        ;
wire                  ms_to_ws_mret      ;
wire    [  31: 0]     ws_excode          ;
wire    [  31: 0]     ws_epc             ;
wire                  ws_ebreak          ;
wire                  ws_ecall           ;

assign {
    ws_mem_raw  ,                                                   //256:225
    ws_ld_addr  ,                                                   //224:223
    ws_inst_lw  ,                                                   //222:222
    ws_inst_lh  ,                                                   //221:221
    ws_inst_lhu ,                                                   //220:220
    ws_inst_lb  ,                                                   //219:219
    ws_inst_lbu ,                                                   //218:218
    ws_einst    ,                                                   //217:186
    ws_ebreak   ,                                                   //185:185
    ws_ecall    ,                                                   //184:184
    ws_epc      ,                                                   //183:152
    ws_excode   ,                                                   //151:120
    ms_to_ws_ex ,                                                   //119:119
    ms_to_ws_mret,                                                  //118:118
    ws_csr_op   ,                                                   //117:117
    ws_csr_we   ,
    ws_csr_addr ,                                                   //116:105
    ws_csr_wdata,                                                   //104:73
    ws_gpr_strb ,                                                   //72:69
    ws_dest     ,                                                   //68:64
    ws_result   ,                                                   //63:32
    ws_pc                                                           //31:0
} = ms_to_ws_bus_r;

//to rf
wire    [   3: 0]     rf_we              ;
wire    [   4: 0]     rf_waddr           ;
wire    [  31: 0]     rf_wdata           ;

//ws reg
reg                   ws_valid           ;
wire                  ws_ready_go        ;
wire                  ws_ex_commit       ;
wire                  ws_mret_commit     ;
wire                  ws_csr_commit      ;

assign ws_ex_commit     = ms_to_ws_ex && ws_valid;
assign ws_mret_commit   = ms_to_ws_mret && ws_valid;
assign ws_csr_commit    = ws_csr_we && ws_valid && !ws_ex_commit && !ws_mret_commit;

assign rf_we            = ws_gpr_strb & {4{ws_valid && !ws_ex_commit}};
assign rf_waddr         = ws_dest;
assign rf_wdata         = ws_result_final;

assign ws_to_rf_bus = {
    rf_we,                                                          //40:37
    rf_waddr,                                                       //36:32
    rf_wdata                                                        //31:0
};

// Direct DRAM data for load alignment (with BRAM output register)
// data_sram_rdata arrives at WB stage with low Tco (~0.3ns)
wire [31:0] ws_mem_direct   = data_sram_rdata;

wire [7:0]  ws_raw_byte     = (ws_ld_addr == 2'b00) ? ws_mem_direct[ 7: 0] :
                              (ws_ld_addr == 2'b01) ? ws_mem_direct[15: 8] :
                              (ws_ld_addr == 2'b10) ? ws_mem_direct[23:16] :
                                                      ws_mem_direct[31:24] ;

wire [15:0] ws_raw_halfword = ws_ld_addr[1] ? ws_mem_direct[31:16]
                                            : ws_mem_direct[15: 0] ;

assign ws_result_final = ws_inst_lw  ? ws_mem_direct :
                         ws_inst_lhu ? {16'b0, ws_raw_halfword} :
                         ws_inst_lh  ? {{16{ws_raw_halfword[15]}}, ws_raw_halfword} :
                         ws_inst_lbu ? {24'b0, ws_raw_byte} :
                         ws_inst_lb  ? {{24{ws_raw_byte[7]}}, ws_raw_byte} :
                                       ws_result;

assign ws_ready_go      = 1'b1;
assign ws_allowin       = !ws_valid || ws_ready_go;
always @(posedge clk) begin
    if (reset) begin
        ws_valid <= 1'b0;
    end
    else if (ws_allowin) begin
        ws_valid <= ms_to_ws_valid;
    end

    if (ms_to_ws_valid && ws_allowin) begin
        ms_to_ws_bus_r <= ms_to_ws_bus;
    end
end

//-------------------------------------------------------------
// csr
//-------------------------------------------------------------
assign ws_ex            = ws_ex_commit;
assign ws_mret          = ws_mret_commit;

assign ws_to_csr_bus = {
    ws_einst,                                                       //144:113
    ws_ebreak,                                                      //112:112
    ws_ecall,                                                       //111:111
    ws_epc,                                                         //110:79
    ws_excode,                                                      //78:47
    ws_ex,                                                          //46:46
    ws_mret,                                                        //45:45
    ws_csr_wdata,                                                   //44:13
    ws_csr_addr ,                                                   //12:1
    ws_csr_commit                                                   //0:0
}
;

// debug info generate
//assign debug_wb_have_inst = ws_valid;
//assign debug_wb_pc      = ws_pc;
//assign debug_wb_rf_ena = rf_we[0];
//assign debug_wb_rf_wnum = ws_dest;
//assign debug_wb_rf_wdata= rf_wdata;


endmodule
