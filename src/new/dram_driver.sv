`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: dram_driver
// Description: DRAM driver using Block Memory Generator IP (DRAM_BRAM)
//              with native 4-bit byte write enable.
//              Synchronous read: data available on the NEXT clock cycle.
//////////////////////////////////////////////////////////////////////////////////

module dram_driver(
    input  logic         clk				,

    input  logic [17:0]  perip_addr			,
    input  logic [31:0]  perip_wdata		,
	input  logic [3:0]	 perip_wstrb		,
    input  logic         dram_wen           ,
    output logic [31:0]  perip_rdata		
);
    logic [15:0] dram_addr;
    logic [ 3:0] wea;
    logic [31:0] dina;

    assign dram_addr = perip_addr[17:2];
    assign wea  = {4{dram_wen}} & perip_wstrb;
    assign dina = perip_wdata;

    //-------------------------------------------------------------
    // Block Memory Generator IP instance
    // Single Port RAM, 65536x32, byte write enable, coe init
    //-------------------------------------------------------------
    DRAM_BRAM Mem_DRAM (
        .clka   (clk),
        .wea    (wea),
        .addra  (dram_addr),
        .dina   (dina),
        .douta  (perip_rdata)
    );

endmodule
