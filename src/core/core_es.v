`include "core.v"

module exe_stage(
    input                    clk                 ,
    input                    reset               ,
    //allowin
    input                    ms_allowin          ,
    input                    mem_port_allow      ,
    output                   es_allowin          ,
    //from ds
    input                    ds_to_es_valid      ,
    input      [`DS_TO_ES_BUS_WD -1:0]     ds_to_es_bus        ,
    input      [  31:0]      ds_ex_rs1_value     ,
    input      [  31:0]      ds_ex_rs2_value     ,
    input      [  31:0]      ds_mul_rs1_value    ,
    input      [  31:0]      ds_mul_rs2_value    ,
    input                    ds_m1_lw_rs1_shadow ,
    input                    ds_m1_lw_rs2_shadow ,
    input      [  31:0]      m1_dram_bank0_raw   ,
    input      [  31:0]      m1_dram_bank1_raw   ,
    input                    m1_dram_bank_sel    ,
    input                    ds_m1_mul_rs1_shadow,
    input                    ds_m1_mul_rs2_shadow,
    input      [  31:0]      m1_mul_low_data     ,
    input                    ds_m2_lw_br_rs1_shadow,
    input                    ds_m2_lw_br_rs2_shadow,
    input      [  31:0]      m2_lw_fast_data     ,
    input                    m2_lvp_verify_valid ,
    input      [  31:0]      m2_lvp_verify_data  ,
    input                    ds_lvp_issue         ,
    input                    m1_lw_fast_valid     ,
    input                    ds_rob_valid        ,
    input      [   1:0]      ds_rob_tag          ,
    //to ms
    output                   es_to_ms_valid      ,
    output     [`ES_TO_MS_BUS_WD -1:0]     es_to_ms_bus        ,
    output                   es_to_ms_rob_valid  ,
    output     [   1:0]      es_to_ms_rob_tag    ,
    output                                   mul_to_m0_valid     ,
    output     [  33:0]                     mul_to_m0_p0        ,
    output     [  33:0]                     mul_to_m0_p1        ,
    output     [  33:0]                     mul_to_m0_p2        ,
    output     [  33:0]                     mul_to_m0_p3        ,
    output     [   2:0]                     mul_to_m0_op        ,
    // ex
    input                    ws_ex               ,
    input                    ws_mret             ,
    input                    redirect_pkt_valid  ,
    input                    lvb_fill_valid      ,
    input      [  31: 0]     lvb_fill_addr       ,
    input      [  31: 0]     lvb_fill_data       ,
    input                    ds_lvb_lookup_valid ,
    input      [  31: 0]     ds_lvb_lookup_addr  ,
    input      [  17: 0]     ds_lvb_lookup_query_addr,
    input                    lvp_train_valid      ,
    input      [  31: 0]     lvp_train_pc         ,
    input      [  31: 0]     lvp_train_data       ,
    output                   lvp_replay_valid     ,
    output     [  31: 0]     lvp_replay_target    ,
    // forword & block from es
    output     [`ES_FWD_BLK_BUS_WD -1:0]     es_fwd_blk_bus      ,
    output                                   es_shadow_valid      ,
    output     [   4: 0]                     es_shadow_dest       ,
    output     [  31: 0]                     es_shadow_data       ,
    // branch resolution (moved from DS)
    output     [`BR_BUS_WD -1:0]             br_bus              ,
    output                                   br_stall            ,
    output                                   es_br_taken         ,
    output                                   es_br_payload_split ,
    output                                   es_br_actual_taken  ,
    output     [  31:0]                      es_br_branch_target ,
    output     [  31:0]                      es_br_fallthrough   ,
    // BHT update
    output                                   bht_update_en       ,
    output     [   7: 0]                     bht_update_idx      ,
    output     [  31: 0]                     bht_update_pc       ,
    output                                   bht_update_taken    ,
    output                                   chooser_update_local_pred,
    output                                   chooser_update_gshare_pred,
    // Architecturally valid RAS operation.  The frontend registers this
    // packet once more before touching the distributed stack.
    output                                   ras_commit_valid    ,
    output                                   ras_commit_push     ,
    output                                   ras_commit_pop      ,
    output     [  31: 0]                     ras_commit_data     ,
    output                                   es_control_resolve_valid,
    // Registered-EX qualification for the narrow load/branch checkpoint.
    // Only an aligned ordinary DRAM LW can provide the M1 wakeup used there.
    output                                   es_branch_cp_lw_valid,
    // DRAM interface
    output                   data_sram_wen        ,
    output                   data_sram_req        ,
    output     [   3: 0]     data_sram_wstrb     ,
    output     [  31: 0]     data_sram_addr      ,
    output     [  31: 0]     data_sram_wdata     
);
//-------------------------------------------------------------
// pipeline
//-------------------------------------------------------------
//from ds
// Four physical payload banks keep one allowin/flush control cone from
// driving all 431 payload flops across the device.  The concatenated view is
// layout-compatible with the original packed register.
reg [127:0] ds_to_es_bus_r0;
reg [127:0] ds_to_es_bus_r1;
reg [127:0] ds_to_es_bus_r2;
reg [ 46:0] ds_to_es_bus_r3;
wire [`DS_TO_ES_BUS_WD-1:0] ds_to_es_bus_r = {
    ds_to_es_bus_r3, ds_to_es_bus_r2, ds_to_es_bus_r1, ds_to_es_bus_r0
};
// Preserve the ordinary ALU/branch operand bank as a distinct physical bank.
// Without KEEP, synthesis merged equivalent bits with the replicated MUL
// launch registers and placed the ordinary operands beside the DSP column.
(* keep = "true" *) reg [31:0] es_rs1_value_r;
(* keep = "true" *) reg [31:0] es_rs2_value_r;
// Capture both BRAM banks at the existing M1/EX boundary.  Selecting the bank
// after these registers removes BRAM Tco -> bank mux -> shadow-register from
// the input path without changing the cycle in which the shadow is consumed.
(* keep = "true" *) reg [31:0] es_m1_lw_shadow_bank0_r;
(* keep = "true" *) reg [31:0] es_m1_lw_shadow_bank1_r;
reg es_m1_lw_shadow_bank_sel_r;
wire [31:0] es_m1_lw_shadow_data_r = es_m1_lw_shadow_bank_sel_r ?
                                      es_m1_lw_shadow_bank1_r :
                                      es_m1_lw_shadow_bank0_r;
reg es_m1_lw_rs1_shadow_r;
reg es_m1_lw_rs2_shadow_r;
reg [31:0] es_m1_mul_shadow_data_r;
reg es_m1_mul_rs1_shadow_r;
reg es_m1_mul_rs2_shadow_r;
(* keep = "true" *) reg [31:0] es_m2_lw_branch_shadow_data_r;
reg es_m2_lw_br_rs1_shadow_r;
reg es_m2_lw_br_rs2_shadow_r;
reg es_rob_valid_r;
reg [1:0] es_rob_tag_r;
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
wire    [   4: 0]     es_shamt_payload   ;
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
wire                  es_inst_b_ext      ;
wire                  es_inst_zext_h     ;
wire                  es_bext_slow       ;
wire                  es_bext_use_rs2_unused;
wire                  es_bext_use_shamt_unused;
wire    [  31: 0]     b_ext_result       ;
reg     [  31: 0]     b_ext_result_r     ;
reg                   b_ext_done         ;
wire                  ds_ex              ;
wire                  inst_mret          ;

wire    [  31: 0]     es_alu_rs1         ;
wire    [  31: 0]     es_alu_rs2         ;
wire    [  31: 0]     es_alu_result      ;
wire    [  31: 0]     es_alu_add_sub_result;
wire    [  31: 0]     es_exe_result      ;
wire    [  31: 0]     es_mem_addr        ;
wire                  overflow           ;

wire                  es_inst_jl         ;
wire                  inst_ebreak        ;
wire                  inst_ecall         ;

// Branch signals (new for branch-in-EXE)
wire                  es_inst_jal        ;
wire                  es_branch_valid    ;
wire    [   2: 0]     es_branch_op       ;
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
wire                  div_done           ;
wire                  es_late_load_rs1   ;
wire                  es_late_load_rs2   ;
wire                  es_direct_mul_load_rs1;
wire                  es_direct_mul_load_rs2;
wire    [   7: 0]     es_bht_predict_idx ;
wire                  es_chooser_local_pred;
wire                  es_chooser_gshare_pred;
wire                  es_cache_load_rs1  ;
wire                  es_cache_load_rs2  ;
wire    [  31: 0]     es_cache_load_data ;
wire    [  31: 0]     es_mem_addr_pre     ;
wire                  es_lvb_hit          ;
wire    [  31: 0]     es_lvb_data         ;
wire                  es_res_from_mem_eff ;
wire                  es_branch_taken_pre;
wire    [   1: 0]     es_mem_size        ;
wire                  es_mem_unsigned    ;
wire                  es_lvp_predict_valid;
wire    [  31: 0]     es_lvp_predict_data;
wire                  es_lvp_spec = es_late_load_rs1;

