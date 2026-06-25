`include "core.v"

module exe_stage(
    input                    clk                 ,
    input                    reset               ,
    //allowin
    input                    ms_allowin          ,
    output                   es_allowin          ,
    //from ds
    input                    ds_to_es_valid      ,
    input      [`DS_TO_ES_BUS_WD -1:0]     ds_to_es_bus        ,
    //to ms
    output                   es_to_ms_valid      ,
    output     [`ES_TO_MS_BUS_WD -1:0]     es_to_ms_bus        ,
    // ex
    input                    ws_ex               ,
    input                    ws_mret             ,
    // forword & block from es
    output     [`ES_FWD_BLK_BUS_WD -1:0]     es_fwd_blk_bus      ,
    // branch resolution (moved from DS)
    output     [`BR_BUS_WD -1:0]             br_bus              ,
    output                                   br_stall            ,
    output                                   es_br_taken         ,
    // B-type mispredict combinational bypass (2-cycle penalty)
    output                                   es_b_mispredict     ,
    output     [  31: 0]                     es_b_correct_pc     ,
    // BHT update
    output                                   bht_update_en       ,
    output     [   7: 0]                     bht_update_idx      ,
    output                                   bht_update_taken    ,
    // Loop predictor update
    output     [  31: 0]                     loop_upd_pc         ,
    output                                   loop_upd_is_backward,
    // DRAM interface
    output                   data_sram_wen        ,
    output     [   3: 0]     data_sram_wstrb     ,
    output     [  31: 0]     data_sram_addr      ,
    output     [  31: 0]     data_sram_wdata     ,
    // forward & writeback buses for Store rs2 bypass
    input      [`MS_FWD_BLK_BUS_WD -1:0]     ms_fwd_blk_bus      ,
    input      [`WS_TO_RF_BUS_WD -1:0]       ws_to_rf_bus
);
//-------------------------------------------------------------
// pipeline
//-------------------------------------------------------------
//from ds
reg     [`DS_TO_ES_BUS_WD -1:0]     ds_to_es_bus_r     ;
wire                  es_shift_op        ;
wire                  es_shift_op_i      ;
wire                  es_inst_lw         ;
wire                  es_inst_lh         ;
wire                  es_inst_lhu        ;
wire                  es_inst_lb         ;
wire                  es_inst_lbu        ;
wire                  es_inst_sw         ;
wire                  es_inst_sh         ;
wire                  es_inst_sb         ;
wire    [   9: 0]     es_alu_op          ;
wire                  es_csr_op          ;
wire                  es_csr_we          ;
wire                  es_rs1_is_4        ;
wire                  es_rs1_is_imm_u    ;
wire                  es_rs2_is_zero     ;
wire                  es_rs2_is_imm      ;
wire                  es_rs2_is_shamt    ;
wire                  es_rs2_is_pc       ;
wire                  es_res_from_mem    ;
wire                  es_gpr_we          ;
wire                  es_mem_we          ;
wire    [   4: 0]     es_dest            ;
wire    [   4: 0]     es_shamt           ;
wire    [  11: 0]     es_imm             ;
wire    [  11: 0]     es_csr_addr        ;
wire    [  19: 0]     es_imm_u           ;
wire    [  31: 0]     es_rs1_value       ;
wire    [  31: 0]     es_rs2_value       ;
wire    [  31: 0]     es_pc              ;
wire    [  31: 0]     es_csr_rdata       ;
wire    [  31: 0]     es_csr_wdata       ;
wire    [  31: 0]     ds_epc             ;
wire    [  31: 0]     ds_excode          ;
wire    [  31: 0]     es_einst           ;
wire                  ds_ex              ;
wire                  inst_mret          ;

wire    [  31: 0]     es_alu_rs1         ;
wire    [  31: 0]     es_alu_rs2         ;
wire    [  31: 0]     es_alu_result      ;
wire    [  31: 0]     es_exe_result      ;
wire    [  31: 0]     es_mem_addr        ;
wire                  overflow           ;

wire                  es_inst_jl         ;
wire                  inst_ebreak        ;
wire                  inst_ecall         ;

// Branch signals (new for branch-in-EXE)
wire                  es_inst_jal        ;
wire                  es_inst_beq        ;
wire                  es_inst_bne        ;
wire                  es_inst_blt        ;
wire                  es_inst_bge        ;
wire                  es_inst_bltu       ;
wire                  es_inst_bgeu       ;
wire    [  31: 0]     es_br_b_target     ;  // pre-computed in DS
wire                  es_fw_or_bw        ;

