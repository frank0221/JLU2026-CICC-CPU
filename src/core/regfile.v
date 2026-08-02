module regfile(
    input         clk,
    // Slot A: READ PORT 1 & 2
    input  [ 4:0] raddr1,
    output [31:0] rdata1,
    input  [ 4:0] raddr2,
    output [31:0] rdata2,
    // Slot B: READ PORT 3 & 4
    input  [ 4:0] raddr3,
    output [31:0] rdata3,
    input  [ 4:0] raddr4,
    output [31:0] rdata4,
    // Slot A: WRITE PORT
    input  [ 3:0] we_a,
    input  [ 4:0] waddr_a,
    input  [31:0] wdata_a,
    // Slot B: WRITE PORT
    input  [ 3:0] we_b,
    input  [ 4:0] waddr_b,
    input  [31:0] wdata_b
);
reg [31:0] rf[31:0];

// WRITE — Slot A has priority on WAW conflict (same waddr)
always @(posedge clk) begin
    // Slot A write
    if (|we_a && waddr_a != 5'b0) begin
        rf[waddr_a][ 7: 0] <= we_a[0] ? wdata_a[ 7: 0] : rf[waddr_a][ 7: 0];
        rf[waddr_a][15: 8] <= we_a[1] ? wdata_a[15: 8] : rf[waddr_a][15: 8];
        rf[waddr_a][23:16] <= we_a[2] ? wdata_a[23:16] : rf[waddr_a][23:16];
        rf[waddr_a][31:24] <= we_a[3] ? wdata_a[31:24] : rf[waddr_a][31:24];
    end
    // Slot B write (skip if same addr as Slot A to avoid WAW conflict)
    if (|we_b && waddr_b != 5'b0 && !(|we_a && waddr_a == waddr_b)) begin
        rf[waddr_b][ 7: 0] <= we_b[0] ? wdata_b[ 7: 0] : rf[waddr_b][ 7: 0];
        rf[waddr_b][15: 8] <= we_b[1] ? wdata_b[15: 8] : rf[waddr_b][15: 8];
        rf[waddr_b][23:16] <= we_b[2] ? wdata_b[23:16] : rf[waddr_b][23:16];
        rf[waddr_b][31:24] <= we_b[3] ? wdata_b[31:24] : rf[waddr_b][31:24];
    end
end

// READ OUT — Slot A
assign rdata1 = (raddr1==5'b0) ? 32'b0 : rf[raddr1];
assign rdata2 = (raddr2==5'b0) ? 32'b0 : rf[raddr2];

// READ OUT — Slot B
assign rdata3 = (raddr3==5'b0) ? 32'b0 : rf[raddr3];
assign rdata4 = (raddr4==5'b0) ? 32'b0 : rf[raddr4];

endmodule