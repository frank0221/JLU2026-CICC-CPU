`include "core.v"

// Loop Predictor - detects loop branches and predicts them accurately
//
// Design:
//   - 16-entry direct-mapped table indexed by PC[5:2]
//   - Each entry tracks: valid, tag, trip_count, current_count, confidence
//   - Loop branch = backward branch (BHT predicts taken) that iterates N times
//   - On last iteration (current_count == trip_count), predict NOT taken
//   - Override BHT prediction only when loop is detected with high confidence
//
// States:
//   IDLE     -> LEARNING : First backward branch seen
//   LEARNING -> ACTIVE   : Trip count confirmed (second pass matches first)
//   ACTIVE   -> ACTIVE   : Predicting loop iterations
//   ACTIVE   -> IDLE     : Misprediction detected, reset entry

module loop_predictor(
    input                clk,
    input                reset,
    
    // Prediction port (FS stage, combinational)
    input      [31:0]    pred_pc,        // current branch PC
    input                pred_is_branch, // this is a branch instruction
    input                bht_taken,      // BHT prediction (1=taken)
    output               loop_override,  // 1 = override BHT, predict NOT taken
    
    // Update port (from EXE stage)
    input                upd_en,         // branch resolved
    input      [31:0]    upd_pc,         // branch PC
    input                upd_taken,      // actual outcome
    input                upd_is_backward // backward branch (target < pc)
);

    // Table parameters
    localparam ENTRIES = 16;
    localparam IDX_W   = 4;   // log2(16)
    localparam TAG_W   = 8;   // PC[13:6] as tag
    localparam CNT_W   = 12;  // max trip count = 4095
    
    // Table entry fields
    reg                valid     [0:ENTRIES-1];
    reg  [TAG_W-1:0]   tag       [0:ENTRIES-1];
    reg  [CNT_W-1:0]   trip_cnt  [0:ENTRIES-1];  // learned trip count
    reg  [CNT_W-1:0]   cur_cnt   [0:ENTRIES-1];  // current iteration
    reg  [1:0]         conf      [0:ENTRIES-1];  // confidence: 0=learning, 1=confirming, 2-3=active
    
    // Index and tag extraction
    wire [IDX_W-1:0]   pred_idx = pred_pc[IDX_W+1:2];
    wire [TAG_W-1:0]   pred_tag = pred_pc[IDX_W+TAG_W+1:IDX_W+2];
    
    wire [IDX_W-1:0]   upd_idx  = upd_pc[IDX_W+1:2];
    wire [TAG_W-1:0]   upd_tag  = upd_pc[IDX_W+TAG_W+1:IDX_W+2];
    
    // Prediction logic (combinational, defensive against X)
    wire pred_valid_entry = valid[pred_idx];
    wire pred_tag_match   = (tag[pred_idx] == pred_tag);
    wire pred_hit = pred_valid_entry & pred_tag_match;
    wire pred_conf_ok     = (conf[pred_idx] >= 2'd2);
    wire pred_cnt_match   = (cur_cnt[pred_idx] == trip_cnt[pred_idx]);
    wire pred_last_iter   = pred_hit & pred_conf_ok & pred_cnt_match;
    
    // Override BHT: only when we're confident AND this is the last iteration
    // BHT would predict taken (it's a loop), but we know it should exit
    assign loop_override = pred_is_branch & bht_taken & pred_last_iter;
    
    // Update logic
    integer i;
    always @(posedge clk) begin
        if (reset) begin
            for (i = 0; i < ENTRIES; i = i + 1) begin
                valid[i]    <= 1'b0;
                tag[i]      <= {TAG_W{1'b0}};
                conf[i]     <= 2'd0;
                cur_cnt[i]  <= {CNT_W{1'b0}};
                trip_cnt[i] <= {CNT_W{1'b0}};
            end
        end else if (upd_en && upd_is_backward) begin
            if (valid[upd_idx] && tag[upd_idx] == upd_tag) begin
                // Entry exists for this branch
                if (upd_taken) begin
                    // Loop iteration: increment counter
                    cur_cnt[upd_idx] <= cur_cnt[upd_idx] + 1;
                end else begin
                    // Loop exit
                    case (conf[upd_idx])
                        2'd0: begin
                            // Learning phase: record trip count
                            trip_cnt[upd_idx] <= cur_cnt[upd_idx];
                            cur_cnt[upd_idx]  <= {CNT_W{1'b0}};
                            conf[upd_idx]     <= 2'd1;
                        end
                        2'd1: begin
                            // Confirming phase: check if trip count matches
                            if (cur_cnt[upd_idx] == trip_cnt[upd_idx]) begin
                                // Confirmed! Promote to active
                                conf[upd_idx]    <= 2'd2;
                                cur_cnt[upd_idx] <= {CNT_W{1'b0}};
                            end else begin
                                // Mismatch: update trip count, stay confirming
                                trip_cnt[upd_idx] <= cur_cnt[upd_idx];
                                cur_cnt[upd_idx]  <= {CNT_W{1'b0}};
                                conf[upd_idx]     <= 2'd0;
                            end
                        end
                        default: begin
                            // Active phase: check prediction accuracy
                            if (cur_cnt[upd_idx] == trip_cnt[upd_idx]) begin
                                // Correct exit prediction! Reset for next loop invocation
                                cur_cnt[upd_idx] <= {CNT_W{1'b0}};
                                // Boost confidence
                                if (conf[upd_idx] < 2'd3)
                                    conf[upd_idx] <= conf[upd_idx] + 1;
                            end else begin
                                // Trip count changed: re-learn
                                trip_cnt[upd_idx] <= cur_cnt[upd_idx];
                                cur_cnt[upd_idx]  <= {CNT_W{1'b0}};
                                conf[upd_idx]     <= 2'd0;
                            end
                        end
                    endcase
                end
            end else if (upd_taken) begin
                // New backward branch: allocate entry
                valid[upd_idx]    <= 1'b1;
                tag[upd_idx]      <= upd_tag;
                cur_cnt[upd_idx]  <= {{(CNT_W-1){1'b0}}, 1'b1}; // count = 1 (first taken)
                trip_cnt[upd_idx] <= {CNT_W{1'b0}};
                conf[upd_idx]     <= 2'd0;
            end
        end
    end

endmodule
