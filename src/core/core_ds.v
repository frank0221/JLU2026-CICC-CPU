`include "core.v"

module id_stage(
    input                    clk                 ,
    input                    reset               ,
    //allowin
    input                    es_allowin          ,
    output                   ds_allowin          ,
    //from fs
    input                    fs_to_ds_valid      ,
    input      [`FS_TO_DS_BUS_WD -1:0]     fs_to_ds_bus        ,
    //to es
    output                   ds_to_es_valid      ,
    output     [`DS_TO_ES_BUS_WD -1:0]     ds_to_es_bus        ,
    //csr
    output     [  11: 0]     csr_addr            ,
    input      [  31: 0]     csr_rdata           ,
    // ex
    input                    ws_ex               ,
    input                    ws_mret             ,
    // branch flush from EXE
    input                    es_br_taken         ,
    // dual-issue mispredict redirect
    output                   ds_dual_redirect    ,
    output     [  31: 0]     ds_dual_redirect_pc ,
    // forword & block from es
    input      [`ES_FWD_BLK_BUS_WD -1:0]     es_fwd_blk_bus      ,
    // forword & block from agu/mem
    input      [`LATE_FWD_BLK_BUS_WD -1:0]   late_fwd_blk_bus    ,
    //to rf: for write back
    input      [`WS_TO_RF_BUS_WD -1:0]       ws_to_rf_bus        ,
    input      [`WS_TO_CSR_BUS_WD -1:0]      ws_to_csr_bus       ,
    // Early branch redirect from ID
    output                   ds_early_b_mispredict,
    output     [  31: 0]     ds_early_b_correct_pc
                );
//-------------------------------------------------------------
// pipeline
//-------------------------------------------------------------
// from fs
wire    [  31: 0]     fs_epc             ;
wire    [  31: 0]     fs_excode          ;
wire                  fs_ex              ;
wire    [  31: 0]     ds_inst            ;
wire    [  31: 0]     ds_pc              ;
wire    [  31: 0]     ds_einst           ;
wire    [  31: 0]     ds_epc             ;
wire    [  31: 0]     ds_excode          ;
wire                  ds_ex              ;

wire    [  31: 0]     csr_wdata          ;
wire                  csr_op             ;
wire                  csr_we             ;

wire                  inst_jl            ;
wire                  inst_jal           ;
wire                  inst_jalr          ;
wire                  inst_beq           ;
wire                  inst_bne           ;
wire                  inst_blt           ;
wire                  inst_bltu          ;
wire                  inst_bge           ;
wire                  inst_bgeu          ;
wire                  inst_ebreak        ;
wire                  inst_ecall         ;
wire                  inst_mret          ;
wire                  inst_lw            ;
wire                  inst_lh            ;
wire                  inst_lhu           ;
wire                  inst_lb            ;
wire                  inst_lbu           ;
wire                  inst_sw            ;
wire                  inst_sh            ;
wire                  inst_sb            ;

wire                  rs1_is_4           ;
wire                  rs1_is_imm_u       ;
wire                  rs2_is_zero        ;
wire                  rs2_is_imm         ;
wire                  rs2_is_shamt       ;
wire                  rs2_is_pc          ;

wire    [  19: 0]     imm_u              ;
wire    [   9: 0]     alu_op             ;
wire                  res_from_mem       ;
wire                  gpr_we             ;
wire                  mem_we             ;
wire    [   4: 0]     dest               ;
wire    [   4: 0]     shamt              ;
wire    [  11: 0]     imm                ;
wire    [  31: 0]     rs1_value          ;
wire    [  31: 0]     rs2_value          ;
     
reg     [`FS_TO_DS_BUS_WD -1:0]     fs_to_ds_bus_r     ;

wire                 ras_predicted  ;
wire    [  31: 0]    ras_target     ;
wire                 fw_or_bw       ;
wire                 predict_taken  ;
wire                 ds_ras_predicted;
wire    [31:0]       ds_ras_target  ;
wire                 is_mext        ;
wire    [ 2:0]       mext_op        ;
wire    [31:0]       br_b_target    ;
assign {
    ds_ras_predicted,                                               //162
    ds_ras_target,                                                  //161:130
    fw_or_bw,                                                       //129
    fs_epc,                                                         //128:97
    fs_excode,                                                      //96:65
    fs_ex   ,                                                       //64:64
    ds_inst,
    ds_pc
}               = fs_to_ds_bus_r;

