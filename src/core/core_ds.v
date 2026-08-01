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
    output     [  31:0]      ds_ex_rs1_value     ,
    output     [  31:0]      ds_ex_rs2_value     ,
    output     [  31:0]      ds_mul_rs1_value    ,
    output     [  31:0]      ds_mul_rs2_value    ,
    output                   ds_m1_lw_rs1_shadow ,
    output                   ds_m1_lw_rs2_shadow ,
    output                   ds_m1_mul_rs1_shadow,
    output                   ds_m1_mul_rs2_shadow,
    output                   ds_m2_lw_br_rs1_shadow,
    output                   ds_m2_lw_br_rs2_shadow,
    output                   ds_m1_reg_lw_br_rs1_shadow,
    output                   ds_m1_reg_lw_br_rs2_shadow,
    output                   ds_lvp_issue,
    output                   ds_lvb_lookup_valid,
    output     [  31:0]      ds_lvb_lookup_addr,
    output     [  17:0]      ds_lvb_lookup_query_addr,
    output                   ds_sched_eligible  ,
    input                    ds_sched_enable    ,
    input                    ds_sidecar_ready   ,
    input                    ds_sidecar_valid   ,
    input      [   4:0]      ds_sidecar_dest    ,
    input                    ds_sidecar_result_valid,
    input      [  31:0]      ds_sidecar_result_data,
    output                   ds_sidecar_capture_valid,
    output                   ds_sidecar_br_rs1_shadow,
    output                   ds_sidecar_br_rs2_shadow,
    output                   ds_sidecar_alu_rs1_shadow,
    output                   ds_sidecar_alu_rs2_shadow,
    input                    ds_branch_cp_enable,
    input                    ds_branch_cp_lw_valid,
    input                    ds_branch_cp_ready,
    input                    ds_branch_cp_valid,
    input                    ds_branch_cp_resolve_valid,
    output                   ds_branch_cp_capture_valid,
    output     [  31:0]      ds_branch_cp_pc,
    output     [  31:0]      ds_branch_cp_inst,
    output     [  31:0]      ds_branch_cp_target,
    output                   ds_branch_cp_predicted_taken,
    output     [   7:0]      ds_branch_cp_bht_idx,
    output                   ds_branch_cp_local_pred,
    output                   ds_branch_cp_gshare_pred,
    output                   ds_sched_control   ,
    output                   ds_sched_writes_dest,
    output                   ds_sched_use_rs1   ,
    output                   ds_sched_use_rs2   ,
    output                   ds_sched_rs1_pending,
    output                   ds_sched_rs2_pending,
    output     [   2:0]      ds_sched_rs1_pending_count,
    output     [   2:0]      ds_sched_rs2_pending_count,
    output     [   4:0]      ds_sched_rs1       ,
    output     [   4:0]      ds_sched_rs2       ,
    output     [   4:0]      ds_sched_dest      ,
    //csr
    output     [  11: 0]     csr_addr            ,
    input      [  31: 0]     csr_rdata           ,
    // ex
    input                    ws_ex               ,
    input                    ws_mret             ,
    // branch flush from EXE
    input                    redirect_pkt_valid  ,
    // forword & block from es
    input      [`ES_FWD_BLK_BUS_WD -1:0]     es_fwd_blk_bus      ,
    input                    es_shadow_valid    ,
    input      [   4: 0]     es_shadow_dest     ,
    input      [  31: 0]     es_shadow_data     ,
    input      [`MS_FWD_BLK_BUS_WD -1:0]     m0_fwd_blk_bus      ,
    // forword & block from ms
    input      [`MS_FWD_BLK_BUS_WD -1:0]     ms_fwd_blk_bus      ,
    input      [`MS_FWD_BLK_BUS_WD -1:0]     m2_fwd_blk_bus      ,
    input                    m1_lw_fast_valid ,
    input                    m1_lw_registered_valid,
    input                    m1_mul_low_valid ,
    input      [   4:0]      m1_mul_low_dest  ,
    input                    m2_lw_fast_valid ,
    input      [  31:0]      m2_lw_fast_data  ,
    //to rf: for write back
    input      [`WS_TO_RF_BUS_WD -1:0]       ws_to_rf_bus        ,
    input      [`WS_TO_CSR_BUS_WD -1:0]      ws_to_csr_bus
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
wire                  inst_b_type        ;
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
wire    [  11: 0]     imm                ;
wire    [  31: 0]     rs1_value          ;
wire    [  31: 0]     rs2_value          ;
     
// Two-entry circular decode buffer.  Payload write enables depend only on
// registered occupancy/write-pointer state; instruction decode and hazard
// readiness update the narrow read pointer/count instead of feeding 178 CEs.
reg [63:0] ds_fifo0_lo, ds_fifo0_mid;
reg [`FS_TO_DS_BUS_WD-129:0] ds_fifo0_hi;
reg [63:0] ds_fifo1_lo, ds_fifo1_mid;
reg [`FS_TO_DS_BUS_WD-129:0] ds_fifo1_hi;
// Identical read-pointer replicas own the three physical FIFO payload banks.
// They update from the same pop event, so this changes only fanout/placement;
// FIFO ordering and visible pipeline state are unchanged.
(* keep = "true", max_fanout = 64 *) reg ds_fifo_rptr_lo;
(* keep = "true", max_fanout = 64 *) reg ds_fifo_rptr_mid;
(* keep = "true", max_fanout = 64 *) reg ds_fifo_rptr_hi;
reg        ds_fifo_wptr;
reg [1:0]  ds_fifo_count;
wire [`FS_TO_DS_BUS_WD-1:0] ds_fifo0_bus = {
    ds_fifo0_hi, ds_fifo0_mid, ds_fifo0_lo
};
wire [`FS_TO_DS_BUS_WD-1:0] ds_fifo1_bus = {
    ds_fifo1_hi, ds_fifo1_mid, ds_fifo1_lo
};
wire [63:0] ds_fifo_read_lo = ds_fifo_rptr_lo ? ds_fifo1_lo : ds_fifo0_lo;
wire [63:0] ds_fifo_read_mid = ds_fifo_rptr_mid ? ds_fifo1_mid : ds_fifo0_mid;
wire [`FS_TO_DS_BUS_WD-129:0] ds_fifo_read_hi =
    ds_fifo_rptr_hi ? ds_fifo1_hi : ds_fifo0_hi;
wire [`FS_TO_DS_BUS_WD-1:0] fs_to_ds_bus_r = {
    ds_fifo_read_hi, ds_fifo_read_mid, ds_fifo_read_lo
};

