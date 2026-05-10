`include "core.v"

// TAGE Branch Predictor
// Architecture:
//   T0: Base bimodal predictor (256-entry, 2-bit saturating counters) — like original BHT
//   T1: Tagged table, 128 entries, history length  4, 8-bit tag
//   T2: Tagged table, 128 entries, history length  8, 8-bit tag
//   T3: Tagged table, 128 entries, history length 16, 8-bit tag
//   T4: Tagged table,  64 entries, history length 32, 8-bit tag
//
// Prediction: longest matching tagged table wins; fallback to T0
// Update: on every branch resolution from EXE
//
// Pipeline integration:
//   - Read ports indexed by ps_pc_in (combinational, registered at FS boundary)
//   - Update from EXE stage (synchronous)
//   - Provider metadata passed through FS→DS→EXE for correct update

module tage_predictor(
    input                clk,
    input                reset,

    // === Read port (from PS, combinational + registered at FS edge) ===
    input      [31:0]    rd_pc,          // ps_pc_in: next PC for prediction
    input                rd_valid,       // ps_to_fs_valid && fs_allowin
    // Registered outputs (available in FS, 1 cycle after rd_pc)
    output reg           pred_taken,     // final TAGE prediction: 1=taken
    output reg [2:0]     pred_provider,  // which table provided (0=T0..4=T4)
    output reg           pred_alt_taken, // alternate prediction (for update)

    // === Update port (from EXE stage) ===
    input                upd_valid,      // branch resolved in EXE
    input      [31:0]    upd_pc,         // branch PC
    input                upd_taken,      // actual outcome
    input      [2:0]     upd_provider,   // provider that made the prediction
    input                upd_alt_taken,  // alternate prediction
    input                upd_mispredict  // was it a misprediction?
);

    // =========================================================
    // Global History Register (GHR) — non-speculative
    // Updated only by confirmed branch outcomes from EXE stage.
    // This avoids GHR pollution from non-branch instructions and
    // eliminates the need for GHR checkpointing on mispredicts.
    // Trade-off: GHR lags 2-3 cycles behind actual branches,
    // but is always correct. Good enough for src2's patterns.
    // =========================================================
    reg [31:0] ghr;

    always @(posedge clk) begin
        if (reset)
            ghr <= 32'b0;
        else if (upd_valid)
            ghr <= {ghr[30:0], upd_taken};
    end

    // =========================================================
    // Hash functions
    // =========================================================
    // Index hash: fold PC and history to table index width
    function [6:0] hash_index_7;
        input [31:0] pc;
        input [31:0] hist;
        input [4:0]  hlen;  // history length to use
        reg [31:0] h;
        begin
            h = hist & ((1 << hlen) - 1);  // mask to hlen bits
            hash_index_7 = pc[8:2] ^ h[6:0] ^ {h[13:7]};
        end
    endfunction

    function [5:0] hash_index_6;
        input [31:0] pc;
        input [31:0] hist;
        input [4:0]  hlen;
        reg [31:0] h;
        begin
            h = hist & ((1 << hlen) - 1);
            hash_index_6 = pc[7:2] ^ h[5:0] ^ {h[11:6]};
        end
    endfunction

    // Tag hash: different fold to reduce aliasing
    function [7:0] hash_tag;
        input [31:0] pc;
        input [31:0] hist;
        input [4:0]  hlen;
        reg [31:0] h;
        begin
            h = hist & ((1 << hlen) - 1);
            hash_tag = pc[9:2] ^ h[7:0] ^ pc[17:10] ^ {h[15:8]};
        end
    endfunction

    // =========================================================
    // T0: Base bimodal predictor (256 entries, 2-bit counters)
    // =========================================================
    reg [1:0] t0_table [0:255];
    integer i;

    wire [7:0] t0_rd_idx = rd_pc[9:2];
    wire [1:0] t0_rd_ctr = t0_table[t0_rd_idx];
    wire       t0_pred   = t0_rd_ctr[1];  // MSB=1 → taken

    // =========================================================
    // Tagged tables T1-T4
    // Entry format: {valid(1), tag(8), ctr(3), useful(2)} = 14 bits
    // =========================================================
    // T1: 128 entries, history=4
    reg        t1_valid  [0:127];
    reg [7:0]  t1_tag    [0:127];
    reg [2:0]  t1_ctr    [0:127];
    reg [1:0]  t1_useful [0:127];

    // T2: 128 entries, history=8
    reg        t2_valid  [0:127];
    reg [7:0]  t2_tag    [0:127];
    reg [2:0]  t2_ctr    [0:127];
    reg [1:0]  t2_useful [0:127];

    // T3: 128 entries, history=16
    reg        t3_valid  [0:127];
    reg [7:0]  t3_tag    [0:127];
    reg [2:0]  t3_ctr    [0:127];
    reg [1:0]  t3_useful [0:127];

    // T4: 64 entries, history=32
    reg        t4_valid  [0:63];
    reg [7:0]  t4_tag    [0:63];
    reg [2:0]  t4_ctr    [0:63];
    reg [1:0]  t4_useful [0:63];

    // =========================================================
    // Combinational read (before register)
    // =========================================================
    // T1 lookup
    wire [6:0] t1_rd_idx = hash_index_7(rd_pc, ghr, 5'd4);
    wire [7:0] t1_rd_tag = hash_tag(rd_pc, ghr, 5'd4);
    wire       t1_hit    = t1_valid[t1_rd_idx] && (t1_tag[t1_rd_idx] == t1_rd_tag);
    wire       t1_pred   = t1_ctr[t1_rd_idx][2];  // MSB of 3-bit ctr: >=4 → taken

    // T2 lookup
    wire [6:0] t2_rd_idx = hash_index_7(rd_pc, ghr, 5'd8);
    wire [7:0] t2_rd_tag = hash_tag(rd_pc, ghr, 5'd8);
    wire       t2_hit    = t2_valid[t2_rd_idx] && (t2_tag[t2_rd_idx] == t2_rd_tag);
    wire       t2_pred   = t2_ctr[t2_rd_idx][2];

    // T3 lookup
    wire [6:0] t3_rd_idx = hash_index_7(rd_pc, ghr, 5'd16);
    wire [7:0] t3_rd_tag = hash_tag(rd_pc, ghr, 5'd16);
    wire       t3_hit    = t3_valid[t3_rd_idx] && (t3_tag[t3_rd_idx] == t3_rd_tag);
    wire       t3_pred   = t3_ctr[t3_rd_idx][2];

    // T4 lookup
    wire [5:0] t4_rd_idx = hash_index_6(rd_pc, ghr, 5'd32);
    wire [7:0] t4_rd_tag = hash_tag(rd_pc, ghr, 5'd32);
    wire       t4_hit    = t4_valid[t4_rd_idx] && (t4_tag[t4_rd_idx] == t4_rd_tag);
    wire       t4_pred   = t4_ctr[t4_rd_idx][2];

    // Priority select: longest matching history wins
    wire       pred_taken_comb;
    wire [2:0] provider_comb;
    wire       alt_taken_comb;

    // Provider: highest numbered matching table
    assign provider_comb = t4_hit ? 3'd4 :
                           t3_hit ? 3'd3 :
                           t2_hit ? 3'd2 :
                           t1_hit ? 3'd1 :
                                    3'd0 ;

    // Prediction from provider
    assign pred_taken_comb = t4_hit ? t4_pred :
                             t3_hit ? t3_pred :
                             t2_hit ? t2_pred :
                             t1_hit ? t1_pred :
                                      t0_pred ;

    // Alternate prediction (next longest match, or T0)
    assign alt_taken_comb = t4_hit ? (t3_hit ? t3_pred : t2_hit ? t2_pred : t1_hit ? t1_pred : t0_pred) :
                            t3_hit ? (t2_hit ? t2_pred : t1_hit ? t1_pred : t0_pred) :
                            t2_hit ? (t1_hit ? t1_pred : t0_pred) :
                            t1_hit ? t0_pred :
                                     t0_pred ;

    // =========================================================
    // Register predictions at FS boundary
    // =========================================================
    always @(posedge clk) begin
        if (reset) begin
            pred_taken     <= 1'b0;
            pred_provider  <= 3'd0;
            pred_alt_taken <= 1'b0;
        end else if (rd_valid) begin
            pred_taken     <= pred_taken_comb;
            pred_provider  <= provider_comb;
            pred_alt_taken <= alt_taken_comb;
        end
    end

    // =========================================================
    // Update logic (from EXE stage)
    // =========================================================
    // Recompute indices/tags for update PC (different from read PC)
    wire [7:0]  upd_t0_idx = upd_pc[9:2];
    wire [6:0]  upd_t1_idx = hash_index_7(upd_pc, ghr, 5'd4);
    wire [7:0]  upd_t1_tag = hash_tag(upd_pc, ghr, 5'd4);
    wire [6:0]  upd_t2_idx = hash_index_7(upd_pc, ghr, 5'd8);
    wire [7:0]  upd_t2_tag = hash_tag(upd_pc, ghr, 5'd8);
    wire [6:0]  upd_t3_idx = hash_index_7(upd_pc, ghr, 5'd16);
    wire [7:0]  upd_t3_tag = hash_tag(upd_pc, ghr, 5'd16);
    wire [5:0]  upd_t4_idx = hash_index_6(upd_pc, ghr, 5'd32);
    wire [7:0]  upd_t4_tag = hash_tag(upd_pc, ghr, 5'd32);

    // Allocation on mispredict: try to allocate in a table with longer history
    // than the provider. Pick the first table (shortest) with useful==0.
    wire alloc_t1 = upd_mispredict && (upd_provider < 3'd1) && (t1_useful[upd_t1_idx] == 2'd0);
    wire alloc_t2 = upd_mispredict && (upd_provider < 3'd2) && (t2_useful[upd_t2_idx] == 2'd0) && !alloc_t1;
    wire alloc_t3 = upd_mispredict && (upd_provider < 3'd3) && (t3_useful[upd_t3_idx] == 2'd0) && !alloc_t1 && !alloc_t2;
    wire alloc_t4 = upd_mispredict && (upd_provider < 3'd4) && (t4_useful[upd_t4_idx] == 2'd0) && !alloc_t1 && !alloc_t2 && !alloc_t3;

    // If no table has useful==0, decrement useful counters for candidate tables
    wire no_alloc = upd_mispredict && !alloc_t1 && !alloc_t2 && !alloc_t3 && !alloc_t4;

    // Periodic useful counter reset (every 256K branches)
    reg [17:0] useful_reset_ctr;
    wire useful_reset_tick = (useful_reset_ctr == 18'd0) && upd_valid;

    always @(posedge clk) begin
        if (reset)
            useful_reset_ctr <= 18'd0;
        else if (upd_valid)
            useful_reset_ctr <= useful_reset_ctr + 18'd1;
    end

    // =========================================================
    // Table updates (synchronous)
    // =========================================================
    always @(posedge clk) begin
        if (reset) begin
            for (i = 0; i < 256; i = i + 1)
                t0_table[i] <= 2'b01;  // Weakly Not Taken
        end else if (upd_valid) begin
            // T0: always update base predictor
            if (upd_taken && t0_table[upd_t0_idx] != 2'b11)
                t0_table[upd_t0_idx] <= t0_table[upd_t0_idx] + 2'b01;
            else if (!upd_taken && t0_table[upd_t0_idx] != 2'b00)
                t0_table[upd_t0_idx] <= t0_table[upd_t0_idx] - 2'b01;
        end
    end

    // T1 update
    always @(posedge clk) begin
        if (reset) begin
            for (i = 0; i < 128; i = i + 1) begin
                t1_valid[i]  <= 1'b0;
                t1_tag[i]    <= 8'd0;
                t1_ctr[i]    <= 3'd4;  // weakly taken
                t1_useful[i] <= 2'd0;
            end
        end else if (upd_valid) begin
            // Update provider counter
            if (upd_provider == 3'd1) begin
                if (upd_taken && t1_ctr[upd_t1_idx] != 3'd7)
                    t1_ctr[upd_t1_idx] <= t1_ctr[upd_t1_idx] + 3'd1;
                else if (!upd_taken && t1_ctr[upd_t1_idx] != 3'd0)
                    t1_ctr[upd_t1_idx] <= t1_ctr[upd_t1_idx] - 3'd1;
                // Update useful: if provider correct but alt wrong, increment
                if (!upd_mispredict && (upd_alt_taken != upd_taken) && t1_useful[upd_t1_idx] != 2'd3)
                    t1_useful[upd_t1_idx] <= t1_useful[upd_t1_idx] + 2'd1;
                else if (upd_mispredict && t1_useful[upd_t1_idx] != 2'd0)
                    t1_useful[upd_t1_idx] <= t1_useful[upd_t1_idx] - 2'd1;
            end
            // Allocate new entry
            if (alloc_t1) begin
                t1_valid[upd_t1_idx]  <= 1'b1;
                t1_tag[upd_t1_idx]    <= upd_t1_tag;
                t1_ctr[upd_t1_idx]    <= upd_taken ? 3'd4 : 3'd3;  // weak
                t1_useful[upd_t1_idx] <= 2'd0;
            end
            // Decrement useful on failed allocation
            if (no_alloc && upd_provider < 3'd1 && t1_useful[upd_t1_idx] != 2'd0)
                t1_useful[upd_t1_idx] <= t1_useful[upd_t1_idx] - 2'd1;
            // Periodic reset
            if (useful_reset_tick)
                t1_useful[upd_t1_idx] <= {1'b0, t1_useful[upd_t1_idx][1]};
        end
    end

    // T2 update
    always @(posedge clk) begin
        if (reset) begin
            for (i = 0; i < 128; i = i + 1) begin
                t2_valid[i]  <= 1'b0;
                t2_tag[i]    <= 8'd0;
                t2_ctr[i]    <= 3'd4;
                t2_useful[i] <= 2'd0;
            end
        end else if (upd_valid) begin
            if (upd_provider == 3'd2) begin
                if (upd_taken && t2_ctr[upd_t2_idx] != 3'd7)
                    t2_ctr[upd_t2_idx] <= t2_ctr[upd_t2_idx] + 3'd1;
                else if (!upd_taken && t2_ctr[upd_t2_idx] != 3'd0)
                    t2_ctr[upd_t2_idx] <= t2_ctr[upd_t2_idx] - 3'd1;
                if (!upd_mispredict && (upd_alt_taken != upd_taken) && t2_useful[upd_t2_idx] != 2'd3)
                    t2_useful[upd_t2_idx] <= t2_useful[upd_t2_idx] + 2'd1;
                else if (upd_mispredict && t2_useful[upd_t2_idx] != 2'd0)
                    t2_useful[upd_t2_idx] <= t2_useful[upd_t2_idx] - 2'd1;
            end
            if (alloc_t2) begin
                t2_valid[upd_t2_idx]  <= 1'b1;
                t2_tag[upd_t2_idx]    <= upd_t2_tag;
                t2_ctr[upd_t2_idx]    <= upd_taken ? 3'd4 : 3'd3;
                t2_useful[upd_t2_idx] <= 2'd0;
            end
            if (no_alloc && upd_provider < 3'd2 && t2_useful[upd_t2_idx] != 2'd0)
                t2_useful[upd_t2_idx] <= t2_useful[upd_t2_idx] - 2'd1;
            if (useful_reset_tick)
                t2_useful[upd_t2_idx] <= {1'b0, t2_useful[upd_t2_idx][1]};
        end
    end

    // T3 update
    always @(posedge clk) begin
        if (reset) begin
            for (i = 0; i < 128; i = i + 1) begin
                t3_valid[i]  <= 1'b0;
                t3_tag[i]    <= 8'd0;
                t3_ctr[i]    <= 3'd4;
                t3_useful[i] <= 2'd0;
            end
        end else if (upd_valid) begin
            if (upd_provider == 3'd3) begin
                if (upd_taken && t3_ctr[upd_t3_idx] != 3'd7)
                    t3_ctr[upd_t3_idx] <= t3_ctr[upd_t3_idx] + 3'd1;
                else if (!upd_taken && t3_ctr[upd_t3_idx] != 3'd0)
                    t3_ctr[upd_t3_idx] <= t3_ctr[upd_t3_idx] - 3'd1;
                if (!upd_mispredict && (upd_alt_taken != upd_taken) && t3_useful[upd_t3_idx] != 2'd3)
                    t3_useful[upd_t3_idx] <= t3_useful[upd_t3_idx] + 2'd1;
                else if (upd_mispredict && t3_useful[upd_t3_idx] != 2'd0)
                    t3_useful[upd_t3_idx] <= t3_useful[upd_t3_idx] - 2'd1;
            end
            if (alloc_t3) begin
                t3_valid[upd_t3_idx]  <= 1'b1;
                t3_tag[upd_t3_idx]    <= upd_t3_tag;
                t3_ctr[upd_t3_idx]    <= upd_taken ? 3'd4 : 3'd3;
                t3_useful[upd_t3_idx] <= 2'd0;
            end
            if (no_alloc && upd_provider < 3'd3 && t3_useful[upd_t3_idx] != 2'd0)
                t3_useful[upd_t3_idx] <= t3_useful[upd_t3_idx] - 2'd1;
            if (useful_reset_tick)
                t3_useful[upd_t3_idx] <= {1'b0, t3_useful[upd_t3_idx][1]};
        end
    end

    // T4 update
    always @(posedge clk) begin
        if (reset) begin
            for (i = 0; i < 64; i = i + 1) begin
                t4_valid[i]  <= 1'b0;
                t4_tag[i]    <= 8'd0;
                t4_ctr[i]    <= 3'd4;
                t4_useful[i] <= 2'd0;
            end
        end else if (upd_valid) begin
            if (upd_provider == 3'd4) begin
                if (upd_taken && t4_ctr[upd_t4_idx] != 3'd7)
                    t4_ctr[upd_t4_idx] <= t4_ctr[upd_t4_idx] + 3'd1;
                else if (!upd_taken && t4_ctr[upd_t4_idx] != 3'd0)
                    t4_ctr[upd_t4_idx] <= t4_ctr[upd_t4_idx] - 3'd1;
                if (!upd_mispredict && (upd_alt_taken != upd_taken) && t4_useful[upd_t4_idx] != 2'd3)
                    t4_useful[upd_t4_idx] <= t4_useful[upd_t4_idx] + 2'd1;
                else if (upd_mispredict && t4_useful[upd_t4_idx] != 2'd0)
                    t4_useful[upd_t4_idx] <= t4_useful[upd_t4_idx] - 2'd1;
            end
            if (alloc_t4) begin
                t4_valid[upd_t4_idx]  <= 1'b1;
                t4_tag[upd_t4_idx]    <= upd_t4_tag;
                t4_ctr[upd_t4_idx]    <= upd_taken ? 3'd4 : 3'd3;
                t4_useful[upd_t4_idx] <= 2'd0;
            end
            if (no_alloc && upd_provider < 3'd4 && t4_useful[upd_t4_idx] != 2'd0)
                t4_useful[upd_t4_idx] <= t4_useful[upd_t4_idx] - 2'd1;
            if (useful_reset_tick)
                t4_useful[upd_t4_idx] <= {1'b0, t4_useful[upd_t4_idx][1]};
        end
    end

endmodule
