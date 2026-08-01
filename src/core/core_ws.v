`include "core.v"

module mem_resp_stage(
    input clk,
    input reset,
    input ws_allowin,
    output m2_allowin,
    input m1_to_m2_valid,
    input [`MS_TO_WS_BUS_WD-1:0] m1_to_m2_bus,
    input mul_to_m1_valid,
    input [65:0] mul_to_m1_sum_lo,
    input [65:0] mul_to_m1_sum_hi,
    input [2:0] mul_to_m1_op,
    input [31:0] mul_to_m1_low_result,
    input m1_dram_load_valid,
    input m1_aligned_lw_valid,
    input [31:0] m1_load_addr,
    input [31:0] m1_dram_bank0_raw,
    input [31:0] m1_dram_bank1_raw,
    input m1_rob_valid,
    input [1:0] m1_rob_tag,
    input m1_lvp_spec,
    input lvp_replay_valid,
    output m2_to_ws_valid,
    output [`MS_TO_WS_BUS_WD-1:0] m2_to_ws_bus,
    output m2_to_ws_rob_valid,
    output [1:0] m2_to_ws_rob_tag,
    output m2_lw_fast_valid,
    output [31:0] m2_lw_fast_data,
    output [31:0] m2_lvp_verify_data,
    input ws_ex,
    input ws_mret,
    output [`MS_FWD_BLK_BUS_WD-1:0] m2_fwd_blk_bus,
    output lvb_fill_valid,
    output [31:0] lvb_fill_addr,
    output [31:0] lvb_fill_data,
    output lvp_train_valid,
    output [31:0] lvp_train_pc,
    output [31:0] lvp_train_data
);

