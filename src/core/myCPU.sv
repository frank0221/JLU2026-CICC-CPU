`include "core.v"
`include "core_csr.v"

module myCPU (
    input  logic         cpu_rst,
    input  logic         cpu_clk,

    // Interface to IROM
    output logic [31:0] irom_addr,             
    output logic        irom_en,
    input logic [31:0] irom_data,   

    // Interface to MMIO
    output logic [31:0] perip_addr,
    output logic        perip_wen,
    output logic [31:0] perip_wdata,
    output logic [3:0]  perip_wstrb,
    input  logic [31:0] perip_rdata

);

    // TODO: 完成你自己的单周期CPU设计
reg                   reset              ;
wire                  clk = cpu_clk      ;
always @(posedge clk) reset <= cpu_rst; //�?要修改，这里给出的rst是high active

wire                  ws_ex              ;
wire                  ws_mret            ;
wire    [  31: 0]     csr_mtvec          ;
wire    [  31: 0]     csr_mepc           ;
wire    [  31: 0]     csr_mtvec_next      ;
wire    [  31: 0]     csr_mepc_next       ;
wire    [  11: 0]     csr_raddr          ;
wire    [  31: 0]     csr_rdata          ;

wire                  br_stall           ;
wire                  es_br_stall        ;
wire                  fs_allowin         ;
wire                  ds_allowin         ;
wire                  es_allowin         ;
wire                  sched_ds_allowin   ;
wire                  ms_allowin         ;
wire                  m2_allowin         ;
wire                  ws_allowin         ;
wire                  ps_to_fs_valid     ;
wire                  fs_irom_allow      ;
wire                  fs_to_ds_valid     ;
wire                  ds_to_es_valid     ;
wire                  sched_to_es_valid  ;
wire                  es_to_ms_valid     ;
wire                  ms_to_ws_valid     ;
wire                  m2_to_ws_valid     ;
wire    [`PS_TO_FS_BUS_WD -1:0]     ps_to_fs_bus       ;
wire    [`FS_TO_DS_BUS_WD -1:0]     fs_to_ds_bus       ;
wire    [`DS_TO_ES_BUS_WD -1:0]     ds_to_es_bus       ;
wire    [`DS_TO_ES_BUS_WD -1:0]     sched_to_es_bus    ;
wire    [  31:0]                    ds_ex_rs1_value    ;
wire    [  31:0]                    ds_ex_rs2_value    ;
wire    [  31:0]                    ds_mul_rs1_value   ;
wire    [  31:0]                    ds_mul_rs2_value   ;
wire                                 ds_m1_lw_rs1_shadow;
wire                                 ds_m1_lw_rs2_shadow;
wire                                 ds_m1_mul_rs1_shadow;
wire                                 ds_m1_mul_rs2_shadow;
wire                                 ds_m2_lw_br_rs1_shadow;
wire                                 ds_m2_lw_br_rs2_shadow;
wire                                 ds_m1_reg_lw_br_rs1_shadow;
wire                                 ds_m1_reg_lw_br_rs2_shadow;
wire                                 ds_lvp_issue;
wire                                 ds_sched_eligible;
wire                                 ds_sidecar_capture_valid;
wire                                 sidecar_ready;
wire                                 sidecar_valid;
wire [4:0]                           sidecar_dest;
wire                                 sidecar_commit_valid;
wire                                 sidecar_result_valid;
wire [31:0]                          sidecar_result_data;
wire                                 ds_sidecar_br_rs1_shadow;
wire                                 ds_sidecar_br_rs2_shadow;
wire                                 ds_sidecar_alu_rs1_shadow;
wire                                 ds_sidecar_alu_rs2_shadow;
wire [31:0]                          sidecar_commit_pc;
wire [31:0]                          sidecar_commit_inst;
wire [31:0]                          sidecar_commit_data;
wire [40:0]                          sidecar_rf_bus;
wire                                 branch_cp_ready;
wire                                 branch_cp_valid;
wire                                 branch_cp_capture_valid;
wire [31:0]                          branch_cp_pc;
wire [31:0]                          branch_cp_inst;
wire [31:0]                          branch_cp_target;
wire                                 branch_cp_predicted_taken;
wire [7:0]                           branch_cp_bht_idx;
wire                                 branch_cp_local_pred;
wire                                 branch_cp_gshare_pred;
wire [`BR_BUS_WD-1:0]               es_br_bus;
wire [`BR_BUS_WD-1:0]               branch_cp_br_bus;
wire                                 branch_cp_resolve_valid;
wire                                 branch_cp_bht_update_en;
wire [7:0]                           branch_cp_bht_update_idx;
wire [31:0]                          branch_cp_bht_update_pc;
wire                                 branch_cp_bht_update_taken;
wire                                 branch_cp_chooser_local_pred;
wire                                 branch_cp_chooser_gshare_pred;
wire                                 es_bht_update_en;
wire [7:0]                           es_bht_update_idx;
wire [31:0]                          es_bht_update_pc;
wire                                 es_bht_update_taken;
wire                                 es_chooser_local_pred;
wire                                 es_chooser_gshare_pred;
wire                                 ds_sched_control;
wire                                 ds_sched_writes_dest;
wire                                 ds_sched_use_rs1;
wire                                 ds_sched_use_rs2;
wire                                 ds_sched_rs1_pending;
wire                                 ds_sched_rs2_pending;
wire [2:0]                           ds_sched_rs1_pending_count;
wire [2:0]                           ds_sched_rs2_pending_count;
wire [4:0]                           ds_sched_rs1;
wire [4:0]                           ds_sched_rs2;
wire [4:0]                           ds_sched_dest;
wire [31:0]                          sched_es_rs1_value;
wire [31:0]                          sched_es_rs2_value;
wire [31:0]                          sched_mul_rs1_value;
wire [31:0]                          sched_mul_rs2_value;
wire                                 sched_m1_lw_rs1_shadow;
wire                                 sched_m1_lw_rs2_shadow;
wire                                 sched_m2_lw_br_rs1_shadow;
wire                                 sched_m2_lw_br_rs2_shadow;
wire                                 sched_to_es_rob_valid;
wire [1:0]                           sched_to_es_rob_tag;
wire                                 es_to_ms_rob_valid;
wire [1:0]                           es_to_ms_rob_tag;
wire                                 m1_rob_valid;
wire [1:0]                           m1_rob_tag;
wire                                 m1_lvp_spec;
wire                                 m2_to_ws_rob_valid;
wire [1:0]                           m2_to_ws_rob_tag;
wire                                 ws_rob_valid;
wire [1:0]                           ws_rob_tag;
wire                                 ws_commit_valid;
wire [40:0]                          sched_ws_to_rf_bus;
wire                                 es_control_resolve_valid;
wire                                 es_branch_cp_lw_valid;
wire    [`ES_TO_MS_BUS_WD -1:0]     es_to_ms_bus       ;
wire    [`MS_TO_WS_BUS_WD -1:0]     ms_to_ws_bus       ;
wire    [`MS_TO_WS_BUS_WD -1:0]     m2_to_ws_bus       ;
wire                                 mul_to_m0_valid     ;
wire [33:0]                          mul_to_m0_p0        ;
wire [33:0]                          mul_to_m0_p1        ;
wire [33:0]                          mul_to_m0_p2        ;
wire [33:0]                          mul_to_m0_p3        ;
wire [2:0]                           mul_to_m0_op        ;
wire                                 mul_to_m1_valid     ;
wire [65:0]                          mul_to_m1_sum_lo    ;
wire [65:0]                          mul_to_m1_sum_hi    ;
wire [2:0]                           mul_to_m1_op        ;
wire [31:0]                          mul_to_m1_low_result;
wire    [`WS_TO_RF_BUS_WD -1:0]     ws_to_rf_bus       ;
wire    [`WS_TO_RF_BUS_WD -1:0]     ws_to_rf_bus_raw   ;
wire    [`BR_BUS_WD       -1:0]     br_bus             ;
wire    [`WS_TO_CSR_BUS_WD -1:0]    ws_to_csr_bus      ;
wire    [`ES_FWD_BLK_BUS_WD -1:0]   es_fwd_blk_bus     ;
wire                                 es_shadow_valid     ;
wire [4:0]                           es_shadow_dest      ;
wire [31:0]                          es_shadow_data      ;
wire    [`MS_FWD_BLK_BUS_WD -1:0]   ms_fwd_blk_bus     ;
wire    [`MS_FWD_BLK_BUS_WD -1:0]   m0_fwd_blk_bus     ;
wire    [`MS_FWD_BLK_BUS_WD -1:0]   m2_fwd_blk_bus     ;
wire                                 es_br_taken        ;
wire                                 es_br_payload_split;
wire                                 es_br_actual_taken;
wire [31:0]                          es_br_branch_target;
wire [31:0]                          es_br_fallthrough;
wire                                 bht_update_en      ;
wire [7:0]                           bht_update_idx     ;
wire [31:0]                          bht_update_pc      ;
wire                                 bht_update_taken   ;
wire                                 chooser_update_local_pred;
wire                                 chooser_update_gshare_pred;
wire                                 ras_commit_valid;
wire                                 ras_commit_push;
wire                                 ras_commit_pop;
wire [31:0]                          ras_commit_data;
wire                                 lvb_fill_valid;
wire [31:0]                          lvb_fill_addr;
wire [31:0]                          lvb_fill_data;
wire                                 lvp_train_valid;
wire [31:0]                          lvp_train_pc;
wire [31:0]                          lvp_train_data;
wire                                 lvp_replay_valid;
wire [31:0]                          lvp_replay_target;
wire                                 m2_lw_fast_valid;
wire [31:0]                          m2_lw_fast_data;
wire [31:0]                          m2_lvp_verify_data;
wire                                 m1_lw_fast_valid;
wire                                 m1_lw_registered_valid;
wire [31:0]                          m1_lw_fast_data;
wire                                 m1_dram_bank_sel;
wire                                 m1_dram_load_valid;
wire                                 m1_aligned_lw_valid;
wire [31:0]                          m1_load_addr;
wire                                 ds_lvb_lookup_valid;
wire [31:0]                          ds_lvb_lookup_addr;
wire [17:0]                          ds_lvb_lookup_query_addr;
wire        fs_redirect_valid;
wire [31:0] fs_redirect_target;
wire [31:0] fs_redirect_seq_pc;
wire        fs_redirect_btic_hit;
wire        btb_update_en;
wire [31:0] btb_update_pc;
wire [31:0] btb_update_target;
wire [1:0]  btb_update_kind;
wire        btb_update_backward;
wire        btb_lookup_cond_taken;
wire        btb_lookup_cond_strong;
wire [7:0]  btb_lookup_bht_idx;
wire        btb_lookup_ras_valid;
wire [31:0] btb_lookup_ras_target;
wire        btb_spec_update_en;
wire        redirect_pkt_valid;
wire [31:0] redirect_pkt_target;
wire        pre_taken;
// EX mispredict is captured by pre-IF.  The registered packet flushes ID and
// kills the younger EX instruction on the following cycle, avoiding an
// EX-comparator -> ID reset/CE combinational path.
wire        ds_redirect_flush = redirect_pkt_valid;
wire [31:0] data_sram_addr;
wire        data_sram_wen;
wire        data_sram_req;
wire [31:0] data_sram_wdata;
wire [3:0]  data_sram_wstrb;
logic [31:0] data_sram_rdata;
logic [31:0] dram_bank0_rdata;
logic [31:0] dram_bank1_rdata;
logic        is_dram_addr;
logic        mmio_rd_valid_r;
// Declare static feature controls before their first use so synthesis can
// fold disabled datapaths without creating implicit forward references.
localparam ENABLE_ALU_ISSUE_WINDOW = 1'b0;
localparam ENABLE_LONG_LATENCY_SIDECAR = 1'b0;
// The registered checkpoint remains available for A/B work, but the safe
// in-order form did not improve either reference workload. Keep it folded
// out of the timing build rather than paying for zero-IPC-gain control logic.
localparam ENABLE_LOAD_BRANCH_CHECKPOINT = 1'b0;
wire        es_load_request = data_sram_req && !data_sram_wen;
wire        mem_port_allow = 1'b1;
// Keep every physical memory request sourced from the registered EX packet.
// A DS/RF-derived early address created a WB -> RF bypass -> address adder ->
// BRAM WEA path, which was substantially worse than the original read path.
wire [31:0] mem_port_addr = data_sram_addr;
wire [31:0] mem_port_wdata = data_sram_wdata;
wire [3:0]  mem_port_wstrb = data_sram_wstrb;

assign m0_fwd_blk_bus = {`MS_FWD_BLK_BUS_WD{1'b0}};

// Hold the synchronous instruction ROM output whenever fetch is stalled so
// that the returned instruction remains aligned with the held fetch address.
assign irom_en = fs_irom_allow;

localparam logic [31:0] DRAM_ADDR_START = 32'h8010_0000;
localparam logic [13:0] DRAM_ADDR_TAG   = DRAM_ADDR_START[31:18];

assign is_dram_addr = (mem_port_addr[31:18] == DRAM_ADDR_TAG);
assign perip_addr   = mem_port_addr;
assign perip_wen    = data_sram_wen & ~is_dram_addr;
assign perip_wdata  = mem_port_wdata;
assign perip_wstrb  = mem_port_wstrb;

always_ff @(posedge clk) begin
    if (reset || ws_ex || ws_mret) begin
        mmio_rd_valid_r <= 1'b0;
    end else begin
        mmio_rd_valid_r <= es_load_request && mem_port_allow && ~is_dram_addr;
    end
end

assign data_sram_rdata = mmio_rd_valid_r ? perip_rdata : 32'b0;

dram_driver dram_inst (
    .clk         (clk),
    .perip_addr  (mem_port_addr[17:0]),
    .perip_wdata (mem_port_wdata),
    .perip_wstrb (mem_port_wstrb),
    .dram_wen    (data_sram_wen & is_dram_addr),
    .bank0_rdata (dram_bank0_rdata),
    .bank1_rdata (dram_bank1_rdata)
);

assign br_bus = branch_cp_br_bus[32] ? branch_cp_br_bus : es_br_bus;
assign br_stall = es_br_stall || branch_cp_br_bus[32];
assign bht_update_en = branch_cp_bht_update_en || es_bht_update_en;
assign bht_update_idx = branch_cp_bht_update_en ?
                        branch_cp_bht_update_idx : es_bht_update_idx;
assign bht_update_pc = branch_cp_bht_update_en ?
                       branch_cp_bht_update_pc : es_bht_update_pc;
assign bht_update_taken = branch_cp_bht_update_en ?
                          branch_cp_bht_update_taken : es_bht_update_taken;
assign chooser_update_local_pred = branch_cp_bht_update_en ?
                                   branch_cp_chooser_local_pred :
                                   es_chooser_local_pred;
assign chooser_update_gshare_pred = branch_cp_bht_update_en ?
                                    branch_cp_chooser_gshare_pred :
                                    es_chooser_gshare_pred;

// PIF stage
pre_if_stage pre_if_stage(
    .clk            (clk            ),//i
    .reset          (reset          ),//i
    //allowin
    .fs_allowin     (fs_allowin     ),//i
    //to fs
    .ps_to_fs_valid (ps_to_fs_valid ),//o
    .ps_to_fs_bus   (ps_to_fs_bus   ),//o
    //brbus
    .br_bus         (br_bus         ),
    .br_payload_split(!branch_cp_br_bus[32] && es_br_payload_split),
    .br_actual_taken(es_br_actual_taken),
    .br_branch_target(es_br_branch_target),
    .br_fallthrough(es_br_fallthrough),
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    .csr_mepc       (csr_mepc       ),
    .csr_mtvec      (csr_mtvec      ),
    .csr_mepc_next  (csr_mepc_next  ),
    .csr_mtvec_next (csr_mtvec_next ),
    // inst sram interface
    .inst_sram_addr (irom_addr ),//o,32
    .fs_redirect_valid(fs_redirect_valid),
    .fs_redirect_target(fs_redirect_target),
    .fs_redirect_seq_pc(fs_redirect_seq_pc),
    .fs_redirect_btic_hit(fs_redirect_btic_hit),
    .btb_update_en(btb_update_en),
    .btb_update_pc(btb_update_pc),
    .btb_update_target(btb_update_target),
    .btb_update_kind(btb_update_kind),
    .btb_update_backward(btb_update_backward),
    .btb_lookup_cond_taken(btb_lookup_cond_taken),
    .btb_lookup_cond_strong(btb_lookup_cond_strong),
    .btb_lookup_bht_idx(btb_lookup_bht_idx),
    .btb_lookup_ras_valid(btb_lookup_ras_valid),
    .btb_lookup_ras_target(btb_lookup_ras_target),
    .bht_update_en(bht_update_en),
    .bht_update_pc(bht_update_pc),
    .bht_update_taken(bht_update_taken),
    .chooser_update_local_pred(chooser_update_local_pred),
    .chooser_update_gshare_pred(chooser_update_gshare_pred),
    .lvp_replay_valid(lvp_replay_valid),
    .lvp_replay_target(lvp_replay_target),
    .btb_spec_update_en(btb_spec_update_en),
    .redirect_pkt_valid(redirect_pkt_valid),
    .redirect_pkt_target(redirect_pkt_target)
    //.flush(flush),
    //.flush_target(flush_target)
);


// IF stage
if_stage if_stage(
    .clk            (clk            ),//i
    .reset          (reset          ),//i
    //allowin
    .ds_allowin     (ds_allowin     ),//i
    .fs_allowin     (fs_allowin     ),//o
    .irom_allow     (fs_irom_allow  ),//o
    //branch stall
    .redirect_pkt_valid(redirect_pkt_valid),
    .bht_mispredict (br_stall       ),
    //from ps
    .ps_to_fs_valid (ps_to_fs_valid ),//i
    .ps_to_fs_bus   (ps_to_fs_bus   ),//i
    //to ds
    .fs_to_ds_valid (fs_to_ds_valid ),//o
    .fs_to_ds_bus   (fs_to_ds_bus   ),//o
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    // inst sram interface
    .inst_sram_rdata(irom_data),//i,32
    .fs_redirect_valid(fs_redirect_valid),
    .fs_redirect_target(fs_redirect_target),
    .fs_redirect_seq_pc(fs_redirect_seq_pc),
    .fs_redirect_btic_hit(fs_redirect_btic_hit),
    .btb_update_en(btb_update_en),
    .btb_update_pc(btb_update_pc),
    .btb_update_target(btb_update_target),
    .btb_update_kind(btb_update_kind),
    .btb_update_backward(btb_update_backward),
    .btb_lookup_pc(irom_addr),
    .btb_lookup_cond_taken(btb_lookup_cond_taken),
    .btb_lookup_cond_strong(btb_lookup_cond_strong),
    .btb_lookup_bht_idx(btb_lookup_bht_idx),
    .btb_lookup_ras_valid(btb_lookup_ras_valid),
    .btb_lookup_ras_target(btb_lookup_ras_target),
    .btb_spec_update_en(btb_spec_update_en),
    // BHT update from EXE
    .bht_update_en   (bht_update_en   ),
    .bht_update_idx  (bht_update_idx  ),
    .bht_update_taken(bht_update_taken),
    .ras_commit_valid(ras_commit_valid),
    .ras_commit_push (ras_commit_push ),
    .ras_commit_pop  (ras_commit_pop  ),
    .ras_commit_data (ras_commit_data )
);
wire flush;
wire [31:0] flush_target;
// ID stage
id_stage id_stage(
    .clk            (clk            ),
    .reset          (reset          ),
    //allowin
    .es_allowin     (ENABLE_ALU_ISSUE_WINDOW ? sched_ds_allowin : es_allowin),
    .ds_allowin     (ds_allowin     ),
    //from fs
    .fs_to_ds_valid (fs_to_ds_valid ),
    .fs_to_ds_bus   (fs_to_ds_bus   ),
    //to es
    .ds_to_es_valid (ds_to_es_valid ),
    .ds_to_es_bus   (ds_to_es_bus   ),
    .ds_ex_rs1_value(ds_ex_rs1_value),
    .ds_ex_rs2_value(ds_ex_rs2_value),
    .ds_mul_rs1_value(ds_mul_rs1_value),
    .ds_mul_rs2_value(ds_mul_rs2_value),
    .ds_m1_lw_rs1_shadow(ds_m1_lw_rs1_shadow),
    .ds_m1_lw_rs2_shadow(ds_m1_lw_rs2_shadow),
    .ds_m1_mul_rs1_shadow(ds_m1_mul_rs1_shadow),
    .ds_m1_mul_rs2_shadow(ds_m1_mul_rs2_shadow),
    .ds_m2_lw_br_rs1_shadow(ds_m2_lw_br_rs1_shadow),
    .ds_m2_lw_br_rs2_shadow(ds_m2_lw_br_rs2_shadow),
    .ds_m1_reg_lw_br_rs1_shadow(ds_m1_reg_lw_br_rs1_shadow),
    .ds_m1_reg_lw_br_rs2_shadow(ds_m1_reg_lw_br_rs2_shadow),
    .ds_lvp_issue(ds_lvp_issue),
    .ds_lvb_lookup_valid(ds_lvb_lookup_valid),
    .ds_lvb_lookup_addr(ds_lvb_lookup_addr),
    .ds_lvb_lookup_query_addr(ds_lvb_lookup_query_addr),
    .ds_sched_eligible(ds_sched_eligible),
    .ds_sched_enable(ENABLE_LONG_LATENCY_SIDECAR),
    .ds_sidecar_ready(sidecar_ready),
    .ds_sidecar_valid(sidecar_valid),
    .ds_sidecar_dest(sidecar_dest),
    .ds_sidecar_result_valid(sidecar_result_valid),
    .ds_sidecar_result_data(sidecar_result_data),
    .ds_sidecar_capture_valid(ds_sidecar_capture_valid),
    .ds_sidecar_br_rs1_shadow(ds_sidecar_br_rs1_shadow),
    .ds_sidecar_br_rs2_shadow(ds_sidecar_br_rs2_shadow),
    .ds_sidecar_alu_rs1_shadow(ds_sidecar_alu_rs1_shadow),
    .ds_sidecar_alu_rs2_shadow(ds_sidecar_alu_rs2_shadow),
    .ds_branch_cp_enable(ENABLE_LOAD_BRANCH_CHECKPOINT),
    .ds_branch_cp_lw_valid(es_branch_cp_lw_valid),
    .ds_branch_cp_ready(branch_cp_ready),
    .ds_branch_cp_valid(branch_cp_valid),
    .ds_branch_cp_resolve_valid(branch_cp_resolve_valid),
    .ds_branch_cp_capture_valid(branch_cp_capture_valid),
    .ds_branch_cp_pc(branch_cp_pc),
    .ds_branch_cp_inst(branch_cp_inst),
    .ds_branch_cp_target(branch_cp_target),
    .ds_branch_cp_predicted_taken(branch_cp_predicted_taken),
    .ds_branch_cp_bht_idx(branch_cp_bht_idx),
    .ds_branch_cp_local_pred(branch_cp_local_pred),
    .ds_branch_cp_gshare_pred(branch_cp_gshare_pred),
    .ds_sched_control(ds_sched_control),
    .ds_sched_writes_dest(ds_sched_writes_dest),
    .ds_sched_use_rs1(ds_sched_use_rs1),
    .ds_sched_use_rs2(ds_sched_use_rs2),
    .ds_sched_rs1_pending(ds_sched_rs1_pending),
    .ds_sched_rs2_pending(ds_sched_rs2_pending),
    .ds_sched_rs1_pending_count(ds_sched_rs1_pending_count),
    .ds_sched_rs2_pending_count(ds_sched_rs2_pending_count),
    .ds_sched_rs1(ds_sched_rs1),
    .ds_sched_rs2(ds_sched_rs2),
    .ds_sched_dest(ds_sched_dest),
    //from csr
    .csr_addr       (csr_raddr      ),
    .csr_rdata      (csr_rdata      ),
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    // branch flush from EXE
    .redirect_pkt_valid(ds_redirect_flush),
    // forward & block
    .es_fwd_blk_bus (es_fwd_blk_bus ),
    .es_shadow_valid(es_shadow_valid),
    .es_shadow_dest (es_shadow_dest ),
    .es_shadow_data (es_shadow_data ),
    .m0_fwd_blk_bus (m0_fwd_blk_bus ),
    .ms_fwd_blk_bus (ms_fwd_blk_bus ),
    .m2_fwd_blk_bus (m2_fwd_blk_bus ),
    .m1_lw_fast_valid(m1_lw_fast_valid),
    .m1_lw_registered_valid(m1_lw_registered_valid),
    .m1_mul_low_valid(mul_to_m1_valid && (mul_to_m1_op == 3'h0)),
    .m1_mul_low_dest(ms_fwd_blk_bus[37:33]),
    .m2_lw_fast_valid(m2_lw_fast_valid),
    .m2_lw_fast_data(m2_lw_fast_data),
    //to rf: for write back
    .ws_to_rf_bus   (ws_to_rf_bus   ),
    .ws_to_csr_bus  (ws_to_csr_bus  )
);
// EXE stage
load_branch_checkpoint load_branch_checkpoint(
    .clk(clk),
    .reset(reset || ws_ex || ws_mret),
    .capture_valid(branch_cp_capture_valid),
    .capture_pc(branch_cp_pc),
    .capture_inst(branch_cp_inst),
    .capture_target(branch_cp_target),
    .capture_predicted_taken(branch_cp_predicted_taken),
    .capture_bht_idx(branch_cp_bht_idx),
    .capture_local_pred(branch_cp_local_pred),
    .capture_gshare_pred(branch_cp_gshare_pred),
    .capture_rs1_value(ds_ex_rs1_value),
    .capture_rs2_value(ds_ex_rs2_value),
    .capture_rs1_pending(ds_sched_rs1_pending),
    .capture_rs2_pending(ds_sched_rs2_pending),
    .capture_rs1(ds_sched_rs1),
    .capture_rs2(ds_sched_rs2),
    .m1_load_valid(m1_lw_fast_valid),
    .m1_load_dest(ms_fwd_blk_bus[37:33]),
    .m1_load_data(m1_lw_fast_data),
    .m2_load_valid(m2_lw_fast_valid),
    .m2_load_dest(m2_fwd_blk_bus[37:33]),
    .m2_load_data(m2_lw_fast_data),
    .ms_fwd_valid(|ms_fwd_blk_bus[41:38]),
    .ms_fwd_dest(ms_fwd_blk_bus[37:33]),
    .ms_fwd_data(ms_fwd_blk_bus[32:1]),
    .ws_rf_bus(ws_to_rf_bus_raw),
    .ready(branch_cp_ready),
    .valid(branch_cp_valid),
    .resolve_valid(branch_cp_resolve_valid),
    .br_bus(branch_cp_br_bus),
    .bht_update_en(branch_cp_bht_update_en),
    .bht_update_idx(branch_cp_bht_update_idx),
    .bht_update_pc(branch_cp_bht_update_pc),
    .bht_update_taken(branch_cp_bht_update_taken),
    .chooser_local_pred(branch_cp_chooser_local_pred),
    .chooser_gshare_pred(branch_cp_chooser_gshare_pred)
);

deferred_alu_sidecar deferred_alu_sidecar(
    .clk(clk),
    .reset(reset || ws_ex || ws_mret),
    .flush(1'b0),
    .capture_valid(ds_sidecar_capture_valid),
    .capture_bus(ds_to_es_bus),
    .capture_rs1_value(ds_ex_rs1_value),
    .capture_rs2_value(ds_ex_rs2_value),
    .capture_use_rs1(ds_sched_use_rs1),
    .capture_use_rs2(ds_sched_use_rs2),
    .capture_rs1_pending(ds_sched_rs1_pending),
    .capture_rs2_pending(ds_sched_rs2_pending),
    .capture_rs1_pending_count(ds_sched_rs1_pending_count),
    .capture_rs2_pending_count(ds_sched_rs2_pending_count),
    .capture_rs1(ds_sched_rs1),
    .capture_rs2(ds_sched_rs2),
    .capture_dest(ds_sched_dest),
    .ready(sidecar_ready),
    .valid(sidecar_valid),
    .dest(sidecar_dest),
    .result_valid(sidecar_result_valid),
    .result_data(sidecar_result_data),
    .ws_rf_bus(ws_to_rf_bus_raw),
    .ws_commit_valid(ws_commit_valid),
    .m1_load_valid(m1_lw_fast_valid),
    .m1_load_dest(ms_fwd_blk_bus[37:33]),
    .m1_load_data(m1_lw_fast_data),
    .commit_valid(sidecar_commit_valid),
    .commit_rf_bus(sidecar_rf_bus),
    .commit_pc(sidecar_commit_pc),
    .commit_inst(sidecar_commit_inst),
    .commit_data(sidecar_commit_data)
);

alu_issue_window alu_issue_window(
    .clk(clk),
    .reset(reset || ws_ex || ws_mret),
    .flush(redirect_pkt_valid),
    .control_resolve_valid(es_control_resolve_valid),
    .es_allowin(es_allowin),
    .ds_valid(ds_to_es_valid),
    .ds_allowin(sched_ds_allowin),
    .ds_bus(ds_to_es_bus),
    .ds_rs1_value(ds_ex_rs1_value),
    .ds_rs2_value(ds_ex_rs2_value),
    .ds_mul_rs1_value(ds_mul_rs1_value),
    .ds_mul_rs2_value(ds_mul_rs2_value),
    .ds_m1_rs1_shadow(ds_m1_lw_rs1_shadow),
    .ds_m1_rs2_shadow(ds_m1_lw_rs2_shadow),
    .ds_m2_br_rs1_shadow(ds_m2_lw_br_rs1_shadow),
    .ds_m2_br_rs2_shadow(ds_m2_lw_br_rs2_shadow),
    .ds_eligible(ds_sched_eligible),
    .ds_control(ds_sched_control),
    .ds_writes_dest(ds_sched_writes_dest),
    .ds_use_rs1(ds_sched_use_rs1),
    .ds_use_rs2(ds_sched_use_rs2),
    .ds_rs1_pending(ds_sched_rs1_pending),
    .ds_rs2_pending(ds_sched_rs2_pending),
    .ds_rs1(ds_sched_rs1),
    .ds_rs2(ds_sched_rs2),
    .ds_dest(ds_sched_dest),
    .to_es_valid(sched_to_es_valid),
    .to_es_bus(sched_to_es_bus),
    .to_es_rs1_value(sched_es_rs1_value),
    .to_es_rs2_value(sched_es_rs2_value),
    .to_es_mul_rs1_value(sched_mul_rs1_value),
    .to_es_mul_rs2_value(sched_mul_rs2_value),
    .to_es_m1_rs1_shadow(sched_m1_lw_rs1_shadow),
    .to_es_m1_rs2_shadow(sched_m1_lw_rs2_shadow),
    .to_es_m2_br_rs1_shadow(sched_m2_lw_br_rs1_shadow),
    .to_es_m2_br_rs2_shadow(sched_m2_lw_br_rs2_shadow),
    .to_es_rob_valid(sched_to_es_rob_valid),
    .to_es_rob_tag(sched_to_es_rob_tag),
    .ws_raw_rf_bus(ws_to_rf_bus_raw),
    .ws_rob_valid(ws_rob_valid),
    .ws_rob_tag(ws_rob_tag),
    .ws_commit_valid(ws_commit_valid),
    .ws_arch_rf_bus(sched_ws_to_rf_bus)
);

assign ws_to_rf_bus = sidecar_commit_valid ? sidecar_rf_bus :
                      (ENABLE_ALU_ISSUE_WINDOW ?
                       sched_ws_to_rf_bus : ws_to_rf_bus_raw);

exe_stage exe_stage(
    .clk            (clk            ),
    .reset          (reset          ),
    //allowin
    .ms_allowin     (ms_allowin     ),
    .mem_port_allow (mem_port_allow ),
    .es_allowin     (es_allowin     ),
    //from ds
    .ds_to_es_valid (ENABLE_ALU_ISSUE_WINDOW ? sched_to_es_valid : ds_to_es_valid),
    .ds_to_es_bus   (ENABLE_ALU_ISSUE_WINDOW ? sched_to_es_bus : ds_to_es_bus),
    .ds_ex_rs1_value(ENABLE_ALU_ISSUE_WINDOW ? sched_es_rs1_value : ds_ex_rs1_value),
    .ds_ex_rs2_value(ENABLE_ALU_ISSUE_WINDOW ? sched_es_rs2_value : ds_ex_rs2_value),
    .ds_mul_rs1_value(ENABLE_ALU_ISSUE_WINDOW ? sched_mul_rs1_value : ds_mul_rs1_value),
    .ds_mul_rs2_value(ENABLE_ALU_ISSUE_WINDOW ? sched_mul_rs2_value : ds_mul_rs2_value),
    .ds_m1_lw_rs1_shadow(ENABLE_ALU_ISSUE_WINDOW ? sched_m1_lw_rs1_shadow : ds_m1_lw_rs1_shadow),
    .ds_m1_lw_rs2_shadow(ENABLE_ALU_ISSUE_WINDOW ? sched_m1_lw_rs2_shadow : ds_m1_lw_rs2_shadow),
    .m1_dram_bank0_raw(dram_bank0_rdata),
    .m1_dram_bank1_raw(dram_bank1_rdata),
    .m1_dram_bank_sel(m1_dram_bank_sel),
    .ds_m1_mul_rs1_shadow(ENABLE_ALU_ISSUE_WINDOW ? 1'b0 :
                          (ds_m1_mul_rs1_shadow || ds_sidecar_alu_rs1_shadow)),
    .ds_m1_mul_rs2_shadow(ENABLE_ALU_ISSUE_WINDOW ? 1'b0 :
                          (ds_m1_mul_rs2_shadow || ds_sidecar_alu_rs2_shadow)),
    .m1_mul_low_data((ds_sidecar_alu_rs1_shadow || ds_sidecar_alu_rs2_shadow) ?
                     sidecar_result_data : mul_to_m1_low_result),
    .ds_m2_lw_br_rs1_shadow(ENABLE_ALU_ISSUE_WINDOW ? sched_m2_lw_br_rs1_shadow :
                            (ds_m2_lw_br_rs1_shadow || ds_m1_reg_lw_br_rs1_shadow ||
                             ds_sidecar_br_rs1_shadow)),
    .ds_m2_lw_br_rs2_shadow(ENABLE_ALU_ISSUE_WINDOW ? sched_m2_lw_br_rs2_shadow :
                            (ds_m2_lw_br_rs2_shadow || ds_m1_reg_lw_br_rs2_shadow ||
                             ds_sidecar_br_rs2_shadow)),
    .m2_lw_fast_data((ds_sidecar_br_rs1_shadow || ds_sidecar_br_rs2_shadow) ?
                     sidecar_result_data :
                     (ds_m1_reg_lw_br_rs1_shadow || ds_m1_reg_lw_br_rs2_shadow) ?
                     m1_lw_fast_data : m2_lw_fast_data),
    .m2_lvp_verify_valid(m2_lw_fast_valid),
    .m2_lvp_verify_data(m2_lvp_verify_data),
    .ds_lvp_issue(ENABLE_ALU_ISSUE_WINDOW ? 1'b0 : ds_lvp_issue),
    .m1_lw_fast_valid(m1_lw_fast_valid),
    .ds_rob_valid(ENABLE_ALU_ISSUE_WINDOW ? sched_to_es_rob_valid : 1'b0),
    .ds_rob_tag(ENABLE_ALU_ISSUE_WINDOW ? sched_to_es_rob_tag : 2'b0),
    //to ms
    .es_to_ms_valid (es_to_ms_valid ),
    .es_to_ms_bus   (es_to_ms_bus   ),
    .es_to_ms_rob_valid(es_to_ms_rob_valid),
    .es_to_ms_rob_tag(es_to_ms_rob_tag),
    .mul_to_m0_valid(mul_to_m0_valid),
    .mul_to_m0_p0   (mul_to_m0_p0   ),
    .mul_to_m0_p1   (mul_to_m0_p1   ),
    .mul_to_m0_p2   (mul_to_m0_p2   ),
    .mul_to_m0_p3   (mul_to_m0_p3   ),
    .mul_to_m0_op   (mul_to_m0_op   ),
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    .redirect_pkt_valid(redirect_pkt_valid),
    .lvb_fill_valid (lvb_fill_valid ),
    .lvb_fill_addr  (lvb_fill_addr  ),
    .lvb_fill_data  (lvb_fill_data  ),
    .ds_lvb_lookup_valid(ds_lvb_lookup_valid),
    .ds_lvb_lookup_addr(ds_lvb_lookup_addr),
    .ds_lvb_lookup_query_addr(ds_lvb_lookup_query_addr),
    .lvp_train_valid(lvp_train_valid),
    .lvp_train_pc   (lvp_train_pc),
    .lvp_train_data (lvp_train_data),
    .lvp_replay_valid(lvp_replay_valid),
    .lvp_replay_target(lvp_replay_target),
    // forward & block
    .es_fwd_blk_bus (es_fwd_blk_bus ),
    .es_shadow_valid(es_shadow_valid),
    .es_shadow_dest (es_shadow_dest ),
    .es_shadow_data (es_shadow_data ),
    // branch resolution (from EXE)
    .br_bus         (es_br_bus      ),
    .br_stall       (es_br_stall    ),
    .es_br_taken    (es_br_taken    ),
    .es_br_payload_split(es_br_payload_split),
    .es_br_actual_taken(es_br_actual_taken),
    .es_br_branch_target(es_br_branch_target),
    .es_br_fallthrough(es_br_fallthrough),
    // BHT update
    .bht_update_en   (es_bht_update_en   ),
    .bht_update_idx  (es_bht_update_idx  ),
    .bht_update_pc   (es_bht_update_pc   ),
    .bht_update_taken(es_bht_update_taken),
    .chooser_update_local_pred(es_chooser_local_pred),
    .chooser_update_gshare_pred(es_chooser_gshare_pred),
    .ras_commit_valid(ras_commit_valid),
    .ras_commit_push (ras_commit_push ),
    .ras_commit_pop  (ras_commit_pop  ),
    .ras_commit_data (ras_commit_data ),
    .es_control_resolve_valid(es_control_resolve_valid),
    .es_branch_cp_lw_valid(es_branch_cp_lw_valid),
    // data sram interface
    .data_sram_wen   (data_sram_wen   ),
    .data_sram_req   (data_sram_req   ),
    .data_sram_wstrb (data_sram_wstrb ),
    .data_sram_addr  (data_sram_addr  ),
    .data_sram_wdata (data_sram_wdata )
);

// MEM stage
mem_stage mem_stage(
    .clk            (clk            ),
    .reset          (reset          ),
    //allowin
    .ws_allowin     (m2_allowin     ),
    .ms_allowin     (ms_allowin     ),
    //from es
    .es_to_ms_valid (es_to_ms_valid ),
    .es_to_ms_bus   (es_to_ms_bus   ),
    .es_to_ms_rob_valid(es_to_ms_rob_valid),
    .es_to_ms_rob_tag(es_to_ms_rob_tag),
    .mul_to_m0_valid(mul_to_m0_valid),
    .mul_to_m0_p0   (mul_to_m0_p0   ),
    .mul_to_m0_p1   (mul_to_m0_p1   ),
    .mul_to_m0_p2   (mul_to_m0_p2   ),
    .mul_to_m0_p3   (mul_to_m0_p3   ),
    .mul_to_m0_op   (mul_to_m0_op   ),
    //to ws
    .ms_to_ws_valid (ms_to_ws_valid ),
    .ms_to_ws_bus   (ms_to_ws_bus   ),
    .m1_rob_valid   (m1_rob_valid),
    .m1_rob_tag     (m1_rob_tag),
    .m1_lvp_spec    (m1_lvp_spec),
    .mul_to_m1_valid(mul_to_m1_valid),
    .mul_to_m1_sum_lo(mul_to_m1_sum_lo),
    .mul_to_m1_sum_hi(mul_to_m1_sum_hi),
    .mul_to_m1_op   (mul_to_m1_op   ),
    .mul_to_m1_low_result(mul_to_m1_low_result),
    .m1_lw_fast_valid(m1_lw_fast_valid),
    .m1_lw_registered_valid(m1_lw_registered_valid),
    .m1_lw_fast_data(m1_lw_fast_data),
    .m1_dram_load_valid(m1_dram_load_valid),
    .m1_dram_bank_sel(m1_dram_bank_sel),
    .m1_aligned_lw_valid(m1_aligned_lw_valid),
    .m1_load_addr   (m1_load_addr),
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    // forward & block
    .ms_fwd_blk_bus (ms_fwd_blk_bus),
    // data sram read data - DRAM is local, MMIO readback stays external
    .data_sram_rdata(data_sram_rdata),
    .dram_bank0_rdata(dram_bank0_rdata),
    .dram_bank1_rdata(dram_bank1_rdata)
    //.ms_st_addr(es_st_addr)
);
mem_resp_stage mem_resp_stage(
    .clk            (clk),
    .reset          (reset),
    .ws_allowin     (ws_allowin),
    .m2_allowin     (m2_allowin),
    .m1_to_m2_valid (ms_to_ws_valid),
    .m1_to_m2_bus   (ms_to_ws_bus),
    .mul_to_m1_valid(mul_to_m1_valid),
    .mul_to_m1_sum_lo(mul_to_m1_sum_lo),
    .mul_to_m1_sum_hi(mul_to_m1_sum_hi),
    .mul_to_m1_op   (mul_to_m1_op),
    .mul_to_m1_low_result(mul_to_m1_low_result),
    .m1_dram_load_valid(m1_dram_load_valid),
    .m1_aligned_lw_valid(m1_aligned_lw_valid),
    .m1_load_addr   (m1_load_addr),
    .m1_dram_bank0_raw(dram_bank0_rdata),
    .m1_dram_bank1_raw(dram_bank1_rdata),
    .m1_rob_valid   (m1_rob_valid),
    .m1_rob_tag     (m1_rob_tag),
    .m1_lvp_spec    (m1_lvp_spec),
    .lvp_replay_valid(lvp_replay_valid),
    .m2_to_ws_valid (m2_to_ws_valid),
    .m2_to_ws_bus   (m2_to_ws_bus),
    .m2_to_ws_rob_valid(m2_to_ws_rob_valid),
    .m2_to_ws_rob_tag(m2_to_ws_rob_tag),
    .m2_lw_fast_valid(m2_lw_fast_valid),
    .m2_lw_fast_data(m2_lw_fast_data),
    .m2_lvp_verify_data(m2_lvp_verify_data),
    .ws_ex          (ws_ex),
    .ws_mret        (ws_mret),
    .m2_fwd_blk_bus (m2_fwd_blk_bus),
    .lvb_fill_valid (lvb_fill_valid),
    .lvb_fill_addr  (lvb_fill_addr),
    .lvb_fill_data  (lvb_fill_data),
    .lvp_train_valid(lvp_train_valid),
    .lvp_train_pc   (lvp_train_pc),
    .lvp_train_data (lvp_train_data)
);
// WB stage
wb_stage wb_stage(
    .clk            (clk            ),
    .reset          (reset          ),
    //allowin
    .ws_allowin     (ws_allowin     ),
    //from ms
    .ms_to_ws_valid (m2_to_ws_valid ),
    .ms_to_ws_bus   (m2_to_ws_bus   ),
    .ms_to_ws_rob_valid(m2_to_ws_rob_valid),
    .ms_to_ws_rob_tag(m2_to_ws_rob_tag),
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    //to rf: for write back
    .ws_to_rf_bus   (ws_to_rf_bus_raw),
    .ws_rob_valid   (ws_rob_valid),
    .ws_rob_tag     (ws_rob_tag),
    .ws_commit_valid(ws_commit_valid),
    //to csr
    .ws_to_csr_bus  (ws_to_csr_bus  )
    //trace debug interface
    //.debug_wb_have_inst(debug_wb_have_inst),
    //.debug_wb_pc      (debug_wb_pc      ),
    //.debug_wb_rf_ena  (debug_wb_ena   ),
    //.debug_wb_rf_wnum (debug_wb_reg ),
    //.debug_wb_rf_wdata(debug_wb_value)
);    

csr_file csr_file(
    .clk            (clk            ),
    .reset          (reset          ),
    .csr_raddr      (csr_raddr      ),
    .csr_rdata      (csr_rdata      ),
    .csr_mtvec      (csr_mtvec      ),
    .csr_mepc       (csr_mepc       ),
    .csr_mtvec_next (csr_mtvec_next ),
    .csr_mepc_next  (csr_mepc_next  ),
    .ws_to_csr_bus  (ws_to_csr_bus  )
);

endmodule

// Speculative verification slot for a conditional branch waiting only on the
// immediately older load.  Prediction keeps fetch moving; registered M1 data
// wakes this slot, and pre-IF still registers any corrective redirect.
module load_branch_checkpoint (
    input wire clk, input wire reset,
    input wire capture_valid,
    input wire [31:0] capture_pc, input wire [31:0] capture_inst,
    input wire [31:0] capture_target,
    input wire capture_predicted_taken,
    input wire [7:0] capture_bht_idx,
    input wire capture_local_pred, input wire capture_gshare_pred,
    input wire [31:0] capture_rs1_value, input wire [31:0] capture_rs2_value,
    input wire capture_rs1_pending, input wire capture_rs2_pending,
    input wire [4:0] capture_rs1, input wire [4:0] capture_rs2,
    input wire m1_load_valid, input wire [4:0] m1_load_dest,
    input wire [31:0] m1_load_data,
    input wire m2_load_valid, input wire [4:0] m2_load_dest,
    input wire [31:0] m2_load_data,
    input wire ms_fwd_valid, input wire [4:0] ms_fwd_dest,
    input wire [31:0] ms_fwd_data,
    input wire [`WS_TO_RF_BUS_WD-1:0] ws_rf_bus,
    output wire ready, output reg valid,
    output wire resolve_valid,
    output wire [`BR_BUS_WD-1:0] br_bus,
    output wire bht_update_en, output wire [7:0] bht_update_idx,
    output wire [31:0] bht_update_pc, output wire bht_update_taken,
    output wire chooser_local_pred, output wire chooser_gshare_pred
);
    reg [31:0] pc_r, inst_r, target_r;
    reg predicted_taken_r;
    reg [7:0] bht_idx_r;
    reg local_pred_r, gshare_pred_r;
    reg [31:0] rs1_data_r, rs2_data_r;
    reg [4:0] rs1_r, rs2_r;
    reg rs1_ready_r, rs2_ready_r;
    wire [3:0] ws_we = ws_rf_bus[40:37];
    wire [4:0] ws_dest = ws_rf_bus[36:32];
    wire [31:0] ws_data = ws_rf_bus[31:0];
    wire ws_arch_write = (|ws_we) && (ws_dest != 5'b0);

    wire branch_eq = (rs1_data_r == rs2_data_r);
    wire branch_lt = ($signed(rs1_data_r) < $signed(rs2_data_r));
    wire branch_ltu = (rs1_data_r < rs2_data_r);
    wire [2:0] funct3 = inst_r[14:12];
    reg actual_taken;
    always @* begin
        case (funct3)
            3'b000: actual_taken = branch_eq;
            3'b001: actual_taken = !branch_eq;
            3'b100: actual_taken = branch_lt;
            3'b101: actual_taken = !branch_lt;
            3'b110: actual_taken = branch_ltu;
            3'b111: actual_taken = !branch_ltu;
            default: actual_taken = 1'b0;
        endcase
    end

    assign ready = !valid;
    assign resolve_valid = valid && rs1_ready_r && rs2_ready_r;
    wire mispredict = resolve_valid && (actual_taken != predicted_taken_r);
    wire [31:0] correct_target = actual_taken ? target_r : (pc_r + 32'd4);
    assign br_bus = {mispredict, correct_target};
    assign bht_update_en = resolve_valid;
    assign bht_update_idx = bht_idx_r;
    assign bht_update_pc = pc_r;
    assign bht_update_taken = actual_taken;
    assign chooser_local_pred = local_pred_r;
    assign chooser_gshare_pred = gshare_pred_r;

    always @(posedge clk) begin
        if (reset) begin
            valid <= 1'b0;
            rs1_ready_r <= 1'b0;
            rs2_ready_r <= 1'b0;
        end else begin
            if (valid && !rs1_ready_r && m1_load_valid &&
                (m1_load_dest == rs1_r)) begin
                rs1_data_r <= m1_load_data;
                rs1_ready_r <= 1'b1;
            end else if (valid && !rs1_ready_r && ms_fwd_valid &&
                         (ms_fwd_dest == rs1_r)) begin
                rs1_data_r <= ms_fwd_data;
                rs1_ready_r <= 1'b1;
            end else if (valid && !rs1_ready_r && ws_arch_write &&
                         (ws_dest == rs1_r)) begin
                rs1_data_r <= ws_data;
                rs1_ready_r <= 1'b1;
            end
            if (valid && !rs2_ready_r && m1_load_valid &&
                (m1_load_dest == rs2_r)) begin
                rs2_data_r <= m1_load_data;
                rs2_ready_r <= 1'b1;
            end else if (valid && !rs2_ready_r && ms_fwd_valid &&
                         (ms_fwd_dest == rs2_r)) begin
                rs2_data_r <= ms_fwd_data;
                rs2_ready_r <= 1'b1;
            end else if (valid && !rs2_ready_r && ws_arch_write &&
                         (ws_dest == rs2_r)) begin
                rs2_data_r <= ws_data;
                rs2_ready_r <= 1'b1;
            end
            if (resolve_valid)
                valid <= 1'b0;
            if (capture_valid) begin
                valid <= 1'b1;
                pc_r <= capture_pc;
                inst_r <= capture_inst;
                target_r <= capture_target;
                predicted_taken_r <= capture_predicted_taken;
                bht_idx_r <= capture_bht_idx;
                local_pred_r <= capture_local_pred;
                gshare_pred_r <= capture_gshare_pred;
                rs1_r <= capture_rs1;
                rs2_r <= capture_rs2;
                rs1_data_r <= (capture_rs1_pending && m1_load_valid &&
                               (m1_load_dest == capture_rs1)) ? m1_load_data :
                              (capture_rs1_pending && m2_load_valid &&
                               (m2_load_dest == capture_rs1)) ? m2_load_data :
                              capture_rs1_value;
                rs2_data_r <= (capture_rs2_pending && m1_load_valid &&
                               (m1_load_dest == capture_rs2)) ? m1_load_data :
                              (capture_rs2_pending && m2_load_valid &&
                               (m2_load_dest == capture_rs2)) ? m2_load_data :
                              capture_rs2_value;
                rs1_ready_r <= !capture_rs1_pending ||
                               (m1_load_valid && (m1_load_dest == capture_rs1)) ||
                               (m2_load_valid && (m2_load_dest == capture_rs1));
                rs2_ready_r <= !capture_rs2_pending ||
                               (m1_load_valid && (m1_load_dest == capture_rs2)) ||
                               (m2_load_valid && (m2_load_dest == capture_rs2));
            end
        end
    end
endmodule

// One-entry escape buffer for an ordinary ALU instruction that is already
// stalled behind a long-latency producer. The common DS->EX path bypasses it.
module deferred_alu_sidecar (
    input wire clk, input wire reset, input wire flush,
    input wire capture_valid,
    input wire [`DS_TO_ES_BUS_WD-1:0] capture_bus,
    input wire [31:0] capture_rs1_value, input wire [31:0] capture_rs2_value,
    input wire capture_use_rs1, input wire capture_use_rs2,
    input wire capture_rs1_pending, input wire capture_rs2_pending,
    input wire [2:0] capture_rs1_pending_count,
    input wire [2:0] capture_rs2_pending_count,
    input wire [4:0] capture_rs1, input wire [4:0] capture_rs2,
    input wire [4:0] capture_dest,
    output wire ready, output reg valid, output reg [4:0] dest,
    output wire result_valid,
    output wire [31:0] result_data,
    input wire [`WS_TO_RF_BUS_WD-1:0] ws_rf_bus,
    input wire ws_commit_valid,
    input wire m1_load_valid,
    input wire [4:0] m1_load_dest,
    input wire [31:0] m1_load_data,
    output wire commit_valid,
    output wire [`WS_TO_RF_BUS_WD-1:0] commit_rf_bus,
    output wire [31:0] commit_pc, output wire [31:0] commit_inst,
    output wire [31:0] commit_data
);
    reg [9:0] alu_op_r;
    reg rs1_is_imm_u_r, rs1_is_4_r;
    reg rs2_is_imm_r, rs2_is_shamt_r, rs2_is_pc_r, rs2_is_zero_r;
    reg [19:0] imm_u_r;
    reg [4:0] shamt_r;
    reg [11:0] imm_r;
    reg [31:0] pc_r, inst_r;
    reg [31:0] rs1_data_r, rs2_data_r;
    reg [4:0] rs1_r, rs2_r;
    reg rs1_ready_r, rs2_ready_r, result_ready_r;
    reg [2:0] rs1_pending_count_r, rs2_pending_count_r;
    reg [31:0] result_r;

    wire [3:0] ws_we = ws_rf_bus[40:37];
    wire [4:0] ws_dest = ws_rf_bus[36:32];
    wire [31:0] ws_data = ws_rf_bus[31:0];
    wire ws_arch_write = (|ws_we) && (ws_dest != 5'b0);
    wire [31:0] alu_src1 = rs1_is_imm_u_r ? {imm_u_r, 12'b0} :
                           rs1_is_4_r ? 32'd4 : rs1_data_r;
    wire [31:0] alu_src2 = rs2_is_imm_r ? {{20{imm_r[11]}}, imm_r} :
                           rs2_is_shamt_r ? {27'b0, shamt_r} :
                           rs2_is_pc_r ? pc_r :
                           rs2_is_zero_r ? 32'b0 : rs2_data_r;
    wire [31:0] alu_result;
    wire [31:0] alu_add_sub_result_unused;
    wire alu_overflow_unused;
    alu u_sidecar_alu(
        .alu_op(alu_op_r), .alu_src1(alu_src1), .alu_src2(alu_src2),
        .alu_result(alu_result),
        .alu_add_sub_result(alu_add_sub_result_unused),
        .overflow(alu_overflow_unused)
    );

    // Decode from the retained architectural instruction.  This ALU is
    // physically separate from EX, so the decode/result cone cannot lengthen
    // the normal execute path.
    reg [31:0] side_alu_result;
    wire [6:0] side_opcode = inst_r[6:0];
    wire [2:0] side_funct3 = inst_r[14:12];
    wire side_sub_sra = inst_r[30];
    wire [31:0] side_imm_i = {{20{inst_r[31]}}, inst_r[31:20]};
    wire [31:0] side_imm_u = {inst_r[31:12], 12'b0};
    always @* begin
        side_alu_result = 32'b0;
        case (side_opcode)
            7'b0110111: side_alu_result = side_imm_u;
            7'b0010111: side_alu_result = pc_r + side_imm_u;
            7'b0010011: begin
                case (side_funct3)
                    3'b000: side_alu_result = rs1_data_r + side_imm_i;
                    3'b010: side_alu_result = $signed(rs1_data_r) < $signed(side_imm_i);
                    3'b011: side_alu_result = rs1_data_r < side_imm_i;
                    3'b100: side_alu_result = rs1_data_r ^ side_imm_i;
                    3'b110: side_alu_result = rs1_data_r | side_imm_i;
                    3'b111: side_alu_result = rs1_data_r & side_imm_i;
                    3'b001: side_alu_result = rs1_data_r << inst_r[24:20];
                    3'b101: side_alu_result = side_sub_sra ?
                                $signed(rs1_data_r) >>> inst_r[24:20] :
                                rs1_data_r >> inst_r[24:20];
                    default: side_alu_result = 32'b0;
                endcase
            end
            7'b0110011: begin
                case (side_funct3)
                    3'b000: side_alu_result = side_sub_sra ?
                                rs1_data_r - rs2_data_r : rs1_data_r + rs2_data_r;
                    3'b001: side_alu_result = rs1_data_r << rs2_data_r[4:0];
                    3'b010: side_alu_result = $signed(rs1_data_r) < $signed(rs2_data_r);
                    3'b011: side_alu_result = rs1_data_r < rs2_data_r;
                    3'b100: side_alu_result = rs1_data_r ^ rs2_data_r;
                    3'b101: side_alu_result = side_sub_sra ?
                                $signed(rs1_data_r) >>> rs2_data_r[4:0] :
                                rs1_data_r >> rs2_data_r[4:0];
                    3'b110: side_alu_result = rs1_data_r | rs2_data_r;
                    3'b111: side_alu_result = rs1_data_r & rs2_data_r;
                    default: side_alu_result = 32'b0;
                endcase
            end
            default: side_alu_result = 32'b0;
        endcase
    end

    assign ready = !valid;
    assign result_valid = valid && result_ready_r;
    assign result_data = result_r;
    assign commit_valid = valid && result_ready_r && !(|ws_we) &&
                          !reset && !flush;
    assign commit_rf_bus = {4'b1111, dest, result_r};
    assign commit_pc = pc_r;
    assign commit_inst = inst_r;
    assign commit_data = result_r;

    always @(posedge clk) begin
        if (reset || flush) begin
            valid <= 1'b0;
            result_ready_r <= 1'b0;
            rs1_ready_r <= 1'b0;
            rs2_ready_r <= 1'b0;
        end else begin
            if (valid && !rs1_ready_r && m1_load_valid &&
                (m1_load_dest == rs1_r)) begin
                rs1_pending_count_r <= 3'd0;
                rs1_data_r <= m1_load_data;
                rs1_ready_r <= 1'b1;
            end else if (valid && !rs1_ready_r && ws_arch_write &&
                         (ws_dest == rs1_r)) begin
                rs1_pending_count_r <= rs1_pending_count_r - 3'd1;
                rs1_data_r <= ws_data;
                if (rs1_pending_count_r == 3'd1)
                    rs1_ready_r <= 1'b1;
            end
            if (valid && !rs2_ready_r && m1_load_valid &&
                (m1_load_dest == rs2_r)) begin
                rs2_pending_count_r <= 3'd0;
                rs2_data_r <= m1_load_data;
                rs2_ready_r <= 1'b1;
            end else if (valid && !rs2_ready_r && ws_arch_write &&
                         (ws_dest == rs2_r)) begin
                rs2_pending_count_r <= rs2_pending_count_r - 3'd1;
                rs2_data_r <= ws_data;
                if (rs2_pending_count_r == 3'd1)
                    rs2_ready_r <= 1'b1;
            end
            if (valid && !result_ready_r && rs1_ready_r && rs2_ready_r) begin
                result_r <= side_alu_result;
                result_ready_r <= 1'b1;
            end
            if (commit_valid) begin
                valid <= 1'b0;
                result_ready_r <= 1'b0;
            end
            if (capture_valid) begin
                valid <= 1'b1;
                result_ready_r <= 1'b0;
                // The two 32-bit operand lanes were removed from the packed
                // DS payload; the legacy field comments above remain offset.
                dest <= capture_dest;
                alu_op_r <= capture_bus[71:62];
                rs1_is_imm_u_r <= capture_bus[60];
                rs2_is_imm_r <= capture_bus[59];
                rs2_is_shamt_r <= capture_bus[58];
                rs2_is_pc_r <= capture_bus[57];
                rs1_is_4_r <= capture_bus[93];
                rs2_is_zero_r <= capture_bus[92];
                imm_u_r <= capture_bus[91:72];
                shamt_r <= capture_bus[53:49];
                imm_r <= capture_bus[43:32];
                pc_r <= capture_bus[31:0];
                inst_r <= capture_bus[274:243];
                rs1_r <= capture_rs1;
                rs2_r <= capture_rs2;
                rs1_data_r <= capture_rs1_value;
                rs2_data_r <= capture_rs2_value;
                rs1_pending_count_r <= capture_rs1_pending_count;
                rs2_pending_count_r <= capture_rs2_pending_count;
                rs1_ready_r <= !capture_use_rs1 ||
                               (capture_rs1_pending_count == 3'd0);
                rs2_ready_r <= !capture_use_rs2 ||
                               (capture_rs2_pending_count == 3'd0);
            end
        end
    end
`ifdef VERILATOR
    always @(posedge clk) begin
        if ($test$plusargs("trace_commit") && commit_valid)
            $display("[sidecar-commit] pc=%08x inst=%08x rd=%0d data=%08x",
                     commit_pc, commit_inst, dest, commit_data);
    end
`endif
endmodule

// Four-entry integer helper window.  Decode/rename, wakeup and issue are
// separated by registers: broadcasts only update ready/data registers, while
// the following cycle selects the oldest ready entry into an output register.
// Memory, control, CSR and MEXT instructions bypass the window unchanged.
module alu_issue_window (
    input  wire clk,
    input  wire reset,
    input  wire flush,
    input  wire control_resolve_valid,
    input  wire es_allowin,

    input  wire ds_valid,
    output wire ds_allowin,
    input  wire [`DS_TO_ES_BUS_WD-1:0] ds_bus,
    input  wire [31:0] ds_rs1_value,
    input  wire [31:0] ds_rs2_value,
    input  wire [31:0] ds_mul_rs1_value,
    input  wire [31:0] ds_mul_rs2_value,
    input  wire ds_m1_rs1_shadow,
    input  wire ds_m1_rs2_shadow,
    input  wire ds_m2_br_rs1_shadow,
    input  wire ds_m2_br_rs2_shadow,
    input  wire ds_eligible,
    input  wire ds_control,
    input  wire ds_writes_dest,
    input  wire ds_use_rs1,
    input  wire ds_use_rs2,
    input  wire ds_rs1_pending,
    input  wire ds_rs2_pending,
    input  wire [4:0] ds_rs1,
    input  wire [4:0] ds_rs2,
    input  wire [4:0] ds_dest,

    output wire to_es_valid,
    output wire [`DS_TO_ES_BUS_WD-1:0] to_es_bus,
    output wire [31:0] to_es_rs1_value,
    output wire [31:0] to_es_rs2_value,
    output wire [31:0] to_es_mul_rs1_value,
    output wire [31:0] to_es_mul_rs2_value,
    output wire to_es_m1_rs1_shadow,
    output wire to_es_m1_rs2_shadow,
    output wire to_es_m2_br_rs1_shadow,
    output wire to_es_m2_br_rs2_shadow,
    output wire to_es_rob_valid,
    output wire [1:0] to_es_rob_tag,

    input  wire [`WS_TO_RF_BUS_WD-1:0] ws_raw_rf_bus,
    input  wire ws_rob_valid,
    input  wire [1:0] ws_rob_tag,
    input  wire ws_commit_valid,
    output wire [`WS_TO_RF_BUS_WD-1:0] ws_arch_rf_bus
);
    reg [3:0] rob_valid;
    reg [3:0] rob_issued;
    reg [3:0] rob_done;
    reg [`DS_TO_ES_BUS_WD-1:0] rob_bus [0:3];
    reg [31:0] rob_src1_data [0:3];
    reg [31:0] rob_src2_data [0:3];
    reg [4:0] rob_src1_reg [0:3];
    reg [4:0] rob_src2_reg [0:3];
    reg [1:0] rob_src1_tag [0:3];
    reg [1:0] rob_src2_tag [0:3];
    reg [3:0] rob_src1_ready;
    reg [3:0] rob_src2_ready;
    reg [3:0] rob_src1_is_tag;
    reg [3:0] rob_src2_is_tag;
    reg [4:0] rob_dest [0:3];
    reg [31:0] rob_result [0:3];
    reg [1:0] head;
    reg [1:0] tail;
    reg [2:0] count;

    reg [31:0] rename_valid;
    reg [1:0] rename_tag [0:31];
    reg [2:0] normal_outstanding;
    reg [2:0] external_pending_count [0:31];
    reg control_pending;

    reg out_valid;
    reg [`DS_TO_ES_BUS_WD-1:0] out_bus;
    reg [31:0] out_rs1;
    reg [31:0] out_rs2;
    reg [31:0] out_mul_rs1;
    reg [31:0] out_mul_rs2;
    reg out_m1_rs1_shadow;
    reg out_m1_rs2_shadow;
    reg out_m2_br_rs1_shadow;
    reg out_m2_br_rs2_shadow;
    reg out_rob_valid;
    reg [1:0] out_rob_tag;
    reg out_direct_writes_dest;
    reg [4:0] out_direct_dest;

    wire out_allow = !out_valid || es_allowin;
    wire commit_fire = (count != 0) && rob_valid[head] && rob_done[head] &&
                       (normal_outstanding == 0);
    // Only cover the extra scheduler output stage here.  Once the producer
    // reaches EX, the original DS hazard/forwarding network takes over; a
    // full WB scoreboard wait would destroy the existing MUL/load forwarding
    // throughput.
    wire direct_src1_ready = !ds_use_rs1 || (ds_rs1 == 5'b0) ||
                             !(out_valid && !out_rob_valid &&
                               out_direct_writes_dest &&
                               (out_direct_dest == ds_rs1));
    wire direct_src2_ready = !ds_use_rs2 || (ds_rs2 == 5'b0) ||
                             !(out_valid && !out_rob_valid &&
                               out_direct_writes_dest &&
                               (out_direct_dest == ds_rs2));
    assign ds_allowin = ds_eligible ? (count < 3'd4) :
                        ((count == 0) && !control_pending && out_allow &&
                         direct_src1_ready && direct_src2_ready);
    wire alloc_fire = ds_valid && ds_allowin && ds_eligible;
    wire direct_fire = ds_valid && ds_allowin && !ds_eligible;

    reg select_valid;
    reg [1:0] select_tag;
    integer s;
    reg [1:0] scan_tag;
    always @* begin
        select_valid = 1'b0;
        select_tag = head;
        scan_tag = head;
        for (s = 0; s < 4; s = s + 1) begin
            scan_tag = head + s[1:0];
            if (!control_pending && !select_valid && rob_valid[scan_tag] &&
                !rob_issued[scan_tag] && rob_src1_ready[scan_tag] &&
                rob_src2_ready[scan_tag]) begin
                select_valid = 1'b1;
                select_tag = scan_tag;
            end
        end
    end

    wire [3:0] raw_we = ws_raw_rf_bus[40:37];
    wire [4:0] raw_dest = ws_raw_rf_bus[36:32];
    wire [31:0] raw_data = ws_raw_rf_bus[31:0];
    wire raw_normal_write = (|raw_we) && !ws_rob_valid;
    wire raw_normal_arch_write = raw_normal_write && (raw_dest != 5'b0);
    wire [3:0] commit_we = commit_fire ? 4'b1111 : 4'b0000;
    assign ws_arch_rf_bus = raw_normal_write ? ws_raw_rf_bus :
                            {commit_we, rob_dest[head], rob_result[head]};

    assign to_es_valid = out_valid;
    assign to_es_bus = out_bus;
    assign to_es_rs1_value = out_rs1;
    assign to_es_rs2_value = out_rs2;
    assign to_es_mul_rs1_value = out_mul_rs1;
    assign to_es_mul_rs2_value = out_mul_rs2;
    assign to_es_m1_rs1_shadow = out_m1_rs1_shadow;
    assign to_es_m1_rs2_shadow = out_m1_rs2_shadow;
    assign to_es_m2_br_rs1_shadow = out_m2_br_rs1_shadow;
    assign to_es_m2_br_rs2_shadow = out_m2_br_rs2_shadow;
    assign to_es_rob_valid = out_rob_valid;
    assign to_es_rob_tag = out_rob_tag;

    integer i;
    always @(posedge clk) begin
        if (reset) begin
            rob_valid <= 4'b0;
            rob_issued <= 4'b0;
            rob_done <= 4'b0;
            rob_src1_ready <= 4'b0;
            rob_src2_ready <= 4'b0;
            rob_src1_is_tag <= 4'b0;
            rob_src2_is_tag <= 4'b0;
            rename_valid <= 32'b0;
            head <= 2'b0;
            tail <= 2'b0;
            count <= 3'b0;
            out_valid <= 1'b0;
            out_rob_valid <= 1'b0;
            out_direct_writes_dest <= 1'b0;
            control_pending <= 1'b0;
            normal_outstanding <= 3'b0;
            for (i = 0; i < 32; i = i + 1)
                external_pending_count[i] <= 3'b0;
        end else if (flush) begin
            rob_valid <= 4'b0;
            rob_issued <= 4'b0;
            rob_done <= 4'b0;
            rob_src1_ready <= 4'b0;
            rob_src2_ready <= 4'b0;
            rob_src1_is_tag <= 4'b0;
            rob_src2_is_tag <= 4'b0;
            rename_valid <= 32'b0;
            head <= 2'b0;
            tail <= 2'b0;
            count <= 3'b0;
            out_valid <= 1'b0;
            out_rob_valid <= 1'b0;
            out_direct_writes_dest <= 1'b0;
            control_pending <= 1'b0;

            // A redirect only kills the speculative ROB entries.  Older
            // direct-pipeline instructions still retire normally, including
            // a WB that happens in the redirect cycle itself.
            if (ws_commit_valid && !ws_rob_valid)
                normal_outstanding <= normal_outstanding - 3'd1;
            if (raw_normal_arch_write)
                external_pending_count[raw_dest] <=
                    external_pending_count[raw_dest] - 3'd1;
        end else begin
            if (control_resolve_valid)
                control_pending <= 1'b0;

            // WB is the wakeup boundary.  Tag broadcasts service renamed
            // operands; ordinary WB broadcasts service older pipeline values.
            for (i = 0; i < 4; i = i + 1) begin
                if (rob_valid[i] && !rob_src1_ready[i]) begin
                    if (rob_src1_is_tag[i] && ws_rob_valid &&
                        (rob_src1_tag[i] == ws_rob_tag)) begin
                        rob_src1_ready[i] <= 1'b1;
                        rob_src1_data[i] <= raw_data;
                    end else if (!rob_src1_is_tag[i] && raw_normal_arch_write &&
                                 (rob_src1_reg[i] == raw_dest) &&
                                 (external_pending_count[raw_dest] == 3'd1)) begin
                        rob_src1_ready[i] <= 1'b1;
                        rob_src1_data[i] <= raw_data;
                    end
                end
                if (rob_valid[i] && !rob_src2_ready[i]) begin
                    if (rob_src2_is_tag[i] && ws_rob_valid &&
                        (rob_src2_tag[i] == ws_rob_tag)) begin
                        rob_src2_ready[i] <= 1'b1;
                        rob_src2_data[i] <= raw_data;
                    end else if (!rob_src2_is_tag[i] && raw_normal_arch_write &&
                                 (rob_src2_reg[i] == raw_dest) &&
                                 (external_pending_count[raw_dest] == 3'd1)) begin
                        rob_src2_ready[i] <= 1'b1;
                        rob_src2_data[i] <= raw_data;
                    end
                end
            end

            if (ws_rob_valid) begin
                rob_done[ws_rob_tag] <= 1'b1;
                rob_result[ws_rob_tag] <= raw_data;
            end

            if (commit_fire) begin
                rob_valid[head] <= 1'b0;
                rob_done[head] <= 1'b0;
                rob_issued[head] <= 1'b0;
                if (rename_valid[rob_dest[head]] &&
                    (rename_tag[rob_dest[head]] == head))
                    rename_valid[rob_dest[head]] <= 1'b0;
                head <= head + 2'd1;
            end

            if (alloc_fire) begin
                rob_valid[tail] <= 1'b1;
                rob_issued[tail] <= 1'b0;
                rob_done[tail] <= 1'b0;
                rob_bus[tail] <= ds_bus;
                rob_dest[tail] <= ds_dest;

                if (!ds_use_rs1) begin
                    rob_src1_ready[tail] <= 1'b1;
                    rob_src1_data[tail] <= ds_rs1_value;
                    rob_src1_is_tag[tail] <= 1'b0;
                end else if (rename_valid[ds_rs1]) begin
                    if (ws_rob_valid &&
                        (rename_tag[ds_rs1] == ws_rob_tag)) begin
                        rob_src1_ready[tail] <= 1'b1;
                        rob_src1_data[tail] <= raw_data;
                        rob_src1_is_tag[tail] <= 1'b0;
                    end else if (commit_fire &&
                                 (rename_tag[ds_rs1] == head)) begin
                        rob_src1_ready[tail] <= 1'b1;
                        rob_src1_data[tail] <= rob_result[head];
                        rob_src1_is_tag[tail] <= 1'b0;
                    end else begin
                        rob_src1_ready[tail] <= 1'b0;
                        rob_src1_is_tag[tail] <= 1'b1;
                        rob_src1_tag[tail] <= rename_tag[ds_rs1];
                    end
                end else begin
                    rob_src1_ready[tail] <= (ds_rs1 == 5'b0) ||
                                             (raw_normal_arch_write &&
                                              (raw_dest == ds_rs1) &&
                                              (external_pending_count[ds_rs1] == 3'd1)) ||
                                             (!ds_rs1_pending &&
                                              (external_pending_count[ds_rs1] == 0));
                    rob_src1_is_tag[tail] <= 1'b0;
                    rob_src1_reg[tail] <= ds_rs1;
                    rob_src1_data[tail] <= (raw_normal_arch_write &&
                                           (raw_dest == ds_rs1) &&
                                           (external_pending_count[ds_rs1] == 3'd1)) ?
                                          raw_data : ds_rs1_value;
                end

                if (!ds_use_rs2) begin
                    rob_src2_ready[tail] <= 1'b1;
                    rob_src2_data[tail] <= ds_rs2_value;
                    rob_src2_is_tag[tail] <= 1'b0;
                end else if (rename_valid[ds_rs2]) begin
                    if (ws_rob_valid &&
                        (rename_tag[ds_rs2] == ws_rob_tag)) begin
                        rob_src2_ready[tail] <= 1'b1;
                        rob_src2_data[tail] <= raw_data;
                        rob_src2_is_tag[tail] <= 1'b0;
                    end else if (commit_fire &&
                                 (rename_tag[ds_rs2] == head)) begin
                        rob_src2_ready[tail] <= 1'b1;
                        rob_src2_data[tail] <= rob_result[head];
                        rob_src2_is_tag[tail] <= 1'b0;
                    end else begin
                        rob_src2_ready[tail] <= 1'b0;
                        rob_src2_is_tag[tail] <= 1'b1;
                        rob_src2_tag[tail] <= rename_tag[ds_rs2];
                    end
                end else begin
                    rob_src2_ready[tail] <= (ds_rs2 == 5'b0) ||
                                             (raw_normal_arch_write &&
                                              (raw_dest == ds_rs2) &&
                                              (external_pending_count[ds_rs2] == 3'd1)) ||
                                             (!ds_rs2_pending &&
                                              (external_pending_count[ds_rs2] == 0));
                    rob_src2_is_tag[tail] <= 1'b0;
                    rob_src2_reg[tail] <= ds_rs2;
                    rob_src2_data[tail] <= (raw_normal_arch_write &&
                                           (raw_dest == ds_rs2) &&
                                           (external_pending_count[ds_rs2] == 3'd1)) ?
                                          raw_data : ds_rs2_value;
                end
                rename_valid[ds_dest] <= 1'b1;
                rename_tag[ds_dest] <= tail;
                tail <= tail + 2'd1;
            end

            case ({alloc_fire, commit_fire})
                2'b10: count <= count + 3'd1;
                2'b01: count <= count - 3'd1;
                default: count <= count;
            endcase

            if (out_allow) begin
                if (select_valid) begin
                    out_valid <= 1'b1;
                    out_bus <= rob_bus[select_tag];
                    out_rs1 <= rob_src1_data[select_tag];
                    out_rs2 <= rob_src2_data[select_tag];
                    out_mul_rs1 <= rob_src1_data[select_tag];
                    out_mul_rs2 <= rob_src2_data[select_tag];
                    out_m1_rs1_shadow <= 1'b0;
                    out_m1_rs2_shadow <= 1'b0;
                    out_m2_br_rs1_shadow <= 1'b0;
                    out_m2_br_rs2_shadow <= 1'b0;
                    out_rob_valid <= 1'b1;
                    out_rob_tag <= select_tag;
                    out_direct_writes_dest <= 1'b0;
                    rob_issued[select_tag] <= 1'b1;
                end else if (direct_fire) begin
                    out_valid <= 1'b1;
                    out_bus <= ds_bus;
                    out_rs1 <= ds_rs1_value;
                    out_rs2 <= ds_rs2_value;
                    out_mul_rs1 <= ds_mul_rs1_value;
                    out_mul_rs2 <= ds_mul_rs2_value;
                    out_m1_rs1_shadow <= ds_m1_rs1_shadow;
                    out_m1_rs2_shadow <= ds_m1_rs2_shadow;
                    out_m2_br_rs1_shadow <= ds_m2_br_rs1_shadow;
                    out_m2_br_rs2_shadow <= ds_m2_br_rs2_shadow;
                    out_rob_valid <= 1'b0;
                    out_rob_tag <= 2'b0;
                    out_direct_writes_dest <= ds_writes_dest;
                    out_direct_dest <= ds_dest;
                    control_pending <= ds_control;
                end else begin
                    out_valid <= 1'b0;
                    out_rob_valid <= 1'b0;
                    out_direct_writes_dest <= 1'b0;
                end
            end

            case ({direct_fire, (ws_commit_valid && !ws_rob_valid)})
                2'b10: normal_outstanding <= normal_outstanding + 3'd1;
                2'b01: normal_outstanding <= normal_outstanding - 3'd1;
                default: normal_outstanding <= normal_outstanding;
            endcase

            if (raw_normal_arch_write && direct_fire && ds_writes_dest &&
                (raw_dest == ds_dest)) begin
                external_pending_count[raw_dest] <=
                    external_pending_count[raw_dest];
            end else begin
                if (raw_normal_arch_write)
                    external_pending_count[raw_dest] <=
                        external_pending_count[raw_dest] - 3'd1;
                if (direct_fire && ds_writes_dest)
                    external_pending_count[ds_dest] <=
                        external_pending_count[ds_dest] + 3'd1;
            end
        end
    end

`ifdef VERILATOR
    integer rob_trace_count;
    always @(posedge clk) begin
        if (reset) begin
            rob_trace_count <= 0;
        end else if ($test$plusargs("trace_commit") && rob_trace_count < 2000) begin
            if (alloc_fire) begin
                $display("[rob-alloc] tag=%0d pc=%08x rd=%0d s1=%0d/%0d s2=%0d/%0d count=%0d",
                         tail, ds_bus[31:0], ds_dest, ds_rs1,
                         ds_rs1_pending, ds_rs2, ds_rs2_pending, count);
                rob_trace_count <= rob_trace_count + 1;
            end
            if (select_valid && out_allow)
                $display("[rob-issue] tag=%0d pc=%08x a=%08x b=%08x",
                         select_tag, rob_bus[select_tag][31:0],
                         rob_src1_data[select_tag], rob_src2_data[select_tag]);
            if (ws_rob_valid)
                $display("[rob-result] tag=%0d data=%08x", ws_rob_tag, raw_data);
            if (commit_fire)
                $display("[rob-commit] tag=%0d pc=%08x rd=%0d data=%08x",
                         head, rob_bus[head][31:0], rob_dest[head], rob_result[head]);
        end
    end
`endif
endmodule
