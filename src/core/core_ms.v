`include "core.v"

module agu_stage(
    input                    clk                 ,
    input                    reset               ,
    input                    ms_allowin          ,
    output                   as_allowin          ,
    input                    es_to_as_valid      ,
    input      [`ES_TO_MS_BUS_WD -1:0]     es_to_as_bus        ,
    output                   as_to_ms_valid      ,
    output     [`ES_TO_MS_BUS_WD -1:0]     as_to_ms_bus        ,
    input                    ws_ex               ,
    input                    ws_mret             ,
    output     [`AS_FWD_BLK_BUS_WD -1:0]   as_fwd_blk_bus      ,
    input                    es_data_sram_wen    ,
    input      [   3: 0]     es_data_sram_wstrb  ,
    input      [  31: 0]     es_data_sram_addr   ,
    input      [  31: 0]     es_data_sram_wdata  ,
    output                   data_sram_wen       ,
    output     [   3: 0]     data_sram_wstrb     ,
    output     [  31: 0]     data_sram_addr      ,
    output     [  31: 0]     data_sram_wdata
);

reg     [`ES_TO_MS_BUS_WD -1:0]     as_bus_r          ;
reg                                 as_valid          ;
reg                                 as_data_sram_wen  ;
reg     [   3: 0]                   as_data_sram_wstrb;
reg     [  31: 0]                   as_data_sram_addr ;
reg     [  31: 0]                   as_data_sram_wdata;

wire                  as_ready_go        ;
wire                  as_res_from_mem    ;
wire                  as_gpr_we          ;
wire    [   4: 0]     as_dest            ;
wire    [  31: 0]     as_exe_result      ;
wire    [   3: 0]     as_fwd_valid       ;
wire                  as_blk_valid       ;
wire    [  31: 0]     as_rf_data         ;

// Slot B fields from ES bus (at top of bus)
wire                  as_slot_b_valid;
wire                  as_gpr_we_b;
wire [4:0]            as_dest_b;
wire [31:0]           as_result_b;
assign as_slot_b_valid = as_bus_r[259];
assign as_gpr_we_b     = as_bus_r[258];
assign as_dest_b       = as_bus_r[257:253];
assign as_result_b     = as_bus_r[252:221];

assign as_res_from_mem = as_bus_r[70];
assign as_gpr_we       = as_bus_r[69];
assign as_dest         = as_bus_r[68:64];
assign as_exe_result   = as_bus_r[63:32];

assign as_ready_go    = 1'b1;
assign as_allowin     = !as_valid || (as_ready_go && ms_allowin);
assign as_to_ms_valid = as_valid && as_ready_go && !ws_mret && !ws_ex;
assign as_to_ms_bus   = as_bus_r;

always @(posedge clk) begin
    if (reset) begin
        as_valid           <= 1'b0;
        as_data_sram_wen   <= 1'b0;
        as_data_sram_wstrb <= 4'b0;
        as_data_sram_addr  <= 32'b0;
        as_data_sram_wdata <= 32'b0;
    end else if (as_allowin) begin
        as_valid <= es_to_as_valid;
        if (es_to_as_valid) begin
            as_bus_r           <= es_to_as_bus;
            as_data_sram_wen   <= es_data_sram_wen;
            as_data_sram_wstrb <= es_data_sram_wstrb;
            as_data_sram_addr  <= es_data_sram_addr;
            as_data_sram_wdata <= es_data_sram_wdata;
        end else begin
            as_data_sram_wen   <= 1'b0;
            as_data_sram_wstrb <= 4'b0;
            as_data_sram_addr  <= 32'b0;
            as_data_sram_wdata <= 32'b0;
        end
    end
end

assign data_sram_wen   = as_data_sram_wen;
assign data_sram_wstrb = as_data_sram_wstrb;
assign data_sram_addr  = as_data_sram_addr;
assign data_sram_wdata = as_data_sram_wdata;

assign as_fwd_valid     = {4{ as_valid && as_gpr_we && !as_res_from_mem }};
assign as_rf_data       = as_exe_result;
assign as_blk_valid     = as_valid && as_res_from_mem;

// Slot B forward from AGU
wire [3:0]  as_fwd_valid_b = {4{ as_valid && as_slot_b_valid && as_gpr_we_b }};

assign as_fwd_blk_bus = {
    // Slot B (42 bits, 83:42)
    as_fwd_valid_b, // 83:80
    as_dest_b,      // 79:75
    as_result_b,    // 74:43
    1'b0,           // 42 (no blocking)
    // Slot A (42 bits, 41:0)
    as_fwd_valid,
    as_dest,
    as_rf_data,
    as_blk_valid
};

endmodule

module mem_stage(
    input                    clk                 ,
    input                    reset               ,
    //allowins
    input                    ws_allowin          ,
    output                   ms_allowin          ,
    //from es
    input                    es_to_ms_valid      ,
    input      [`ES_TO_MS_BUS_WD -1:0]     es_to_ms_bus        ,
    //to ws
    output                   ms_to_ws_valid      ,
    output     [`MS_TO_WS_BUS_WD -1:0]     ms_to_ws_bus        ,
    // ex
    input                    ws_ex               ,
    input                    ws_mret             ,
    // forword from es
    output     [`MS_FWD_BLK_BUS_WD -1:0]     ms_fwd_blk_bus     ,
    //data sram interface - direct from BRAM (synchronous read, 1 cycle after EXE)
    input      [  31: 0]     data_sram_rdata   
    //input      [1:0]         ms_st_addr
);

