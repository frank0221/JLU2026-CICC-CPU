`include "core.v"

// 2-bit Branch History Table (BHT)
// 256 entries, indexed by PC[9:2]
// 2-bit saturating counter per entry:
//   00 = Strongly Not Taken
//   01 = Weakly Not Taken
//   10 = Weakly Taken
//   11 = Strongly Taken
// Prediction: counter[1] (MSB) = 1 → predict taken
//
// Distributed RAM (LUT RAM) — 512 bits fits in ~16 LUT6, combinational
// read is fast enough for 200 MHz on Kintex-7.

module branch_history_table(
    input                clk,
    input                reset,
    input                train_kill,
    // Read ports (combinational)
    input      [7:0]     rd_idx,
    output     [1:0]     rd_counter,
    input      [7:0]     early_rd_idx,
    output     [1:0]     early_rd_counter,
    // Write/update port (from EXE stage, sync)
    input                wr_en,
    input      [7:0]     wr_idx,
    input                wr_taken
);

    (* ram_style = "distributed" *) reg [1:0] bht [0:255];
    integer i;
    reg       wr_en_r;
    reg [7:0] wr_idx_r;
    reg       wr_taken_r;

    // Async read — combinational, no latency
    assign rd_counter       = bht[rd_idx];
    assign early_rd_counter = bht[early_rd_idx];

    // Bitstream initialization preserves LUTRAM inference. Predictor state is
    // microarchitectural, so a later core reset may safely retain training.
    initial begin
        for (i = 0; i < 256; i = i + 1)
            bht[i] = 2'b01;
    end

    // Register the confirmed EX training packet at the BHT boundary. This
    // removes the EX comparator and its cross-core routing from the table
    // write decoder without delaying redirect recovery.
    always @(posedge clk) begin
        if (reset || train_kill)
            wr_en_r <= 1'b0;
        else
            wr_en_r <= wr_en;
        wr_idx_r <= wr_idx;
        wr_taken_r <= wr_taken;
    end

    // Sync write — saturating counter update
    always @(posedge clk) begin
        if (wr_en_r && !train_kill) begin
            if (wr_taken_r && bht[wr_idx_r] != 2'b11)
                bht[wr_idx_r] <= bht[wr_idx_r] + 2'b01;
            else if (!wr_taken_r && bht[wr_idx_r] != 2'b00)
                bht[wr_idx_r] <= bht[wr_idx_r] - 2'b01;
        end
    end

endmodule