wire                  es_ras_predicted   ;  // RAS prediction active
wire    [  31: 0]     es_ras_target      ;  // RAS predicted return address

// M-extension signals
wire                  es_is_mext         ;
wire    [   2: 0]     es_mext_op         ;
wire                  mul_done_r         ;
wire                  div_done           ;

assign {
    es_is_mext      ,
    es_mext_op      ,
    es_ras_predicted,
    es_ras_target   ,
    es_fw_or_bw     ,
    es_br_b_target  ,
    es_inst_jal     ,
    es_inst_beq     ,
    es_inst_bne     ,
    es_inst_blt     ,
    es_inst_bge     ,
    es_inst_bltu    ,
    es_inst_bgeu    ,
    es_einst        ,
    inst_ebreak     ,
    inst_ecall      ,
    es_inst_jl      ,
    ds_epc          ,
    ds_excode       ,
    ds_ex           ,
    inst_mret       ,
    es_csr_addr     ,
    es_csr_rdata    ,
    es_csr_wdata    ,
    es_csr_we       ,
    es_inst_lw      ,
    es_inst_lh      ,                                               //165:165
    es_inst_lhu     ,                                               //164:164
    es_inst_lb      ,                                               //163:163
    es_inst_lbu     ,                                               //162:162
    es_inst_sw      ,                                               //161:161
    es_inst_sh      ,                                               //160:160
    es_inst_sb      ,                                               //159:159
    es_rs1_is_4     ,                                               //158:158
    es_rs2_is_zero  ,                                               //157:157
    es_imm_u        ,                                               //156:137
    es_alu_op       ,                                               //136:127
    es_csr_op       ,                                               //126:126
    es_rs1_is_imm_u ,                                               //125:125
    es_rs2_is_imm   ,                                               //124:124
    es_rs2_is_shamt ,                                               //123:123
    es_rs2_is_pc    ,                                               //122:122
    es_res_from_mem ,                                               //121:121
    es_gpr_we       ,                                               //120:120
    es_mem_we       ,                                               //119:119
    es_shamt        ,                                               //118:114
    es_dest         ,                                               //113:109
    es_imm          ,                                               //108:97
    es_rs1_value    ,                                               //96 :65
    es_rs2_value    ,                                               //64 :33
    es_pc                                                           //32 :0
} = ds_to_es_bus_r;

assign es_mem_addr      = es_rs1_value + {{20{es_imm[11]}}, es_imm};

//-------------------------------------------------------------
// LUTRAM Stack Cache (2048 words x 32-bit Write-Through)
//-------------------------------------------------------------
wire is_stack_addr = (es_mem_addr[31:12] == 20'h80121) || (es_mem_addr[31:12] == 20'h80120);
wire es_is_stack_load = es_res_from_mem && is_stack_addr && es_valid;

reg [31:0] stack_ram [2047:0];

// Simulation initialization
initial begin : stack_init
    integer i;
    for (i = 0; i < 2048; i = i + 1) begin
        stack_ram[i] = 32'b0;
    end
end

// Synchronous write (Write-Through)
always @(posedge clk) begin
    if (data_sram_wen && is_stack_addr) begin
        if (data_sram_wstrb[0]) stack_ram[es_mem_addr[12:2]][ 7: 0] <= data_sram_wdata[ 7: 0];
        if (data_sram_wstrb[1]) stack_ram[es_mem_addr[12:2]][15: 8] <= data_sram_wdata[15: 8];
        if (data_sram_wstrb[2]) stack_ram[es_mem_addr[12:2]][23:16] <= data_sram_wdata[23:16];
        if (data_sram_wstrb[3]) stack_ram[es_mem_addr[12:2]][31:24] <= data_sram_wdata[31:24];
    end
end

// Asynchronous read & Alignment
wire [31:0] stack_rdata = stack_ram[es_mem_addr[12:2]];

