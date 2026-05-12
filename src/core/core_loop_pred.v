`timescale 1ns / 1ps

module loop_predictor #(
    parameter ENTRIES = 16,
    parameter TAG_W   = 12,
    parameter CNT_W   = 10
)(
    input  wire               clk,
    input  wire               reset,

    // Prediction Interface (FS stage)
    input  wire [31:0]        pred_pc,
    input  wire               pred_is_branch,
    input  wire               bht_taken,
    output wire               loop_override,

    // Update Interface (EXE stage)
    input  wire               upd_en,
    input  wire [31:0]        upd_pc,
    input  wire               upd_taken,
    input  wire               upd_is_backward
);

    localparam IDX_W = $clog2(ENTRIES);

    reg [ENTRIES-1:0]   valid;
    reg [TAG_W-1:0]     tag      [ENTRIES-1:0];
    reg [1:0]           conf     [ENTRIES-1:0]; // 0: INVALID, 1: LEARNING, 2: ACTIVE, 3: STEADY
    reg [CNT_W-1:0]     cur_cnt  [ENTRIES-1:0];
    reg [CNT_W-1:0]     trip_cnt [ENTRIES-1:0];

    // Prediction indexing
    wire [IDX_W-1:0]   pred_idx = pred_pc[IDX_W+1:2];
    wire [TAG_W-1:0]   pred_tag = pred_pc[IDX_W+TAG_W+1:IDX_W+2];

    // Update indexing
    wire [IDX_W-1:0]   upd_idx  = upd_pc[IDX_W+1:2];
    wire [TAG_W-1:0]   upd_tag  = upd_pc[IDX_W+TAG_W+1:IDX_W+2];

    // Defensive Prediction Logic
    // Use === to handle X during simulation startup
    wire pred_valid_bit = (valid[pred_idx] === 1'b1);
    wire pred_tag_match = (tag[pred_idx] === pred_tag);
    wire pred_hit       = pred_valid_bit & pred_tag_match;
    
    wire pred_active    = (conf[pred_idx] >= 2'd2);
    wire pred_cnt_match = (cur_cnt[pred_idx] == trip_cnt[pred_idx]);
    
    // Only override if it's a branch, BHT says Taken, and we are at the loop end
    assign loop_override = pred_is_branch & bht_taken & pred_hit & pred_active & pred_cnt_match;

    integer i;
    always @(posedge clk) begin
        if (reset) begin
            valid <= {ENTRIES{1'b0}};
            for (i = 0; i < ENTRIES; i = i + 1) begin
                tag[i]      <= 0;
                conf[i]     <= 0;
                cur_cnt[i]  <= 0;
                trip_cnt[i] <= 0;
            end
        end else if (upd_en && upd_is_backward) begin
            if (tag[upd_idx] != upd_tag || !valid[upd_idx]) begin
                // New loop or aliasing
                valid[upd_idx]    <= 1'b1;
                tag[upd_idx]      <= upd_tag;
                conf[upd_idx]     <= 2'd1; // LEARNING
                cur_cnt[upd_idx]  <= 1;
                trip_cnt[upd_idx] <= 0;
            end else begin
                if (upd_taken) begin
                    // Still in loop
                    cur_cnt[upd_idx] <= cur_cnt[upd_idx] + 1;
                end else begin
                    // Loop Exit detected
                    if (conf[upd_idx] == 2'd1) begin
                        trip_cnt[upd_idx] <= cur_cnt[upd_idx];
                        conf[upd_idx]     <= 2'd2; // ACTIVE
                    end else if (cur_cnt[upd_idx] == trip_cnt[upd_idx]) begin
                        if (conf[upd_idx] < 2'd3) conf[upd_idx] <= conf[upd_idx] + 1;
                    end else begin
                        // Trip count changed - back to learning
                        conf[upd_idx] <= 2'd1;
                    end
                    cur_cnt[upd_idx] <= 0;
                end
            end
        end
    end

endmodule
