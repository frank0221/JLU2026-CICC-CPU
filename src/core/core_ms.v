`include "core.v"

module mem_stage(
    input                    clk                 ,
    input                    reset               ,
    //allowins
    input                    ws_allowin          ,
    output                   ms_allowin          ,
    //from es
    input                    es_to_ms_valid      ,
    input      [`ES_TO_MS_BUS_WD -1:0]     es_to_ms_bus        ,
    input                    es_to_ms_rob_valid,
    input      [   1:0]      es_to_ms_rob_tag,
    input                    mul_to_m0_valid     ,
    input      [  33:0]      mul_to_m0_p0        ,
    input      [  33:0]      mul_to_m0_p1        ,
    input      [  33:0]      mul_to_m0_p2        ,
    input      [  33:0]      mul_to_m0_p3        ,
    input      [   2:0]      mul_to_m0_op        ,
    //to ws
    output                   ms_to_ws_valid      ,
    output     [`MS_TO_WS_BUS_WD -1:0]     ms_to_ws_bus        ,
    output                   m1_rob_valid        ,
    output     [   1:0]      m1_rob_tag          ,
    output                   m1_lvp_spec         ,
    output                   mul_to_m1_valid     ,
    output     [  65:0]      mul_to_m1_sum_lo    ,
    output     [  65:0]      mul_to_m1_sum_hi    ,
    output     [   2:0]      mul_to_m1_op        ,
    output     [  31:0]      mul_to_m1_low_result,
    output                   m1_lw_fast_valid    ,
    output                   m1_lw_registered_valid,
    output     [  31:0]      m1_lw_fast_data     ,
    output                   m1_dram_load_valid  ,
    output                   m1_dram_bank_sel    ,
    output                   m1_aligned_lw_valid ,
    output     [  31:0]      m1_load_addr        ,
    // ex
    input                    ws_ex               ,
    input                    ws_mret             ,
    // forword from es
    output     [`MS_FWD_BLK_BUS_WD -1:0]     ms_fwd_blk_bus     ,
    //data sram interface - direct from BRAM (synchronous read, 1 cycle after EXE)
    input      [  31: 0]     data_sram_rdata,
    input      [  31: 0]     dram_bank0_rdata,
    input      [  31: 0]     dram_bank1_rdata
    //input      [1:0]         ms_st_addr
);