wire [1:0]  es_ld_addr      = es_mem_addr[1:0];
wire [7:0]  es_raw_byte     = (es_ld_addr == 2'b00) ? stack_rdata[ 7: 0] :
                              (es_ld_addr == 2'b01) ? stack_rdata[15: 8] :
                              (es_ld_addr == 2'b10) ? stack_rdata[23:16] :
                                                      stack_rdata[31:24] ;

wire [15:0] es_raw_halfword = es_ld_addr[1] ? stack_rdata[31:16]
                                            : stack_rdata[15: 0] ;

wire [31:0] stack_rdata_aligned = es_inst_lw  ? stack_rdata :
                                  es_inst_lhu ? {16'b0, es_raw_halfword} :
                                  es_inst_lh  ? {{16{es_raw_halfword[15]}}, es_raw_halfword} :
                                  es_inst_lbu ? {24'b0, es_raw_byte} :
                                  es_inst_lb  ? {{24{es_raw_byte[7]}}, es_raw_byte} :
                                                32'b0;

//to ms
wire    [  31: 0]     es_epc             ;
wire                  es_ex              ;
wire    [  31: 0]     es_excode          ;

assign es_to_ms_bus = {
    stack_rdata_aligned,                                            //253:221
    es_is_stack_load,                                               //220:220
    es_einst        ,                                               //219:188
    inst_ebreak     ,                                               //187:187
    inst_ecall      ,                                               //186:186
    es_epc          ,                                               //185:154
    es_excode       ,                                               //153:122
    es_ex           ,                                               //121:121
    inst_mret       ,                                               //120:120
    es_csr_op       ,                                               //119:119
    es_csr_we       ,
    es_csr_addr     ,                                               //118:107
    es_csr_wdata    ,                                               //106:75
    es_inst_lw      ,                                               //74:74
    es_inst_lh      ,                                               //73:73
    es_inst_lhu     ,                                               //72:72
    es_inst_lb      ,                                               //71:71
    es_inst_lbu     ,                                               //70:70
    es_res_from_mem ,                                               //69:69
    es_gpr_we       ,                                               //68:68
    es_dest         ,                                               //67:63
    es_exe_result   ,                                               //62:31
    es_pc                                                           //30:0
};

//es reg
reg                   es_valid           ;
wire                  es_ready_go        ;

// M-extension classification
wire es_is_mul = es_is_mext && !es_mext_op[2];
wire es_is_div = es_is_mext &&  es_mext_op[2];

assign es_ready_go      = !(es_is_div && !div_done) && !(es_is_mul && !mul_done_r);
assign es_allowin       = !es_valid || es_ready_go && ms_allowin;
assign es_to_ms_valid   = es_valid && es_ready_go && !ws_mret && !ws_ex;
always @(posedge clk) begin
    if (reset) begin
        es_valid <= 1'b0;
    end else if (es_allowin) begin
        es_valid <= ds_to_es_valid;
    end

    if (ds_to_es_valid && es_allowin) begin
        ds_to_es_bus_r <= ds_to_es_bus;
    end
end

assign es_alu_rs1      =  es_rs1_is_imm_u ? {es_imm_u,12'b0} :
                          es_rs1_is_4     ? 32'd4            :
                          es_rs1_value;
assign es_alu_rs2      =  es_rs2_is_imm   ? {{20{es_imm[11]}}, es_imm[11:0]} : 
                          es_rs2_is_shamt ? es_shamt :
                          es_rs2_is_pc    ? es_pc    :
                          es_rs2_is_zero  ? 32'b0    :
                          es_rs2_value;

//-------------------------------------------------------------
// M-extension: Multiplier (3-cycle: input-reg + DSP48*PREG + select)
//-------------------------------------------------------------
wire [32:0] mul_a_comb = (es_mext_op == 3'h3) ? {1'b0, es_rs1_value}
                                               : {es_rs1_value[31], es_rs1_value};
wire [32:0] mul_b_comb = (es_mext_op == 3'h3 || es_mext_op == 3'h2)
                        ? {1'b0, es_rs2_value}
                        : {es_rs2_value[31], es_rs2_value};

reg        [63:0] mul_prod_r;
reg               mul_is_low_r2;
reg               mul_stage;

wire signed [65:0] mul_prod_p = $signed(mul_a_comb) * $signed(mul_b_comb);

always @(posedge clk) begin
    if (reset || ws_ex || ws_mret) begin
        mul_stage <= 0;
    end else if (mul_stage == 0 && es_valid && es_is_mul) begin
        mul_prod_r    <= mul_prod_p[63:0];
        mul_is_low_r2 <= (es_mext_op == 3'h0);
        mul_stage     <= 1;
    end else if (mul_stage == 1 && ms_allowin) begin
        mul_stage     <= 0;
    end
end

assign mul_done_r = (mul_stage == 1);
wire [31:0] mul_result = mul_is_low_r2 ? mul_prod_r[31:0] : mul_prod_r[63:32];

//-------------------------------------------------------------
// M-extension: Divider (33 cycles iterative restoring)
//-------------------------------------------------------------
reg  [5:0]  div_cnt;
reg  [32:0] div_rem;
reg  [31:0] div_quot;
reg  [31:0] div_dsor;
reg  [31:0] div_dvnd;
reg         div_q_neg;
reg         div_r_neg;
reg         div_by_zero;
reg         div_overflow;

assign div_done = (div_cnt == 6'd33);
wire div_start = es_valid && es_is_div && (div_cnt == 0);

wire [31:0] abs_rs1 = (es_rs1_value[31] && !es_mext_op[0]) ? (~es_rs1_value + 1) : es_rs1_value;
wire [31:0] abs_rs2 = (es_rs2_value[31] && !es_mext_op[0]) ? (~es_rs2_value + 1) : es_rs2_value;

wire [32:0] div_shifted = {div_rem[31:0], div_dvnd[31]};
wire [32:0] div_trial   = div_shifted - {1'b0, div_dsor};

always @(posedge clk) begin
    if (reset || ws_ex || ws_mret) begin
        div_cnt <= 0;
    end else if (div_start) begin
        div_cnt <= 1;
        div_by_zero  <= (es_rs2_value == 32'd0);
        div_overflow <= !es_mext_op[0] && (es_rs1_value == 32'h80000000) && (es_rs2_value == 32'hFFFFFFFF);
        div_dsor     <= abs_rs2;
        div_dvnd     <= abs_rs1;
        div_rem      <= 33'd0;
        div_quot     <= 32'd0;
        div_q_neg    <= !es_mext_op[0] && (es_rs1_value[31] ^ es_rs2_value[31]);
        div_r_neg    <= !es_mext_op[0] && es_rs1_value[31];
    end else if (div_cnt >= 1 && div_cnt <= 32) begin
        div_cnt <= div_cnt + 1;
        if (!div_by_zero && !div_overflow) begin
            if (!div_trial[32]) begin
                div_rem  <= div_trial;
                div_quot <= {div_quot[30:0], 1'b1};
            end else begin
                div_rem  <= div_shifted;
                div_quot <= {div_quot[30:0], 1'b0};
            end
            div_dvnd <= {div_dvnd[30:0], 1'b0};
        end
    end else if (div_done && ms_allowin) begin
        div_cnt <= 0;
    end
end

wire [31:0] div_quot_final = div_by_zero  ? 32'hFFFFFFFF :
                             div_overflow ? 32'h80000000 :
                             div_q_neg    ? (~div_quot + 1) : div_quot;
wire [31:0] div_rem_final  = div_by_zero  ? es_rs1_value :
                             div_overflow ? 32'd0 :
                             div_r_neg    ? (~div_rem[31:0] + 1) : div_rem[31:0];
wire [31:0] div_result     = es_mext_op[1] ? div_rem_final : div_quot_final;

wire [31:0] mext_result = es_is_mul ? mul_result : div_result;

assign es_exe_result    = es_is_mext ? mext_result   :
                          es_csr_op  ? es_csr_rdata  : 
                          es_inst_jl ? es_pc + 32'd4 :
                          es_alu_result;

//-------------------------------------------------------------
// alu
//-------------------------------------------------------------

alu u_alu(
    .alu_op                (es_alu_op                 ),
    .alu_src1              (es_alu_rs1                ),
    .alu_src2              (es_alu_rs2                ),
    .alu_result            (es_alu_result             ),
    .overflow              (overflow                  ) 
    );
//-------------------------------------------------------------
// forward & block
//-------------------------------------------------------------
wire    [ 3: 0]     es_fwd_valid       ;
wire    [ 4: 0]     es_rf_dest         ;
wire    [31: 0]     es_rf_data         ;
wire                es_blk_valid       ;
wire es_mext_busy = es_is_mext && !es_ready_go;

assign es_fwd_valid     = {4{ es_valid && es_gpr_we && (!es_res_from_mem || es_is_stack_load) && !es_mext_busy }};
assign es_rf_dest       = es_dest;
assign es_rf_data       = es_is_stack_load ? stack_rdata_aligned : es_exe_result;
assign es_blk_valid     = es_valid && ((es_res_from_mem && !es_is_stack_load) || es_mext_busy);

assign es_fwd_blk_bus = {
    es_valid && es_csr_we && !ws_ex && !ws_mret, // 54:54
    es_csr_addr,                                 // 53:42
    es_fwd_valid,   // 41:38
    es_rf_dest,     // 37:33
    es_rf_data,     // 32:1
    es_blk_valid    // 0:0
};

//-------------------------------------------------------------
// branch resolution (moved from DS)
//-------------------------------------------------------------
wire                  es_inst_jalr;
assign es_inst_jalr    = es_inst_jl && !es_inst_jal;

// Branch comparison
wire beq_judge  = (es_rs1_value == es_rs2_value);
wire blt_judge  = ($signed(es_rs1_value) < $signed(es_rs2_value));
wire bltu_judge = (es_rs1_value < es_rs2_value);

// Keep redirect and BHT update on separate nets so the placer can
// duplicate this branch logic more aggressively on the IF/BHT fanout.
wire es_actual_taken_redirect = (
    (es_inst_beq  & beq_judge)   |
    (es_inst_bne  & !beq_judge)  |
    (es_inst_blt  & blt_judge)   |
    (es_inst_bltu & bltu_judge)  |
    (es_inst_bge  & !blt_judge)  |
    (es_inst_bgeu & !bltu_judge)
);
wire es_actual_taken_update = (
    (es_inst_beq  & beq_judge)   |
    (es_inst_bne  & !beq_judge)  |
    (es_inst_blt  & blt_judge)   |
    (es_inst_bltu & bltu_judge)  |
    (es_inst_bge  & !blt_judge)  |
    (es_inst_bgeu & !bltu_judge)
);

// Mispredict detection
// es_fw_or_bw: 1=forward(predict NOT taken), 0=backward(predict TAKEN)
wire es_predicted_taken = ~es_fw_or_bw;
wire es_is_branch = es_inst_beq | es_inst_bne | es_inst_blt | es_inst_bge | es_inst_bltu | es_inst_bgeu;
wire es_mispredict = es_is_branch && (es_actual_taken_redirect != es_predicted_taken);

// JALR mispredict: compare RAS prediction with actual target
wire [31:0] jalr_offset = {{20{es_imm[11]}}, es_imm};
wire [31:0] jalr_target = (es_rs1_value + jalr_offset) & ~32'h1;
wire jalr_ras_hit = es_ras_predicted && (es_ras_target == jalr_target);

// Separate B-type mispredict (2-cycle combinational) from JALR redirect (3-cycle registered)
wire es_b_mispredict_raw = es_mispredict & es_valid & !ws_ex & !ws_mret;
wire es_jalr_redirect    = es_inst_jalr & !jalr_ras_hit & es_valid & !ws_ex & !ws_mret;

// es_br_taken: ANY redirect (used by DS to squash wrong instruction)
assign es_br_taken = es_b_mispredict_raw | es_jalr_redirect;

// br_stall: only JALR redirect needs to stall FS (3-cycle path)
assign br_stall = es_jalr_redirect;

// Correct PC for mispredicted branches (es_br_b_target from DS, no adder!)
// Optimization: use es_fw_or_bw (register direct, no comparison needed) instead of
// es_actual_taken_redirect. On mispredict, actual != predicted, so:
//   forward (fw_or_bw=1, predicted NOT taken) → actually taken → correct = br_b_target
//   backward (fw_or_bw=0, predicted taken) → actually NOT taken → correct = pc+4
wire [31:0] es_correct_pc = es_fw_or_bw ? es_br_b_target : (es_pc + 32'd4);

// br_bus: only carries JALR redirect (registered path in PS)
assign br_bus = {es_jalr_redirect, jalr_target};

// B-type mispredict: combinational bypass to PS (2-cycle path)
assign es_b_mispredict  = es_b_mispredict_raw;
assign es_b_correct_pc  = es_correct_pc;

// BHT update: send actual result back to BHT when branch resolves
assign bht_update_en    = es_is_branch & es_valid & !ws_ex & !ws_mret;
assign bht_update_idx   = es_pc[9:2];
assign bht_update_taken = es_actual_taken_update;

// Loop predictor update: reuse bht_update_en/taken, add full PC and backward flag
assign loop_upd_pc          = es_pc;
assign loop_upd_is_backward = es_is_branch & (es_br_b_target < es_pc);

//-------------------------------------------------------------
// exception
//-------------------------------------------------------------
wire                  es_w_addr_error    ;
wire                  es_h_addr_error    ;
assign es_w_addr_error  = (es_res_from_mem || es_mem_we) &&
                          (es_mem_addr[1:0] != 2'b0) && 
                          (es_inst_lw || es_inst_sw);
assign es_h_addr_error  = (es_res_from_mem || es_mem_we) &&
                          (es_mem_addr[0] != 1'b0) && 
                          (es_inst_lh || es_inst_sh);

assign es_ex = (es_w_addr_error || es_h_addr_error || ds_ex) && es_valid;
assign es_excode = (es_w_addr_error || es_h_addr_error) ? (es_mem_we ? `EX_SAM : `EX_LAM) : ds_excode;
assign es_epc           = ds_epc;

//-------------------------------------------------------------
// data ram
//-------------------------------------------------------------
wire [1:0] es_access_size;  // 00:1B, 01:2B, 10:4B
assign es_access_size = (es_inst_sb || es_inst_lb || es_inst_lbu) ? 2'b00 :
                        (es_inst_sh || es_inst_lh || es_inst_lhu) ? 2'b01 :
                        (es_inst_sw || es_inst_lw)                ? 2'b10 :
                                                                    2'b10;

wire    [   1: 0]     es_st_addr         ;

assign es_st_addr       = es_mem_addr[1:0];

// wenå«ä¹ä¸æ¨¡çæåºå¥
assign data_sram_wen     = es_valid && es_mem_we && !es_ex && !ws_ex && !ws_mret;
assign data_sram_addr    = es_mem_addr;
assign data_sram_wstrb   = (es_access_size == 2'b10) ? 4'b1111 :
                           (es_access_size == 2'b01) ? (es_st_addr[1] ? 4'b1100 : 4'b0011) :
                           (es_st_addr == 2'b00)     ? 4'b0001 :
                           (es_st_addr == 2'b01)     ? 4'b0010 :
                           (es_st_addr == 2'b10)     ? 4'b0100 :
                                                        4'b1000;
wire [4:0] es_rs2 = es_einst[24:20];

// Unpack MEM forwarding
wire [3:0] ms_fwd_valid;
wire [4:0] ms_rf_dest;
wire [31:0] ms_rf_data;
assign {
    ms_fwd_valid, // 41:38
    ms_rf_dest,   // 37:33
    ms_rf_data    // 32:1
} = ms_fwd_blk_bus[41:1];

// Unpack WB writeback
wire [3:0] rf_we;
wire [4:0] rf_waddr;
wire [31:0] rf_wdata;
assign {
    rf_we,        // 40:37
    rf_waddr,     // 36:32
    rf_wdata      // 31:0
} = ws_to_rf_bus;

// Store rs2 forwarding logic
wire [31:0] es_rs2_val_fwd = 
    ((ms_fwd_valid == 4'b1111) && (ms_rf_dest == es_rs2) && (es_rs2 != 5'b0)) ? ms_rf_data :
    ((rf_we == 4'b1111) && (rf_waddr == es_rs2) && (es_rs2 != 5'b0)) ? rf_wdata :
    es_rs2_value;

assign data_sram_wdata   = (es_access_size == 2'b10) ? es_rs2_val_fwd :
                           (es_access_size == 2'b01) ? (es_st_addr[1] ? {es_rs2_val_fwd[15:0], 16'b0}
                                                                      : {16'b0, es_rs2_val_fwd[15:0]}) :
                           (es_st_addr == 2'b00)     ? {24'b0, es_rs2_val_fwd[7:0]} :
                           (es_st_addr == 2'b01)     ? {16'b0, es_rs2_val_fwd[7:0], 8'b0} :
                           (es_st_addr == 2'b10)     ? {8'b0, es_rs2_val_fwd[7:0], 16'b0} :
                                                        {es_rs2_val_fwd[7:0], 24'b0};

`ifndef SYNTHESIS
integer cnt_cycles_es = 0;
integer cnt_mul_inst  = 0;
integer cnt_div_inst  = 0;
integer cnt_stall_mul = 0;
integer cnt_stall_div = 0;

always @(posedge clk) begin
    if (!reset) begin
        cnt_cycles_es <= cnt_cycles_es + 1;
        if (es_valid && es_is_mul && (mul_stage == 2'd0))
            cnt_mul_inst <= cnt_mul_inst + 1;
        if (div_start)
            cnt_div_inst <= cnt_div_inst + 1;
        
        if (es_valid && es_is_mul && !es_ready_go)
            cnt_stall_mul <= cnt_stall_mul + 1;
        if (es_valid && es_is_div && !es_ready_go)
            cnt_stall_div <= cnt_stall_div + 1;
    end
end
`endif

endmodule
