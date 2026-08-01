`include "core.v"

// 2-bit Branch History Table (BHT)
// 256 entries, indexed by PC[9:2]
// 2-bit saturating counter per entry:
//   00 = Strongly Not Taken
//   01 = Weakly Not Taken
//   10 = Weakly Taken
//   11 = Strongly Taken
// Prediction: counter[1] (MSB) = 1 → predict taken

module branch_history_table(
    input                clk,
    input                reset,
    // Read port (FS stage, async)
    input      [9:0]     rd_idx,
    output     [1:0]     rd_counter,
    // Write/update port (from EXE stage, sync)
    input                wr_en,
    input      [9:0]     wr_idx,
    input                wr_taken
);

    reg [1:0] bht [0:1023];
    integer i;

    // Async read — combinational, no latency
    assign rd_counter = bht[rd_idx];

    // Sync write — saturating counter update
    always @(posedge clk) begin
        if (reset) begin
            for (i = 0; i < 1024; i = i + 1)
                bht[i] <= 2'b01; // Initialize: Weakly Not Taken
        end else if (wr_en) begin
            if (wr_taken && bht[wr_idx] != 2'b11)
                bht[wr_idx] <= bht[wr_idx] + 2'b01;
            else if (!wr_taken && bht[wr_idx] != 2'b00)
                bht[wr_idx] <= bht[wr_idx] - 2'b01;
        end
    end

endmodule