// to es — expanded for branch-in-EXE + prediction + RAS + M-ext
assign ds_to_es_bus                 = {
    ds_early_b_mispredict,                                          //422 (Early branch corrected in ID)
    is_mext      ,                                                  //421 (M-extension flag)
    mext_op      ,                                                  //420:418 (M-ext funct3)
    ds_ras_predicted,                                               //417 (RAS prediction)
    ds_ras_target,                                                  //416:385 (RAS target, 32 bits)
    fw_or_bw     ,                                                  //384:384 (branch prediction)
    br_b_target  ,                                                  //383:352 (32 bits, pre-computed)
    inst_jal     ,                                                  //351:351
    inst_beq     ,                                                  //350:350
    inst_bne     ,                                                  //348:348
    inst_blt     ,                                                  //347:347
    inst_bge     ,                                                  //346:346
    inst_bltu    ,                                                  //345:345
    inst_bgeu    ,                                                  //344:344
    ds_einst     ,                                                  //343:312
    inst_ebreak  ,                                                  //311:311
    inst_ecall   ,                                                  //310:310
    inst_jl      ,                                                  //309:309
    ds_epc       ,                                                  //308:277
    ds_excode    ,                                                  //276:245
    ds_ex        ,                                                  //244:244
    inst_mret    ,                                                  //243:243
    csr_addr     ,                                                  //242:231
    csr_rdata    ,                                                  //230:199
    csr_wdata    ,                                                  //198:167
    csr_we       ,
    inst_lw      ,                                                  //166:166
    inst_lh      ,                                                  //165:165
    inst_lhu     ,                                                  //164:164
    inst_lb      ,                                                  //163:163
    inst_lbu     ,                                                  //162:162
    inst_sw      ,                                                  //161:161
    inst_sh      ,                                                  //160:160
    inst_sb      ,                                                  //159:159
    rs1_is_4     ,                                                  //158:158
    rs2_is_zero  ,                                                  //157:157
    imm_u        ,                                                  //156:137
    alu_op       ,                                                  //136:127
    csr_op       ,                                                  //126:126
    rs1_is_imm_u ,                                                  //125:125
    rs2_is_imm   ,                                                  //124:124
    rs2_is_shamt ,                                                  //123:123
    rs2_is_pc    ,                                                  //122:122
    res_from_mem ,                                                  //121:121
    gpr_we       ,                                                  //120:120
    mem_we       ,                                                  //119:119
    shamt        ,                                                  //118:114
    dest         ,                                                  //113:109
    imm          ,                                                  //108:97
    rs1_value    ,                                                  //96 :65
    rs2_value    ,                                                  //64 :33
    ds_pc                                                           //32 :0
};

// ds reg
reg                   ds_valid           ;
wire                  ds_ready_go        ;
wire                  es_blk_valid       ;
wire                  use_rs1            ;
wire                  use_rs2            ;

wire    [   4: 0]     rs1                ;
wire    [   4: 0]     rs2                ;
wire    [   4: 0]     es_rf_dest         ;
wire    [   4: 0]     ms_rf_dest         ;
wire                  ms_blk_valid       ;
wire                  es_csr_pending     ;
wire                  ms_csr_pending     ;
wire                  ws_csr_pending     ;
wire    [  11: 0]     es_csr_pending_addr;
wire    [  11: 0]     ms_csr_pending_addr;
wire    [  11: 0]     ws_csr_pending_addr;

