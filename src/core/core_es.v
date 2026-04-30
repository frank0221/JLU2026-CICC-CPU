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
    // BHT update
    output                                   bht_update_en       ,
    output     [   7: 0]                     bht_update_idx      ,
    output                                   bht_update_taken    ,
    // DRAM interface
    output                   data_sram_wen        ,
    output     [   3: 0]     data_sram_wstrb     ,
    output     [  31: 0]     data_sram_addr      ,
    output     [  31: 0]     data_sram_wdata     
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
wire    [  19: 0]     es_imm_j           ;
wire                  es_fw_or_bw        ;

// Slot B fields
wire                  es_slot_b_valid    ;
wire    [   9: 0]     es_alu_op_b        ;
wire    [  31: 0]     es_slot_b_src1     ;
wire    [  31: 0]     es_slot_b_src2     ;
wire    [   4: 0]     es_dest_b          ;
wire                  es_gpr_we_b        ;

// RAS fields
wire                  es_ras_predicted   ;
wire    [  31: 0]     es_ras_target      ;

assign {
    // Slot B (81 bits, 485:405)
    es_slot_b_valid ,                                               //485
    es_alu_op_b     ,                                               //484:475
    es_slot_b_src1  ,                                               //474:443
    es_slot_b_src2  ,                                               //442:411
    es_dest_b       ,                                               //410:406
    es_gpr_we_b     ,                                               //405
    // RAS (33 bits, 404:372)
    es_ras_predicted,                                               //404
    es_ras_target   ,                                               //403:372
    // Original (372 bits, 371:0)
    es_fw_or_bw     ,                                               //371:371
    es_imm_j        ,                                               //370:351
    es_inst_jal     ,                                               //350:350
    es_inst_beq     ,                                               //349:349
    es_inst_bne     ,                                               //348:348
    es_inst_blt     ,                                               //347:347
    es_inst_bge     ,                                               //346:346
    es_inst_bltu    ,                                               //345:345
    es_inst_bgeu    ,                                               //344:344
    es_einst        ,                                               //343:312
    inst_ebreak     ,                                               //311:311
    inst_ecall      ,                                               //310:310
    es_inst_jl      ,                                               //309:309
    ds_epc          ,                                               //308:277
    ds_excode       ,                                               //276:245
    ds_ex           ,                                               //244:244
    inst_mret       ,                                               //243:243
    es_csr_addr     ,                                               //242:231
    es_csr_rdata    ,                                               //230:199
    es_csr_wdata    ,                                               //198:167
    es_inst_lw      ,                                               //166:166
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

//to ms
wire    [  31: 0]     es_epc             ;
wire                  es_ex              ;
wire    [  31: 0]     es_excode          ;

// wire [31:0] es_dram_rdata;
// assign es_dram_rdata = {32{es_res_from_mem} & data_sram_rdata};

// Slot B ALU
wire [31:0] es_alu_result_b;
alu u_alu_b(
    .alu_op                (es_alu_op_b               ),
    .alu_src1              (es_slot_b_src1            ),
    .alu_src2              (es_slot_b_src2            ),
    .alu_result            (es_alu_result_b           ),
    .overflow              (                          )
    );

assign es_to_ms_bus = {
    // Slot B result (39 bits, 259:221)
    es_slot_b_valid ,                                               //259
    es_gpr_we_b     ,                                               //258
    es_dest_b       ,                                               //257:253
    es_alu_result_b ,                                               //252:221
    // Original (221 bits, 220:0)
    es_einst        ,                                               //220:189
    inst_ebreak     ,                                               //188:188
    inst_ecall      ,                                               //187:187
    es_epc          ,                                               //186:155
    es_excode       ,                                               //154:123
    es_ex           ,                                               //122:122
    inst_mret       ,                                               //121:121
    es_csr_op       ,                                               //120:120
    es_csr_addr     ,                                               //119:108
    es_csr_wdata    ,                                               //107:76
    es_inst_lw      ,                                               //75:75
    es_inst_lh      ,                                               //74:74
    es_inst_lhu     ,                                               //73:73
    es_inst_lb      ,                                               //72:72
    es_inst_lbu     ,                                               //71:71
    es_res_from_mem ,                                               //70:70
    es_gpr_we       ,                                               //69:69
    es_dest         ,                                               //68:64
    es_exe_result   ,                                               //63:32
    es_pc                                                           //31:0
};

//es reg
reg                   es_valid           ;
wire                  es_ready_go        ;

assign es_ready_go      = 1'b1;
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

assign es_exe_result    = es_csr_op ? es_csr_rdata   : 
                          es_inst_jl ? es_pc + 32'd4 :
                          es_alu_result;
assign es_mem_addr      = es_rs1_value + {{20{es_imm[11]}}, es_imm};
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

assign es_fwd_valid     = {4{ es_valid && es_gpr_we && !es_res_from_mem }}; // 1:åé?ææ? 0:åé?æ æ?
assign es_rf_dest       = es_dest;
assign es_rf_data       = es_exe_result;
assign es_blk_valid     = es_valid && es_res_from_mem; // 1:é»å¡ 0:ä¸é»å¡?

// Slot B forward (no blocking since ALU-only)
wire [3:0]  es_fwd_valid_b = {4{ es_valid && es_slot_b_valid && es_gpr_we_b }};
wire [4:0]  es_rf_dest_b   = es_dest_b;
wire [31:0] es_rf_data_b   = es_alu_result_b;

assign es_fwd_blk_bus = {
    // Slot B forward (42 bits, 83:42)
    es_fwd_valid_b, // 83:80
    es_rf_dest_b,   // 79:75
    es_rf_data_b,   // 74:43
    1'b0,           // 42:42 (no blocking for Slot B)
    // Slot A forward (42 bits, 41:0)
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

// JAL is redirected in FS to improve IPC. EXE only redirects on branch
// mispredict or JALR.
assign es_br_taken = (es_mispredict | es_inst_jalr)
                   & es_valid & !ws_ex & !ws_mret;

assign br_stall = es_br_taken;

// Branch target calculation
wire [31:0] br_b_offset = {{19{es_imm[11]}}, es_imm, 1'b0};
wire [31:0] br_j_offset = {{11{es_imm_j[19]}}, es_imm_j, 1'b0};
wire [31:0] jalr_offset = {{20{es_imm[11]}}, es_imm};
wire [31:0] br_b_target = es_pc + br_b_offset;
wire [31:0] br_j_target = es_pc + br_j_offset;
wire [31:0] jalr_target = (es_rs1_value + jalr_offset) & ~32'h1;

// Correct PC for mispredicted branches
wire [31:0] es_correct_pc = es_actual_taken_redirect ? br_b_target : (es_pc + 32'd4);

wire [31:0] es_br_target = es_inst_jal  ? br_j_target  :
                           es_inst_jalr ? jalr_target   :
                                          es_correct_pc ;

assign br_bus = {es_br_taken, es_br_target};

// BHT update: send actual result back to BHT when branch resolves
assign bht_update_en    = es_is_branch & es_valid & !ws_ex & !ws_mret;
assign bht_update_idx   = es_pc[9:2];
assign bht_update_taken = es_actual_taken_update;

//-------------------------------------------------------------
// exception
//-------------------------------------------------------------
wire                  es_w_addr_error    ;//lw and sw
wire                  es_h_addr_error    ;//lh and lhu and sh
assign es_w_addr_error  = (es_res_from_mem || es_mem_we) &&
                          (es_mem_addr[1:0] != 2'b0) && 
                          (es_inst_lw || es_inst_sw);
assign es_h_addr_error  = (es_res_from_mem || es_mem_we) &&
                          (es_mem_addr[0] != 1'b0) && 
                          (es_inst_lh || es_inst_sh);
// wire                  es_ex              ;
// wire    [  31: 0]     es_excode          ;
// wire    [  31: 0]     es_epc             ;

assign es_ex = (es_w_addr_error || es_h_addr_error || ds_ex) && es_valid;
assign es_excode = (es_w_addr_error || es_h_addr_error) ? `EX_LAM : ds_excode;
assign es_epc           = ds_epc;

//-------------------------------------------------------------
// data ram
//-------------------------------------------------------------
wire [1:0] es_access_size;  // 00:1B, 01:2B, 10:4B
assign es_access_size = (es_inst_sb || es_inst_lb || es_inst_lbu) ? 2'b00 :
                        (es_inst_sh || es_inst_lh || es_inst_lhu) ? 2'b01 :
                        (es_inst_sw || es_inst_lw)                ? 2'b10 :
                                                                    2'b10; // Default case

wire    [   1: 0]     es_st_addr         ;
wire    [  15: 0]     es_mem_dest        ; // ä¿®æ¹ä½æ°

//assign es_mem_dest      = es_alu_result[15:2]; //ä¿®æ¹
assign es_st_addr       = es_mem_addr[1:0]; //åç§»

// å°åå¼å¸¸æ£?æµ?
wire addr_misalign      = (es_inst_sh && es_st_addr[0]) |
                     (es_inst_sw && (es_st_addr != 2'b00));

// wenå«ä¹ä¸æ¨¡çæåºå¥ï¼ä¿®æ?
assign data_sram_wen     = es_valid && es_mem_we;
assign data_sram_addr    = es_mem_addr;
assign data_sram_wstrb   = (es_access_size == 2'b10) ? 4'b1111 :
                           (es_access_size == 2'b01) ? (es_st_addr[1] ? 4'b1100 : 4'b0011) :
                           (es_st_addr == 2'b00)     ? 4'b0001 :
                           (es_st_addr == 2'b01)     ? 4'b0010 :
                           (es_st_addr == 2'b10)     ? 4'b0100 :
                                                        4'b1000;
assign data_sram_wdata   = (es_access_size == 2'b10) ? es_rs2_value :
                           (es_access_size == 2'b01) ? (es_st_addr[1] ? {es_rs2_value[15:0], 16'b0}
                                                                      : {16'b0, es_rs2_value[15:0]}) :
                           (es_st_addr == 2'b00)     ? {24'b0, es_rs2_value[7:0]} :
                           (es_st_addr == 2'b01)     ? {16'b0, es_rs2_value[7:0], 8'b0} :
                           (es_st_addr == 2'b10)     ? {8'b0, es_rs2_value[7:0], 16'b0} :
                                                        {es_rs2_value[7:0], 24'b0};


// for debug
/*always @(posedge clk) begin
    if (es_valid) begin
        $display("[INFO] alu_res is %x", es_alu_result);
        $display("[INFO] read at %x", data_sram_addr);
    end
end*/

endmodule
