`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: dram_driver
// Description: Interleaved DRAM using two 32Kx32 Block Memory Generator IPs.
//              Both banks read in parallel; writes select one bank by word bit 0.
//              Synchronous read: data available on the NEXT clock cycle.
//////////////////////////////////////////////////////////////////////////////////

module dram_driver(
	input  logic         clk				,

    input  logic [17:0]  perip_addr			,
    input  logic [31:0]  perip_wdata		,
	input  logic [3:0]	 perip_wstrb		,
    input  logic         dram_wen           ,
    output logic [31:0]  bank0_rdata,
    output logic [31:0]  bank1_rdata
);
    logic [15:0] word_addr;
    logic [14:0] bank_addr;
    logic [ 3:0] bank0_wea;
    logic [ 3:0] bank1_wea;
    logic [31:0] dina;

    assign word_addr = perip_addr[17:2];
    assign bank_addr = word_addr[15:1];
    assign bank0_wea = {4{dram_wen && !word_addr[0]}} & perip_wstrb;
    assign bank1_wea = {4{dram_wen &&  word_addr[0]}} & perip_wstrb;
    assign dina = perip_wdata;

    //-------------------------------------------------------------
    // Each 32Kx32 bank maps one RAMB36 depth per bit, avoiding the internal
    // 64K depth-expansion output mux on the BRAM-to-shadow path.
    //-------------------------------------------------------------
    DRAM_BANK0 Mem_DRAM_Bank0 (
        .clka   (clk),
        .wea    (bank0_wea),
        .addra  (bank_addr),
        .dina   (dina),
        .douta  (bank0_rdata)
    );

    DRAM_BANK1 Mem_DRAM_Bank1 (
        .clka   (clk),
        .wea    (bank1_wea),
        .addra  (bank_addr),
        .dina   (dina),
        .douta  (bank1_rdata)
    );

endmodule