wire                 fw_or_bw       ;
wire                 predict_taken  ;
wire                 ds_ras_predicted;
wire    [31:0]       ds_ras_target  ;
wire    [ 7:0]       ds_bht_predict_idx;
wire                 ds_chooser_local_pred;
wire                 ds_chooser_gshare_pred;
wire                 ds_meta_use_rs1;
wire                 ds_meta_use_rs2;
wire    [ 2:0]       ds_consumer_class;
wire                 is_mext        ;
wire    [ 2:0]       mext_op        ;
wire    [31:0]       br_b_target    ;
// B-extension decode is local to DS only for legality, hazard metadata checks
// and immediate-shift selection.  No B control bits are added to DS_TO_ES_BUS;
// EX re-decodes the already registered ds_einst field.
wire    [33:0]       ds_bext_op;
wire                 ds_inst_b_ext;
wire                 ds_bext_use_rs2;
wire                 ds_bext_use_shamt;
core_b_ext_decode u_ds_bext_decode(
    .inst      (ds_inst),
    .op        (ds_bext_op),
    .valid     (ds_inst_b_ext),
    .use_rs2   (ds_bext_use_rs2),
    .use_shamt (ds_bext_use_shamt)
);
wire                 late_load_rs1;
wire                 late_load_rs2;
wire                 direct_mul_load_rs1;
wire                 direct_mul_load_rs2;
wire                 cache_load_rs1;
wire                 cache_load_rs2;
wire    [31:0]       cache_load_data;
wire    [31:0]       ds_mem_addr_pre;
wire                 ds_branch_taken_pre;
wire    [31:0]       timing_rs1_value;
wire    [31:0]       timing_rs2_value;
reg                  timing_ms_shadow_valid;
reg     [ 4:0]       timing_ms_shadow_dest;
reg     [31:0]       timing_ms_shadow_data;
reg                  timing_es_shadow_valid;
reg     [ 4:0]       timing_es_shadow_dest;
reg     [31:0]       timing_es_shadow_data;
wire    [31:0]       ds_bus_rs1_value;
wire    [31:0]       ds_bus_rs2_value;
assign {
    ds_meta_use_rs1,
    ds_meta_use_rs2,
    ds_consumer_class,
    ds_chooser_local_pred,
    ds_chooser_gshare_pred,
    ds_bht_predict_idx,
    ds_ras_predicted,
    ds_ras_target,
    fw_or_bw,
    fs_epc,
    fs_excode,
    fs_ex,
    ds_inst,
    ds_pc
}               = fs_to_ds_bus_r;

// to es — expanded for branch-in-EXE + prediction + RAS + M-ext
// Compact controls before the wide DS/EX boundary.  Existing load/store
// valid bits identify the memory class, so only size and signedness cross.
wire ds_branch_valid = inst_beq | inst_bne | inst_blt |
                       inst_bge | inst_bltu | inst_bgeu;
wire [2:0] ds_branch_op = inst_bne  ? 3'd1 :
                          inst_blt  ? 3'd2 :
                          inst_bge  ? 3'd3 :
                          inst_bltu ? 3'd4 :
                          inst_bgeu ? 3'd5 : 3'd0;
wire [1:0] ds_mem_size = (inst_lw || inst_sw) ? 2'b10 :
                         (inst_lh || inst_lhu || inst_sh) ? 2'b01 :
                                                           2'b00;
wire ds_mem_unsigned = inst_lbu | inst_lhu;

assign ds_to_es_bus                 = {
    ds_mem_addr_pre,
    ds_branch_taken_pre,
    cache_load_data,
    cache_load_rs1,
    cache_load_rs2,
    ds_chooser_local_pred,
    ds_chooser_gshare_pred,
    ds_bht_predict_idx,
    direct_mul_load_rs1,
    direct_mul_load_rs2,
    late_load_rs1,
    late_load_rs2,
    is_mext,
    mext_op,
    ds_ras_predicted,
    ds_ras_target,
    fw_or_bw,
    br_b_target  ,                                                  //382:351 (32 bits, pre-computed)
    inst_jal     ,                                                  //350:350
    ds_branch_valid,
    ds_branch_op,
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
    ds_mem_size  ,
    ds_mem_unsigned,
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
    5'b0         ,                                                  //118:114 (derived from es_einst in EX)
    dest         ,                                                  //113:109
    imm          ,                                                  //108:97
    ds_pc                                                           //32 :0
};
// Keep the two high-activity operand lanes out of the wide architectural
// payload.  EX captures these ports on the same edge as ds_to_es_bus, so this
// is a physical register-bank split only; forwarding age and latency do not
// change.
assign ds_ex_rs1_value  = ds_bus_rs1_value;
assign ds_ex_rs2_value  = ds_bus_rs2_value;
assign ds_mul_rs1_value = ds_bus_rs1_value;
assign ds_mul_rs2_value = ds_bus_rs2_value;
// The raw M1 load value terminates in a dedicated EX shadow register.  Only
// these narrow tags cross the ordinary operand-control cone.
assign ds_m1_lw_rs1_shadow = m1_lw_fast_hazard_rs1;
assign ds_m1_lw_rs2_shadow = m1_lw_fast_hazard_rs2;
wire m2_lw_branch_consumer =
    (ds_consumer_class == DS_CONSUMER_EQ_BRANCH) ||
    (ds_consumer_class == DS_CONSUMER_ZERO_BRANCH) ||
    (ds_consumer_class == DS_CONSUMER_REL_BRANCH);
wire m2_lw_branch_hazard_rs1 = m2_lw_branch_consumer &&
                                m2_lw_fast_hazard_rs1;
wire m2_lw_branch_hazard_rs2 = m2_lw_branch_consumer &&
                                m2_lw_fast_hazard_rs2;
assign ds_m2_lw_br_rs1_shadow = m2_lw_branch_hazard_rs1;
assign ds_m2_lw_br_rs2_shadow = m2_lw_branch_hazard_rs2;


// Memory-address selection has a dedicated shadow match that is independent
// of consumer classification.  The value is only architecturally consumed by
// memory operations, so removing consumer_class from this data cone preserves
// behavior while cutting class -> mux -> address-adder from the DS/EX path.
wire timing_addr_early_match;
wire [31:0] timing_mem_rs1_value;
// This value is consumed architecturally only by load/store operations.
// Opcode bit 5 directly distinguishes their I/S immediate formats, avoiding
// the full instruction-class decoder and generic immediate mux in this cone.
wire [11:0] mem_imm = ds_inst[5] ? imm_s : imm_i;
assign ds_mem_addr_pre = timing_mem_rs1_value + {{20{mem_imm[11]}}, mem_imm};
// Branch operands are selected here, but the comparison itself is performed
// from the registered operands in EX.  Keeping this payload bit constant
// removes the register-file/decode -> compare -> ID/EX critical path without
// changing the stage in which a branch is resolved.
wire [31:0] equality_rs1_value;
wire [31:0] equality_rs2_value;
localparam [2:0] DS_CONSUMER_NORMAL      = 3'd0;
localparam [2:0] DS_CONSUMER_EQ_BRANCH   = 3'd1;
localparam [2:0] DS_CONSUMER_ZERO_BRANCH = 3'd2;
localparam [2:0] DS_CONSUMER_REL_BRANCH  = 3'd3;
localparam [2:0] DS_CONSUMER_JALR        = 3'd4;
localparam [2:0] DS_CONSUMER_MEMORY      = 3'd5;
localparam [2:0] DS_CONSUMER_CSR         = 3'd6;
localparam [2:0] DS_CONSUMER_SYSTEM      = 3'd7;
// FS has already decoded all relational branches against x0.  use_rs1 is set
// only for the signed cases; the unsigned cases are constants and consume no
// register operand.  Keeping this classification entirely on registered
// metadata removes opcode/funct3/rs2 decode from the 32-bit DS operand mux.
wire zero_branch = (ds_consumer_class == DS_CONSUMER_ZERO_BRANCH);
wire signed_zero_branch = zero_branch && use_rs1;
wire unsigned_zero_branch = zero_branch && !use_rs1;
wire general_relational_branch = (ds_consumer_class == DS_CONSUMER_REL_BRANCH);
assign ds_branch_taken_pre = 1'b0;

