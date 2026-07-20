`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company:
// Engineer:
//
// Create Date: 04/16/2025 06:21:13 PM
// Design Name:
// Module Name: student_top
// Project Name:
// Target Devices:
// Tool Versions:
// Description:
//
// Dependencies:
//
// Revision:
// Revision 0.01 - File Created
// Additional Comments:
//
//////////////////////////////////////////////////////////////////////////////////


module student_top#(
        parameter                           P_SW_CNT            = 64,
        parameter                           P_LED_CNT           = 32,
        parameter                           P_SEG_CNT           = 40,
        parameter                           P_KEY_CNT           = 8
    ) (
        input                                       w_cpu_clk     ,
        input                                       w_clk_50Mhz   ,
        input                                       w_clk_rst     ,
        input  [P_KEY_CNT - 1:0]                    virtual_key   ,
        input  [P_SW_CNT  - 1:0]                    virtual_sw    ,

        output [P_LED_CNT - 1:0]                    virtual_led   ,
        output [P_SEG_CNT - 1:0]                    virtual_seg
`ifdef VERILATOR
        , output logic                              perf_branch_valid
        , output logic [31:0]                       perf_branch_pc
        , output logic                              perf_branch_taken
        , output logic                              perf_branch_backward
        , output logic                              perf_branch_pred_taken
        , output logic                              perf_branch_mispredict
        , output logic                              perf_jalr_valid
        , output logic                              perf_jalr_mispredict
        , output logic                              perf_mext_start
        , output logic                              perf_mext_busy
        , output logic                              perf_mext_is_div
        , output logic [2:0]                        perf_mext_op
        , output logic [31:0]                       perf_mext_rs1
        , output logic [31:0]                       perf_mext_rs2
        , output logic                              perf_load_stall
        , output logic                              perf_csr_stall
        , output logic                              perf_fetch_empty
        , output logic                              perf_issue
        , output logic                              perf_timing_snapshot_wait
        , output logic                              perf_timing_snapshot_capture
        , output logic [2:0]                        perf_load_stall_kind
        , output logic                              perf_load_fusion_stall
        , output logic                              perf_fusion_pair_visible
        , output logic                              perf_csr_data_stall
        , output logic                              perf_csr_system_stall
        , output logic [31:0]                       perf_issue_inst
        , output logic                              perf_retire_valid
        , output logic                              perf_retire_extra
        , output logic                              perf_mul_load_bypass
        , output logic                              perf_btb_hit
        , output logic                              perf_btb_predict
        , output logic                              perf_fs_redirect
        , output logic [1:0]                        perf_fs_redirect_kind
        , output logic [31:0]                       perf_fs_redirect_target
        , output logic                              perf_fs_return_valid
        , output logic [31:0]                       perf_fs_return_pc
        , output logic [31:0]                       perf_fs_return_inst
        , output logic                              perf_load_stall_sp
        , output logic                              perf_load_valid
        , output logic                              perf_load_is_dram
        , output logic                              perf_load_is_stack
        , output logic [2:0]                        perf_load_kind
        , output logic [31:0]                       perf_load_addr
        , output logic                              perf_load_next_independent
        , output logic                              perf_load_next_dependent
        , output logic                              perf_load_next_is_load
        , output logic                              perf_seg_write
        , output logic [31:0]                       perf_seg_wdata
        , output logic                              perf_ds_valid
        , output logic                              perf_redirect_wait
        , output logic [2:0]                        perf_snapshot_kind
        , output logic [3:0]                        perf_snapshot_producers
        , output logic                              perf_pred_sample_valid
        , output logic [31:0]                       perf_pred_sample_pc
        , output logic                              perf_pred_sample_btb_hit
        , output logic                              perf_pred_sample_local
        , output logic                              perf_pred_sample_gshare
        , output logic                              perf_pred_sample_local_weak
        , output logic                              perf_pred_sample_gshare_strong
        , output logic [1:0]                        perf_pred_sample_chooser
        , output logic                              perf_branch_local_pred
        , output logic                              perf_branch_gshare_pred
        , output logic [15:0]                       perf_ds_stall_reasons
        , output logic [3:0]                        perf_ds_ready_fwd_mask
        , output logic                              perf_store_valid
        , output logic [31:0]                       perf_store_addr
        , output logic [31:0]                       perf_store_data
        , output logic [3:0]                        perf_store_wstrb
        , output logic                              perf_prefetch_capture
        , output logic                              perf_prefetch_supply
        , output logic [31:0]                       perf_retire_pc
        , output logic [31:0]                       perf_retire_inst
        , output logic [4:0]                        perf_retire_dest
        , output logic [3:0]                        perf_retire_we
        , output logic [31:0]                       perf_retire_data