//-------------------------------------------------------------
// pipeline
//-------------------------------------------------------------
//from es
reg     [`ES_TO_MS_BUS_WD -1:0]     es_to_ms_bus_r     ;
reg                    ms_rob_valid_r;
reg     [   1:0]       ms_rob_tag_r;
wire                  ms_inst_lw         ;
wire                  ms_inst_lh         ;
wire                  ms_inst_lhu        ;
wire                  ms_inst_lb         ;
wire                  ms_inst_lbu        ;
wire                  ms_lvb_hit         ;
wire    [  31: 0]     ms_lvb_data        ;
wire                  ms_res_from_mem    ;
wire                  ms_gpr_we          ;
wire                  ms_csr_op          ;
wire                  ms_csr_we          ;
wire    [   4: 0]     ms_dest            ;
wire    [  11: 0]     ms_csr_addr        ;
wire    [  31: 0]     ms_exe_result      ;
wire    [  31: 0]     ms_pc              ;
wire    [  31: 0]     ms_einst           ;
wire    [  31: 0]     ms_csr_wdata       ;
wire                  es_ex              ;
wire    [  31: 0]     es_excode          ;
wire    [  31: 0]     es_epc             ;
wire                  es_mret            ;
wire                  es_ecall           ;
wire                  es_ebreak          ;
wire                  ms_is_mul          ;
wire                  ms_lvp_spec        ;

wire    [  31: 0]     ms_data_sram_rdata;
//wire    [   1: 0]     ms_st_addr;
//wire                  es_mem_we_m;
assign ms_data_sram_rdata = data_sram_rdata; // Direct from BRAM (arrives this cycle)
assign {
    ms_lvb_hit      ,
    ms_lvb_data     ,
    ms_einst        ,                                               //220:189
    es_ebreak       ,                                               //188:188
    es_ecall        ,                                               //187:187
    es_epc          ,                                               //186:155
    es_excode       ,                                               //154:123
    es_ex           ,                                               //122:122
    es_mret         ,                                               //121:121
    ms_csr_op       ,                                               //120:120
    ms_csr_we       ,
    ms_csr_addr     ,                                               //119:108
    ms_csr_wdata    ,                                               //107:76
    ms_inst_lw      ,                                               //75:75
    ms_inst_lh      ,                                               //74:74
    ms_inst_lhu     ,                                               //73:73
    ms_inst_lb      ,                                               //72:72
    ms_inst_lbu     ,                                               //71:71
    ms_res_from_mem ,                                               //70:70
    ms_gpr_we       ,                                               //69:69
    ms_dest         ,                                               //68:64
    ms_exe_result   ,                                               //63:32
    ms_pc                                                           //31:0
} = es_to_ms_bus_r;
assign ms_is_mul = (ms_einst[6:0] == 7'h33) &&
                   (ms_einst[31:25] == 7'h01) && !ms_einst[14];
assign ms_lvp_spec = ms_lvb_hit && !ms_inst_lw && !ms_inst_lh &&
                     !ms_inst_lhu && !ms_inst_lb && !ms_inst_lbu;

// Registered EX partial products. These side registers share the main M0
// stage handshake but do not enlarge its common instruction/result mux.
reg                    mul_m0_valid_r;
(* extract_enable = "no" *) reg signed [33:0] mul_m0_p0_r;
(* extract_enable = "no" *) reg signed [33:0] mul_m0_p1_r;
(* extract_enable = "no" *) reg signed [33:0] mul_m0_p2_r;
(* extract_enable = "no" *) reg signed [33:0] mul_m0_p3_r;
reg        [ 2:0]      mul_m0_op_r;
wire signed [65:0] mul_m0_p0_ext = {{32{mul_m0_p0_r[33]}}, mul_m0_p0_r};
wire signed [65:0] mul_m0_p1_ext =
    $signed({{32{mul_m0_p1_r[33]}}, mul_m0_p1_r}) <<< 16;
wire signed [65:0] mul_m0_p2_ext =
    $signed({{32{mul_m0_p2_r[33]}}, mul_m0_p2_r}) <<< 16;
wire signed [65:0] mul_m0_p3_ext =
    $signed({{32{mul_m0_p3_r[33]}}, mul_m0_p3_r}) <<< 32;
(* use_dsp = "no" *) wire signed [65:0] mul_m0_sum_lo =
    mul_m0_p0_ext + mul_m0_p1_ext;
(* use_dsp = "no" *) wire signed [65:0] mul_m0_sum_hi =
    mul_m0_p2_ext + mul_m0_p3_ext;

assign mul_to_m1_valid = ms_to_ws_valid && mul_m0_valid_r;
assign mul_to_m1_sum_lo = mul_m0_sum_lo;
assign mul_to_m1_sum_hi = mul_m0_sum_hi;
assign mul_to_m1_op = mul_m0_op_r;
// A low MUL cannot receive a carry from bits above bit 31.  Finish only the
// architecturally required low word before the M1/M2 boundary; high-result
// variants retain the existing 66-bit M2 adder.
assign mul_to_m1_low_result = mul_m0_sum_lo[31:0] +
                              mul_m0_sum_hi[31:0];

// to ws
// wire    [  31: 0]     mem_result         ;
wire    [   3: 0]     ms_gpr_strb        ;
wire    [  31: 0]     ms_result          ;
wire    [  31: 0]     ms_result_base     ;

wire                  ms_ebreak          ;
wire                  ms_ecall           ;
wire                  ms_ex              ;
wire                  ms_mret            ;
wire    [  31: 0]     ms_excode          ;
wire    [  31: 0]     ms_epc             ;

// Load alignment — moved from WS to MS for early forwarding
wire [1:0]  ms_ld_addr      = ms_exe_result[1:0];
localparam [13:0] DRAM_ADDR_TAG = 32'h8010_0000 >> 18;
wire ms_is_dram_load = ms_res_from_mem &&
                       (ms_exe_result[31:18] == DRAM_ADDR_TAG);
// The common M1 fast lane retains the old aligned-LW bypass.  The architectural
// response path captures both raw banks independently at M1/M2 and performs
// this selection only after that register boundary.
wire [31:0] ms_load_raw = ms_is_dram_load ?
                          (ms_exe_result[2] ? dram_bank1_rdata :
                                             dram_bank0_rdata) :
                          ms_data_sram_rdata;
wire [15:0] ms_load_half = ms_ld_addr[1] ? ms_load_raw[31:16]
                                          : ms_load_raw[15:0];
wire [7:0] ms_load_byte = ms_ld_addr == 2'b00 ? ms_load_raw[7:0] :
                          ms_ld_addr == 2'b01 ? ms_load_raw[15:8] :
                          ms_ld_addr == 2'b10 ? ms_load_raw[23:16] :
                                               ms_load_raw[31:24];
wire [31:0] ms_load_result = ms_inst_lw  ? ms_load_raw :
                             ms_inst_lhu ? {16'b0, ms_load_half} :
                             ms_inst_lh  ? {{16{ms_load_half[15]}}, ms_load_half} :
                             ms_inst_lbu ? {24'b0, ms_load_byte} :
                             ms_inst_lb  ? {{24{ms_load_byte[7]}}, ms_load_byte} :
                                           ms_load_raw;
// A DRAM miss crosses M1/M2 on a dedicated raw-data register.  Keep its
// address in the common result field so no BRAM bit can enter m2_bus_r through
// alignment, sign-extension, LVB or generic-result muxes. MMIO readback keeps
// its existing path because it is not the physical BRAM timing source.
assign ms_result_base = ms_res_from_mem ?
                        (ms_is_dram_load ? ms_exe_result : ms_load_result) :
                        ms_exe_result;
assign ms_result = ms_lvb_hit ? ms_lvb_data : ms_result_base;
assign ms_gpr_strb = {4{ms_gpr_we}};

assign m1_dram_load_valid = ms_to_ws_valid && ms_is_dram_load;
assign m1_dram_bank_sel = ms_exe_result[2];
assign m1_aligned_lw_valid = m1_dram_load_valid && ms_inst_lw &&
                             (ms_ld_addr == 2'b00);
assign m1_lw_fast_valid = m1_aligned_lw_valid;
assign m1_lw_registered_valid = 1'b0;
assign m1_lw_fast_data = ms_load_raw;
assign m1_load_addr = ms_exe_result;

assign ms_to_ws_bus = {
    ms_inst_lw      ,                                                 //222:222
    ms_inst_lh      ,                                                 //221:221
    ms_inst_lhu     ,                                                 //220:220
    ms_inst_lb      ,                                                 //219:219
    ms_inst_lbu     ,                                                 //218:218
    ms_einst        ,                                               //217:186
    ms_ebreak   ,                                                   //185:185
    ms_ecall    ,                                                   //184:184
    ms_epc      ,                                                   //183:152
    ms_excode   ,                                                   //151:120
    ms_ex       ,                                                   //119:119
    ms_mret     ,                                                   //118:118
    ms_csr_op   ,                                                   //117:117
    ms_csr_we   ,
    ms_csr_addr ,                                                   //116:105
    ms_csr_wdata,                                                   //104:73
    ms_gpr_strb ,                                                   //72:69
    ms_dest     ,                                                   //68:64
    ms_result   ,                                                   //63:32
    ms_pc                                                           //31:0
};

//ms reg
reg                   ms_valid           ;
wire                  ms_ready_go        ;

assign ms_ready_go      = 1'b1;
assign ms_allowin       = !ms_valid || ms_ready_go && ws_allowin;
assign ms_to_ws_valid   = ms_valid && ms_ready_go && !ws_mret && !ws_ex;
assign m1_rob_valid = ms_to_ws_valid && ms_rob_valid_r;
assign m1_rob_tag = ms_rob_tag_r;
assign m1_lvp_spec = ms_to_ws_valid && ms_lvp_spec;
always @(posedge clk) begin
    if (reset) begin
        ms_valid <= 1'b0;
    end else if (ms_allowin) begin
        ms_valid <= es_to_ms_valid;
    end

    if (es_to_ms_valid && ms_allowin) begin
        es_to_ms_bus_r <= es_to_ms_bus;
    end
    if (reset || ws_ex || ws_mret) begin
        ms_rob_valid_r <= 1'b0;
    end else if (ms_allowin) begin
        ms_rob_valid_r <= es_to_ms_rob_valid;
        ms_rob_tag_r <= es_to_ms_rob_tag;
    end

    if (reset || ws_ex || ws_mret) begin
        mul_m0_valid_r <= 1'b0;
    end else if (ms_allowin) begin
        mul_m0_valid_r <= mul_to_m0_valid;
    end
    if (ms_allowin) begin
        mul_m0_p0_r <= mul_to_m0_p0;
        mul_m0_p1_r <= mul_to_m0_p1;
        mul_m0_p2_r <= mul_to_m0_p2;
        mul_m0_p3_r <= mul_to_m0_p3;
        mul_m0_op_r <= mul_to_m0_op;
    end
end

//-------------------------------------------------------------
// forward & block
//-------------------------------------------------------------
wire    [ 3: 0]     ms_fwd_valid       ;
wire    [ 4: 0]     ms_rf_dest         ;
wire    [31: 0]     ms_rf_data         ;

// With BRAM output register: load data NOT available in MS (arrives 1 cycle late)
// Only forward non-load ALU results from MS; loads forwarded from WB instead.
assign ms_fwd_valid     = {4{ ms_valid && ms_gpr_we && !ms_res_from_mem }} & ms_gpr_strb;
assign ms_rf_dest       = ms_dest;
assign ms_rf_data       = ms_exe_result;  // ALU result only (no load data here)

// Block DS when load is in MS (data not available yet, arrives at WB)
wire ms_blk_valid       = ms_valid && ms_res_from_mem;
assign ms_fwd_blk_bus = {
    ms_valid && ms_csr_we && !ws_ex && !ws_mret, // 54:54
    ms_csr_addr,                                 // 53:42
    ms_fwd_valid,   // 41:38
    ms_rf_dest,     // 37:33
    ms_rf_data,     // 32:1
    ms_blk_valid    // 0:0  (blocks DS when load in MS)
};

//-------------------------------------------------------------
// exception
//-------------------------------------------------------------
// wire                  ms_ecall           ;
// wire                  ms_ebreak          ;
// wire                  ms_ex              ;
// wire                  ms_mret            ;
// wire    [  31: 0]     ms_excode          ;
// wire    [  31: 0]     ms_epc             ;

assign ms_mret          = es_mret;
assign ms_ecall         = es_ecall;
assign ms_ebreak        = es_ebreak;
assign ms_ex            = es_ex && ms_valid;
assign ms_excode        = es_excode;
assign ms_epc           = es_epc;
//-------------------------------------------------------------
// data ram
//-------------------------------------------------------------
// ms_ld_addr moved above for load alignment

endmodule
