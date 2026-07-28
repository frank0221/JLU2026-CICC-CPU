`include "core.v"

module pre_if_stage(                                                // instruction require stage
    input                    clk                 ,
    input                    reset               ,
    // from fs
    input                    fs_allowin          ,
    // to fs
    output                   ps_to_fs_valid      ,
    output     [`PS_TO_FS_BUS_WD - 1:0]     ps_to_fs_bus        ,
    // from ds
    input      [`BR_BUS_WD       -1:0]     br_bus              ,
    input                    br_payload_split    ,
    input                    br_actual_taken     ,
    input      [  31:0]      br_branch_target    ,
    input      [  31:0]      br_fallthrough      ,
    // ex
    input                    ws_ex               ,
    input                    ws_mret             ,
    input      [  31: 0]     csr_mtvec           ,
    input      [  31: 0]     csr_mepc            ,
    input      [  31: 0]     csr_mtvec_next      ,
    input      [  31: 0]     csr_mepc_next       ,
    // IROM interface
    output     [  31: 0]     inst_sram_addr      ,
    // Registered redirect from FS
    input                    fs_redirect_valid   ,
    input      [  31: 0]     fs_redirect_target ,
    input      [  31: 0]     fs_redirect_seq_pc ,
    input                    fs_redirect_btic_hit,
    input                    btb_update_en       ,
    input      [  31: 0]     btb_update_pc       ,
    input      [  31: 0]     btb_update_target   ,
    input      [   1: 0]     btb_update_kind     ,
    input                    btb_update_backward ,
    input                    btb_lookup_cond_taken,
    input                    btb_lookup_cond_strong,
    input      [   7: 0]     btb_lookup_bht_idx  ,
    input                    btb_lookup_ras_valid,
    input      [  31: 0]     btb_lookup_ras_target,
    input                    bht_update_en       ,
    input      [  31: 0]     bht_update_pc       ,
    input                    bht_update_taken    ,
    input                    chooser_update_local_pred,
    input                    chooser_update_gshare_pred,
    input                    lvp_replay_valid,
    input      [  31:0]      lvp_replay_target,
    output                   btb_spec_update_en,
    output                   redirect_pkt_valid,
    output     [  31: 0]     redirect_pkt_target
    );

// Compile-time branch-predictor ablation controls.  Keeping one RTL source
// for all experiments prevents unrelated datapath differences from polluting
// the IPC comparison.
localparam integer PRED_MODE        = `BR_PRED_MODE;
localparam         PRED_USE_GSHARE  = (PRED_MODE >= 2);
localparam         PRED_USE_BTB     = (PRED_MODE >= 3);
localparam         PRED_USE_RAS     = (PRED_MODE == 4);
localparam         PRED_USE_CHOOSER = (PRED_MODE == 4);
localparam         PRED_USE_LOCAL   = (PRED_MODE == 4);

//-------------------------------------------------------------
// pipeline
//-------------------------------------------------------------
// to fs
wire    [  31: 0]     ps_pc              ;
wire                  ps_ex              ;
wire    [  31: 0]     ps_epc             ;
wire    [  31: 0]     ps_excode          ;
wire                  btb_predict_taken  ;
wire                  btb_hit            ;
wire                  btb_hit_raw        ;

assign ps_to_fs_bus    = {
    btb_lookup_bht_idx,
    chooser_pref_gshare,
    btb_local_weak,
    btb_lookup_cond_strong,
    btb_lookup_cond_taken,
    btb_hit,
    btb_predict_taken,
    ps_epc   ,                                                      //96:65
    ps_excode,                                                      //64:33
    ps_ex    ,                                                      //32:32
    ps_pc                                                           // 31:0
};

wire                  ps_valid           ;
wire                  ps_ready_go        ;

assign ps_valid         = ~reset;
assign ps_ready_go      = 1'b1;
assign ps_to_fs_valid   = ps_valid && ps_ready_go;

//-------------------------------------------------------------
// pc control
//-------------------------------------------------------------
reg     [  31: 0]     seq_pc             ;

// BTB arrays — keep as distributed RAM for combinational read
// (required for ps_to_fs_bus alignment with IROM data).
// The critical path BTB → seq_pc → IROM_addr is broken by
// registering the prediction below.
// Keep the timing-critical same-cycle BTB at 64 entries.  A 128-entry table
// maps to RAM128/MUXF7 resources and displaced the EX LVB/DS feedback cone in
// post-route placement without improving either benchmark's IPC.
localparam integer BTB_INDEX_BITS = 6;
localparam integer BTB_ENTRIES = (1 << BTB_INDEX_BITS);
reg                   btb_valid  [0:BTB_ENTRIES-1];
// A short partial tag keeps the BTB lookup out of the fetch critical path.
// False hits are harmless because EX still validates every prediction.
(* ram_style = "distributed" *) reg [7:0]  btb_tag    [0:BTB_ENTRIES-1];
(* ram_style = "distributed" *) reg [31:0] btb_target [0:BTB_ENTRIES-1];
(* ram_style = "distributed" *) reg [1:0]  btb_kind   [0:BTB_ENTRIES-1];
(* ram_style = "distributed" *) reg [1:0]  btb_dir    [0:BTB_ENTRIES-1];
(* ram_style = "distributed" *) reg [1:0] chooser [0:63];
reg                   btb_update_en_r;
reg     [  31: 0]     btb_update_pc_r;
reg     [  31: 0]     btb_update_target_r;
reg     [   1: 0]     btb_update_kind_r;
reg                   btb_update_backward_r;
reg                   pred_update_en_r;
reg     [  31: 0]     pred_update_pc_r;
reg                   pred_update_taken_r;
reg                   pred_update_local_r;
reg                   pred_update_gshare_r;
wire    [BTB_INDEX_BITS-1:0] btb_lookup_idx = ps_pc[7:2];
wire    [BTB_INDEX_BITS-1:0] btb_write_idx = btb_update_pc_r[7:2];
wire    [   1: 0]     btb_lookup_dir = btb_dir[btb_lookup_idx];
assign btb_hit_raw = btb_valid[btb_lookup_idx] &&
                     (btb_tag[btb_lookup_idx] == ps_pc[15:8]);
assign btb_hit = PRED_USE_BTB && btb_hit_raw;
wire [1:0] chooser_lookup = chooser[ps_pc[7:2]];
// Mode 3 uses the aligned early GShare result directly.  Mode 4 preserves
// the original fast local-BTB direction and lets FS/Chooser correct it later.
wire btb_cond_predict_taken = PRED_USE_CHOOSER ? btb_lookup_dir[1] :
                                                   btb_lookup_cond_taken;
assign btb_predict_taken = btb_hit &&
                           ((btb_kind[btb_lookup_idx] == 2'd0) ||
                            ((btb_kind[btb_lookup_idx] == 2'd1) &&
                             btb_cond_predict_taken) ||
                            ((btb_kind[btb_lookup_idx] == 2'd2) &&
                             PRED_USE_RAS && btb_lookup_ras_valid));
wire [31:0] btb_pred_target = ((btb_kind[btb_lookup_idx] == 2'd2) &&
                               PRED_USE_RAS) ?
                              btb_lookup_ras_target : btb_target[btb_lookup_idx];
wire chooser_pref_gshare = PRED_USE_CHOOSER && chooser_lookup[1];
wire btb_local_weak = PRED_USE_LOCAL &&
                      ((btb_lookup_dir == 2'b01) ||
                       (btb_lookup_dir == 2'b10));

integer chooser_i;
initial begin
    for (chooser_i = 0; chooser_i < 64; chooser_i = chooser_i + 1) begin
        chooser[chooser_i] = 2'b01;
    end
end

integer btb_dir_i;
initial begin
    for (btb_dir_i = 0; btb_dir_i < BTB_ENTRIES; btb_dir_i = btb_dir_i + 1)
        btb_dir[btb_dir_i] = 2'b01;
end

always @(posedge clk) begin
    if (PRED_USE_CHOOSER && pred_update_en_r &&
        (pred_update_local_r != pred_update_gshare_r)) begin
        if ((pred_update_taken_r == pred_update_gshare_r) &&
            (chooser[pred_update_pc_r[7:2]] != 2'b11))
            chooser[pred_update_pc_r[7:2]] <= chooser[pred_update_pc_r[7:2]] + 2'b01;
        else if ((pred_update_taken_r == pred_update_local_r) &&
                 (chooser[pred_update_pc_r[7:2]] != 2'b00))
            chooser[pred_update_pc_r[7:2]] <= chooser[pred_update_pc_r[7:2]] - 2'b01;
    end
end

// Predictor training may arrive one cycle later without affecting execution.
// Capture data unconditionally so only the one-bit valid register has a CE.
always @(posedge clk) begin
    pred_update_pc_r     <= bht_update_pc;
    pred_update_taken_r  <= bht_update_taken;
    pred_update_local_r  <= chooser_update_local_pred;
    pred_update_gshare_r <= chooser_update_gshare_pred;
    if (reset)
        pred_update_en_r <= 1'b0;
    else
        pred_update_en_r <= bht_update_en &&
                            (PRED_USE_CHOOSER || PRED_USE_LOCAL);
end

assign btb_spec_update_en = 1'b0;

integer btb_i;

always @(posedge clk) begin
    if (reset) begin
        btb_update_en_r <= 1'b0;
    end else begin
        btb_update_en_r <= btb_update_en && PRED_USE_BTB;
        if (btb_update_en && PRED_USE_BTB) begin
            btb_update_pc_r     <= btb_update_pc;
            btb_update_target_r <= btb_update_target;
            btb_update_kind_r   <= btb_update_kind;
            btb_update_backward_r <= btb_update_backward;
        end
    end
end

always @ (posedge clk   ) begin
    if (reset) begin
        seq_pc <= `RESET_ADDR;
    end else if (ps_ready_go && fs_allowin) begin
        // ps_pc is the request accepted on this edge, including registered
        // recovery/EX/FS redirect targets.  Apply the same BTB next-PC lookup
        // to every accepted request.  Previously a redirected request forced
        // seq_pc=target+4 even when the target itself was a learned JAL.  FS
        // then saw the aligned BTB-hit metadata and correctly skipped its
        // duplicate JAL correction, leaving target+4 as a live wrong-path
        // request.  That path could reach a store before any later redirect.
        // Reusing the existing BTB mux here both preserves learned JAL/RAS IPC
        // and avoids adding a new combinational target comparison.
        seq_pc <= btb_predict_taken ? btb_pred_target : (ps_pc + 32'd4);
    end
end

always @(posedge clk) begin
    if (reset) begin
        for (btb_i = 0; btb_i < BTB_ENTRIES; btb_i = btb_i + 1) begin
            btb_valid[btb_i] <= 1'b0;
        end
    end else begin
        if (btb_update_en_r) begin
            btb_valid[btb_write_idx]  <= 1'b1;
            btb_tag[btb_write_idx]    <= btb_update_pc_r[15:8];
            btb_target[btb_write_idx] <= btb_update_target_r;
            btb_kind[btb_write_idx]   <= btb_update_kind_r;
        end
    end
end

// The direction RAM has exactly one physical write source. New/replaced
// conditional entries receive the cold backward bias; otherwise a resolved
// branch trains the existing counter. Normal BTB refreshes do not reset it.
wire [BTB_INDEX_BITS-1:0] pred_dir_idx = pred_update_pc_r[7:2];
wire pred_dir_entry_match = btb_valid[pred_dir_idx] &&
                            (btb_tag[pred_dir_idx] == pred_update_pc_r[15:8]) &&
                            (btb_kind[pred_dir_idx] == 2'd1);
wire btb_dir_allocate = PRED_USE_LOCAL && btb_update_en_r &&
                        (btb_update_kind_r == 2'd1) &&
                        (!btb_valid[btb_write_idx] ||
                         (btb_tag[btb_write_idx] != btb_update_pc_r[15:8]) ||
                         (btb_kind[btb_write_idx] != 2'd1));
wire [1:0] pred_dir_old = btb_dir[pred_dir_idx];
wire [1:0] pred_dir_next = pred_update_taken_r ?
                           ((pred_dir_old == 2'b11) ? 2'b11 : pred_dir_old + 2'b01) :
                           ((pred_dir_old == 2'b00) ? 2'b00 : pred_dir_old - 2'b01);

reg        pred_dir_pending_valid;
reg [31:0] pred_dir_pending_pc;
reg        pred_dir_pending_taken;
wire [BTB_INDEX_BITS-1:0] pending_dir_idx = pred_dir_pending_pc[7:2];
wire pending_dir_entry_match = btb_valid[pending_dir_idx] &&
    (btb_tag[pending_dir_idx] == pred_dir_pending_pc[15:8]) &&
    (btb_kind[pending_dir_idx] == 2'd1);
wire [1:0] pending_dir_old = btb_dir[pending_dir_idx];
wire [1:0] pending_dir_next = pred_dir_pending_taken ?
    ((pending_dir_old == 2'b11) ? 2'b11 : pending_dir_old + 2'b01) :
    ((pending_dir_old == 2'b00) ? 2'b00 : pending_dir_old - 2'b01);

always @(posedge clk) begin
    if (reset) begin
        pred_dir_pending_valid <= 1'b0;
    end else if (btb_dir_allocate) begin
        btb_dir[btb_write_idx] <= btb_update_backward_r ? 2'b10 : 2'b01;
        // Preserve a simultaneous training update for the next free write
        // cycle instead of silently dropping predictor information.
        if (!pred_dir_pending_valid && PRED_USE_LOCAL &&
            pred_update_en_r && pred_dir_entry_match) begin
            pred_dir_pending_valid <= 1'b1;
            pred_dir_pending_pc    <= pred_update_pc_r;
            pred_dir_pending_taken <= pred_update_taken_r;
        end
    end else if (pred_dir_pending_valid) begin
        if (pending_dir_entry_match)
            btb_dir[pending_dir_idx] <= pending_dir_next;
        // A new update can occupy the just-consumed pending slot, allowing a
        // one-write-per-cycle stream to catch up after an allocation clash.
        if (PRED_USE_LOCAL && pred_update_en_r && pred_dir_entry_match) begin
            pred_dir_pending_valid <= 1'b1;
            pred_dir_pending_pc    <= pred_update_pc_r;
            pred_dir_pending_taken <= pred_update_taken_r;
        end else begin
            pred_dir_pending_valid <= 1'b0;
        end
    end else if (PRED_USE_LOCAL && pred_update_en_r &&
                 pred_dir_entry_match) begin
        btb_dir[pred_dir_idx] <= pred_dir_next;
    end
end

//-------------------------------------------------------------
// branch and jump
//-------------------------------------------------------------
wire                  br_taken           ;
wire    [  31: 0]     br_target          ;

assign {
    br_taken,
    br_target
} = br_bus;

// Register EXE redirect to break EXE_compare → IROM critical path
// Cost: mispredict penalty 3 → 4 cycles (rare, ~5% of branches)
reg                   redirect_valid     ;
reg     [  31: 0]     redirect_legacy_target;
reg                   redirect_payload_split;
reg                   redirect_actual_taken;
reg     [  31: 0]     redirect_branch_target;
reg     [  31: 0]     redirect_fallthrough;
wire    [  31: 0]     redirect_target = redirect_payload_split ?
                         (redirect_actual_taken ? redirect_branch_target :
                                                  redirect_fallthrough) :
                         redirect_legacy_target;
reg                   recovery_valid     ;
reg     [  31: 0]     recovery_target    ;

assign redirect_pkt_valid  = recovery_valid | lvp_replay_valid | redirect_valid;
assign redirect_pkt_target = recovery_valid ? recovery_target :
                             lvp_replay_valid ? lvp_replay_target :
                                                redirect_target;

// Exception/MRET decode is captured before it reaches fetch.  The original
// ws_ex/ws_mret signals may still flush local stage state immediately; this
// packet performs the aligned fetch redirect on the following cycle.
always @(posedge clk) begin
    if (reset) begin
        recovery_valid  <= 1'b0;
        recovery_target <= 32'b0;
    end else if (ws_ex || ws_mret) begin
        recovery_valid  <= 1'b1;
        recovery_target <= ws_mret ? csr_mepc : csr_mtvec;
    end else if (recovery_valid && fs_allowin) begin
        recovery_valid <= 1'b0;
    end
end

always @(posedge clk) begin
    // The target payload is harmless while redirect_valid is low. Capturing
    // it every cycle keeps branch/JALR comparison logic off 32 register CEs.
    redirect_legacy_target <= br_target;
    redirect_payload_split <= br_payload_split;
    redirect_actual_taken  <= br_actual_taken;
    redirect_branch_target <= br_branch_target;
    redirect_fallthrough   <= br_fallthrough;
    if (reset || ws_ex || ws_mret) begin
        redirect_valid <= 1'b0;
    end else if (lvp_replay_valid) begin
        // The replay is older than any branch currently in EX.
        redirect_valid <= 1'b0;
    end else if (br_taken) begin
        redirect_valid  <= 1'b1;
    end else if (fs_allowin) begin
        redirect_valid <= 1'b0;
    end
end

assign ps_pc            = recovery_valid            ? recovery_target :
                          lvp_replay_valid           ? lvp_replay_target :
                          redirect_valid            ? redirect_target :
                          fs_redirect_valid         ?
                              (fs_redirect_btic_hit ? fs_redirect_seq_pc :
                                                      fs_redirect_target) :
                          seq_pc;

//-------------------------------------------------------------
// exception
//-------------------------------------------------------------
wire                  ps_addr_error      ;

assign ps_addr_error    = (ps_pc[1:0] != 2'b00);
assign ps_ex            = ps_addr_error && ps_valid;
assign ps_excode        = ps_ex ? `EX_IAM : `EX_NOP;
assign ps_epc           = ps_pc;

//-------------------------------------------------------------
// inst ram
//-------------------------------------------------------------
assign inst_sram_addr   = ps_pc;

endmodule