`endif
    );

    // IROM
    logic [31:0] pc;
    logic [11:0] inst_addr;
    logic [31:0] instruction;
    logic irom_en;

    // perip
    logic [31:0] perip_addr, perip_wdata, perip_rdata;
    logic perip_wen;
    logic [3:0] perip_wstrb;
    logic [31:0] mmio_rdata;

    // 16KB = 2^12 * 32bit
    assign inst_addr = pc[13:2];

    myCPU Core_cpu (
              .cpu_rst            (w_clk_rst),
              .cpu_clk            (w_cpu_clk),

              // Interface to IROM
              .irom_addr          (pc),
              .irom_en            (irom_en),
              .irom_data          (instruction),

              // Interface to DRAM & periphera
              .perip_addr         (perip_addr),
              .perip_wen          (perip_wen),
              .perip_wstrb        (perip_wstrb),
              .perip_wdata        (perip_wdata),
              .perip_rdata        (perip_rdata)
          );

    IROM_BRAM Mem_IROM (
                  .clka  (w_cpu_clk),
                  .ena   (1'b1),
                  .addra (inst_addr),
                  .douta (instruction)
              );

    perip_bridge bridge_inst (
                     .clk				(w_cpu_clk),
                     .cnt_clk            (w_clk_50Mhz),
                     .rst                (w_clk_rst),
                     .perip_addr			(perip_addr),
                     .perip_wdata		(perip_wdata),
                     .perip_wen			(perip_wen),
                     .perip_rdata		(mmio_rdata),
                     .virtual_sw_input	(virtual_sw),
                     .virtual_key_input	(virtual_key),
                     .virtual_seg_output	(virtual_seg),
                     .virtual_led_output (virtual_led)
                 );

    assign perip_rdata = mmio_rdata;

`ifdef VERILATOR
    assign perf_branch_valid      = Core_cpu.bht_update_en;
    assign perf_branch_pc         = Core_cpu.exe_stage.es_pc;
    assign perf_branch_taken      = Core_cpu.bht_update_taken;
    assign perf_branch_backward   = Core_cpu.exe_stage.es_br_b_target <
                                    Core_cpu.exe_stage.es_pc;
    assign perf_branch_pred_taken = Core_cpu.exe_stage.es_predicted_taken;
    assign perf_branch_mispredict = Core_cpu.bht_update_en && Core_cpu.es_br_taken;
    assign perf_jalr_valid        = Core_cpu.exe_stage.es_inst_jalr &&
                                    Core_cpu.exe_stage.es_valid &&
                                    !Core_cpu.ws_ex && !Core_cpu.ws_mret;
    assign perf_jalr_mispredict   = perf_jalr_valid &&
                                    !Core_cpu.exe_stage.jalr_ras_hit;
    assign perf_ds_valid          = Core_cpu.id_stage.ds_valid;
    assign perf_redirect_wait     = Core_cpu.redirect_pkt_valid ||
                                    Core_cpu.if_stage.fs_redirect_valid;
    assign perf_snapshot_kind     = Core_cpu.id_stage.res_from_mem ? 3'd1 :
                                    Core_cpu.id_stage.mem_we ? 3'd2 :
                                    Core_cpu.id_stage.general_relational_branch ? 3'd3 :
                                    Core_cpu.id_stage.inst_jalr ? 3'd4 :
                                    Core_cpu.id_stage.csr_op ? 3'd5 : 3'd0;
    assign perf_snapshot_producers = {
        Core_cpu.id_stage.timing_rs1_m2_pending || Core_cpu.id_stage.timing_rs2_m2_pending,
        Core_cpu.id_stage.timing_rs1_m0_pending || Core_cpu.id_stage.timing_rs2_m0_pending,
        Core_cpu.id_stage.timing_rs1_ms_pending || Core_cpu.id_stage.timing_rs2_ms_pending,
        Core_cpu.id_stage.timing_rs1_es_pending || Core_cpu.id_stage.timing_rs2_es_pending
    };
    assign perf_pred_sample_valid = Core_cpu.if_stage.fs_to_ds_valid &&
                                    Core_cpu.id_stage.ds_allowin &&
                                    Core_cpu.if_stage.inst_b_type;
    assign perf_pred_sample_pc = Core_cpu.if_stage.fs_pc;
    assign perf_pred_sample_btb_hit = Core_cpu.if_stage.ps_btb_hit;
    assign perf_pred_sample_local = Core_cpu.if_stage.chooser_local_pred;
    assign perf_pred_sample_gshare = Core_cpu.if_stage.chooser_gshare_pred;
    assign perf_pred_sample_local_weak = Core_cpu.if_stage.ps_btb_local_weak;
    assign perf_pred_sample_gshare_strong = Core_cpu.if_stage.ps_gshare_pred_strong;
    // The preference bit travelled with this fetch request; only the low
    // confidence bit is sampled from the debug view of the table.
    assign perf_pred_sample_chooser = {
        Core_cpu.if_stage.ps_chooser_pref_gshare,
        Core_cpu.pre_if_stage.chooser[Core_cpu.if_stage.fs_pc[7:2]][0]
    };
    assign perf_branch_local_pred = Core_cpu.exe_stage.es_chooser_local_pred;
    assign perf_branch_gshare_pred = Core_cpu.exe_stage.es_chooser_gshare_pred;
    assign perf_mext_start        = Core_cpu.exe_stage.div_start ||
                                    Core_cpu.exe_stage.mul_to_m0_valid;
    assign perf_mext_busy         = Core_cpu.exe_stage.es_valid &&
                                    Core_cpu.exe_stage.es_mext_busy;
    assign perf_mext_is_div       = Core_cpu.exe_stage.es_is_div;
    assign perf_mext_op           = Core_cpu.exe_stage.es_mext_op;
    assign perf_mext_rs1          = Core_cpu.exe_stage.div_rs1_value;
    assign perf_mext_rs2          = Core_cpu.exe_stage.div_rs2_value;
    assign perf_load_stall        = Core_cpu.id_stage.ds_valid &&
                                    !Core_cpu.id_stage.ds_ready_go &&
                                    ((Core_cpu.exe_stage.es_valid &&
                                      Core_cpu.exe_stage.es_res_from_mem &&
                                      (Core_cpu.id_stage.es_hazard_rs1 ||
                                       Core_cpu.id_stage.es_hazard_rs2)) ||
                                     (Core_cpu.id_stage.timing_snapshot_wait &&
                                      ((Core_cpu.id_stage.ms_blk_valid &&
                                        !Core_cpu.mem_stage.ms_is_mul) ||
                                       (Core_cpu.id_stage.m2_blk_valid &&
                                        !Core_cpu.mem_resp_stage.m2_is_mul))));
    assign perf_csr_stall         = Core_cpu.id_stage.ds_valid &&
                                    !Core_cpu.id_stage.ds_ready_go &&
                                    !perf_load_stall &&
                                    (Core_cpu.id_stage.csr_op ||
                                     Core_cpu.id_stage.inst_ecall ||
                                     Core_cpu.id_stage.inst_ebreak ||
                                     Core_cpu.id_stage.inst_mret);
    assign perf_fetch_empty       = !Core_cpu.if_stage.fs_valid &&
                                    !w_clk_rst;
    assign perf_issue             = Core_cpu.ds_to_es_valid &&
                                    Core_cpu.es_allowin;
    assign perf_timing_snapshot_wait = Core_cpu.id_stage.ds_valid &&
                                       Core_cpu.id_stage.timing_snapshot_wait;
    assign perf_timing_snapshot_capture = Core_cpu.id_stage.timing_snapshot_capture;
    assign perf_load_stall_kind   = Core_cpu.id_stage.inst_b_type ? 3'd1 :
                                    ((Core_cpu.id_stage.res_from_mem ||
                                      (Core_cpu.id_stage.inst_s_type &&
                                       Core_cpu.id_stage.es_hazard_rs1))) ? 3'd2 :
                                    (Core_cpu.id_stage.inst_s_type ? 3'd3 :
                                     (Core_cpu.id_stage.is_mext ? 3'd4 : 3'd0));
    wire perf_ds_simple_alu =
        (Core_cpu.id_stage.ds_inst[6:0] == 7'h13) ||
        ((Core_cpu.id_stage.ds_inst[6:0] == 7'h33) &&
         (Core_cpu.id_stage.ds_inst[31:25] != 7'h01));
    wire perf_ds_reads_es_load =
        (Core_cpu.id_stage.ds_inst[19:15] == Core_cpu.exe_stage.es_dest) ||
        ((Core_cpu.id_stage.ds_inst[6:0] == 7'h33) &&
         (Core_cpu.id_stage.ds_inst[24:20] == Core_cpu.exe_stage.es_dest));
    assign perf_load_fusion_stall = perf_load_stall &&
        (perf_load_stall_kind == 3'd0) && Core_cpu.exe_stage.es_inst_lw &&
        perf_ds_simple_alu && perf_ds_reads_es_load &&
        (Core_cpu.id_stage.ds_inst[11:7] == Core_cpu.exe_stage.es_dest) &&
        (Core_cpu.exe_stage.es_dest != 5'b0);
    wire [`FS_TO_DS_BUS_WD-1:0] perf_fq_head =
        Core_cpu.if_stage.fq_read_ptr ? Core_cpu.if_stage.fq1_bus :
                                       Core_cpu.if_stage.fq0_bus;
    wire [`FS_TO_DS_BUS_WD-1:0] perf_fq_other =
        Core_cpu.if_stage.fq_read_ptr ? Core_cpu.if_stage.fq0_bus :
                                       Core_cpu.if_stage.fq1_bus;
    wire perf_fq_next_valid = (Core_cpu.if_stage.fq_count == 2'd2) ||
        ((Core_cpu.if_stage.fq_count == 2'd1) && Core_cpu.if_stage.fq_push);
    wire [`FS_TO_DS_BUS_WD-1:0] perf_fq_next =
        (Core_cpu.if_stage.fq_count == 2'd2) ? perf_fq_other :
                                              Core_cpu.if_stage.fs_decoded_bus;
    wire [31:0] perf_fq_head_inst = perf_fq_head[63:32];
    wire [31:0] perf_fq_next_inst = perf_fq_next[63:32];
    wire [4:0] perf_fq_head_rd = perf_fq_head_inst[11:7];
    assign perf_fusion_pair_visible = Core_cpu.if_stage.fq_pop &&
        perf_fq_next_valid && (perf_fq_head_inst[6:0] == 7'h03) &&
        (perf_fq_head_inst[14:12] == 3'h2) && (perf_fq_head_rd != 5'b0) &&
        (perf_fq_next_inst[6:0] == 7'h13) &&
        (perf_fq_next_inst[14:12] == 3'h1) &&
        (perf_fq_next_inst[24:20] == 5'd2) &&
        (perf_fq_next_inst[19:15] == perf_fq_head_rd) &&
        (perf_fq_next_inst[11:7] == perf_fq_head_rd);
    assign perf_csr_data_stall    = perf_csr_stall &&
                                    Core_cpu.id_stage.csr_op;
    assign perf_csr_system_stall  = perf_csr_stall &&
                                    (Core_cpu.id_stage.inst_ecall ||
                                     Core_cpu.id_stage.inst_ebreak ||
                                     Core_cpu.id_stage.inst_mret);
    assign perf_issue_inst        = Core_cpu.id_stage.ds_inst;
    assign perf_retire_valid      = Core_cpu.branch_cp_resolve_valid ||
                                    Core_cpu.sidecar_commit_valid ||
                                    (Core_cpu.wb_stage.ws_valid &&
                                     !Core_cpu.wb_stage.ws_ex_commit);
    assign perf_retire_extra      = Core_cpu.branch_cp_resolve_valid &&
                                    (Core_cpu.sidecar_commit_valid ||
                                     (Core_cpu.wb_stage.ws_valid &&
                                      !Core_cpu.wb_stage.ws_ex_commit));
    assign perf_retire_pc         = Core_cpu.branch_cp_resolve_valid ?
                                    Core_cpu.branch_cp_pc :
                                    (Core_cpu.sidecar_commit_valid ?
                                     Core_cpu.sidecar_commit_pc : Core_cpu.wb_stage.ws_pc);
    assign perf_retire_inst       = Core_cpu.branch_cp_resolve_valid ?
                                    Core_cpu.branch_cp_inst :
                                    (Core_cpu.sidecar_commit_valid ?
                                     Core_cpu.sidecar_commit_inst : Core_cpu.wb_stage.ws_einst);
    assign perf_retire_dest       = Core_cpu.branch_cp_resolve_valid ? 5'b0 :
                                    (Core_cpu.sidecar_commit_valid ?
                                     Core_cpu.sidecar_dest : Core_cpu.wb_stage.rf_waddr);
    assign perf_retire_we         = Core_cpu.branch_cp_resolve_valid ? 4'b0 :
                                    (Core_cpu.sidecar_commit_valid ?
                                     4'b1111 : Core_cpu.wb_stage.rf_we);
    assign perf_retire_data       = Core_cpu.branch_cp_resolve_valid ? 32'b0 :
                                    (Core_cpu.sidecar_commit_valid ?
                                     Core_cpu.sidecar_commit_data : Core_cpu.wb_stage.rf_wdata);
    assign perf_mul_load_bypass   = 1'b0;
    assign perf_btb_hit           = Core_cpu.pre_if_stage.btb_hit;
    assign perf_btb_predict       = Core_cpu.pre_if_stage.btb_predict_taken &&
                                    Core_cpu.pre_if_stage.fs_allowin;
    assign perf_fs_redirect       = Core_cpu.if_stage.fs_redirect_fire;
    assign perf_fs_redirect_kind  = Core_cpu.if_stage.ras_predict ? 2'd3 :
                                    Core_cpu.if_stage.inst_jal_fs ? 2'd2 : 2'd1;
    assign perf_fs_redirect_target = Core_cpu.if_stage.fs_redirect_target_next;
    assign perf_fs_return_valid   = Core_cpu.if_stage.fs_valid;
    assign perf_fs_return_pc      = Core_cpu.if_stage.fs_pc;
    assign perf_fs_return_inst    = Core_cpu.if_stage.fs_inst;
    assign perf_load_stall_sp     = perf_load_stall &&
                                    (Core_cpu.id_stage.rs1 == 5'd2);
    assign perf_load_valid        = Core_cpu.es_to_ms_valid &&
                                    Core_cpu.exe_stage.es_res_from_mem;
    assign perf_load_is_dram      = Core_cpu.exe_stage.es_mem_addr[31:18] ==
                                    (32'h8010_0000 >> 18);
    assign perf_load_is_stack     = Core_cpu.exe_stage.es_einst[19:15] == 5'd2;
    assign perf_load_kind         = Core_cpu.exe_stage.es_inst_lw  ? 3'd0 :
                                    Core_cpu.exe_stage.es_inst_lh  ? 3'd1 :
                                    Core_cpu.exe_stage.es_inst_lhu ? 3'd2 :
                                    Core_cpu.exe_stage.es_inst_lb  ? 3'd3 : 3'd4;
    assign perf_load_addr         = Core_cpu.exe_stage.es_mem_addr;
    assign perf_store_valid       = Core_cpu.es_to_ms_valid &&
                                    Core_cpu.exe_stage.es_mem_we;
    assign perf_store_addr        = Core_cpu.exe_stage.es_mem_addr;
    assign perf_store_data        = Core_cpu.exe_stage.data_sram_wdata;
    assign perf_store_wstrb       = Core_cpu.exe_stage.data_sram_wstrb;
    // The existing FR response hold is the proposed one-entry prefetch/skid
    // slot.  These simulation-only pulses measure how often it prevents an
    // IROM response from being lost and how often that saved response is used.
    assign perf_prefetch_capture  = Core_cpu.if_stage.fr_valid &&
                                     !Core_cpu.if_stage.if2_allowin &&
                                     !Core_cpu.if_stage.fr_response_held &&
                                     !Core_cpu.redirect_pkt_valid &&
                                     !Core_cpu.if_stage.fs_redirect_fire &&
                                     !Core_cpu.ws_ex && !Core_cpu.ws_mret;
    assign perf_prefetch_supply   = Core_cpu.if_stage.fr_valid &&
                                     Core_cpu.if_stage.if2_allowin &&
                                     Core_cpu.if_stage.fr_response_held &&
                                     !Core_cpu.redirect_pkt_valid &&
                                     !Core_cpu.if_stage.fs_redirect_fire &&
                                     !Core_cpu.ws_ex && !Core_cpu.ws_mret;
    assign perf_load_next_dependent = perf_load_valid &&
                                      Core_cpu.id_stage.ds_valid &&
                                      (Core_cpu.id_stage.es_hazard_rs1 ||
                                       Core_cpu.id_stage.es_hazard_rs2);
    assign perf_load_next_independent = perf_load_valid &&
                                        Core_cpu.id_stage.ds_valid &&
                                        !Core_cpu.id_stage.es_hazard_rs1 &&
                                        !Core_cpu.id_stage.es_hazard_rs2;
    assign perf_load_next_is_load = perf_load_valid &&
                                     Core_cpu.id_stage.ds_valid &&
                                     Core_cpu.id_stage.res_from_mem;
    // Simulation-only decomposition; excluded from synthesized hardware.
    assign perf_ds_stall_reasons = {
        5'b0,
        Core_cpu.id_stage.ds_valid && Core_cpu.id_stage.ds_ready_go &&
            Core_cpu.es_allowin && !Core_cpu.ds_to_es_valid,
        Core_cpu.id_stage.ds_valid &&
            ((Core_cpu.id_stage.inst_ecall || Core_cpu.id_stage.inst_ebreak ||
              Core_cpu.id_stage.inst_mret) &&
             (Core_cpu.id_stage.es_csr_pending || Core_cpu.id_stage.m0_csr_pending ||
              Core_cpu.id_stage.ms_csr_pending || Core_cpu.id_stage.m2_csr_pending ||
              Core_cpu.id_stage.ws_csr_pending)),
        Core_cpu.id_stage.ds_valid && Core_cpu.id_stage.csr_op &&
            ((Core_cpu.id_stage.es_csr_pending && Core_cpu.id_stage.es_csr_pending_addr == Core_cpu.id_stage.csr_addr) ||
             (Core_cpu.id_stage.m0_csr_pending && Core_cpu.id_stage.m0_csr_pending_addr == Core_cpu.id_stage.csr_addr) ||
             (Core_cpu.id_stage.ms_csr_pending && Core_cpu.id_stage.ms_csr_pending_addr == Core_cpu.id_stage.csr_addr) ||
             (Core_cpu.id_stage.m2_csr_pending && Core_cpu.id_stage.m2_csr_pending_addr == Core_cpu.id_stage.csr_addr) ||
             (Core_cpu.id_stage.ws_csr_pending && Core_cpu.id_stage.ws_csr_pending_addr == Core_cpu.id_stage.csr_addr)),
        Core_cpu.id_stage.ds_valid && Core_cpu.id_stage.m2_blk_valid &&
            (Core_cpu.id_stage.m2_hazard_rs1 || Core_cpu.id_stage.m2_hazard_rs2),
        Core_cpu.id_stage.ds_valid && Core_cpu.id_stage.m0_blk_valid &&
            (Core_cpu.id_stage.m0_hazard_rs1 || Core_cpu.id_stage.m0_hazard_rs2),
        Core_cpu.id_stage.ds_valid && Core_cpu.id_stage.ms_blk_valid &&
            (Core_cpu.id_stage.ms_hazard_rs1 || Core_cpu.id_stage.ms_hazard_rs2) &&
            !Core_cpu.id_stage.direct_mul_load_hazard,
        Core_cpu.id_stage.ds_valid && Core_cpu.id_stage.signed_zero_branch_wait,
        Core_cpu.id_stage.ds_valid && Core_cpu.id_stage.equality_branch_wait,
        Core_cpu.id_stage.ds_valid && Core_cpu.id_stage.timing_snapshot_wait,
        Core_cpu.id_stage.ds_valid && Core_cpu.id_stage.es_blk_valid &&
            (Core_cpu.id_stage.es_hazard_rs1 || Core_cpu.id_stage.es_hazard_rs2) &&
            !Core_cpu.id_stage.direct_mul_load_hazard && !Core_cpu.id_stage.direct_cache_load_hazard,
        Core_cpu.id_stage.ds_valid && Core_cpu.id_stage.ds_ready_go && !Core_cpu.es_allowin
    };
    assign perf_ds_ready_fwd_mask = {
        Core_cpu.id_stage.m2_blk_valid && (Core_cpu.id_stage.m2_fwd_valid == 4'b1111) &&
            (Core_cpu.id_stage.m2_hazard_rs1 || Core_cpu.id_stage.m2_hazard_rs2),
        Core_cpu.id_stage.m0_blk_valid && (Core_cpu.id_stage.m0_fwd_valid == 4'b1111) &&
            (Core_cpu.id_stage.m0_hazard_rs1 || Core_cpu.id_stage.m0_hazard_rs2),
        Core_cpu.id_stage.ms_blk_valid && (Core_cpu.id_stage.ms_fwd_valid == 4'b1111) &&
            (Core_cpu.id_stage.ms_hazard_rs1 || Core_cpu.id_stage.ms_hazard_rs2),
        Core_cpu.id_stage.es_blk_valid && (Core_cpu.id_stage.es_fwd_valid == 4'b1111) &&
            (Core_cpu.id_stage.es_hazard_rs1 || Core_cpu.id_stage.es_hazard_rs2)
    };
    // Observe the atomic CPU MMIO transaction, not the multiplexed seven-
    // segment pins, so the testbench never combines halves from two writes.
    assign perf_seg_write         = perip_wen && (perip_addr == 32'h8020_0020);
    assign perf_seg_wdata         = perip_wdata;
`endif

endmodule
