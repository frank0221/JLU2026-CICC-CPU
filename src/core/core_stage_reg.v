module core_stage_reg #(
    parameter integer WIDTH = 1
) (
    input                   clk,
    input                   reset,
    input                   kill,
    input                   in_valid,
    output                  in_ready,
    input      [WIDTH-1:0]   in_payload,
    output                  out_valid,
    input                   out_ready,
    output     [WIDTH-1:0]   out_payload
);

reg                 valid_r;
reg [WIDTH-1:0]     payload_r;

assign in_ready = !valid_r || out_ready;
assign out_valid = valid_r;
assign out_payload = payload_r;

always @(posedge clk) begin
    if (reset || kill) begin
        valid_r <= 1'b0;
    end else if (in_ready) begin
        valid_r <= in_valid;
    end

    if (in_ready && in_valid)
        payload_r <= in_payload;
end

endmodule