// Fine-grained hazard: only stall when instruction actually uses the register
wire es_hazard_rs1 = use_rs1 && (rs1 != 5'b0) && (rs1 == es_rf_dest);
wire es_hazard_rs2 = use_rs2 && (rs2 != 5'b0) && (rs2 == es_rf_dest);
wire ms_hazard_rs1 = use_rs1 && (rs1 != 5'b0) && (rs1 == ms_rf_dest);
wire ms_hazard_rs2 = use_rs2 && (rs2 != 5'b0) && (rs2 == ms_rf_dest);

wire is_store = inst_sb || inst_sh || inst_sw;
wire es_store_hazard = is_store && es_blk_valid && (rs2 != 5'b0) && (rs2 == es_rf_dest);

assign ds_ready_go      = !(es_blk_valid && (es_hazard_rs1 || es_hazard_rs2))
                         && !(ms_blk_valid && (ms_hazard_rs1 || ms_hazard_rs2))
                         && !es_store_hazard
                         && !(csr_op && ((es_csr_pending && es_csr_pending_addr == csr_addr) ||
                                         (ms_csr_pending && ms_csr_pending_addr == csr_addr) ||
                                         (ws_csr_pending && ws_csr_pending_addr == csr_addr)))
                         && !((inst_ecall || inst_ebreak || inst_mret) &&
                              (es_csr_pending || ms_csr_pending || ws_csr_pending));
assign ds_allowin       = !ds_valid || ds_ready_go && es_allowin;
assign ds_to_es_valid   = ds_valid && ds_ready_go && !ws_mret && !ws_ex && !es_br_taken;
always @(posedge clk) begin
    if (reset || es_br_taken || ds_dual_redirect) begin
        ds_valid <= 1'b0;
    end else if (ds_allowin) begin
        ds_valid <= fs_to_ds_valid;
    end
    
    if (fs_to_ds_valid && ds_allowin) begin
        fs_to_ds_bus_r <= fs_to_ds_bus;
    end
end

//-------------------------------------------------------------
// inst decode
//-------------------------------------------------------------
//data flow
// wire    [   4: 0]     dest               ;
// wire    [   4: 0]     shamt              ;
// wire    [   4: 0]     rs1                ;
// wire    [   4: 0]     rs2                ;
wire    [   6: 0]     opcode             ;
wire    [   2: 0]     funct3             ;
wire    [   6: 0]     funct7             ;
wire    [ 127: 0]     opcode_d           ;
wire    [ 127: 0]     funct7_d           ;
wire    [   7: 0]     funct3_d           ;
//wire    [  11: 0]     csr_addr           ;
// wire    [  19: 0]     imm_u              ;
wire    [  11: 0]     imm_i              ;
wire    [  11: 0]     imm_s              ;
wire    [  11: 0]     imm_b              ;
wire    [  19: 0]     imm_j              ;
wire    [   4: 0]     zimm               ;

wire    [   4: 0]     rf_raddr1          ;
wire    [   4: 0]     rf_raddr2          ;
wire    [  31: 0]     rf_rdata1          ;
wire    [  31: 0]     rf_rdata2          ;
// wire    [  31: 0]     rs1_value          ;
// wire    [  31: 0]     rs2_value          ;

assign dest             = ds_inst[11: 7];
assign shamt            = ds_inst[24:20];
assign rs1              = ds_inst[19:15];
assign rs2              = ds_inst[24:20];
assign opcode           = ds_inst[ 6: 0];
assign funct3           = ds_inst[14:12];
assign funct7           = ds_inst[31:25];
assign csr_addr         = ds_inst[31:20];
assign imm_u            = ds_inst[31:12];
assign imm_i            = ds_inst[31:20];
assign imm_s            = {ds_inst[31:25],ds_inst[11:7]};
assign imm_b            = {ds_inst[31:31],ds_inst[7:7],ds_inst[30:25],ds_inst[11:8]};
assign imm_j            = {ds_inst[31],ds_inst[19:12],ds_inst[20],ds_inst[30:21]};
assign zimm             = ds_inst[19:15];

// Pre-compute branch target in DS to remove adder from EXE critical path
wire [31:0] br_b_offset = {{19{imm_b[11]}}, imm_b, 1'b0};
assign br_b_target = ds_pc + br_b_offset;

// arithmetic inst
wire                  inst_add           ;
wire                  inst_addi          ;
wire                  inst_sub           ;
wire                  inst_slt           ;
wire                  inst_slti          ;
wire                  inst_sltu          ;
wire                  inst_sltiu         ;

// logic inst
wire                  inst_and           ;
wire                  inst_andi          ;
wire                  inst_or            ;
wire                  inst_ori           ;
wire                  inst_xor           ;
wire                  inst_xori          ;

// shift inst
wire                  inst_sll           ;
wire                  inst_slli          ;
wire                  inst_srl           ;
wire                  inst_srli          ;
wire                  inst_sra           ;
wire                  inst_srai          ;
wire                  inst_auipc         ;
wire                  inst_lui           ;

// memory inst
// wire                  inst_lw            ;
// wire                  inst_lh            ;
// wire                  inst_lhu           ;
// wire                  inst_lb            ;
// wire                  inst_lbu           ;
// wire                  inst_sw            ;
// wire                  inst_sh            ;
// wire                  inst_sb            ;

// csr inst
wire                  inst_csrrw         ;
wire                  inst_csrrs         ;
wire                  inst_csrrc         ;
wire                  inst_csrrwi        ;
wire                  inst_csrrsi        ;
wire                  inst_csrrci        ;

// fence inst
wire                  inst_fence         ;
wire                  inst_fence_i       ;

// other inst
// wire                  inst_ecall         ;
// wire                  inst_ebreak        ;
// wire                  inst_mret          ;
wire                  inst_wfi           ;

// control signal
wire                  inst_i_type        ;
wire                  inst_s_type        ;
wire                  inst_b_type        ;
// wire                  rs1_is_4           ;
// wire                  rs1_is_imm_u       ;
// wire                  rs2_is_zero        ;
// wire                  rs2_is_imm         ;
// wire                  rs2_is_shamt       ;
// wire                  rs2_is_pc          ;
// wire                  res_from_mem       ;
// wire                  gpr_we             ;
// wire                  mem_we             ;
// wire                  csr_op             ;
// wire    [  11: 0]     imm                ;
// wire    [   9: 0]     alu_op             ;

// decoder
decoder_7_128 u_dec0(.in(opcode                 ), .out(opcode_d  ));
decoder_7_128 u_dec1(.in(funct7                 ), .out(funct7_d  ));
decoder_3_8   u_dec2(.in(funct3                 ), .out(funct3_d  ));

// arithmetic inst
assign inst_add         = opcode_d[7'h33] & funct3_d[3'h0] & funct7_d[7'h00];
assign inst_addi        = opcode_d[7'h13] & funct3_d[3'h0];
assign inst_sub         = opcode_d[7'h33] & funct3_d[3'h0] & funct7_d[7'h20];
assign inst_slt         = opcode_d[7'h33] & funct3_d[3'h2] & funct7_d[7'h00];
assign inst_slti        = opcode_d[7'h13] & funct3_d[3'h2];
assign inst_sltu        = opcode_d[7'h33] & funct3_d[3'h3] & funct7_d[7'h00];
assign inst_sltiu       = opcode_d[7'h13] & funct3_d[3'h3];

// logic inst
assign inst_and         = opcode_d[7'h33] & funct3_d[3'h7] & funct7_d[7'h00];
assign inst_andi        = opcode_d[7'h13] & funct3_d[3'h7];
assign inst_or          = opcode_d[7'h33] & funct3_d[3'h6] & funct7_d[7'h00];
assign inst_ori         = opcode_d[7'h13] & funct3_d[3'h6];
assign inst_xor         = opcode_d[7'h33] & funct3_d[3'h4] & funct7_d[7'h00];
assign inst_xori        = opcode_d[7'h13] & funct3_d[3'h4];

// shift inst
assign inst_sll         = opcode_d[7'h33] & funct3_d[3'h1] & funct7_d[7'h00];
assign inst_slli        = opcode_d[7'h13] & funct3_d[3'h1] & funct7_d[7'h00];
assign inst_srl         = opcode_d[7'h33] & funct3_d[3'h5] & funct7_d[7'h00];
assign inst_srli        = opcode_d[7'h13] & funct3_d[3'h5] & funct7_d[7'h00];
assign inst_sra         = opcode_d[7'h33] & funct3_d[3'h5] & funct7_d[7'h20];
assign inst_srai        = opcode_d[7'h13] & funct3_d[3'h5] & funct7_d[7'h20];
assign inst_auipc       = opcode_d[7'h17];
assign inst_lui        = opcode_d[7'h37];

// M-extension instructions (all R-type: opcode=0x33, funct7=0x01)
wire inst_mul    = opcode_d[7'h33] & funct3_d[3'h0] & funct7_d[7'h01];
wire inst_mulh   = opcode_d[7'h33] & funct3_d[3'h1] & funct7_d[7'h01];
wire inst_mulhsu = opcode_d[7'h33] & funct3_d[3'h2] & funct7_d[7'h01];
wire inst_mulhu  = opcode_d[7'h33] & funct3_d[3'h3] & funct7_d[7'h01];
wire inst_div    = opcode_d[7'h33] & funct3_d[3'h4] & funct7_d[7'h01];
wire inst_divu   = opcode_d[7'h33] & funct3_d[3'h5] & funct7_d[7'h01];
wire inst_rem    = opcode_d[7'h33] & funct3_d[3'h6] & funct7_d[7'h01];
wire inst_remu   = opcode_d[7'h33] & funct3_d[3'h7] & funct7_d[7'h01];
assign is_mext     = inst_mul | inst_mulh | inst_mulhsu | inst_mulhu |
                     inst_div | inst_divu | inst_rem | inst_remu;
assign mext_op = funct3; // reuse funct3 directly

// branch & jump inst
assign inst_jal         = opcode_d[7'h6f];
assign inst_jalr        = opcode_d[7'h67] & funct3_d[3'h0];
assign inst_beq         = opcode_d[7'h63] & funct3_d[3'h0];
assign inst_bne         = opcode_d[7'h63] & funct3_d[3'h1];
assign inst_blt         = opcode_d[7'h63] & funct3_d[3'h4];
assign inst_bltu        = opcode_d[7'h63] & funct3_d[3'h6];
assign inst_bge         = opcode_d[7'h63] & funct3_d[3'h5];
assign inst_bgeu        = opcode_d[7'h63] & funct3_d[3'h7];

// memory inst
assign inst_lw          = opcode_d[7'h03] & funct3_d[3'h2];
assign inst_lh          = opcode_d[7'h03] & funct3_d[3'h1];
assign inst_lhu         = opcode_d[7'h03] & funct3_d[3'h5];
assign inst_lb          = opcode_d[7'h03] & funct3_d[3'h0];
assign inst_lbu         = opcode_d[7'h03] & funct3_d[3'h4];
assign inst_sw          = opcode_d[7'h23] & funct3_d[3'h2];
assign inst_sh          = opcode_d[7'h23] & funct3_d[3'h1];
assign inst_sb          = opcode_d[7'h23] & funct3_d[3'h0];

// csr inst
assign inst_csrrw       = opcode_d[7'h73] & funct3_d[3'h1];
assign inst_csrrs       = opcode_d[7'h73] & funct3_d[3'h2];
assign inst_csrrc       = opcode_d[7'h73] & funct3_d[3'h3];
assign inst_csrrwi      = opcode_d[7'h73] & funct3_d[3'h5];
assign inst_csrrsi      = opcode_d[7'h73] & funct3_d[3'h6];
assign inst_csrrci      = opcode_d[7'h73] & funct3_d[3'h7];

// fence inst
assign inst_fence       = opcode_d[7'h0f] & funct3_d[3'h0];
assign inst_fence_i     = opcode_d[7'h0f] & funct3_d[3'h1];

// other inst
assign inst_ecall       = (ds_inst == 32'h00000073);
assign inst_ebreak      = (ds_inst == 32'h00100073);
assign inst_mret        = (ds_inst == 32'h30200073);
assign inst_wfi         = (ds_inst == 32'h10500073);

assign inst_jl          = inst_jal | inst_jalr;
assign inst_i_type      = inst_lb | inst_lh | inst_lw | inst_lbu | inst_lhu | inst_addi | 
                          inst_slti | inst_sltiu | inst_xori | inst_ori | inst_andi | inst_jalr;
assign inst_s_type      = inst_sb | inst_sh | inst_sw;
assign inst_b_type      = inst_beq | inst_bne | inst_blt | inst_bge | inst_bltu | inst_bgeu;
// Fine-grained register usage: avoid unnecessary hazard stalls
assign use_rs1          = ~(inst_jal | inst_lui | inst_auipc | inst_fence_i | inst_ecall |
                            inst_ebreak | inst_mret | inst_wfi | inst_csrrwi | inst_csrrsi |
                            inst_csrrci);
assign use_rs2          = inst_add | inst_sub | inst_slt | inst_sltu | inst_and | inst_or |
                          inst_xor | inst_sll | inst_srl | inst_sra | inst_beq | inst_bne |
                          inst_blt | inst_bge | inst_bltu | inst_bgeu | is_mext;
assign rs1_is_4         = inst_jal | inst_jalr;
assign rs1_is_imm_u     = inst_lui | inst_auipc;
assign rs2_is_imm       = inst_addi | inst_slti | inst_sltiu | inst_andi | inst_ori | inst_xori |
                          inst_lw | inst_lh | inst_lhu | inst_lb | inst_lbu | inst_sw | inst_sh |
                          inst_sb;
assign rs2_is_zero      = inst_lui;
assign rs2_is_shamt     = inst_slli | inst_srli | inst_srai;
assign rs2_is_pc        = inst_auipc | inst_jal | inst_jalr;
assign res_from_mem     = inst_lw | inst_lh | inst_lhu | inst_lb | inst_lbu;
assign gpr_we           = ~(inst_beq | inst_bne | inst_blt | inst_bltu | inst_bge | inst_bgeu |
                            inst_sw  | inst_sh  | inst_sb  | inst_ecall | inst_ebreak |
                            inst_mret | inst_wfi | inst_fence | inst_fence_i);
assign mem_we           = inst_sw | inst_sh | inst_sb;
assign csr_op           = inst_csrrw | inst_csrrs | inst_csrrc | inst_csrrwi | inst_csrrsi | inst_csrrci;
assign csr_we           = inst_csrrw | inst_csrrwi |
                          (inst_csrrs  && (rs1  != 5'b0)) |
                          (inst_csrrc  && (rs1  != 5'b0)) |
                          (inst_csrrsi && (zimm != 5'b0)) |
                          (inst_csrrci && (zimm != 5'b0));
assign imm              = ({12{inst_i_type}} & imm_i) |
                          ({12{inst_s_type}} & imm_s) |
                          ({12{inst_b_type}} & imm_b);
assign alu_op[0]        = inst_add | inst_addi | inst_lui | inst_auipc | inst_lw |
                          inst_lh | inst_lhu | inst_lb | inst_lbu | inst_sw | inst_sh |
                          inst_sb; // Addition operation
assign alu_op[1]        = inst_sub;             // Subtraction operation
assign alu_op[2]        = inst_slt | inst_slti ;// Signed less-than comparison, sets if less
assign alu_op[3]        = inst_sltiu | inst_sltu;           // Unsigned less-than comparison, sets if less
assign alu_op[4]        = inst_and | inst_andi;             // Bitwise AND
assign alu_op[5]        = inst_or | inst_ori;   // Bitwise OR
assign alu_op[6]        = inst_xor | inst_xori; // Bitwise XOR
assign alu_op[7]        = inst_sll | inst_slli; // Logical shift left
assign alu_op[8]        = inst_srl | inst_srli; // Logical shift right
assign alu_op[9]        = inst_sra | inst_srai; // Arithmetic shift right

//-------------------------------------------------------------
// forward & block
//-------------------------------------------------------------
wire    [   3: 0]     es_fwd_valid       ;
// wire    [   4: 0]     es_rf_dest         ;
wire    [  31: 0]     es_rf_data         ;
// wire                  es_blk_valid       ;

// Slot B forward from EXE
wire    [   3: 0]     es_fwd_valid_b     ;
wire    [   4: 0]     es_rf_dest_b       ;
wire    [  31: 0]     es_rf_data_b       ;
wire                  es_blk_valid_b_unused;

assign {
    es_csr_pending,       // 54:54
    es_csr_pending_addr,  // 53:42
    es_fwd_valid,   // 41:38
    es_rf_dest,     // 37:33
    es_rf_data,     // 32:1
    es_blk_valid    // 0:0
} = es_fwd_blk_bus;

wire    [ 3: 0]     as_fwd_valid       ;
wire    [31: 0]     as_rf_data         ;
wire                as_blk_valid       ;
wire    [ 3: 0]     ms_fwd_valid       ;
wire    [31: 0]     ms_rf_data         ;
assign {
    ms_csr_pending,       // 54:54
    ms_csr_pending_addr,  // 53:42
    ms_fwd_valid,   // 41:38
    ms_rf_dest,     // 37:33
    ms_rf_data,     // 32:1
    ms_blk_valid    // 0:0
} = late_fwd_blk_bus;

// from ws : for write back (dual-port)
wire    [   3: 0]     rf_we              ;
wire    [   4: 0]     rf_waddr           ;
wire    [  31: 0]     rf_wdata           ;
wire    [   3: 0]     rf_we_b            ;
wire    [   4: 0]     rf_waddr_b         ;
wire    [  31: 0]     rf_wdata_b         ;
assign {
    rf_we_b  ,                                                      //81:78
    rf_waddr_b,                                                     //77:73
    rf_wdata_b,                                                     //72:41
    rf_we   ,                                                       //40:37
    rf_waddr,                                                       //36:32
    rf_wdata                                                        //31:0
}               = ws_to_rf_bus;

assign ws_csr_pending      = ws_to_csr_bus[0];
assign ws_csr_pending_addr = ws_to_csr_bus[12:1];

assign rs1_value        = 
    ((es_fwd_valid == 4'b1111) && (es_rf_dest == rs1) && (rs1 != 5'b0)) ? es_rf_data :
    ((as_fwd_valid == 4'b1111) && (as_rf_dest == rs1) && (rs1 != 5'b0)) ? as_rf_data :
    ((ms_fwd_valid == 4'b1111) && (ms_rf_dest == rs1) && (rs1 != 5'b0)) ? ms_rf_data :
    ((rf_we == 4'b1111) && (rf_waddr  == rs1) && (rs1 != 5'b0)) ? rf_wdata :rf_rdata1;

assign rs2_value        = 
    ((es_fwd_valid == 4'b1111) && (es_rf_dest == rs2) && (rs2 != 5'b0)) ? es_rf_data :
    ((as_fwd_valid == 4'b1111) && (as_rf_dest == rs2) && (rs2 != 5'b0)) ? as_rf_data :
    ((ms_fwd_valid == 4'b1111) && (ms_rf_dest == rs2) && (rs2 != 5'b0)) ? ms_rf_data :
    ((rf_we == 4'b1111) && (rf_waddr  == rs2) && (rs2 != 5'b0)) ? rf_wdata :rf_rdata2;

//-------------------------------------------------------------
// ID Stage Early Branch & JALR Resolution
//-------------------------------------------------------------
wire ds_is_branch = inst_b_type && ds_valid;
wire ds_is_jalr   = inst_jalr && ds_valid;

// Fine-grained hazard check for operands in ID stage
wire ds_rs1_hazard = use_rs1 && (rs1 != 5'b0) && ((es_blk_valid && es_hazard_rs1) || (ms_blk_valid && ms_hazard_rs1));
wire ds_rs2_hazard = use_rs2 && (rs2 != 5'b0) && ((es_blk_valid && es_hazard_rs2) || (ms_blk_valid && ms_hazard_rs2));
wire ds_operands_ready = !ds_rs1_hazard && !ds_rs2_hazard;

// Evaluate actual branch condition with forwarded rs1_value and rs2_value
wire ds_actual_taken = 
    inst_beq  ? (rs1_value == rs2_value) :
    inst_bne  ? (rs1_value != rs2_value) :
    inst_blt  ? ($signed(rs1_value) < $signed(rs2_value)) :
    inst_bge  ? ($signed(rs1_value) >= $signed(rs2_value)) :
    inst_bltu ? (rs1_value < rs2_value) :
    inst_bgeu ? (rs1_value >= rs2_value) : 1'b0;

wire [31:0] ds_b_target    = ds_pc + {{19{imm_b[11]}}, imm_b, 1'b0};
wire [31:0] ds_jalr_target = (rs1_value + {{20{imm_i[11]}}, imm_i}) & ~32'h1;

// Predicted state from IF stage (fw_or_bw == 0 => taken, 1 => not taken)
wire ds_predicted_taken = ds_is_branch ? ~fw_or_bw : 1'b0;

// Mispredict detection in ID stage
wire ds_b_mispredict    = ds_is_branch && ds_operands_ready && (ds_actual_taken != ds_predicted_taken);
wire ds_jalr_mispredict = ds_is_jalr   && ds_operands_ready && (!ds_ras_predicted || (ds_ras_target != ds_jalr_target));

assign ds_early_b_mispredict = (ds_b_mispredict || ds_jalr_mispredict) && ds_valid;
assign ds_early_b_correct_pc = ds_b_mispredict ? (ds_actual_taken ? ds_b_target : (ds_pc + 32'd4)) : ds_jalr_target;

//-------------------------------------------------------------
// branch and jump — MOVED TO EXE STAGE
//-------------------------------------------------------------
wire ds_beq_judge  = (rs1_value == rs2_value);
wire ds_blt_judge  = ($signed(rs1_value) < $signed(rs2_value));
wire ds_bltu_judge = (rs1_value < rs2_value);

wire ds_actual_taken = (
    (inst_beq  & ds_beq_judge)   |
    (inst_bne  & !ds_beq_judge)  |
    (inst_blt  & ds_blt_judge)   |
    (inst_bltu & ds_bltu_judge)  |
    (inst_bge  & !ds_blt_judge)  |
    (inst_bgeu & !ds_bltu_judge)
);

wire ds_is_branch        = inst_beq | inst_bne | inst_blt | inst_bge | inst_bltu | inst_bgeu;
wire ds_predicted_taken = ~fw_or_bw; // 1=predict NOT taken, 0=predict TAKEN

assign ds_b_mispredict  = ds_valid && ds_ready_go && ds_is_branch && (ds_actual_taken != ds_predicted_taken);
assign ds_b_correct_pc  = fw_or_bw ? br_b_target : (ds_pc + 32'd4);
//-------------------------------------------------------------
// regfile (4R2W for dual-issue)
//-------------------------------------------------------------

wire    [   4: 0]     rf_raddr3          ;
wire    [   4: 0]     rf_raddr4          ;
wire    [  31: 0]     rf_rdata3          ;
wire    [  31: 0]     rf_rdata4          ;

assign rf_raddr1        = use_rs1 ? rs1 : 5'b0;
assign rf_raddr2        = use_rs2 ? rs2 : 5'b0;
assign rf_raddr3        = use_rs1_b ? rs1_b_idx : 5'b0;
assign rf_raddr4        = use_rs2_b ? rs2_b_idx : 5'b0;

regfile u_regfile(
    .clk                   (clk                       ),
    // Slot A read
    .raddr1                (rf_raddr1                 ),
    .rdata1                (rf_rdata1                 ),
    .raddr2                (rf_raddr2                 ),
    .rdata2                (rf_rdata2                 ),
    // Slot B read
    .raddr3                (rf_raddr3                 ),
    .rdata3                (rf_rdata3                 ),
    .raddr4                (rf_raddr4                 ),
    .rdata4                (rf_rdata4                 ),
    // Slot A write
    .we_a                  (rf_we                     ),
    .waddr_a               (rf_waddr                  ),
    .wdata_a               (rf_wdata                  ),
    // Slot B write
    .we_b                  (rf_we_b                   ),
    .waddr_b               (rf_waddr_b                ),
    .wdata_b               (rf_wdata_b                )
                    );

//-------------------------------------------------------------
// csr
//-------------------------------------------------------------
assign csr_wdata        = inst_csrrw  ? rs1_value                  :
                          inst_csrrs  ? (csr_rdata | rs1_value)    :
                          inst_csrrc  ? (csr_rdata & ~rs1_value)   :
                          inst_csrrwi ? {27'b0,zimm}               :
                          inst_csrrsi ? (csr_rdata | {27'b0,zimm}) :
                        /*inst_csrrci*/ (csr_rdata & ~{27'b0,zimm});

//-------------------------------------------------------------
// exception
//-------------------------------------------------------------
wire                  ileg_inst          ;
assign ileg_inst = ~(inst_add | inst_addi | inst_sub | inst_slt | inst_sltu |
                     inst_sltiu | inst_slti | inst_and | inst_andi | inst_or |
                     inst_ori | inst_xor | inst_xori | inst_sll | inst_slli |
                     inst_srl | inst_srli | inst_sra | inst_srai | inst_auipc |
                     inst_lui | inst_jal | inst_jalr | inst_beq | inst_bne |
                     inst_blt | inst_bltu | inst_bge | inst_bgeu | inst_lw |
                     inst_lh | inst_lhu | inst_lb | inst_lbu | inst_sw | inst_sh |
                     inst_sb | inst_csrrw | inst_csrrwi | inst_csrrs | inst_csrrsi |
                     inst_csrrc | inst_csrrci | inst_fence | inst_fence_i |
                     inst_ecall | inst_ebreak | inst_mret | inst_wfi | is_mext);

// wire                  ds_ex              ;
// wire    [  31: 0]     ds_excode          ;
// wire    [  31: 0]     ds_epc             ;

assign ds_ex            = (ileg_inst | inst_ecall | inst_ebreak | fs_ex) && ds_valid;
assign ds_excode        = ileg_inst  ? `EX_IILL :
                          inst_ecall ? `EX_EMM :
                          inst_ebreak? `EX_BP :
                          fs_excode;
assign ds_epc           = (inst_ecall | inst_ebreak) ? ds_pc : fs_epc;
assign ds_einst         = ds_inst;

`ifndef SYNTHESIS
wire csr_hazard = (csr_op && ((es_csr_pending && es_csr_pending_addr == csr_addr) ||
                              (ms_csr_pending && ms_csr_pending_addr == csr_addr) ||
                              (ws_csr_pending && ws_csr_pending_addr == csr_addr)))
               || ((inst_ecall || inst_ebreak || inst_mret) &&
                   (es_csr_pending || ms_csr_pending || ws_csr_pending));

integer cnt_cycles         = 0;
integer cnt_inst           = 0;
integer cnt_stall_load_use = 0;
integer cnt_stall_csr      = 0;
integer cnt_stall_other    = 0;

always @(posedge clk) begin
    if (!reset) begin
        cnt_cycles <= cnt_cycles + 1;
        if (ds_to_es_valid && es_allowin)
            cnt_inst <= cnt_inst + 1;
        if (ds_valid && !ds_ready_go) begin
            if ((es_blk_valid && (es_hazard_rs1 || es_hazard_rs2)) ||
                (ms_blk_valid && (ms_hazard_rs1 || ms_hazard_rs2)))
                cnt_stall_load_use <= cnt_stall_load_use + 1;
            else if (csr_hazard)
                cnt_stall_csr <= cnt_stall_csr + 1;
            else
                cnt_stall_other <= cnt_stall_other + 1;
        end
    end
end

final begin
    $display("=============================================================================");
    $display("                       🚀 JLU2026-CICC CPU 性能与流水线瓶颈分析 🚀            ");
    $display("=============================================================================");
    $display(" [基础数据]");
    $display("   - 仿真总周期数   : %0d 周期", cnt_cycles);
    $display("   - 成功提交指令数 : %0d 条 (回归测试集)", cnt_inst);
    $display("   - 处理器基线 IPC : %0.4f (CPI: %0.4f)", real'(cnt_inst) / real'(cnt_cycles), real'(cnt_cycles) / real'(cnt_inst));
    $display("");
    $display(" [分支预测性能]");
    $display("   - 分支指令总数   : %0d 条", $root.student_top.Core_cpu.if_stage.cnt_branch_resolved);
    $display("   - 预测失败次数   : %0d 次", $root.student_top.Core_cpu.if_stage.cnt_branch_mispredict);
    $display("   - 综合预测成功率 : %0.2f%%", $root.student_top.Core_cpu.if_stage.cnt_branch_resolved > 0 ? 
              (real'($root.student_top.Core_cpu.if_stage.cnt_branch_resolved - $root.student_top.Core_cpu.if_stage.cnt_branch_mispredict) / 
               real'($root.student_top.Core_cpu.if_stage.cnt_branch_resolved) * 100.0) : 0.0);
    $display("");
    $display(" [流水线 Stall 周期细分 (瓶颈诊断)]");
    $display("   -------------------------------------------------------------------------");
    $display("   Stall 原因        | 产生周期数        | 占总周期比例");
    $display("   -------------------------------------------------------------------------");
    $display("   Load-Use Stall    | %-17d | %0.2f%%", cnt_stall_load_use, real'(cnt_stall_load_use) / real'(cnt_cycles) * 100.0);
    $display("   M-Ext 乘法 Stall  | %-17d | %0.2f%%  (乘法执行: %0d 次)", 
              $root.student_top.Core_cpu.exe_stage.cnt_stall_mul, 
              real'($root.student_top.Core_cpu.exe_stage.cnt_stall_mul) / real'(cnt_cycles) * 100.0,
              $root.student_top.Core_cpu.exe_stage.cnt_mul_inst);
    $display("   M-Ext 除法 Stall  | %-17d | %0.2f%%  (除法执行: %0d 次)", 
              $root.student_top.Core_cpu.exe_stage.cnt_stall_div, 
              real'($root.student_top.Core_cpu.exe_stage.cnt_stall_div) / real'(cnt_cycles) * 100.0,
              $root.student_top.Core_cpu.exe_stage.cnt_div_inst);
    $display("   CSR 冒险 Stall    | %-17d | %0.2f%%", cnt_stall_csr, real'(cnt_stall_csr) / real'(cnt_cycles) * 100.0);
    $display("   其他 ID 级 Stall  | %-17d | %0.2f%%", cnt_stall_other, real'(cnt_stall_other) / real'(cnt_cycles) * 100.0);
    $display("   -------------------------------------------------------------------------");
    $display("   总 Stall 周期数   | %-17d | %0.2f%%", 
              (cnt_stall_load_use + $root.student_top.Core_cpu.exe_stage.cnt_stall_mul + $root.student_top.Core_cpu.exe_stage.cnt_stall_div + cnt_stall_csr + cnt_stall_other),
              real'(cnt_stall_load_use + $root.student_top.Core_cpu.exe_stage.cnt_stall_mul + $root.student_top.Core_cpu.exe_stage.cnt_stall_div + cnt_stall_csr + cnt_stall_other) / real'(cnt_cycles) * 100.0);
    $display("=============================================================================");
end
`endif

endmodule

