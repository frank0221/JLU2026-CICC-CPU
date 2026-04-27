`include "core.v"

// GShare Branch Predictor
// 256 entries, indexed by PC[9:2] XOR GHR[7:0]
// 2-bit saturating counter per entry:
//   00 = Strongly Not Taken
//   01 = Weakly Not Taken
//   10 = Weakly Taken
//   11 = Strongly Taken
// Prediction: counter[1] (MSB) = 1 → predict taken
// GHR: 8-bit Global History Register, updated on branch resolution

module branch_history_table(
    input                clk,
    input                reset,
    // Read port (FS stage, async)
    input      [7:0]     rd_idx,
    output     [1:0]     rd_counter,
    // Write/update port (from EXE stage, sync)
    input                wr_en,
    input      [7:0]     wr_idx,
    input                wr_taken
);

    reg [1:0] bht [0:255];
    reg [7:0] ghr;  // Global History Register
    integer i;

    // GShare index: PC XOR GHR
    wire [7:0] rd_gshare_idx = rd_idx ^ ghr;
    wire [7:0] wr_gshare_idx = wr_idx ^ ghr;

    // Async read — combinational, no latency
    assign rd_counter = bht[rd_gshare_idx];

    // Sync write — saturating counter update + GHR shift
    always @(posedge clk) begin
        if (reset) begin
            for (i = 0; i < 256; i = i + 1)
                bht[i] <= 2'b01; // Initialize: Weakly Not Taken
            ghr <= 8'b0;
        end else if (wr_en) begin
            // Update BHT counter
            if (wr_taken && bht[wr_gshare_idx] != 2'b11)
                bht[wr_gshare_idx] <= bht[wr_gshare_idx] + 2'b01;
            else if (!wr_taken && bht[wr_gshare_idx] != 2'b00)
                bht[wr_gshare_idx] <= bht[wr_gshare_idx] - 2'b01;
            // Shift GHR: newest branch outcome enters LSB
            ghr <= {ghr[6:0], wr_taken};
        end
    end

endmodule