// ds reg
wire                  ds_valid = (ds_fifo_count != 2'd0);
wire                  ds_ready_go        ;
wire                  es_blk_valid       ;
wire                  es_load_blk_valid  ;
wire                  es_load_cache_hit  ;
wire    [31:0]        es_load_cache_data ;
wire                  es_andi_zero_branch_bypass_valid;
wire                  use_rs1            ;
wire                  use_rs2            ;
wire                  decoded_use_rs1    ;
wire                  decoded_use_rs2    ;

wire    [   4: 0]     rs1                ;
wire    [   4: 0]     rs2                ;
wire    [   4: 0]     es_rf_dest         ;
wire    [   4: 0]     ms_rf_dest         ;
wire    [   4: 0]     m0_rf_dest         ;
wire    [   4: 0]     m2_rf_dest         ;
wire                  ms_blk_valid       ;
wire                  m0_blk_valid       ;
wire                  m2_blk_valid       ;
wire                  es_csr_pending     ;
wire                  m0_csr_pending     ;
wire                  m2_csr_pending     ;
wire                  ms_csr_pending     ;
wire                  ws_csr_pending     ;
wire    [  11: 0]     es_csr_pending_addr;
wire    [  11: 0]     m0_csr_pending_addr;
wire    [  11: 0]     m2_csr_pending_addr;
wire    [  11: 0]     ms_csr_pending_addr;
wire    [  11: 0]     ws_csr_pending_addr;

// Fine-grained hazard: only stall when instruction actually uses the register
wire es_hazard_rs1 = use_rs1 && (rs1 != 5'b0) && (rs1 == es_rf_dest);
wire es_hazard_rs2 = use_rs2 && (rs2 != 5'b0) && (rs2 == es_rf_dest);
wire ms_hazard_rs1 = use_rs1 && (rs1 != 5'b0) && (rs1 == ms_rf_dest);
wire ms_hazard_rs2 = use_rs2 && (rs2 != 5'b0) && (rs2 == ms_rf_dest);
wire m0_hazard_rs1 = use_rs1 && (rs1 != 5'b0) && (rs1 == m0_rf_dest);
wire m0_hazard_rs2 = use_rs2 && (rs2 != 5'b0) && (rs2 == m0_rf_dest);
wire m2_hazard_rs1 = use_rs1 && (rs1 != 5'b0) && (rs1 == m2_rf_dest);
wire m2_hazard_rs2 = use_rs2 && (rs2 != 5'b0) && (rs2 == m2_rf_dest);
// Keep operand matching independent of decode/use classification.  The value
// mux does not care whether an unused source is meaningful, while hazard logic
// gates the same match with use_rs*.  This removes decode from the M2->EX data
// select and keeps the fast lane at the original M2 age/priority position.
wire m2_lw_fast_match_rs1 = m2_lw_fast_valid &&
                             (rs1 != 5'b0) && (rs1 == m2_rf_dest);
wire m2_lw_fast_match_rs2 = m2_lw_fast_valid &&
                             (rs2 != 5'b0) && (rs2 == m2_rf_dest);
wire m2_lw_fast_hazard_rs1 = use_rs1 && m2_lw_fast_match_rs1;
wire m2_lw_fast_hazard_rs2 = use_rs2 && m2_lw_fast_match_rs2;
// The M1 lane is deliberately restricted to ordinary register-result
// consumers.  Its BRAM data may terminate only at the split DS/EX operand
// registers; address generation and all branch/control snapshots still wait
// for the registered M2/WB representation.
wire m1_lw_branch_consumer =
    (ds_consumer_class == DS_CONSUMER_EQ_BRANCH) ||
    (ds_consumer_class == DS_CONSUMER_ZERO_BRANCH) ||
    (ds_consumer_class == DS_CONSUMER_REL_BRANCH);
wire m1_lw_fast_consumer =
    (ds_consumer_class == DS_CONSUMER_NORMAL) ||
    (m1_lw_registered_valid && m1_lw_branch_consumer);
wire m1_lw_fast_match_rs1 = m1_lw_fast_valid &&
                             (rs1 != 5'b0) && (rs1 == ms_rf_dest);
wire m1_lw_fast_match_rs2 = m1_lw_fast_valid &&
                             (rs2 != 5'b0) && (rs2 == ms_rf_dest);
wire m1_lw_fast_hazard_rs1 = use_rs1 && m1_lw_fast_consumer &&
                              m1_lw_fast_match_rs1;
wire m1_lw_fast_hazard_rs2 = use_rs2 && m1_lw_fast_consumer &&
                              m1_lw_fast_match_rs2;
assign ds_m1_reg_lw_br_rs1_shadow = m1_lw_registered_valid &&
                                     m1_lw_branch_consumer &&
                                     m1_lw_fast_hazard_rs1;
assign ds_m1_reg_lw_br_rs2_shadow = m1_lw_registered_valid &&
                                     m1_lw_branch_consumer &&
                                     m1_lw_fast_hazard_rs2;
wire m1_mul_low_consumer = (ds_consumer_class == DS_CONSUMER_NORMAL) &&
                           !is_mext;
wire m1_mul_low_hazard_rs1 = use_rs1 && m1_mul_low_consumer &&
                             m1_mul_low_valid && (rs1 != 5'b0) &&
                             (rs1 == m1_mul_low_dest);
wire m1_mul_low_hazard_rs2 = use_rs2 && m1_mul_low_consumer &&
                             m1_mul_low_valid && (rs2 != 5'b0) &&
                             (rs2 == m1_mul_low_dest);
assign ds_m1_mul_rs1_shadow = m1_mul_low_hazard_rs1;
assign ds_m1_mul_rs2_shadow = m1_mul_low_hazard_rs2;
wire ms_unresolved_rs1 = ms_hazard_rs1 && !m1_lw_fast_hazard_rs1 &&
                         !m1_mul_low_hazard_rs1;
wire ms_unresolved_rs2 = ms_hazard_rs2 && !m1_lw_fast_hazard_rs2 &&
                         !m1_mul_low_hazard_rs2;
wire ds_is_mul = is_mext && !mext_op[2];
// Only side-effect-free, single-cycle integer operations may enter the
// out-of-order helper window.  Everything that can redirect, trap, access
// memory/CSR or occupy MEXT remains on the original in-order path.
assign ds_sched_eligible = ds_valid && gpr_we && !res_from_mem && !mem_we &&
                           !csr_op && !inst_jl && !inst_b_type && !is_mext &&
                           !ds_inst_b_ext &&
                           (dest != 5'b0) && !ds_ex && !inst_mret &&
                           !inst_ecall && !inst_ebreak;
assign ds_sched_control = inst_jl || inst_b_type;
assign ds_sched_writes_dest = gpr_we && (dest != 5'b0);
assign ds_sched_use_rs1 = use_rs1;
assign ds_sched_use_rs2 = use_rs2;
assign ds_sched_rs1 = rs1;
assign ds_sched_rs2 = rs2;
assign ds_sched_dest = dest;
assign ds_branch_cp_pc = ds_pc;
assign ds_branch_cp_inst = ds_inst;
assign ds_branch_cp_target = br_b_target;
assign ds_branch_cp_predicted_taken = ~fw_or_bw;
assign ds_branch_cp_bht_idx = ds_bht_predict_idx;
assign ds_branch_cp_local_pred = ds_chooser_local_pred;
assign ds_branch_cp_gshare_pred = ds_chooser_gshare_pred;
assign ds_sched_rs1_pending =
    (es_hazard_rs1 && ((|es_fwd_valid) || es_blk_valid)) ||
    (ms_hazard_rs1 && ((|ms_fwd_valid) || ms_blk_valid)) ||
    (m0_hazard_rs1 && ((|m0_fwd_valid) || m0_blk_valid)) ||
    (m2_hazard_rs1 && ((|m2_fwd_valid) || m2_blk_valid)) ||
    m2_lw_fast_hazard_rs1;
assign ds_sched_rs2_pending =
    (es_hazard_rs2 && ((|es_fwd_valid) || es_blk_valid)) ||
    (ms_hazard_rs2 && ((|ms_fwd_valid) || ms_blk_valid)) ||
    (m0_hazard_rs2 && ((|m0_fwd_valid) || m0_blk_valid)) ||
    (m2_hazard_rs2 && ((|m2_fwd_valid) || m2_blk_valid)) ||
    m2_lw_fast_hazard_rs2;
wire ds_sched_es_prod_rs1 = es_hazard_rs1 && ((|es_fwd_valid) || es_blk_valid);
wire ds_sched_ms_prod_rs1 = ms_hazard_rs1 && ((|ms_fwd_valid) || ms_blk_valid);
wire ds_sched_m0_prod_rs1 = m0_hazard_rs1 && ((|m0_fwd_valid) || m0_blk_valid);
wire ds_sched_m2_prod_rs1 = m2_hazard_rs1 && ((|m2_fwd_valid) || m2_blk_valid);
wire ds_sched_es_prod_rs2 = es_hazard_rs2 && ((|es_fwd_valid) || es_blk_valid);
wire ds_sched_ms_prod_rs2 = ms_hazard_rs2 && ((|ms_fwd_valid) || ms_blk_valid);
wire ds_sched_m0_prod_rs2 = m0_hazard_rs2 && ((|m0_fwd_valid) || m0_blk_valid);
wire ds_sched_m2_prod_rs2 = m2_hazard_rs2 && ((|m2_fwd_valid) || m2_blk_valid);
assign ds_sched_rs1_pending_count =
    {2'b0, ds_sched_es_prod_rs1} + {2'b0, ds_sched_ms_prod_rs1} +
    {2'b0, ds_sched_m0_prod_rs1} + {2'b0, ds_sched_m2_prod_rs1};
assign ds_sched_rs2_pending_count =
    {2'b0, ds_sched_es_prod_rs2} + {2'b0, ds_sched_ms_prod_rs2} +
    {2'b0, ds_sched_m0_prod_rs2} + {2'b0, ds_sched_m2_prod_rs2};
// A DRAM response must not feed the multiplier in the same cycle. LVB hits
// already become registered MS results; misses use the normal scoreboard.
wire direct_mul_load_hazard = 1'b0;
// Keep dependent load-use consumers behind the normal one-cycle bubble even
// when the small D-cache hits. The zero-stall cache bypass fans the load-hit
// select into EX operand, branch and predictor-control cones; at 250MHz that
// path costs more timing than the IPC it saves.
// A high-confidence LVP value may release only an ordinary integer consumer.
// The value is captured by the DS/EX register before reaching the ALU; branch,
// address, store, CSR and MEXT cones remain structurally disconnected.
wire lvp_alu_consumer = (ds_consumer_class == DS_CONSUMER_NORMAL) &&
                        !is_mext && !ds_inst_b_ext;
wire lvp_cache_rs1 = es_load_cache_hit && lvp_alu_consumer &&
                     es_hazard_rs1;
wire lvp_cache_rs2 = es_load_cache_hit && lvp_alu_consumer &&
                     es_hazard_rs2;
wire direct_cache_load_hazard = lvp_cache_rs1 || lvp_cache_rs2;
assign ds_lvp_issue = ds_to_es_valid && direct_cache_load_hazard;
// The multiplier owns a physically local copy of its input operands in EX.
// A value produced by the immediately preceding EX instruction is not yet
// present on the dedicated DS/EX operand lanes, so hold a dependent MUL for
// one cycle and capture the registered MS forwarding value instead. This
// removes the previous
// result compare/mux cone from every DSP input without changing other ALU
// dependency behavior.
wire mul_local_operand_wait = ds_is_mul &&
                              ((es_hazard_rs1 || es_hazard_rs2) &&
                               ((|es_fwd_valid) || es_blk_valid));
// Branch redirect and memory controls must not consume a just-produced EX
// value through a new MS -> EX combinational path.  Hold these consumers for
// one cycle so the registered MS result is captured into ds_to_es_bus_r.
wire equality_branch = (ds_consumer_class == DS_CONSUMER_EQ_BRANCH);
wire equality_zero_branch = equality_branch && (rs2 == 5'b0);
wire andi_zero_branch_bypass =
    equality_zero_branch && es_andi_zero_branch_bypass_valid &&
    es_hazard_rs1 && (es_fwd_valid == 4'b1111);
wire timing_sensitive_consumer =
    (ds_consumer_class == DS_CONSUMER_REL_BRANCH) ||
    (ds_consumer_class == DS_CONSUMER_JALR) ||
    (ds_consumer_class == DS_CONSUMER_MEMORY) ||
    (ds_consumer_class == DS_CONSUMER_CSR);
// Address/control consumers require the timing-safe rs1 snapshot.  Only a
// general relational branch requires the corresponding rs2 snapshot.  Store
// data uses the ordinary registered forwarding mux below and therefore no
// longer expands the LVB/MS/M2 feedback cone that controls ds_allowin.
wire timing_sensitive_rs1 = timing_sensitive_consumer;
wire timing_sensitive_rs2 = general_relational_branch;
wire timing_rs1_es_pending = es_hazard_rs1 && ((|es_fwd_valid) || es_blk_valid);
wire timing_rs2_es_pending = es_hazard_rs2 && ((|es_fwd_valid) || es_blk_valid);
wire timing_rs1_ms_pending = ms_hazard_rs1 && ((|ms_fwd_valid) || ms_blk_valid);
wire timing_rs2_ms_pending = ms_hazard_rs2 && ((|ms_fwd_valid) || ms_blk_valid);
wire timing_rs1_m0_pending = m0_hazard_rs1 && ((|m0_fwd_valid) || m0_blk_valid);
wire timing_rs2_m0_pending = m0_hazard_rs2 && ((|m0_fwd_valid) || m0_blk_valid);
wire timing_rs1_m2_pending =
    (m2_hazard_rs1 && ((|m2_fwd_valid) || m2_blk_valid)) ||
    (m2_lw_fast_hazard_rs1 && !m2_lw_branch_hazard_rs1);
wire timing_rs2_m2_pending =
    (m2_hazard_rs2 && ((|m2_fwd_valid) || m2_blk_valid)) ||
    (m2_lw_fast_hazard_rs2 && !m2_lw_branch_hazard_rs2);
// MS forwarding is copied unconditionally every cycle.  In the following
// cycle it is aligned with the same producer in M2, so timing-sensitive logic
// can consume the shadow without any instruction-dependent register enable.
wire timing_rs1_shadow_match = timing_ms_shadow_valid &&
                               (timing_ms_shadow_dest == rs1) && (rs1 != 5'b0) &&
                               timing_rs1_m2_pending &&
                               (timing_ms_shadow_dest == m2_rf_dest);
wire timing_rs2_shadow_match = timing_ms_shadow_valid &&
                               (timing_ms_shadow_dest == rs2) && (rs2 != 5'b0) &&
                               timing_rs2_m2_pending &&
                               (timing_ms_shadow_dest == m2_rf_dest);
// Selective early shadow uses only a prior-cycle registered EX result.  A
// relational branch consumes it through DS/EX operand registers and compares
// one cycle later, so this does not recreate an EX -> comparator same-cycle
// path. CSR remains on the older M2-aligned shadow path.
wire early_shadow_consumer =
    (ds_consumer_class == DS_CONSUMER_JALR) ||
    (ds_consumer_class == DS_CONSUMER_MEMORY) ||
    (ds_consumer_class == DS_CONSUMER_REL_BRANCH);
wire timing_rs1_early_match_raw =
                              timing_es_shadow_valid &&
                              (timing_es_shadow_dest == rs1) && (rs1 != 5'b0) &&
                              timing_rs1_ms_pending &&
                              (timing_es_shadow_dest == ms_rf_dest);
wire timing_rs2_early_match_raw =
                              timing_es_shadow_valid &&
                              (timing_es_shadow_dest == rs2) && (rs2 != 5'b0) &&
                              timing_rs2_ms_pending &&
                              (timing_es_shadow_dest == ms_rf_dest);
wire timing_rs1_early_match = early_shadow_consumer &&
                              timing_rs1_early_match_raw;
wire timing_rs2_early_match = early_shadow_consumer &&
                              timing_rs2_early_match_raw;
wire timing_rs1_m1_reg_match = m1_lw_registered_valid &&
                               m1_lw_branch_consumer &&
                               m1_lw_fast_hazard_rs1;
wire timing_rs2_m1_reg_match = m1_lw_registered_valid &&
                               m1_lw_branch_consumer &&
                               m1_lw_fast_hazard_rs2;
assign timing_addr_early_match = timing_rs1_early_match_raw;
wire timing_rs1_unresolved = timing_rs1_es_pending ||
                              (timing_rs1_ms_pending && !timing_rs1_early_match &&
                               !timing_rs1_m1_reg_match) ||
                              timing_rs1_m0_pending ||
                              (timing_rs1_m2_pending && !timing_rs1_shadow_match);
wire timing_rs2_unresolved = timing_rs2_es_pending ||
                              (timing_rs2_ms_pending && !timing_rs2_early_match &&
                               !timing_rs2_m1_reg_match) ||
                              timing_rs2_m0_pending ||
                              (timing_rs2_m2_pending && !timing_rs2_shadow_match);
wire timing_snapshot_wait =
    (timing_sensitive_rs1 && timing_rs1_unresolved) ||
    (timing_sensitive_rs2 && timing_rs2_unresolved);
wire timing_snapshot_capture = ds_valid &&
    ((timing_sensitive_rs1 &&
      (timing_rs1_early_match || timing_rs1_shadow_match)) ||
     (timing_sensitive_rs2 &&
      (timing_rs2_early_match || timing_rs2_shadow_match)));

// Do not add an EX-result -> store-data -> memory combinational bypass.  An
// immediately preceding ALU/LVB producer waits one cycle, after which its
// value is available on an existing registered MS forwarding port.  Older
// registered producers no longer suffer the address-snapshot wait.
wire store_data_es_wait = mem_we && es_hazard_rs2 && (|es_fwd_valid);

// Equality branches deliberately wait on M2 as well.  This keeps the branch
// operand mux independent of the M2 forwarding network.
wire equality_branch_es_wait =
    ((|es_fwd_valid) || es_blk_valid) &&
    (es_hazard_rs1 || es_hazard_rs2) &&
    !andi_zero_branch_bypass;
wire equality_branch_wait = equality_branch &&
    (equality_branch_es_wait ||
     (ms_blk_valid && (ms_unresolved_rs1 || ms_unresolved_rs2)) ||
     (((|m2_fwd_valid) || m2_blk_valid) &&
      (m2_hazard_rs1 || m2_hazard_rs2)) ||
     (m2_lw_fast_hazard_rs1 && !m2_lw_branch_hazard_rs1) ||
     (m2_lw_fast_hazard_rs2 && !m2_lw_branch_hazard_rs2));

wire signed_zero_branch_wait = signed_zero_branch &&
    ((((|es_fwd_valid) || es_blk_valid) && es_hazard_rs1) ||
     (ms_blk_valid && ms_unresolved_rs1) ||
     (((|m2_fwd_valid) || m2_blk_valid) && m2_hazard_rs1) ||
     (m2_lw_fast_hazard_rs1 && !m2_lw_branch_hazard_rs1));

assign ds_ready_go      = !(es_blk_valid && (es_hazard_rs1 || es_hazard_rs2) &&
                            !direct_mul_load_hazard &&
                            !direct_cache_load_hazard)
                         && !mul_local_operand_wait
                         && !timing_snapshot_wait
                         && !store_data_es_wait
                         && !equality_branch_wait
                         && !signed_zero_branch_wait
                         && !(ms_blk_valid && (ms_unresolved_rs1 || ms_unresolved_rs2) &&
                              !direct_mul_load_hazard)
                         && !(m0_blk_valid && (m0_hazard_rs1 || m0_hazard_rs2))
                         && !(m2_blk_valid && (m2_hazard_rs1 || m2_hazard_rs2))
                         && !((ds_consumer_class == DS_CONSUMER_CSR) &&
                              ((es_csr_pending && es_csr_pending_addr == csr_addr) ||
                                         (m0_csr_pending && m0_csr_pending_addr == csr_addr) ||
                                         (ms_csr_pending && ms_csr_pending_addr == csr_addr) ||
                                         (m2_csr_pending && m2_csr_pending_addr == csr_addr) ||
                                         (ws_csr_pending && ws_csr_pending_addr == csr_addr)))
                         && !((ds_consumer_class == DS_CONSUMER_SYSTEM) &&
                              (es_csr_pending || m0_csr_pending || ms_csr_pending ||
                               m2_csr_pending || ws_csr_pending));
wire ds_sched_long_wait = !ds_ready_go &&
    ((es_blk_valid && (es_hazard_rs1 || es_hazard_rs2)) ||
     (ms_blk_valid && (ms_unresolved_rs1 || ms_unresolved_rs2)) ||
     (m0_blk_valid && (m0_hazard_rs1 || m0_hazard_rs2)) ||
     (m2_blk_valid && (m2_hazard_rs1 || m2_hazard_rs2)));
wire ds_sidecar_capture_req = ds_sched_enable && ds_sched_eligible &&
                              ds_sched_long_wait && !ds_sidecar_valid &&
                              (ds_sched_rs1_pending_count <= 3'd1) &&
                              (ds_sched_rs2_pending_count <= 3'd1);
wire ds_sidecar_raw = ds_sidecar_valid &&
                      (((ds_sched_use_rs1 && (ds_sched_rs1 != 5'b0) &&
                         (ds_sched_rs1 == ds_sidecar_dest))) ||
                       ((ds_sched_use_rs2 && (ds_sched_rs2 != 5'b0) &&
                         (ds_sched_rs2 == ds_sidecar_dest))));
wire ds_sidecar_waw = ds_sidecar_valid && ds_sched_writes_dest &&
                      (ds_sched_dest == ds_sidecar_dest);
assign ds_sidecar_br_rs1_shadow = ds_sidecar_result_valid &&
                                  m2_lw_branch_consumer &&
                                  ds_sched_use_rs1 &&
                                  (ds_sched_rs1 == ds_sidecar_dest) &&
                                  (ds_sched_rs1 != 5'b0);
assign ds_sidecar_br_rs2_shadow = ds_sidecar_result_valid &&
                                  m2_lw_branch_consumer &&
                                  ds_sched_use_rs2 &&
                                  (ds_sched_rs2 == ds_sidecar_dest) &&
                                  (ds_sched_rs2 != 5'b0);
assign ds_sidecar_alu_rs1_shadow = ds_sidecar_result_valid &&
                                   ds_sched_eligible && ds_sched_use_rs1 &&
                                   (ds_sched_rs1 == ds_sidecar_dest) &&
                                   (ds_sched_rs1 != 5'b0);
assign ds_sidecar_alu_rs2_shadow = ds_sidecar_result_valid &&
                                   ds_sched_eligible && ds_sched_use_rs2 &&
                                   (ds_sched_rs2 == ds_sidecar_dest) &&
                                   (ds_sched_rs2 != 5'b0);
wire ds_sidecar_raw_supported = ds_sched_eligible ||
                                m2_lw_branch_consumer;
// While a deferred ALU is outstanding, only independent side-effect-free
// integer instructions may continue on the untouched fast pipeline.
wire ds_sidecar_order_block = ds_sidecar_valid &&
                              (ds_sidecar_waw ||
                               (!ds_sidecar_result_valid &&
                                (!ds_sched_eligible || ds_sidecar_raw)) ||
                               (ds_sidecar_result_valid && ds_sidecar_raw &&
                                !ds_sidecar_raw_supported));
// A conditional branch waiting only on the immediately older unresolved EX
// load may leave DS and wait in the registered checkpoint.  The previous
// condition used the disabled LVP marker, so the checkpoint never captured.
wire ds_branch_cp_only_es_lw_pending =
    (!ds_sched_rs1_pending || es_hazard_rs1) &&
    (!ds_sched_rs2_pending || es_hazard_rs2);
wire ds_branch_cp_es_lw_wait = es_load_blk_valid &&
                               ds_branch_cp_lw_valid &&
                               (es_hazard_rs1 || es_hazard_rs2) &&
                               ds_branch_cp_only_es_lw_pending;
wire ds_branch_cp_only_m1_lw_pending =
    (!ds_sched_rs1_pending || ms_hazard_rs1) &&
    (!ds_sched_rs2_pending || ms_hazard_rs2);
wire ds_branch_cp_m1_lw_wait = m1_lw_fast_valid &&
                               (ms_hazard_rs1 || ms_hazard_rs2) &&
                               ds_branch_cp_only_m1_lw_pending;
wire ds_branch_cp_load_wait = inst_b_type &&
                              (ds_branch_cp_es_lw_wait ||
                               ds_branch_cp_m1_lw_wait);
wire ds_branch_cp_capture_req = ds_branch_cp_enable &&
                                ds_branch_cp_load_wait &&
                                !ds_branch_cp_valid;
// The first younger instruction may enter EX only in the exact cycle in which
// the registered checkpoint resolves. On a mispredict, redirect_pkt_valid is
// registered at that edge and kills this EX instruction before it can reach
// MS; on a correct prediction, this removes the otherwise empty issue cycle.
wire ds_branch_cp_order_block = ds_branch_cp_valid &&
                                !ds_branch_cp_resolve_valid;
wire ds_fire_branch_cp = ds_valid && ds_branch_cp_capture_req &&
                         ds_branch_cp_ready && !ws_mret && !ws_ex &&
                         !redirect_pkt_valid;
assign ds_branch_cp_capture_valid = ds_fire_branch_cp;
wire ds_fire_sidecar = ds_valid && ds_sidecar_capture_req && ds_sidecar_ready &&
                       !ws_mret && !ws_ex && !redirect_pkt_valid;
wire ds_fire_es = ds_valid && ds_ready_go && !ds_sidecar_order_block &&
                  !ds_branch_cp_order_block &&
                  es_allowin && !ws_mret && !ws_ex && !redirect_pkt_valid;
assign ds_sidecar_capture_valid = ds_fire_sidecar;
wire ds_fifo_pop = ds_fire_branch_cp || ds_fire_sidecar || ds_fire_es;
assign ds_allowin = (ds_fifo_count != 2'd2);
wire ds_fifo_push = fs_to_ds_valid && ds_allowin;
assign ds_to_es_valid   = ds_valid && ds_ready_go && !ds_sidecar_order_block &&
                           !ds_branch_cp_order_block &&
                           !ws_mret && !ws_ex && !redirect_pkt_valid;

always @(posedge clk) begin
    if (reset || redirect_pkt_valid) begin
        ds_fifo_rptr_lo  <= 1'b0;
        ds_fifo_rptr_mid <= 1'b0;
        ds_fifo_rptr_hi  <= 1'b0;
        ds_fifo_wptr  <= 1'b0;
        ds_fifo_count <= 2'd0;
    end else begin
        case ({ds_fifo_push, ds_fifo_pop})
            2'b10: ds_fifo_count <= ds_fifo_count + 2'd1;
            2'b01: ds_fifo_count <= ds_fifo_count - 2'd1;
            default: ds_fifo_count <= ds_fifo_count;
        endcase
        if (ds_fifo_push)
            ds_fifo_wptr <= ~ds_fifo_wptr;
        if (ds_fifo_pop) begin
            ds_fifo_rptr_lo  <= ~ds_fifo_rptr_lo;
            ds_fifo_rptr_mid <= ~ds_fifo_rptr_mid;
            ds_fifo_rptr_hi  <= ~ds_fifo_rptr_hi;
        end
    end

    if (ds_fifo_push && !ds_fifo_wptr) begin
        ds_fifo0_lo  <= fs_to_ds_bus[63:0];
        ds_fifo0_mid <= fs_to_ds_bus[127:64];
        ds_fifo0_hi  <= fs_to_ds_bus[`FS_TO_DS_BUS_WD-1:128];
    end
    if (ds_fifo_push && ds_fifo_wptr) begin
        ds_fifo1_lo  <= fs_to_ds_bus[63:0];
        ds_fifo1_mid <= fs_to_ds_bus[127:64];
        ds_fifo1_hi  <= fs_to_ds_bus[`FS_TO_DS_BUS_WD-1:128];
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
wire decoded_signed_zero = (inst_blt || inst_bge) && (rs2 == 5'b0);
wire decoded_unsigned_zero = (inst_bltu || inst_bgeu) && (rs2 == 5'b0);
wire decoded_zero_branch = decoded_signed_zero || decoded_unsigned_zero;
wire decoded_rel_branch = (inst_blt || inst_bge || inst_bltu || inst_bgeu) &&
                          (rs2 != 5'b0);
assign decoded_use_rs1  = !decoded_unsigned_zero &&
                          ~(inst_jal | inst_lui | inst_auipc | inst_fence_i | inst_ecall |
                            inst_ebreak | inst_mret | inst_wfi | inst_csrrwi | inst_csrrsi |
                            inst_csrrci);
// Keep this exactly aligned with FS hazard metadata.  All opcode=0x33
// instructions consume rs2; immediate B operations remain opcode=0x13 and do
// not create a false rs2 dependency.
assign decoded_use_rs2  = opcode_d[7'h33] | inst_sb | inst_sh | inst_sw |
                          inst_beq | inst_bne | decoded_rel_branch;
assign use_rs1          = ds_meta_use_rs1;
assign use_rs2          = ds_meta_use_rs2;
wire [2:0] decoded_consumer_class =
    (inst_beq || inst_bne) ? DS_CONSUMER_EQ_BRANCH :
    decoded_zero_branch    ? DS_CONSUMER_ZERO_BRANCH :
    decoded_rel_branch     ? DS_CONSUMER_REL_BRANCH :
    inst_jalr              ? DS_CONSUMER_JALR :
    (res_from_mem || mem_we) ? DS_CONSUMER_MEMORY :
    csr_op                 ? DS_CONSUMER_CSR :
    (inst_ecall || inst_ebreak || inst_mret) ? DS_CONSUMER_SYSTEM :
                             DS_CONSUMER_NORMAL;
`ifdef VERILATOR
always @(posedge clk) begin
    if (!reset && ds_valid) begin
        if ((ds_meta_use_rs1 !== decoded_use_rs1) ||
            (ds_meta_use_rs2 !== decoded_use_rs2) ||
            (ds_consumer_class !== decoded_consumer_class)) begin
            $fatal(1, "FS hazard metadata mismatch pc=%08x inst=%08x meta=%b%b/%0d decoded=%b%b/%0d",
                   ds_pc, ds_inst, ds_meta_use_rs1, ds_meta_use_rs2,
                   ds_consumer_class, decoded_use_rs1, decoded_use_rs2,
                   decoded_consumer_class);
        end
    end
end
`endif
assign rs1_is_4         = inst_jal | inst_jalr;
assign rs1_is_imm_u     = inst_lui | inst_auipc;
assign rs2_is_imm       = inst_addi | inst_slti | inst_sltiu | inst_andi | inst_ori | inst_xori |
                          inst_lw | inst_lh | inst_lhu | inst_lb | inst_lbu | inst_sw | inst_sh |
                          inst_sb;
assign rs2_is_zero      = inst_lui;
assign rs2_is_shamt     = inst_slli | inst_srli | inst_srai |
                          ds_bext_use_shamt;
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

assign {
    es_andi_zero_branch_bypass_valid,
    es_load_cache_hit,
    es_load_cache_data,
    es_csr_pending,       // 54:54
    es_csr_pending_addr,  // 53:42
    es_fwd_valid,   // 41:38
    es_rf_dest,     // 37:33
    es_rf_data,
    es_load_blk_valid,
    es_blk_valid
} = es_fwd_blk_bus;

wire    [ 3: 0]     ms_fwd_valid       ;
wire    [31: 0]     ms_rf_data         ;
wire    [ 3: 0]     m0_fwd_valid       ;
wire    [31: 0]     m0_rf_data         ;
wire    [ 3: 0]     m2_fwd_valid       ;
wire    [31: 0]     m2_rf_data         ;
assign {
    m0_csr_pending,
    m0_csr_pending_addr,
    m0_fwd_valid,
    m0_rf_dest,
    m0_rf_data,
    m0_blk_valid
} = m0_fwd_blk_bus;
assign {
    m2_csr_pending,
    m2_csr_pending_addr,
    m2_fwd_valid,
    m2_rf_dest,
    m2_rf_data,
    m2_blk_valid
} = m2_fwd_blk_bus;
assign {
    ms_csr_pending,       // 54:54
    ms_csr_pending_addr,  // 53:42
    ms_fwd_valid,   // 41:38
    ms_rf_dest,     // 37:33
    ms_rf_data,     // 32:1
    ms_blk_valid    // 0:0
} = ms_fwd_blk_bus;

// Unconditional stage shadow: no decode/hazard signal drives a data-register
// CE, and no live EX or BRAM result reaches this boundary.
always @(posedge clk) begin
    // Capture data unconditionally.  Only the one-bit validity depends on the
    // producer, avoiding a 32-bit CE driven by the EX hazard cone.
    timing_es_shadow_dest <= es_shadow_dest;
    timing_es_shadow_data <= es_shadow_data;
    timing_ms_shadow_dest <= ms_rf_dest;
    timing_ms_shadow_data <= ms_rf_data;
    if (reset || ws_ex || ws_mret || redirect_pkt_valid) begin
        timing_es_shadow_valid <= 1'b0;
        timing_ms_shadow_valid <= 1'b0;
    end else begin
        timing_es_shadow_valid <= es_shadow_valid;
        timing_ms_shadow_valid <= (ms_fwd_valid == 4'b1111);
    end
end

// Loads cross the registered M2 boundary before they are forwarded. Keeping
// these legacy late-load bits low prevents a MEM response from feeding EX
// combinationally across the new backend stages.
// Reuse the retired late-load metadata bit as the one-bit speculative marker.
// It is carried with the consumer and never selects a live memory value.
assign late_load_rs1 = lvp_cache_rs1 || lvp_cache_rs2;
assign late_load_rs2 = 1'b0;
assign direct_mul_load_rs1 = 1'b0;
assign direct_mul_load_rs2 = 1'b0;
assign cache_load_rs1 = lvp_cache_rs1;
assign cache_load_rs2 = lvp_cache_rs2;
assign cache_load_data = es_load_cache_data;

// from ws : for write back
wire    [   3: 0]     rf_we              ;
wire    [   4: 0]     rf_waddr           ;
wire    [  31: 0]     rf_wdata           ;
assign {
    rf_we   ,                                                       //40:37
    rf_waddr,                                                       //36:32
    rf_wdata                                                        //31:0
}               = ws_to_rf_bus;

assign ws_csr_pending      = ws_to_csr_bus[0];
assign ws_csr_pending_addr = ws_to_csr_bus[12:1];

// Do not feed the current EX result back into its own input register.  Older
// registered producers remain visible here so an operand is not snapshotted
// just before its WB write; adjacent ALU dependencies are handled in EX.
assign rs1_value =
    ((m0_fwd_valid == 4'b1111) && (m0_rf_dest == rs1) && (rs1 != 5'b0)) ? m0_rf_data :
    ((ms_fwd_valid == 4'b1111) && (ms_rf_dest == rs1) && (rs1 != 5'b0)) ? ms_rf_data :
    m2_lw_fast_match_rs1 ? m2_lw_fast_data :
    ((m2_fwd_valid == 4'b1111) && (m2_rf_dest == rs1) && (rs1 != 5'b0)) ? m2_rf_data :
    ((rf_we == 4'b1111) && (rf_waddr == rs1) && (rs1 != 5'b0)) ? rf_wdata : rf_rdata1;

assign rs2_value =
    ((m0_fwd_valid == 4'b1111) && (m0_rf_dest == rs2) && (rs2 != 5'b0)) ? m0_rf_data :
    ((ms_fwd_valid == 4'b1111) && (ms_rf_dest == rs2) && (rs2 != 5'b0)) ? ms_rf_data :
    m2_lw_fast_match_rs2 ? m2_lw_fast_data :
    ((m2_fwd_valid == 4'b1111) && (m2_rf_dest == rs2) && (rs2 != 5'b0)) ? m2_rf_data :
    ((rf_we == 4'b1111) && (rf_waddr == rs2) && (rs2 != 5'b0)) ? rf_wdata : rf_rdata2;

// Timing-sensitive operations consume the prior-cycle MS shadow only when it
// is aligned with the current M2 producer. Otherwise they use RF/WB data.
wire [31:0] timing_rf_rs1_value =
    ((rf_we == 4'b1111) && (rf_waddr == rs1) && (rs1 != 5'b0)) ? rf_wdata : rf_rdata1;
wire [31:0] timing_rf_rs2_value =
    ((rf_we == 4'b1111) && (rf_waddr == rs2) && (rs2 != 5'b0)) ? rf_wdata : rf_rdata2;
assign timing_rs1_value = timing_rs1_early_match ? timing_es_shadow_data :
                          timing_rs1_shadow_match ? timing_ms_shadow_data : timing_rf_rs1_value;
assign timing_rs2_value = timing_rs2_early_match ? timing_es_shadow_data :
                          timing_rs2_shadow_match ? timing_ms_shadow_data : timing_rf_rs2_value;
assign timing_mem_rs1_value = timing_addr_early_match ? timing_es_shadow_data :
                              timing_rs1_shadow_match ? timing_ms_shadow_data :
                                                        timing_rf_rs1_value;

// Keep live EX/MS shadow data out of the LVB lookup cone. A load whose base
// is being forwarded simply misses the optional LVB and follows the normal
// memory path; its architectural address remains ds_mem_addr_pre.
assign ds_lvb_lookup_valid = inst_lw && res_from_mem &&
                             !timing_addr_early_match &&
                             !timing_rs1_shadow_match;
// LVB only serves LW, whose immediate is always the fixed I-type field.
// Avoid the generic opcode-controlled immediate mux on the lookup path.
assign ds_lvb_lookup_addr = timing_rf_rs1_value +
                            {{20{ds_inst[31]}}, ds_inst[31:20]};
// Keep this optional 18-bit lookup adder independent from the architectural
// 32-bit memory-address carry chain.  A previous implementation merged their
// common low bits, placing LVB lookup logic on the DS->EX address path.  Only
// the result net is preserved; FIFO/RF sources remain freely optimizable.
(* keep = "true" *) wire [17:0] ds_lvb_query_addr_isolated =
    timing_rf_rs1_value[17:0] +
    {{6{ds_inst[31]}}, ds_inst[31:20]};
assign ds_lvb_lookup_query_addr = ds_lvb_query_addr_isolated;

assign equality_rs1_value =
    andi_zero_branch_bypass ? es_rf_data :
    ((ms_fwd_valid == 4'b1111) && (ms_rf_dest == rs1) && (rs1 != 5'b0)) ? ms_rf_data :
    ((rf_we == 4'b1111) && (rf_waddr == rs1) && (rs1 != 5'b0)) ? rf_wdata : rf_rdata1;
assign equality_rs2_value =
    ((ms_fwd_valid == 4'b1111) && (ms_rf_dest == rs2) && (rs2 != 5'b0)) ? ms_rf_data :
    ((rf_we == 4'b1111) && (rf_waddr == rs2) && (rs2 != 5'b0)) ? rf_wdata : rf_rdata2;

assign ds_bus_rs1_value = unsigned_zero_branch ? 32'b0 :
                          (equality_branch || signed_zero_branch) ? equality_rs1_value :
                          timing_sensitive_consumer ? timing_rs1_value : rs1_value;
assign ds_bus_rs2_value = zero_branch ? 32'b0 :
                          equality_branch ? equality_rs2_value :
                          general_relational_branch ? timing_rs2_value : rs2_value;

//-------------------------------------------------------------
// branch and jump — MOVED TO EXE STAGE
// DS no longer computes branch comparison.
// Branch type signals and imm_j are passed to EXE via ds_to_es_bus.
//-------------------------------------------------------------
//-------------------------------------------------------------
// regfile
//-------------------------------------------------------------

assign rf_raddr1        = rs1;
assign rf_raddr2        = rs2;

regfile u_regfile(
    .clk                   (clk                       ),
    .raddr1                (rf_raddr1                 ),
    .rdata1                (rf_rdata1                 ),
    .raddr2                (rf_raddr2                 ),
    .rdata2                (rf_rdata2                 ),
    .we                    (rf_we                     ),
    .waddr                 (rf_waddr                  ),
    .wdata                 (rf_wdata                  ) 
                    );

//-------------------------------------------------------------
// csr
//-------------------------------------------------------------
// wire    [  31: 0]     csr_wdata          ;

assign csr_wdata        = inst_csrrw  ? timing_rs1_value                  :
                          inst_csrrs  ? (csr_rdata | timing_rs1_value)    :
                          inst_csrrc  ? (csr_rdata & ~timing_rs1_value)   :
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
                     inst_ecall | inst_ebreak | inst_mret | inst_wfi | is_mext |
                     ds_inst_b_ext);

// wire                  ds_ex              ;
// wire    [  31: 0]     ds_excode          ;
// wire    [  31: 0]     ds_epc             ;

assign ds_ex            = (ileg_inst | inst_ecall | inst_ebreak | fs_ex) && ds_valid;
assign ds_excode        = ileg_inst  ? `EX_IILL :
                          inst_ecall ? `EX_EMM :
                          inst_ebreak? `EX_BP :
                          fs_excode; // TODO : wfi
//tip : actually ds_epc always same as ds_pc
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
            if (es_blk_valid && (es_hazard_rs1 || es_hazard_rs2))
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