reg [`MS_TO_WS_BUS_WD-1:0] m2_bus_r;
reg m2_valid;
reg m2_mul_valid_r;
reg m2_is_dram_load_r;
reg m2_aligned_lw_r;
reg [31:0] m2_load_addr_r;
// Capture each physical bank directly.  No bank-select, alignment or result
// mux is allowed between RAMB DOUT and these local response registers.
(* keep = "true" *) reg [31:0] m2_dram_bank0_raw_r;
(* keep = "true" *) reg [31:0] m2_dram_bank1_raw_r;
(* extract_enable = "no" *) reg signed [65:0] m2_mul_sum_lo_r;
(* extract_enable = "no" *) reg signed [65:0] m2_mul_sum_hi_r;
reg [2:0] m2_mul_op_r;
reg [31:0] m2_mul_low_result_r;
reg m2_rob_valid_r;
reg [1:0] m2_rob_tag_r;
reg m2_lvp_spec_r;

// The sideband valid is captured at exactly the same M1/M2 handshake as the
// instruction packet.  Use it as the M2 class bit instead of decoding the
// registered instruction again.  Besides being equivalent for every valid
// packet, this prevents instruction bits from feeding the high-fanout
// M2-block -> ID hazard/snapshot cone.
wire m2_is_mul = m2_mul_valid_r;
wire m2_csr_we = m2_bus_r[117];
wire [11:0] m2_csr_addr = m2_bus_r[116:105];
wire [3:0] m2_gpr_strb = m2_bus_r[72:69];
wire [4:0] m2_dest = m2_bus_r[68:64];
wire [31:0] m2_result = m2_bus_r[63:32];
wire m2_inst_lw  = m2_bus_r[223];
wire m2_inst_lh  = m2_bus_r[222];
wire m2_inst_lhu = m2_bus_r[221];
wire m2_inst_lb  = m2_bus_r[220];
wire m2_inst_lbu = m2_bus_r[219];
wire [3:0] m2_fwd_valid;
wire m2_is_low_mul = m2_is_mul && (m2_mul_op_r == 3'h0);
wire m2_is_dram_load = m2_is_dram_load_r;
wire [31:0] m2_dram_raw_data_r = m2_load_addr_r[2] ?
                                  m2_dram_bank1_raw_r :
                                  m2_dram_bank0_raw_r;
// DRAM loads use the separate aligned-LW fast lane below. Low MUL uses a
// registered 32-bit result; high-result variants remain blocked until WB.
assign m2_fwd_valid = (m2_valid &&
                       ((!m2_is_mul && !m2_is_dram_load) ||
                        m2_is_low_mul)) ?
                      m2_gpr_strb : 4'b0;
wire [1:0] m2_ld_addr = m2_load_addr_r[1:0];
wire [15:0] m2_load_half = m2_ld_addr[1] ? m2_dram_raw_data_r[31:16] :
                                           m2_dram_raw_data_r[15:0];
wire [7:0] m2_load_byte = m2_ld_addr == 2'b00 ? m2_dram_raw_data_r[7:0] :
                          m2_ld_addr == 2'b01 ? m2_dram_raw_data_r[15:8] :
                          m2_ld_addr == 2'b10 ? m2_dram_raw_data_r[23:16] :
                                               m2_dram_raw_data_r[31:24];
wire [31:0] m2_dram_load_result =
    m2_inst_lw  ? m2_dram_raw_data_r :
    m2_inst_lhu ? {16'b0, m2_load_half} :
    m2_inst_lh  ? {{16{m2_load_half[15]}}, m2_load_half} :
    m2_inst_lbu ? {24'b0, m2_load_byte} :
    m2_inst_lb  ? {{24{m2_load_byte[7]}}, m2_load_byte} :
                  m2_dram_raw_data_r;
wire [31:0] m2_nonmul_result = m2_is_dram_load ?
                                m2_dram_load_result : m2_result;
// Both the new M1 shadow and this older M2 lane retain their previous ages;
// only the M2 alignment logic has moved behind a register boundary.
assign m2_lw_fast_valid = m2_valid && m2_is_dram_load && m2_aligned_lw_r &&
                          !ws_ex && !ws_mret;
assign m2_lw_fast_data = m2_dram_raw_data_r;
assign m2_lvp_verify_data = m2_dram_raw_data_r;
(* use_dsp = "no" *) wire signed [65:0] m2_mul_product =
    m2_mul_sum_lo_r + m2_mul_sum_hi_r;
wire [31:0] m2_mul_result = (m2_mul_op_r == 3'h0) ?
                             m2_mul_low_result_r : m2_mul_product[63:32];
wire [31:0] m2_result_final = m2_mul_valid_r ? m2_mul_result : m2_nonmul_result;
wire [31:0] m2_fwd_data = m2_is_low_mul ? m2_mul_low_result_r : m2_nonmul_result;

assign m2_allowin = !m2_valid || ws_allowin;
assign m2_to_ws_valid = m2_valid && !ws_ex && !ws_mret &&
                        !(lvp_replay_valid && m2_lvp_spec_r);
assign m2_to_ws_rob_valid = m2_to_ws_valid && m2_rob_valid_r;
assign m2_to_ws_rob_tag = m2_rob_tag_r;
assign m2_to_ws_bus = {m2_bus_r[223:64], m2_result_final, m2_bus_r[31:0]};
assign m2_fwd_blk_bus = {
    m2_valid && m2_csr_we && !ws_ex && !ws_mret,
    m2_csr_addr,
    m2_fwd_valid,
    m2_dest,
    // Only registered values enter this forwarding field. The BRAM output and
    // 66-bit high-MUL final sum remain structurally excluded.
    m2_fwd_data,
    m2_valid && ((m2_is_mul && !m2_is_low_mul) ||
                 (m2_is_dram_load && !m2_lw_fast_valid))
};
assign lvb_fill_valid = m2_to_ws_valid && m2_is_dram_load && m2_aligned_lw_r;
assign lvb_fill_addr = m2_load_addr_r;
assign lvb_fill_data = m2_dram_load_result;
assign lvp_train_valid = lvb_fill_valid;
assign lvp_train_pc = m2_bus_r[31:0];
assign lvp_train_data = m2_dram_load_result;

always @(posedge clk) begin
    if (reset || ws_ex || ws_mret) begin
        m2_valid <= 1'b0;
        m2_mul_valid_r <= 1'b0;
        m2_is_dram_load_r <= 1'b0;
        m2_aligned_lw_r <= 1'b0;
        m2_rob_valid_r <= 1'b0;
        m2_lvp_spec_r <= 1'b0;
    end else if (m2_allowin) begin
        m2_valid <= m1_to_m2_valid;
        m2_mul_valid_r <= mul_to_m1_valid;
        m2_is_dram_load_r <= m1_to_m2_valid && m1_dram_load_valid;
        m2_aligned_lw_r <= m1_to_m2_valid && m1_aligned_lw_valid;
        m2_rob_valid_r <= m1_to_m2_valid && m1_rob_valid;
        m2_rob_tag_r <= m1_rob_tag;
        m2_lvp_spec_r <= m1_to_m2_valid && m1_lvp_spec;
    end
    if (m1_to_m2_valid && m2_allowin)
        m2_bus_r <= m1_to_m2_bus;
    if (m1_to_m2_valid && m2_allowin)
        m2_load_addr_r <= m1_load_addr;
    if (m2_allowin) begin
        m2_dram_bank0_raw_r <= m1_dram_bank0_raw;
        m2_dram_bank1_raw_r <= m1_dram_bank1_raw;
    end
    if (m2_allowin) begin
        m2_mul_sum_lo_r <= mul_to_m1_sum_lo;
        m2_mul_sum_hi_r <= mul_to_m1_sum_hi;
        m2_mul_op_r <= mul_to_m1_op;
        m2_mul_low_result_r <= mul_to_m1_low_result;
    end
end

endmodule

module wb_stage(
    input                    clk                 ,
    input                    reset               ,
    //allowin
    output                   ws_allowin          ,
    //from ms
    input                    ms_to_ws_valid      ,
    input      [`MS_TO_WS_BUS_WD -1:0]     ms_to_ws_bus        ,
    input                    ms_to_ws_rob_valid,
    input      [   1:0]      ms_to_ws_rob_tag,
    //to rf: for write back
    output     [`WS_TO_RF_BUS_WD -1:0]     ws_to_rf_bus        ,
    output                   ws_rob_valid       ,
    output     [   1:0]      ws_rob_tag         ,
    output                   ws_commit_valid    ,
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
reg                   ws_rob_valid_r;
reg     [   1:0]      ws_rob_tag_r;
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
assign ws_rob_valid = ws_valid && ws_rob_valid_r;
assign ws_rob_tag = ws_rob_tag_r;
assign ws_commit_valid = ws_valid;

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
        ws_rob_valid_r <= 1'b0;
    end
    else if (ws_allowin) begin
        ws_valid <= ms_to_ws_valid;
        ws_rob_valid_r <= ms_to_ws_rob_valid;
        ws_rob_tag_r <= ms_to_ws_rob_tag;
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

`ifdef VERILATOR
integer commit_trace_count;
always @(posedge clk) begin
    if (reset) begin
        commit_trace_count <= 0;
    end else if ($test$plusargs("trace_commit") && ws_valid &&
                 commit_trace_count < 5000) begin
        $display("[commit] %0d pc=%08x inst=%08x rd=%0d we=%x data=%08x ex=%0d mret=%0d",
                 commit_trace_count, ws_pc, ws_einst, rf_waddr, rf_we,
                 rf_wdata, ws_ex_commit, ws_mret_commit);
        commit_trace_count <= commit_trace_count + 1;
    end
end
`endif

endmodule