//-------------------------------------------------------------
// pipeline
//-------------------------------------------------------------
//from es
reg     [`ES_TO_MS_BUS_WD -1:0]     es_to_ms_bus_r     ;
wire                  ms_inst_lw         ;
wire                  ms_inst_lh         ;
wire                  ms_inst_lhu        ;
wire                  ms_inst_lb         ;
wire                  ms_inst_lbu        ;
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

wire    [  31: 0]     ms_data_sram_rdata;
//wire    [   1: 0]     ms_st_addr;
//wire                  es_mem_we_m;
assign ms_data_sram_rdata = data_sram_rdata; // Direct from BRAM (arrives this cycle)
// Slot B fields (at top of bus)
wire                  ms_slot_b_valid;
wire                  ms_gpr_we_b;
wire [4:0]            ms_dest_b;
wire [31:0]           ms_result_b;

assign {
    ms_slot_b_valid ,                                               //259
    ms_gpr_we_b     ,                                               //258
    ms_dest_b       ,                                               //257:253
    ms_result_b     ,                                               //252:221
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

// to ws
// wire    [  31: 0]     mem_result         ;
wire    [   3: 0]     ms_gpr_strb        ;
wire    [  31: 0]     ms_result          ;

wire                  ms_ebreak          ;
wire                  ms_ecall           ;
wire                  ms_ex              ;
wire                  ms_mret            ;
wire    [  31: 0]     ms_excode          ;
wire    [  31: 0]     ms_epc             ;

// Load alignment — moved from WS to MS for early forwarding
wire [1:0]  ms_ld_addr      = ms_exe_result[1:0];

wire [7:0]  ms_raw_byte     = (ms_ld_addr == 2'b00) ? ms_data_sram_rdata[ 7: 0] :
                              (ms_ld_addr == 2'b01) ? ms_data_sram_rdata[15: 8] :
                              (ms_ld_addr == 2'b10) ? ms_data_sram_rdata[23:16] :
                                                      ms_data_sram_rdata[31:24] ;

wire [15:0] ms_raw_halfword = ms_ld_addr[1] ? ms_data_sram_rdata[31:16]
                                            : ms_data_sram_rdata[15: 0] ;

wire [31:0] ms_load_result  = ms_inst_lw  ? ms_data_sram_rdata :
                              ms_inst_lhu ? {16'b0, ms_raw_halfword} :
                              ms_inst_lh  ? {{16{ms_raw_halfword[15]}}, ms_raw_halfword} :
                              ms_inst_lbu ? {24'b0, ms_raw_byte} :
                              ms_inst_lb  ? {{24{ms_raw_byte[7]}}, ms_raw_byte} :
                                            32'b0;

assign ms_result        = ms_res_from_mem ? ms_load_result : ms_exe_result;
assign ms_gpr_strb = {4{ms_gpr_we}};

assign ms_to_ws_bus = {
    // Slot B passthrough (39 bits, 295:257)
    ms_slot_b_valid ,                                                 //295
    ms_gpr_we_b     ,                                                 //294
    ms_dest_b       ,                                                 //293:289
    ms_result_b     ,                                                 //288:257
    // Original (257 bits, 256:0)
    ms_data_sram_rdata,                                               //256:225
    ms_ld_addr      ,                                                 //224:223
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
always @(posedge clk) begin
    if (reset) begin
        ms_valid <= 1'b0;
    end else if (ms_allowin) begin
        ms_valid <= es_to_ms_valid;
    end

    if (es_to_ms_valid && ms_allowin) begin
        es_to_ms_bus_r <= es_to_ms_bus;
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
