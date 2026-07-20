`ifndef CORE_CSR_V
`define CORE_CSR_V

`include "core.v"

module csr_file(
    input                    clk,
    input                    reset,

    input      [ 11:0]       csr_raddr,
    output reg [ 31:0]       csr_rdata,

    output     [ 31:0]       csr_mtvec,
    output     [ 31:0]       csr_mepc,
    output     [ 31:0]       csr_mtvec_next,
    output     [ 31:0]       csr_mepc_next,

    input      [`WS_TO_CSR_BUS_WD -1:0] ws_to_csr_bus
);

localparam [11:0] CSR_MSTATUS  = 12'h300;
localparam [11:0] CSR_MTVEC    = 12'h305;
localparam [11:0] CSR_MSCRATCH = 12'h340;
localparam [11:0] CSR_MEPC     = 12'h341;
localparam [11:0] CSR_MCAUSE   = 12'h342;
localparam [11:0] CSR_MTVAL    = 12'h343;
localparam [11:0] CSR_CYCLE    = 12'hc00;
localparam [11:0] CSR_CYCLEH   = 12'hc80;
localparam [11:0] CSR_MCYCLE   = 12'hb00;
localparam [11:0] CSR_MCYCLEH  = 12'hb80;
localparam [11:0] CSR_MHARTID  = 12'hf14;

reg [31:0] csr_mstatus;
reg [31:0] csr_mtvec_r;
reg [31:0] csr_mepc_r;
reg [31:0] csr_mcause;
reg [31:0] csr_mtval;
reg [31:0] csr_mscratch;
reg [63:0] cycle_cnt;

wire [31:0] ws_einst;
wire        ws_ebreak;
wire        ws_ecall;
wire [31:0] ws_epc;
wire [31:0] ws_excode;
wire        ws_ex;
wire        ws_mret;
wire [31:0] ws_csr_wdata;
wire [11:0] ws_csr_addr;
wire        ws_csr_we;
wire [31:0] csr_mstatus_read;
wire [31:0] csr_mstatus_write;

assign {
    ws_einst,
    ws_ebreak,
    ws_ecall,
    ws_epc,
    ws_excode,
    ws_ex,
    ws_mret,
    ws_csr_wdata,
    ws_csr_addr,
    ws_csr_we
} = ws_to_csr_bus;

assign csr_mtvec = {csr_mtvec_r[31:2], 2'b00};
assign csr_mepc  = {csr_mepc_r[31:2], 2'b00};
assign csr_mtvec_next = {csr_mtvec_r[31:2], 2'b00} + 32'd4;
assign csr_mepc_next  = {csr_mepc_r[31:2], 2'b00} + 32'd4;
assign csr_mstatus_read  = {csr_mstatus[31:13], 2'b11, csr_mstatus[10:0]};
assign csr_mstatus_write = (csr_mstatus & ~32'h0000_0088) | (ws_csr_wdata & 32'h0000_0088);

always @(*) begin
    case (csr_raddr)
        CSR_MSTATUS:  csr_rdata = csr_mstatus_read;
        CSR_MTVEC:    csr_rdata = csr_mtvec_r;
        CSR_MSCRATCH: csr_rdata = csr_mscratch;
        CSR_MEPC:     csr_rdata = csr_mepc_r;
        CSR_MCAUSE:   csr_rdata = csr_mcause;
        CSR_MTVAL:    csr_rdata = csr_mtval;
        CSR_CYCLE:    csr_rdata = cycle_cnt[31:0];
        CSR_CYCLEH:   csr_rdata = cycle_cnt[63:32];
        CSR_MCYCLE:   csr_rdata = cycle_cnt[31:0];
        CSR_MCYCLEH:  csr_rdata = cycle_cnt[63:32];
        CSR_MHARTID:  csr_rdata = 32'b0;
        default:      csr_rdata = 32'b0;
    endcase
end

always @(posedge clk) begin
    if (reset) begin
        csr_mstatus  <= 32'h0000_1800;
        csr_mtvec_r  <= `EX_ENTRY;
        csr_mepc_r   <= 32'b0;
        csr_mcause   <= 32'b0;
        csr_mtval    <= 32'b0;
        csr_mscratch <= 32'b0;
        cycle_cnt    <= 64'b0;
    end else begin
        cycle_cnt <= cycle_cnt + 64'd1;

        if (ws_ex) begin
            csr_mepc_r  <= {ws_epc[31:2], 2'b00};
            csr_mcause  <= ws_excode;
            csr_mtval   <= (ws_excode == `EX_IILL) ? ws_einst : 32'b0;
            csr_mstatus[7]     <= csr_mstatus[3];
            csr_mstatus[3]     <= 1'b0;
            csr_mstatus[12:11] <= 2'b11;
`ifdef VERILATOR
            if ($test$plusargs("trace_csr")) begin
                $display("[csr] t=%0t trap epc=0x%08x mtvec=0x%08x mcause=0x%08x inst=0x%08x",
                         $time, {ws_epc[31:2], 2'b00}, {csr_mtvec_r[31:2], 2'b00},
                         ws_excode, ws_einst);
            end
`endif
        end else if (ws_mret) begin
            csr_mstatus[3]     <= csr_mstatus[7];
            csr_mstatus[7]     <= 1'b1;
            csr_mstatus[12:11] <= 2'b00;
`ifdef VERILATOR
            if ($test$plusargs("trace_csr")) begin
                $display("[csr] t=%0t mret mepc=0x%08x mstatus=0x%08x",
                         $time, {csr_mepc_r[31:2], 2'b00}, csr_mstatus);
            end
`endif
        end else if (ws_csr_we) begin
            case (ws_csr_addr)
                CSR_MSTATUS:  csr_mstatus  <= csr_mstatus_write;
                CSR_MTVEC:    csr_mtvec_r  <= ws_csr_wdata;
                CSR_MSCRATCH: csr_mscratch <= ws_csr_wdata;
                CSR_MEPC:     csr_mepc_r   <= {ws_csr_wdata[31:2], 2'b00};
                CSR_MCAUSE:   csr_mcause   <= ws_csr_wdata;
                CSR_MTVAL:    csr_mtval    <= ws_csr_wdata;
                CSR_CYCLE,
                CSR_MCYCLE:   cycle_cnt[31:0]  <= ws_csr_wdata;
                CSR_CYCLEH,
                CSR_MCYCLEH:  cycle_cnt[63:32] <= ws_csr_wdata;
                default: ;
            endcase
`ifdef VERILATOR
            if ($test$plusargs("trace_csr")) begin
                $display("[csr] t=%0t csr[0x%03x] <= 0x%08x", $time, ws_csr_addr, ws_csr_wdata);
            end
`endif
        end
    end
end

endmodule

`endif
