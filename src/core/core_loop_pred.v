`include "core.v"

// Loop Predictor - detects loop branches and predicts loop exit
//
// Design: 16-entry direct-mapped, indexed by PC[5:2], tag PC[13:6]
// Prediction: when confident & last iteration, override BHT -> NOT taken
//
// PS-level query: pred_pc = ps_pc_in (next cycle's fs_pc)
// Result registered in FS, used same cycle as fs_pc -- zero timing impact

module loop_predictor(
    input                clk,
    input                reset,
    
    // Prediction port (combinational, queried with ps_pc_in)
    input      [31:0]    pred_pc,
    output               loop_override,  // 1 = override BHT, predict NOT taken
    
    // Update port (from EXE stage)
    input                upd_en,         // branch resolved
    input      [31:0]    upd_pc,         // branch PC
    input                upd_taken,      // actual outcome
    input                upd_is_backward // backward branch (target < pc)
);

    localparam ENTRIES = 16;
    localparam IDX_W   = 4;
    localparam TAG_W   = 8;
    localparam CNT_W   = 12;  // max trip count = 4095
    
    // Table
    reg                valid     [0:ENTRIES-1];
    reg  [TAG_W-1:0]   tag       [0:ENTRIES-1];
    reg  [CNT_W-1:0]   trip_cnt  [0:ENTRIES-1];
    reg  [CNT_W-1:0]   cur_cnt   [0:ENTRIES-1];
    reg  [1:0]         conf      [0:ENTRIES-1];
    
    // Index and tag extraction
    wire [IDX_W-1:0]   pred_idx = pred_pc[IDX_W+1:2];
    wire [TAG_W-1:0]   pred_tag = pred_pc[IDX_W+TAG_W+1:IDX_W+2];
    
    wire [IDX_W-1:0]   upd_idx  = upd_pc[IDX_W+1:2];
    wire [TAG_W-1:0]   upd_tag  = upd_pc[IDX_W+TAG_W+1:IDX_W+2];
    
    // Prediction logic (combinational)
    // No pred_is_branch/bht_taken gates needed:
    //   - inst_b_type gate in FS pc_next MUX handles non-branches
    //   - We predict "last iteration" regardless of BHT state
    wire pred_hit       = valid[pred_idx] & (tag[pred_idx] == pred_tag);
    wire pred_conf_ok   = (conf[pred_idx] >= 2'd2);
    wire pred_last_iter = pred_hit & pred_conf_ok &
                          (cur_cnt[pred_idx] == trip_cnt[pred_idx]);
    
    assign loop_override = pred_last_iter;
    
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
                if (upd_taken) begin
                    cur_cnt[upd_idx] <= cur_cnt[upd_idx] + 1;
                end else begin
                    case (conf[upd_idx])
                        2'd0: begin
                            trip_cnt[upd_idx] <= cur_cnt[upd_idx];
                            cur_cnt[upd_idx]  <= {CNT_W{1'b0}};
                            conf[upd_idx]     <= 2'd1;
                        end
                        2'd1: begin
                            if (cur_cnt[upd_idx] == trip_cnt[upd_idx]) begin
                                conf[upd_idx]    <= 2'd2;
                                cur_cnt[upd_idx] <= {CNT_W{1'b0}};
                            end else begin
                                trip_cnt[upd_idx] <= cur_cnt[upd_idx];
                                cur_cnt[upd_idx]  <= {CNT_W{1'b0}};
                                conf[upd_idx]     <= 2'd0;
                            end
                        end
                        default: begin
                            if (cur_cnt[upd_idx] == trip_cnt[upd_idx]) begin
                                cur_cnt[upd_idx] <= {CNT_W{1'b0}};
                                if (conf[upd_idx] < 2'd3)
                                    conf[upd_idx] <= conf[upd_idx] + 1;
                            end else begin
                                trip_cnt[upd_idx] <= cur_cnt[upd_idx];
                                cur_cnt[upd_idx]  <= {CNT_W{1'b0}};
                                conf[upd_idx]     <= 2'd0;
                            end
                        end
                    endcase
                end
            end else if (upd_taken) begin
                valid[upd_idx]    <= 1'b1;
                tag[upd_idx]      <= upd_tag;
                cur_cnt[upd_idx]  <= {{(CNT_W-1){1'b0}}, 1'b1};
                trip_cnt[upd_idx] <= {CNT_W{1'b0}};
                conf[upd_idx]     <= 2'd0;
            end
        end
    end

endmodule