assign {
    es_mem_addr_pre,
    es_branch_taken_pre,
    es_cache_load_data,
    es_cache_load_rs1,
    es_cache_load_rs2,
    es_chooser_local_pred,
    es_chooser_gshare_pred,
    es_bht_predict_idx,
    es_direct_mul_load_rs1,
    es_direct_mul_load_rs2,
    es_late_load_rs1,
    es_late_load_rs2,
    es_is_mext      ,
    es_mext_op      ,
    es_ras_predicted,
    es_ras_target   ,
    es_fw_or_bw     ,
    es_br_b_target  ,
    es_inst_jal     ,
    es_branch_valid ,
    es_branch_op    ,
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
    es_mem_size     ,
    es_mem_unsigned ,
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
    es_shamt_payload,                                               //118:114 (constant compatibility field)
    es_dest         ,                                               //113:109
    es_imm          ,                                               //108:97
    es_pc                                                           //32 :0
} = ds_to_es_bus_r;

// Shift-immediate amount is already present in the registered instruction.
// Deriving it locally removes the dedicated DS decode -> DS/EX payload path
// without changing the stage or value used by the ALU.
assign es_shamt = es_einst[24:20];

// Decode only registered compact controls.  This avoids carrying high-fanout
// one-hot lanes across the stage boundary without adding a pipeline cycle.
assign es_inst_beq  = es_branch_valid && (es_branch_op == 3'd0);
assign es_inst_bne  = es_branch_valid && (es_branch_op == 3'd1);
assign es_inst_blt  = es_branch_valid && (es_branch_op == 3'd2);
assign es_inst_bge  = es_branch_valid && (es_branch_op == 3'd3);
assign es_inst_bltu = es_branch_valid && (es_branch_op == 3'd4);
assign es_inst_bgeu = es_branch_valid && (es_branch_op == 3'd5);
assign es_inst_lw   = es_res_from_mem && (es_mem_size == 2'b10);
assign es_inst_lh   = es_res_from_mem && (es_mem_size == 2'b01) &&
                      !es_mem_unsigned;
assign es_inst_lhu  = es_res_from_mem && (es_mem_size == 2'b01) &&
                      es_mem_unsigned;
assign es_inst_lb   = es_res_from_mem && (es_mem_size == 2'b00) &&
                      !es_mem_unsigned;
assign es_inst_lbu  = es_res_from_mem && (es_mem_size == 2'b00) &&
                      es_mem_unsigned;
assign es_inst_sw   = es_mem_we && (es_mem_size == 2'b10);
assign es_inst_sh   = es_mem_we && (es_mem_size == 2'b01);
assign es_inst_sb   = es_mem_we && (es_mem_size == 2'b00);

assign es_rs1_value = es_rs1_value_r;
assign es_rs2_value = es_rs2_value_r;
wire [31:0] es_normal_rs1_value = es_m1_mul_rs1_shadow_r ?
                                  es_m1_mul_shadow_data_r :
                                  es_m1_lw_rs1_shadow_r ?
                                  es_m1_lw_shadow_data_r : es_rs1_value_r;
wire [31:0] es_normal_rs2_value = es_m1_mul_rs2_shadow_r ?
                                  es_m1_mul_shadow_data_r :
                                  es_m1_lw_rs2_shadow_r ?
                                  es_m1_lw_shadow_data_r : es_rs2_value_r;

wire [4:0]  es_rs1          = es_einst[19:15];
wire [4:0]  es_rs2          = es_einst[24:20];
wire es_control_timing_sensitive = es_inst_beq | es_inst_bne |
                                   es_inst_blt | es_inst_bge |
                                   es_inst_bltu | es_inst_bgeu |
                                   (es_inst_jl && !es_inst_jal);
wire es_memory_timing_sensitive = es_res_from_mem | es_mem_we;
// Conditional branches compare the registered branch operands below and do
// not consume the ordinary ALU forwarding mux.  Keeping branch decode out of
// this select prevents an irrelevant branch -> ALU -> MS result path.
wire es_block_prev_forward = es_memory_timing_sensitive | es_csr_op;

// Local copy of the instruction that left EX on the preceding edge. It has
// the same age/alignment as the old live MS forwarding source, but remains
// physically beside the EX operand mux and ALU. Data and destination capture
// unconditionally; only the narrow valid state is controlled.
reg        prev_result_valid;
reg [4:0]  prev_result_dest;
reg        prev_result_is_lvb;
reg        prev_result_is_special;
reg [31:0] prev_alu_data;
reg [31:0] prev_lvb_data;
reg [31:0] prev_special_data;
wire [31:0] prev_result_data = prev_result_is_lvb ? prev_lvb_data :
                                prev_result_is_special ? prev_special_data :
                                                         prev_alu_data;
wire [31:0] es_prev_special_data;
// Each partial product owns its launch operands.  There is no KEEP barrier:
// Vivado may retime or pack these banks toward their individual DSP48 while
// the explicit duplication prevents one remote register from driving four
// DSP input cones.  All banks still capture at the original DS/EX edge.
reg [15:0] mul_p0_rs1_lo_r;
reg [15:0] mul_p0_rs2_lo_r;
reg [15:0] mul_p1_rs1_hi_r;
reg [15:0] mul_p1_rs2_lo_r;
reg [15:0] mul_p2_rs2_hi_r;
reg [15:0] mul_p2_rs1_lo_r;
reg [15:0] mul_p3_rs1_hi_r;
reg [15:0] mul_p3_rs2_hi_r;
wire prev_hit_rs1 = prev_result_valid && !es_rob_valid_r &&
                    !es_block_prev_forward &&
                    (prev_result_dest == es_rs1) && (es_rs1 != 5'b0);
wire prev_hit_rs2 = prev_result_valid && !es_rob_valid_r &&
                    !es_block_prev_forward &&
                    (prev_result_dest == es_rs2) && (es_rs2 != 5'b0);

wire [31:0] es_rs1_forwarded =
    prev_hit_rs1 ? prev_result_data : es_normal_rs1_value;
wire [31:0] es_rs2_forwarded =
    prev_hit_rs2 ? prev_result_data : es_normal_rs2_value;

wire [31:0] alu_rs1_value = es_cache_load_rs1 ? es_cache_load_data : es_rs1_forwarded;
wire [31:0] alu_rs2_value = es_cache_load_rs2 ? es_cache_load_data : es_rs2_forwarded;
wire [31:0] branch_rs1_value = es_cache_load_rs1 ? es_cache_load_data : es_rs1_value;
wire [31:0] mem_rs1_value = es_cache_load_rs1 ? es_cache_load_data : es_rs1_value;
wire [31:0] mem_rs2_value = es_cache_load_rs2 ? es_cache_load_data : es_rs2_value;
// DIV keeps a private operand cone. MUL uses separately replicated low/high
// cones below so the DSP inputs cannot be merged with divider capture logic.
(* keep = "true" *) wire [31:0] div_rs1_value =
    es_cache_load_rs1 ? es_cache_load_data : es_rs1_forwarded;
(* keep = "true" *) wire [31:0] div_rs2_value =
    es_cache_load_rs2 ? es_cache_load_data : es_rs2_forwarded;
wire [31:0] csr_rs1_value = es_cache_load_rs1 ? es_cache_load_data : es_rs1_value;

wire [2:0] es_csr_funct3 = es_einst[14:12];
wire [31:0] es_csr_wdata_effective =
    (es_csr_funct3 == 3'b001) ? csr_rs1_value :
    (es_csr_funct3 == 3'b010) ? (es_csr_rdata | csr_rs1_value) :
    (es_csr_funct3 == 3'b011) ? (es_csr_rdata & ~csr_rs1_value) :
                                es_csr_wdata;

//to ms
wire    [  31: 0]     es_epc             ;
wire                  es_ex              ;
wire    [  31: 0]     es_excode          ;

// Overload the private LVB marker only for a speculative ordinary ALU
// consumer.  MEM can distinguish it from a real cached load using the load
// class bits, so no common payload bit or result mux level is added.
wire es_lvb_or_lvp_marker = es_lvb_hit || es_lvp_spec;
wire [31:0] es_lvb_or_lvp_data = es_lvp_spec ? es_exe_result : es_lvb_data;
assign es_to_ms_bus = {
    es_lvb_or_lvp_marker,
    es_lvb_or_lvp_data,
    es_einst        ,                                               //220:189
    inst_ebreak     ,                                               //188:188
    inst_ecall      ,                                               //187:187
    es_epc          ,                                               //186:155
    es_excode       ,                                               //154:123
    es_ex           ,                                               //122:122
    inst_mret       ,                                               //121:121
    es_csr_op       ,                                               //120:120
    es_csr_we       ,
    es_csr_addr     ,                                               //119:108
    es_csr_wdata_effective,                                        //107:76
    es_inst_lw  && !es_lvb_hit,                                    //75:75
    es_inst_lh  && !es_lvb_hit,                                    //74:74
    es_inst_lhu && !es_lvb_hit,                                    //73:73
    es_inst_lb  && !es_lvb_hit,                                    //72:72
    es_inst_lbu && !es_lvb_hit,                                    //71:71
    es_res_from_mem_eff,                                           //70:70
    es_gpr_we       ,                                               //69:69
    es_dest         ,                                               //68:64
    es_exe_result   ,                                               //63:32
    es_pc                                                           //31:0
};

//es reg
reg                   es_valid           ;
wire                  es_ready_go        ;

// M-extension classification
wire es_is_mul = es_is_mext && !es_mext_op[2];
wire es_is_div = es_is_mext &&  es_mext_op[2];

// ZEXT.H is only wiring, so keep it on a one-cycle EX fast path.  Requiring
// es_inst_b_ext preserves normal illegal-instruction behavior when neither
// ZEXT.H nor its PACK-with-rs2=x0 encoding alias is enabled.
assign es_inst_zext_h = es_inst_b_ext &&
                        (es_einst[6:0] == 7'h33) &&
                        (es_einst[14:12] == 3'h4) &&
                        ((es_einst[31:25] == 7'h08) ||
                         (es_einst[31:25] == 7'h04)) &&
                        (es_einst[24:20] == 5'h0);
assign es_bext_slow = es_inst_b_ext && !es_inst_zext_h;

// Other B-extension operations occupy EX for two cycles.  The first cycle
// terminates the large combinational operator at b_ext_result_r; the second
// cycle forwards only that registered result into the normal backend.
always @(posedge clk) begin
    if (reset || ws_ex || ws_mret || redirect_pkt_valid) begin
        b_ext_done     <= 1'b0;
        b_ext_result_r <= 32'b0;
    end else if (es_valid && es_bext_slow) begin
        if (!b_ext_done) begin
            b_ext_result_r <= b_ext_result;
            b_ext_done     <= 1'b1;
        end else if (es_allowin) begin
            // Clear only when the completed instruction can really leave EX.
            b_ext_done <= 1'b0;
        end
    end else begin
        b_ext_done <= 1'b0;
    end
end

assign es_ready_go      = !(es_is_div && !div_done) &&
                          (!es_bext_slow || b_ext_done) &&
                          (!(es_res_from_mem || es_mem_we) || mem_port_allow);
assign es_allowin       = !es_valid || es_ready_go && ms_allowin;
assign es_to_ms_valid   = es_valid && es_ready_go && !ws_mret && !ws_ex &&
                          !redirect_pkt_valid;
assign es_to_ms_rob_valid = es_to_ms_valid && es_rob_valid_r;
assign es_to_ms_rob_tag = es_rob_tag_r;
(* keep = "true", max_fanout = 128 *) wire es_payload_ce0 = es_allowin;
(* keep = "true", max_fanout = 128 *) wire es_payload_ce1 = es_allowin;
(* keep = "true", max_fanout = 128 *) wire es_payload_ce2 = es_allowin;
(* keep = "true", max_fanout = 64  *) wire es_payload_ce3 = es_allowin;

always @(posedge clk) begin
    if (es_payload_ce0) ds_to_es_bus_r0 <= ds_to_es_bus[127:0];
    if (es_payload_ce1) ds_to_es_bus_r1 <= ds_to_es_bus[255:128];
    if (es_payload_ce2) ds_to_es_bus_r2 <= ds_to_es_bus[383:256];
    if (es_payload_ce3) ds_to_es_bus_r3 <= ds_to_es_bus[430:384];
end

always @(posedge clk) begin
    prev_result_dest <= es_dest;
    prev_result_is_lvb <= es_lvb_hit;
    prev_result_is_special <= es_is_mext || es_csr_op || es_inst_jl ||
                              es_inst_b_ext;
    prev_alu_data <= es_alu_fast_result;
    prev_lvb_data <= es_lvb_data;
    prev_special_data <= es_prev_special_data;
    if (reset || ws_ex || ws_mret || redirect_pkt_valid) begin
        prev_result_valid <= 1'b0;
    end else if (es_allowin) begin
        prev_result_valid <= es_to_ms_valid && es_gpr_we &&
                             !es_res_from_mem_eff && !es_is_mul;
    end

    if (reset || redirect_pkt_valid) begin
        es_valid <= 1'b0;
    end else if (es_allowin) begin
        es_valid <= ds_to_es_valid;
    end

    // The valid bit alone marks bubbles.  Capturing an unused payload when the
    // stage accepts a bubble keeps decode/hazard/redirect logic out of the
    // high-fanout CE network for the payload registers.
    if (es_allowin) begin
        es_rs1_value_r <= ds_ex_rs1_value;
        es_rs2_value_r <= ds_ex_rs2_value;
        es_m1_lw_shadow_bank0_r <= m1_dram_bank0_raw;
        es_m1_lw_shadow_bank1_r <= m1_dram_bank1_raw;
        es_m1_lw_shadow_bank_sel_r <= m1_dram_bank_sel;
        es_m1_lw_rs1_shadow_r <= ds_m1_lw_rs1_shadow;
        es_m1_lw_rs2_shadow_r <= ds_m1_lw_rs2_shadow;
        es_m1_mul_shadow_data_r <= m1_mul_low_data;
        es_m1_mul_rs1_shadow_r <= ds_m1_mul_rs1_shadow;
        es_m1_mul_rs2_shadow_r <= ds_m1_mul_rs2_shadow;
        es_m2_lw_branch_shadow_data_r <= m2_lw_fast_data;
        es_m2_lw_br_rs1_shadow_r <= ds_m2_lw_br_rs1_shadow;
        es_m2_lw_br_rs2_shadow_r <= ds_m2_lw_br_rs2_shadow;
        es_rob_valid_r <= ds_rob_valid;
        es_rob_tag_r <= ds_rob_tag;
        mul_p0_rs1_lo_r <= ds_mul_rs1_value[15:0];
        mul_p0_rs2_lo_r <= ds_mul_rs2_value[15:0];
        mul_p1_rs1_hi_r <= ds_mul_rs1_value[31:16];
        mul_p1_rs2_lo_r <= ds_mul_rs2_value[15:0];
        mul_p2_rs2_hi_r <= ds_mul_rs2_value[31:16];
        mul_p2_rs1_lo_r <= ds_mul_rs1_value[15:0];
        mul_p3_rs1_hi_r <= ds_mul_rs1_value[31:16];
        mul_p3_rs2_hi_r <= ds_mul_rs2_value[31:16];
    end
end

assign es_alu_rs1      =  es_rs1_is_imm_u ? {es_imm_u,12'b0} :
                          es_rs1_is_4     ? 32'd4            :
                          alu_rs1_value;
assign es_alu_rs2      =  es_rs2_is_imm   ? {{20{es_imm[11]}}, es_imm[11:0]} : 
                          es_rs2_is_shamt ? es_shamt :
                          es_rs2_is_pc    ? es_pc    :
                          es_rs2_is_zero  ? 32'b0    :
                          alu_rs2_value;

// Decode the registered architectural instruction in EX.  op1/op2 use the
// existing timing-local forwarding and immediate-selection network.
core_b_ext_unit u_core_b_ext_unit(
    .inst      (es_einst),
    .op1       (alu_rs1_value),
    .op2       (es_alu_rs2),
    .valid     (es_inst_b_ext),
    .use_rs2   (es_bext_use_rs2_unused),
    .use_shamt (es_bext_use_shamt_unused),
    .result    (b_ext_result)
);

//-------------------------------------------------------------
// M-extension multiplier: four independent 17x17 products terminate at the
// EX/M0 boundary. M0 and M1 perform registered carry-add stages, allowing the
// next independent instruction to leave EX on the following cycle.
//-------------------------------------------------------------
wire mul_a_unsigned = (es_mext_op == 3'h3);
wire mul_b_unsigned = (es_mext_op == 3'h3) || (es_mext_op == 3'h2);
// The M1 load value is already captured once at the DS/EX edge in
// es_m1_lw_shadow_data_r.  Reuse that registered copy for MUL instead of
// driving eight additional MUL-local registers directly from native BRAM
// output.  Load->MUL issue timing is unchanged, while BRAM data no longer
// terminates at every partial-product input bank.
wire [15:0] mul_p0_rs1_lo = es_m1_lw_rs1_shadow_r ? es_m1_lw_shadow_data_r[15:0]  : mul_p0_rs1_lo_r;
wire [15:0] mul_p0_rs2_lo = es_m1_lw_rs2_shadow_r ? es_m1_lw_shadow_data_r[15:0]  : mul_p0_rs2_lo_r;
wire [15:0] mul_p1_rs1_hi = es_m1_lw_rs1_shadow_r ? es_m1_lw_shadow_data_r[31:16] : mul_p1_rs1_hi_r;
wire [15:0] mul_p1_rs2_lo = es_m1_lw_rs2_shadow_r ? es_m1_lw_shadow_data_r[15:0]  : mul_p1_rs2_lo_r;
wire [15:0] mul_p2_rs2_hi = es_m1_lw_rs2_shadow_r ? es_m1_lw_shadow_data_r[31:16] : mul_p2_rs2_hi_r;
wire [15:0] mul_p2_rs1_lo = es_m1_lw_rs1_shadow_r ? es_m1_lw_shadow_data_r[15:0]  : mul_p2_rs1_lo_r;
wire [15:0] mul_p3_rs1_hi = es_m1_lw_rs1_shadow_r ? es_m1_lw_shadow_data_r[31:16] : mul_p3_rs1_hi_r;
wire [15:0] mul_p3_rs2_hi = es_m1_lw_rs2_shadow_r ? es_m1_lw_shadow_data_r[31:16] : mul_p3_rs2_hi_r;
wire signed [16:0] mul_p0_a = $signed({1'b0, mul_p0_rs1_lo});
wire signed [16:0] mul_p0_b = $signed({1'b0, mul_p0_rs2_lo});
wire signed [16:0] mul_p1_a =
    $signed({mul_a_unsigned ? 1'b0 : mul_p1_rs1_hi[15], mul_p1_rs1_hi});
wire signed [16:0] mul_p1_b = $signed({1'b0, mul_p1_rs2_lo});
wire signed [16:0] mul_p2_a =
    $signed({mul_b_unsigned ? 1'b0 : mul_p2_rs2_hi[15], mul_p2_rs2_hi});
wire signed [16:0] mul_p2_b = $signed({1'b0, mul_p2_rs1_lo});
wire signed [16:0] mul_p3_a =
    $signed({mul_a_unsigned ? 1'b0 : mul_p3_rs1_hi[15], mul_p3_rs1_hi});
wire signed [16:0] mul_p3_b =
    $signed({mul_b_unsigned ? 1'b0 : mul_p3_rs2_hi[15], mul_p3_rs2_hi});
(* use_dsp = "yes" *) wire signed [33:0] mul_p0 = mul_p0_a * mul_p0_b;
(* use_dsp = "yes" *) wire signed [33:0] mul_p1 = mul_p1_a * mul_p1_b;
(* use_dsp = "yes" *) wire signed [33:0] mul_p2 = mul_p2_a * mul_p2_b;
(* use_dsp = "yes" *) wire signed [33:0] mul_p3 = mul_p3_a * mul_p3_b;
wire mul_direct_needed = 1'b0;
wire mul_input_ready = 1'b1;
assign mul_to_m0_valid = es_to_ms_valid && es_is_mul;
assign mul_to_m0_p0 = mul_p0;
assign mul_to_m0_p1 = mul_p1;
assign mul_to_m0_p2 = mul_p2;
assign mul_to_m0_p3 = mul_p3;
assign mul_to_m0_op = es_mext_op;

//-------------------------------------------------------------
// M-extension: one quotient bit per cycle with zero/overflow/unit early completion
//-------------------------------------------------------------
reg  [5:0]  div_cnt;
reg  [32:0] div_rem;
reg  [31:0] div_quot;
reg  [31:0] div_dsor;
reg  [31:0] div_dvnd;
reg  [31:0] div_orig_rs1;
reg         div_q_neg;
reg         div_r_neg;
reg         div_by_zero;
reg         div_overflow;
reg  [ 1:0] div_stage;
reg  [31:0] div_raw_rs1;
reg  [31:0] div_raw_rs2;
reg         div_unsigned_r;

assign div_done = (div_stage == 2'd3) && (div_cnt == 6'd33);
wire div_start = es_valid && es_is_div && (div_stage == 2'd0);

// Capture only on a real DIV launch. This removes needless switching and
// prevents DIV input registers from sharing the active MUL operand cones.
always @(posedge clk) begin
    if (div_start) begin
        div_raw_rs1    <= div_rs1_value;
        div_raw_rs2    <= div_rs2_value;
        div_unsigned_r <= es_mext_op[0];
    end
end

wire [31:0] div_abs_raw_rs1 = (div_raw_rs1[31] && !div_unsigned_r) ?
                              (~div_raw_rs1 + 1'b1) : div_raw_rs1;
wire [31:0] div_abs_raw_rs2 = (div_raw_rs2[31] && !div_unsigned_r) ?
                              (~div_raw_rs2 + 1'b1) : div_raw_rs2;
wire div_prep_unit = (div_dsor == 32'd1);
wire div_prep_early = div_by_zero || div_overflow || div_prep_unit;

wire [32:0] div_shifted_1 = {div_rem[31:0], div_dvnd[31]};
wire [32:0] div_trial_1 = div_shifted_1 - {1'b0, div_dsor};
wire        div_bit_1 = !div_trial_1[32];
wire [32:0] div_rem_1 = div_bit_1 ? div_trial_1 : div_shifted_1;
wire [31:0] div_quot_1 = {div_quot[30:0], div_bit_1};
wire [31:0] div_dvnd_1 = {div_dvnd[30:0], 1'b0};

always @(posedge clk) begin
    if (reset || ws_ex || ws_mret || redirect_pkt_valid) begin
        div_cnt   <= 0;
        div_stage <= 0;
    end else if (div_start) begin
        // CAPTURE: no carry chain or early-result mux on this boundary.
        div_stage    <= 2'd1;
        div_cnt      <= 0;
    end else if (div_stage == 2'd1) begin
        // PREP: absolute-value carry chains end only at magnitude registers.
        div_dsor     <= div_abs_raw_rs2;
        div_dvnd     <= div_abs_raw_rs1;
        div_orig_rs1 <= div_raw_rs1;
        div_q_neg    <= !div_unsigned_r && (div_raw_rs1[31] ^ div_raw_rs2[31]);
        div_r_neg    <= !div_unsigned_r && div_raw_rs1[31];
        div_by_zero  <= (div_raw_rs2 == 32'd0);
        div_overflow <= !div_unsigned_r &&
                        (div_raw_rs1 == 32'h80000000) &&
                        (div_raw_rs2 == 32'hFFFFFFFF);
        div_stage    <= 2'd2;
    end else if (div_stage == 2'd2) begin
        // CLASSIFY: registered magnitudes drive the early-completion mux.
        div_cnt   <= div_prep_early ? 6'd33 : 6'd1;
        div_rem   <= 33'd0;
        div_quot  <= div_prep_unit ? div_dvnd : 32'd0;
        div_stage <= 2'd3;
    end else if (div_stage == 2'd3 && div_cnt >= 1 && div_cnt <= 32) begin
        div_cnt <= div_cnt + 1;
        if (!div_by_zero && !div_overflow) begin
            div_rem  <= div_rem_1;
            div_quot <= div_quot_1;
            div_dvnd <= div_dvnd_1;
        end
    end else if (div_done && ms_allowin) begin
        div_cnt   <= 0;
        div_stage <= 0;
    end
end

wire [31:0] div_quot_final = div_by_zero  ? 32'hFFFFFFFF :
                             div_overflow ? 32'h80000000 :
                             div_q_neg    ? (~div_quot + 1) : div_quot;
wire [31:0] div_rem_final  = div_by_zero  ? div_orig_rs1 :
                             div_overflow ? 32'd0 :
                             div_r_neg    ? (~div_rem[31:0] + 1) : div_rem[31:0];
wire [31:0] div_result     = es_mext_op[1] ? div_rem_final : div_quot_final;

wire [31:0] mext_result = es_is_div ? div_result : 32'b0;
assign es_mem_addr = es_mem_addr_pre;

assign es_branch_cp_lw_valid = es_to_ms_valid && es_inst_lw &&
                               !es_lvb_hit &&
                               (es_mem_addr[31:18] ==
                                (32'h8010_0000 >> 18)) &&
                               (es_mem_addr[1:0] == 2'b00);

wire es_alu_add_sub_class = es_alu_op[0] | es_alu_op[1];
wire [31:0] es_alu_fast_result = es_alu_add_sub_class ?
                                 es_alu_add_sub_result : es_alu_result;

wire [31:0] es_zext_h_result = {16'b0, alu_rs1_value[15:0]};
assign es_exe_result    = es_inst_zext_h ? es_zext_h_result :
                          es_inst_b_ext   ? b_ext_result_r :
                          es_is_mext    ? mext_result   :
                          es_csr_op     ? es_csr_rdata  :
                          es_inst_jl    ? es_pc + 32'd4 :
                          (es_res_from_mem || es_mem_we) ? es_mem_addr :
                          es_alu_fast_result;

// The previous-result bank samples mutually exclusive result classes.  This
// removes the ALU carry chain and LVB RAM output from the same pre-register
// mux while retaining a registered special-result lane for DIV/CSR/JAL RAWs.
assign es_prev_special_data = es_inst_zext_h ? es_zext_h_result :
                              es_inst_b_ext   ? b_ext_result_r :
                              es_is_mext      ? mext_result  :
                              es_csr_op       ? es_csr_rdata :
                              es_inst_jl      ? es_pc + 32'd4 : 32'b0;

// This interface now carries only a high-confidence predicted value.  DS
// restricts it to an ordinary ALU consumer and captures it at the DS/EX edge.
// Exact LVB hits continue through the registered previous-result lane.
wire es_load_cache_hit = es_lvp_predict_valid;
wire [31:0] es_load_cache_data = es_lvp_predict_data;
//-------------------------------------------------------------
// alu
//-------------------------------------------------------------

alu u_alu(
    .alu_op                (es_alu_op                 ),
    .alu_src1              (es_alu_rs1                ),
    .alu_src2              (es_alu_rs2                ),
    .alu_result            (es_alu_result             ),
    .alu_add_sub_result    (es_alu_add_sub_result     ),
    .overflow              (overflow                  ) 
    );
//-------------------------------------------------------------
// forward & block
//-------------------------------------------------------------
wire    [ 3: 0]     es_fwd_valid       ;
wire    [ 4: 0]     es_rf_dest         ;
wire    [31: 0]     es_rf_data         ;
wire                es_blk_valid       ;
wire es_mext_busy = es_is_div && !es_ready_go;
// A zero-comparison branch immediately behind ANDI may capture the current
// EX result directly at its DS/EX boundary.  Keep this marker narrow and
// exclude scheduler/ROB instructions so the bypass represents the true older
// in-order producer.
wire es_andi_zero_branch_bypass_valid =
    es_valid && !es_rob_valid_r && es_gpr_we &&
    (es_einst[6:0] == 7'h13) && (es_einst[14:12] == 3'h7);

// Slow B operations remain isolated from the wide EX->DS bypass.  ZEXT.H is a
// shallow wiring operation and forwards like a normal one-cycle ALU result.
assign es_fwd_valid     = {4{ es_valid && es_gpr_we && !es_res_from_mem_eff &&
                              !es_is_mul && !es_mext_busy && !es_bext_slow }};
assign es_rf_dest       = es_dest;
assign es_rf_data       = es_exe_result;
assign es_blk_valid     = es_valid && (es_res_from_mem_eff || es_is_mul ||
                              es_mext_busy || es_bext_slow);

// Dedicated early-shadow source.  Keep the exact LVB RAM read local to EX/MEM;
// feeding it back into ID created an address -> RAMD64 -> allowin path.  Normal
// ALU results still use this registered timing snapshot.
assign es_shadow_valid = es_valid && es_gpr_we && !es_mext_busy &&
                         !redirect_pkt_valid && !ws_ex && !ws_mret &&
                         !es_res_from_mem && !es_is_mext && !es_inst_b_ext &&
                         !es_csr_op && !es_inst_jl;
assign es_shadow_dest = es_dest;
assign es_shadow_data = es_alu_fast_result;
// Late-decode fusion may attach a sideband only to an aligned, uncached DRAM
// LW that is guaranteed to leave EX on this cycle.  The following SLLI never
// enters EX, so no load-result bypass is introduced.

assign es_fwd_blk_bus = {
    es_andi_zero_branch_bypass_valid,
    es_load_cache_hit,
    es_load_cache_data,
    es_valid && es_csr_we && !ws_ex && !ws_mret, // 54:54
    es_csr_addr,                                 // 53:42
    es_fwd_valid,   // 41:38
    es_rf_dest,     // 37:33
    es_rf_data,
    es_valid && es_res_from_mem_eff,
    es_blk_valid
};

//-------------------------------------------------------------
// branch resolution (moved from DS)
//-------------------------------------------------------------
wire                  es_inst_jalr;
assign es_inst_jalr    = es_inst_jl && !es_inst_jal;

// Compare only registered EX operands.  ID has already selected a timing-safe
// operand source and held unresolved producers, so this does not introduce a
// live MS/BRAM -> branch path.  Redirect is still captured in pre-IF before it
// can affect the fetch PC.
wire [31:0] es_branch_cmp_rs1 = es_m2_lw_br_rs1_shadow_r ?
                                es_m2_lw_branch_shadow_data_r : es_rs1_value;
wire [31:0] es_branch_cmp_rs2 = es_m2_lw_br_rs2_shadow_r ?
                                es_m2_lw_branch_shadow_data_r : es_rs2_value;
wire es_branch_eq  = (es_branch_cmp_rs1 == es_branch_cmp_rs2);
wire es_branch_lt  = ($signed(es_branch_cmp_rs1) < $signed(es_branch_cmp_rs2));
wire es_branch_ltu = (es_branch_cmp_rs1 < es_branch_cmp_rs2);
wire es_rs2_is_x0  = (es_einst[24:20] == 5'b0);

wire es_branch_taken_cmp =
    (es_inst_beq  &&  es_branch_eq) ||
    (es_inst_bne  && !es_branch_eq) ||
    (es_inst_blt  && (es_rs2_is_x0 ?  es_branch_cmp_rs1[31] :  es_branch_lt)) ||
    (es_inst_bge  && (es_rs2_is_x0 ? !es_branch_cmp_rs1[31] : !es_branch_lt)) ||
    (es_inst_bltu && (es_rs2_is_x0 ? 1'b0 :  es_branch_ltu)) ||
    (es_inst_bgeu && (es_rs2_is_x0 ? 1'b1 : !es_branch_ltu));

// Keep redirect and BHT update on separate nets so the placer can
// duplicate this branch logic more aggressively on the IF/BHT fanout.
wire es_actual_taken_redirect = (
    es_branch_taken_cmp
);
wire es_actual_taken_update = (
    es_branch_taken_cmp
);

// Mispredict detection
// es_fw_or_bw: 1=forward(predict NOT taken), 0=backward(predict TAKEN)
wire es_predicted_taken = ~es_fw_or_bw;
wire es_is_branch = es_inst_beq | es_inst_bne | es_inst_blt | es_inst_bge | es_inst_bltu | es_inst_bgeu;
wire es_mispredict = es_is_branch && (es_actual_taken_redirect != es_predicted_taken);

// JALR mispredict: compare RAS prediction with actual target
wire [31:0] jalr_offset = {{20{es_imm[11]}}, es_imm};
wire [31:0] jalr_target = (branch_rs1_value + jalr_offset) & ~32'h1;
wire jalr_ras_hit = es_ras_predicted && (es_ras_target == jalr_target);

// Only redirect on mispredict or JALR-without-RAS-hit
assign es_br_taken = ((es_mispredict) | (es_inst_jalr & !jalr_ras_hit))
                   & es_valid & !ws_ex & !ws_mret & !redirect_pkt_valid;

assign br_stall = es_br_taken;

// Branch target calculation (JAL in FS, br_b_target pre-computed in DS)
// jalr_offset and jalr_target are already computed above for RAS check

// Correct PC for mispredicted branches (es_br_b_target from DS, no adder!)
wire [31:0] es_correct_pc = es_actual_taken_redirect ? es_br_b_target : (es_pc + 32'd4);

// Branch target: only JALR and mispredict need targets now
// Conditional branches use the split target/fallthrough packet in PS. Keep
// their compare result out of the legacy 32-bit target register; that lane is
// architecturally consumed only by JALR (or the separate checkpoint source).
wire [31:0] es_br_target = es_inst_jalr ? jalr_target : es_br_b_target;

assign br_bus = {es_br_taken, es_br_target};
// Register both conditional-branch candidates in PS. The compare result no
// longer selects a 32-bit payload before that register boundary.
assign es_br_payload_split = es_is_branch;
assign es_br_actual_taken  = es_actual_taken_redirect;
assign es_br_branch_target = es_br_b_target;
assign es_br_fallthrough   = es_pc + 32'd4;

// BHT update: send actual result back to BHT when branch resolves
assign bht_update_en    = es_is_branch & es_valid & !ws_ex & !ws_mret &&
                          !redirect_pkt_valid;
assign bht_update_idx   = es_bht_predict_idx;
assign bht_update_pc    = es_pc;
assign bht_update_taken = es_actual_taken_update;
assign chooser_update_local_pred = es_chooser_local_pred;
assign chooser_update_gshare_pred = es_chooser_gshare_pred;

// Updating RAS at EX resolution prevents a wrong-path call/return from
// corrupting the stack.  Only four narrow control/data outputs cross back to
// IF; none of them participates in the current-cycle fetch-PC selection.
wire es_rd_is_link  = (es_einst[11:7]  == 5'd1) || (es_einst[11:7]  == 5'd5);
wire es_rs1_is_link = (es_einst[19:15] == 5'd1) || (es_einst[19:15] == 5'd5);
assign ras_commit_push  = es_inst_jl && es_rd_is_link;
assign ras_commit_pop   = es_inst_jalr && es_rs1_is_link && !es_rd_is_link;
assign ras_commit_valid = es_to_ms_valid && ms_allowin &&
                          (ras_commit_push || ras_commit_pop) &&
                          !redirect_pkt_valid && !ws_ex && !ws_mret;
assign ras_commit_data  = es_pc + 32'd4;
assign es_control_resolve_valid = es_to_ms_valid &&
                                  (es_inst_jl || es_is_branch);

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
assign es_access_size = es_mem_size;

wire    [   1: 0]     es_st_addr         ;

assign es_st_addr       = es_mem_addr[1:0];

// 32-entry direct-mapped load value buffer.  The lookup is launched from the
// DS precomputed address and both hit/data are captured at the DS/EX edge.
// Therefore RAM output and tag compare terminate at local EX registers; they
// can no longer feed DS allowin or FS/DS CE in the same cycle.
localparam [13:0] LVB_DRAM_ADDR_TAG = 32'h8010_0000 >> 18;
(* ram_style = "distributed" *) reg [31:0] lvb_data [0:31];
// Only bits [17:7] are needed here.  Every lookup/fill/store is separately
// qualified as belonging to the fixed 0x8010_0000 DRAM window, so keeping the
// invariant upper address bits in every LUTRAM entry only lengthens the
// asynchronous tag-read/compare path.
(* ram_style = "distributed" *) reg [10:0] lvb_tag [0:31];
reg [31:0] lvb_valid;
reg        lvb_fill_valid_r;
reg [31:0] lvb_fill_addr_r;
reg [31:0] lvb_fill_data_r;
reg        lvb_store_write_valid_r;
reg [31:0] lvb_store_write_addr_r;
reg [31:0] lvb_store_write_data_r;
// One-entry committed-store forwarding packet.  Keeping byte enables makes
// the bypass safe for partial stores: a load may use it only when every byte
// it needs was written by the recorded store.
reg        stlf_valid_r;
reg [15:0] stlf_word_addr_r;
reg [ 3:0] stlf_wstrb_r;
reg [31:0] stlf_wdata_r;
reg        es_lvb_lookup_req_valid_r;
reg        es_lvb_lookup_table_valid_r;
reg [10:0] es_lvb_lookup_tag_r;
reg [10:0] es_lvb_lookup_req_tag_r;
reg [15:0] es_lvb_lookup_req_word_r;
reg        es_lvb_current_store_valid_r;
reg [15:0] es_lvb_current_store_word_r;
reg        es_lvb_registered_store_valid_r;
reg [15:0] es_lvb_registered_store_word_r;
reg        es_lvb_fill_conflict_valid_r;
reg [15:0] es_lvb_fill_conflict_word_r;
reg [31:0] es_lvb_lookup_data_r;
wire [4:0] ds_lvb_lookup_idx = ds_lvb_lookup_query_addr[6:2];
wire [4:0] lvb_fill_idx = lvb_fill_addr_r[6:2];
wire [4:0] lvb_store_idx = es_mem_addr[6:2];
wire [4:0] lvb_store_write_idx = lvb_store_write_addr_r[6:2];
wire es_lvb_store_write = data_sram_wen && es_inst_sw &&
                          (es_mem_addr[31:18] == LVB_DRAM_ADDR_TAG) &&
                          (es_mem_addr[1:0] == 2'b00);
wire es_lvb_dram_lw = es_valid && es_res_from_mem && es_inst_lw &&
                      (es_mem_addr[31:18] == LVB_DRAM_ADDR_TAG) &&
                      (es_mem_addr[1:0] == 2'b00);
wire [3:0] es_half_load_mask = es_mem_addr[1] ? 4'b1100 : 4'b0011;
wire es_stlf_half_load = es_valid && es_res_from_mem &&
                         (es_inst_lh || es_inst_lhu) &&
                         (es_mem_addr[31:18] == LVB_DRAM_ADDR_TAG) &&
                         (es_mem_addr[0] == 1'b0);
wire es_stlf_half_hit = es_stlf_half_load && stlf_valid_r &&
                        (stlf_word_addr_r == es_mem_addr[17:2]) &&
                        ((stlf_wstrb_r & es_half_load_mask) ==
                         es_half_load_mask);
wire [15:0] es_stlf_half_data = es_mem_addr[1] ?
                                stlf_wdata_r[31:16] :
                                stlf_wdata_r[15:0];
wire [31:0] es_stlf_load_data = es_inst_lhu ?
                                {16'b0, es_stlf_half_data} :
                                {{16{es_stlf_half_data[15]}},
                                 es_stlf_half_data};
// Capture ordering packets at the DS/EX edge, then compare only local EX
// registers.  This removes three address comparators and their OR tree from
// the FIFO/RF/LVB lookup path without changing the cycle in which a hit is
// consumed.
wire es_lvb_lookup_conflict_r =
    (es_lvb_current_store_valid_r &&
     (es_lvb_current_store_word_r == es_lvb_lookup_req_word_r)) ||
    (es_lvb_registered_store_valid_r &&
     (es_lvb_registered_store_word_r == es_lvb_lookup_req_word_r)) ||
    (es_lvb_fill_conflict_valid_r &&
     (es_lvb_fill_conflict_word_r == es_lvb_lookup_req_word_r));
// Tag/data RAM outputs are captured at the existing DS/EX edge.  Exact tag
// comparison is then local to EX registers, so the asynchronous register-file
// read, address add and LVB tag RAM no longer also include a compare before
// reaching the boundary.  Full DRAM/alignment qualification remains in
// es_lvb_dram_lw below and prevents speculative alias data from being used.
wire es_lvb_lookup_hit_r = es_lvb_lookup_req_valid_r &&
                            es_lvb_lookup_table_valid_r &&
                            (es_lvb_lookup_tag_r == es_lvb_lookup_req_tag_r) &&
                            !es_lvb_lookup_conflict_r;
// Reuse the registered LVB-result lane for store forwarding.  On a hit the
// load skips the SRAM request and carries an already aligned/extended value to
// MEM, so the optimization removes both the memory wait and the load-use block.
assign es_lvb_hit = es_stlf_half_hit ||
                    (es_lvb_dram_lw && es_lvb_lookup_hit_r);
assign es_lvb_data = es_stlf_half_hit ? es_stlf_load_data :
                                             es_lvb_lookup_data_r;
assign es_res_from_mem_eff = es_res_from_mem && !es_lvb_hit;

// Registered stride value predictor.  The query side performs only the same
// tag/confidence lookup as the old last-value predictor: lvp_data already
// contains the value predicted for the next dynamic instance.  Last-value,
// stride calculation and next-value addition live in the pipelined training
// side below and never enter the EX query cone.
(* ram_style = "distributed" *) reg [31:0] lvp_data [0:15];
(* ram_style = "distributed" *) reg [25:0] lvp_tag [0:15];
(* ram_style = "distributed" *) reg [31:0] lvp_last [0:15];
(* ram_style = "distributed" *) reg [31:0] lvp_stride [0:15];
reg [1:0] lvp_conf [0:15];
reg [15:0] lvp_valid;
// A bad speculation applies only a short per-PC cooldown.  Training continues
// during the cooldown so a stable stride can recover without waiting for a
// complete confidence rebuild.
reg [1:0] lvp_cooldown [0:15];
wire [3:0] es_lvp_idx = es_pc[5:2];
wire es_lvp_tag_hit = lvp_valid[es_lvp_idx] &&
                       (lvp_tag[es_lvp_idx] == es_pc[31:6]);
reg        lvp_pending_valid;
reg [31:0] lvp_issue_load_pc_r;
reg        lvp_verify_valid_r;
reg [31:0] lvp_verify_predicted_data_r;
reg [31:0] lvp_verify_consumer_pc_r;
reg [31:0] lvp_verify_load_pc_r;
reg        lvp_poison_pending_valid;
reg [31:0] lvp_poison_pending_pc;
reg        lvp_replay_pending_valid;
reg [31:0] lvp_replay_pending_target;
// At 240 MHz the speculative query forms a distributed-RAM -> ID allowin
// feedback path.  Keep the predictor RTL available for experiments, but the
// timing-safe production configuration relies on the exact LVB only.
localparam ENABLE_LVP_SPECULATION = 1'b0;
wire lvp_verify_valid = es_valid && es_lvp_spec && lvp_pending_valid &&
                        m1_lw_fast_valid;
// The actual value is consumed only after it has crossed the dedicated M2
// register.  This keeps the native BRAM output out of the replay/valid cone.
// Four byte compares give the placer independent local cones instead of one
// wide reduction rooted at the memory column.
wire [3:0] lvp_verify_mismatch_bytes = {
    lvp_verify_predicted_data_r[31:24] != m2_lvp_verify_data[31:24],
    lvp_verify_predicted_data_r[23:16] != m2_lvp_verify_data[23:16],
    lvp_verify_predicted_data_r[15:8]  != m2_lvp_verify_data[15:8],
    lvp_verify_predicted_data_r[7:0]   != m2_lvp_verify_data[7:0]
};
wire lvp_verify_mismatch_r = lvp_verify_valid_r && m2_lvp_verify_valid &&
                             (|lvp_verify_mismatch_bytes);

assign es_lvp_predict_valid = ENABLE_LVP_SPECULATION &&
                              es_lvb_dram_lw && !es_lvb_hit &&
                              !lvp_pending_valid && es_lvp_tag_hit &&
                              (lvp_cooldown[es_lvp_idx] == 2'b00) &&
                              (lvp_conf[es_lvp_idx] != 2'b00);
assign es_lvp_predict_data = lvp_data[es_lvp_idx];
// Register the recovery packet beside the verifier. The speculative marker
// travels with the consumer to M2, where this packet suppresses M2/WB. This
// removes actual load data from every current-cycle valid/forwarding cone.
assign lvp_replay_valid = lvp_replay_pending_valid;
assign lvp_replay_target = lvp_replay_pending_target;

always @(posedge clk) begin
    // All wide fields capture unconditionally.  In particular, the load PC
    // is shifted by stage alignment instead of using ds_lvp_issue as a 32-bit
    // clock enable.
    lvp_verify_predicted_data_r <= es_cache_load_data;
    lvp_issue_load_pc_r <= es_pc;
    lvp_verify_consumer_pc_r <= es_pc;
    lvp_verify_load_pc_r <= lvp_issue_load_pc_r;

    if (reset || ws_ex || ws_mret || redirect_pkt_valid)
        lvp_verify_valid_r <= 1'b0;
    else
        lvp_verify_valid_r <= lvp_verify_valid;

    if (reset || ws_ex || ws_mret)
        lvp_replay_pending_valid <= 1'b0;
    else
        lvp_replay_pending_valid <= lvp_verify_mismatch_r;
    lvp_replay_pending_target <= lvp_verify_consumer_pc_r;
end

// Training stage A snapshots predictor metadata.  If stage B is writing the
// same entry on this edge, forward that registered update instead of reading
// stale LUTRAM state.  None of these signals feed the EX prediction port.
reg        lvp_train_a_valid;
reg [3:0]  lvp_train_a_idx;
reg [25:0] lvp_train_a_tag;
reg [31:0] lvp_train_a_data;
reg        lvp_train_a_tag_hit;
reg [31:0] lvp_train_a_last;
reg [31:0] lvp_train_a_stride;
reg [1:0]  lvp_train_a_conf;

// Training stage B owns the arithmetic results.  The table write on the
// following edge therefore receives only registered data.
reg        lvp_train_b_valid;
reg [3:0]  lvp_train_b_idx;
reg [25:0] lvp_train_b_tag;
reg [31:0] lvp_train_b_data;
reg        lvp_train_b_tag_hit;
reg [31:0] lvp_train_b_stride;
reg [31:0] lvp_train_b_observed_stride;
reg        lvp_train_b_stride_match;
reg [31:0] lvp_train_b_next_prediction;
reg [1:0]  lvp_train_b_conf;

wire [31:0] lvp_train_a_observed_stride =
    lvp_train_a_data - lvp_train_a_last;
wire lvp_train_a_stride_match = lvp_train_a_tag_hit &&
    (lvp_train_a_observed_stride == lvp_train_a_stride);
wire [31:0] lvp_train_a_next_prediction =
    lvp_train_a_data + lvp_train_a_stride;

wire [1:0] lvp_train_b_write_conf =
    (!lvp_train_b_tag_hit || !lvp_train_b_stride_match) ? 2'b00 :
    (lvp_train_b_conf == 2'b11) ? 2'b11 :
                                  (lvp_train_b_conf + 2'b01);
wire [31:0] lvp_train_b_write_stride =
    !lvp_train_b_tag_hit ? 32'b0 :
    lvp_train_b_stride_match ? lvp_train_b_stride :
                               lvp_train_b_observed_stride;
wire [31:0] lvp_train_b_write_prediction =
    (lvp_train_b_tag_hit && lvp_train_b_stride_match) ?
        lvp_train_b_next_prediction : lvp_train_b_data;

wire [3:0] lvp_train_input_idx = lvp_train_pc[5:2];
wire lvp_train_b_same_idx = lvp_train_b_valid &&
                            (lvp_train_b_idx == lvp_train_input_idx);
wire lvp_train_b_forward_hit = lvp_train_b_same_idx &&
                               (lvp_train_b_tag == lvp_train_pc[31:6]);
wire lvp_train_table_hit = lvp_valid[lvp_train_input_idx] &&
                           (lvp_tag[lvp_train_input_idx] ==
                            lvp_train_pc[31:6]);
wire lvp_train_input_hit = lvp_train_b_same_idx ?
                           lvp_train_b_forward_hit : lvp_train_table_hit;
wire [31:0] lvp_train_input_last = lvp_train_b_forward_hit ?
    lvp_train_b_data : lvp_last[lvp_train_input_idx];
wire [31:0] lvp_train_input_stride = lvp_train_b_forward_hit ?
    lvp_train_b_write_stride : lvp_stride[lvp_train_input_idx];
wire [1:0] lvp_train_input_conf = lvp_train_b_forward_hit ?
    lvp_train_b_write_conf : lvp_conf[lvp_train_input_idx];

integer lvp_i;
always @(posedge clk) begin
    if (reset) begin
        lvp_valid <= 16'b0;
        lvp_train_a_valid <= 1'b0;
        lvp_train_b_valid <= 1'b0;
        for (lvp_i = 0; lvp_i < 16; lvp_i = lvp_i + 1) begin
            lvp_conf[lvp_i] <= 2'b0;
            lvp_cooldown[lvp_i] <= 2'b0;
        end
    end else begin
        lvp_train_a_valid <= lvp_train_valid;
        lvp_train_a_idx <= lvp_train_input_idx;
        lvp_train_a_tag <= lvp_train_pc[31:6];
        lvp_train_a_data <= lvp_train_data;
        lvp_train_a_tag_hit <= lvp_train_input_hit;
        lvp_train_a_last <= lvp_train_input_last;
        lvp_train_a_stride <= lvp_train_input_stride;
        lvp_train_a_conf <= lvp_train_input_conf;

        lvp_train_b_valid <= lvp_train_a_valid;
        lvp_train_b_idx <= lvp_train_a_idx;
        lvp_train_b_tag <= lvp_train_a_tag;
        lvp_train_b_data <= lvp_train_a_data;
        lvp_train_b_tag_hit <= lvp_train_a_tag_hit;
        lvp_train_b_stride <= lvp_train_a_stride;
        lvp_train_b_observed_stride <= lvp_train_a_observed_stride;
        lvp_train_b_stride_match <= lvp_train_a_stride_match;
        lvp_train_b_next_prediction <= lvp_train_a_next_prediction;
        lvp_train_b_conf <= lvp_train_a_conf;

        if (lvp_train_b_valid) begin
            lvp_valid[lvp_train_b_idx] <= 1'b1;
            lvp_tag[lvp_train_b_idx] <= lvp_train_b_tag;
            lvp_last[lvp_train_b_idx] <= lvp_train_b_data;
            lvp_stride[lvp_train_b_idx] <= lvp_train_b_write_stride;
            lvp_data[lvp_train_b_idx] <= lvp_train_b_write_prediction;
            lvp_conf[lvp_train_b_idx] <= lvp_train_b_write_conf;
            // Count trained dynamic instances rather than wall-clock cycles.
            // A new tag is unrelated to the old cooldown. One confirmed
            // matching stride is enough to re-enable prediction; otherwise
            // the one-instance cooldown expires on the next training event.
            if (!lvp_train_b_tag_hit)
                lvp_cooldown[lvp_train_b_idx] <= 2'b0;
            else if (lvp_cooldown[lvp_train_b_idx] != 2'b0) begin
                if (lvp_train_b_stride_match &&
                    (lvp_train_b_conf >= 2'b01))
                    lvp_cooldown[lvp_train_b_idx] <= 2'b0;
                else
                    lvp_cooldown[lvp_train_b_idx] <=
                        lvp_cooldown[lvp_train_b_idx] - 2'b01;
            end
        end

        // A mismatch wins over simultaneous retraining of the same entry.
        if (lvp_poison_pending_valid &&
            lvp_valid[lvp_poison_pending_pc[5:2]] &&
            (lvp_tag[lvp_poison_pending_pc[5:2]] ==
             lvp_poison_pending_pc[31:6]))
            lvp_cooldown[lvp_poison_pending_pc[5:2]] <= 2'b01;
    end
end

always @(posedge clk) begin
    if (reset || ws_ex || ws_mret) begin
        lvp_pending_valid <= 1'b0;
        lvp_poison_pending_valid <= 1'b0;
        lvp_poison_pending_pc <= 32'b0;
    end else begin
        lvp_poison_pending_valid <= lvp_verify_mismatch_r;
        lvp_poison_pending_pc <= lvp_verify_load_pc_r;
        if (ds_lvp_issue) begin
            lvp_pending_valid <= 1'b1;
        end
        if (lvp_verify_valid) begin
            lvp_pending_valid <= 1'b0;
        end
        if (redirect_pkt_valid && !lvp_replay_valid)
            lvp_pending_valid <= 1'b0;
    end
end

always @(posedge clk) begin
    lvb_fill_addr_r <= lvb_fill_addr;
    lvb_fill_data_r <= lvb_fill_data;
    lvb_store_write_addr_r <= es_mem_addr;
    lvb_store_write_data_r <= mem_rs2_value;
    if (reset || ws_ex || ws_mret || redirect_pkt_valid) begin
        stlf_valid_r <= 1'b0;
        stlf_word_addr_r <= 16'b0;
        stlf_wstrb_r <= 4'b0;
        stlf_wdata_r <= 32'b0;
    end else if (data_sram_wen &&
                 (es_mem_addr[31:18] == LVB_DRAM_ADDR_TAG)) begin
        stlf_valid_r <= 1'b1;
        stlf_word_addr_r <= es_mem_addr[17:2];
        stlf_wstrb_r <= data_sram_wstrb;
        stlf_wdata_r <= data_sram_wdata;
    end
    if (reset || ws_ex || ws_mret)
        lvb_fill_valid_r <= 1'b0;
    else
        lvb_fill_valid_r <= lvb_fill_valid;
    if (reset || ws_ex || ws_mret || redirect_pkt_valid)
        lvb_store_write_valid_r <= 1'b0;
    else
        lvb_store_write_valid_r <= es_lvb_store_write;

    if (reset || ws_ex || ws_mret || redirect_pkt_valid) begin
        es_lvb_lookup_req_valid_r <= 1'b0;
        es_lvb_lookup_table_valid_r <= 1'b0;
        es_lvb_lookup_tag_r <= 11'b0;
        es_lvb_lookup_req_tag_r <= 11'b0;
        es_lvb_lookup_req_word_r <= 16'b0;
        es_lvb_current_store_valid_r <= 1'b0;
        es_lvb_current_store_word_r <= 16'b0;
        es_lvb_registered_store_valid_r <= 1'b0;
        es_lvb_registered_store_word_r <= 16'b0;
        es_lvb_fill_conflict_valid_r <= 1'b0;
        es_lvb_fill_conflict_word_r <= 16'b0;
        es_lvb_lookup_data_r <= 32'b0;
    end else if (es_allowin) begin
        es_lvb_lookup_req_valid_r <= ds_to_es_valid &&
                                     ds_lvb_lookup_valid;
        es_lvb_lookup_table_valid_r <= lvb_valid[ds_lvb_lookup_idx];
        es_lvb_lookup_tag_r <= lvb_tag[ds_lvb_lookup_idx];
        es_lvb_lookup_req_tag_r <= ds_lvb_lookup_query_addr[17:7];
        es_lvb_lookup_req_word_r <= ds_lvb_lookup_query_addr[17:2];
        es_lvb_current_store_valid_r <= data_sram_wen &&
            (es_mem_addr[31:18] == LVB_DRAM_ADDR_TAG);
        es_lvb_current_store_word_r <= es_mem_addr[17:2];
        es_lvb_registered_store_valid_r <= lvb_store_write_valid_r &&
            (lvb_store_write_addr_r[31:18] == LVB_DRAM_ADDR_TAG);
        es_lvb_registered_store_word_r <= lvb_store_write_addr_r[17:2];
        es_lvb_fill_conflict_valid_r <= lvb_fill_valid_r &&
            (lvb_fill_addr_r[31:18] == LVB_DRAM_ADDR_TAG);
        es_lvb_fill_conflict_word_r <= lvb_fill_addr_r[17:2];
        es_lvb_lookup_data_r <= lvb_data[ds_lvb_lookup_idx];
    end

    if (reset) begin
        lvb_valid <= 32'b0;
    end else begin
        // One physical LUTRAM write port.  The store packet is registered so
        // live store forwarding/address logic cannot terminate at RAM D/WA.
        // A registered store owns the port over an older load fill.
        if (lvb_store_write_valid_r) begin
            lvb_tag[lvb_store_write_idx] <= lvb_store_write_addr_r[17:7];
            lvb_data[lvb_store_write_idx] <= lvb_store_write_data_r;
            lvb_valid[lvb_store_write_idx] <= 1'b1;
        end else if (lvb_fill_valid_r) begin
            lvb_tag[lvb_fill_idx] <= lvb_fill_addr_r[17:7];
            lvb_data[lvb_fill_idx] <= lvb_fill_data_r;
            lvb_valid[lvb_fill_idx] <= 1'b1;
        end
        // Every current store immediately invalidates a matching old value.
        // Full SW installs its registered replacement on the following edge;
        // partial stores remain invalid.  This later assignment also defeats
        // a same-word older fill/store packet.
        if (data_sram_wen &&
            (es_mem_addr[31:18] == LVB_DRAM_ADDR_TAG) &&
            ((lvb_valid[lvb_store_idx] &&
              (lvb_tag[lvb_store_idx] == es_mem_addr[17:7])) ||
             (lvb_store_write_valid_r &&
              (lvb_store_write_idx == lvb_store_idx) &&
              (lvb_store_write_addr_r[17:7] == es_mem_addr[17:7])) ||
             (lvb_fill_valid_r && (lvb_fill_idx == lvb_store_idx) &&
              (lvb_fill_addr_r[17:7] == es_mem_addr[17:7]))))
            lvb_valid[lvb_store_idx] <= 1'b0;
    end
end

// wenå«ä¹ä¸æ¨¡çæåºå¥
assign data_sram_wen     = es_valid && es_mem_we && !es_ex && !ws_ex && !ws_mret &&
                           !redirect_pkt_valid;
assign data_sram_req     = es_valid && (es_res_from_mem_eff || es_mem_we) &&
                            !es_ex && !ws_ex && !ws_mret && !redirect_pkt_valid;
assign data_sram_addr    = es_mem_addr;
assign data_sram_wstrb   = (es_access_size == 2'b10) ? 4'b1111 :
                           (es_access_size == 2'b01) ? (es_st_addr[1] ? 4'b1100 : 4'b0011) :
                           (es_st_addr == 2'b00)     ? 4'b0001 :
                           (es_st_addr == 2'b01)     ? 4'b0010 :
                           (es_st_addr == 2'b10)     ? 4'b0100 :
                                                        4'b1000;
assign data_sram_wdata   = (es_access_size == 2'b10) ? mem_rs2_value :
                           (es_access_size == 2'b01) ? (es_st_addr[1] ? {mem_rs2_value[15:0], 16'b0}
                                                                      : {16'b0, mem_rs2_value[15:0]}) :
                           (es_st_addr == 2'b00)     ? {24'b0, mem_rs2_value[7:0]} :
                           (es_st_addr == 2'b01)     ? {16'b0, mem_rs2_value[7:0], 8'b0} :
                           (es_st_addr == 2'b10)     ? {8'b0, mem_rs2_value[7:0], 16'b0} :
                                                        {mem_rs2_value[7:0], 24'b0};

endmodule
