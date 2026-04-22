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
	input  logic [1:0]	 perip_mask			,
    input  logic         dram_wen           ,
    output logic [31:0]  perip_rdata		
);
    logic [15:0] dram_addr;
    logic [ 1:0] offset;
    logic [ 3:0] wea;
    logic [31:0] dina;

    assign dram_addr = perip_addr[17:2];
    assign offset    = perip_addr[1:0];

    //-------------------------------------------------------------
    // Byte write enable & data alignment
    //-------------------------------------------------------------
    always_comb begin
        wea  = 4'b0000;
        dina = 32'b0;
        if (dram_wen) begin
            case (perip_mask)
                2'b10: begin // sw - write all 4 bytes
                    wea  = 4'b1111;
                    dina = perip_wdata;
                end
                2'b01: begin // sh - write 2 bytes
                    case (offset[1])
                        1'b0: begin wea = 4'b0011; dina = {16'b0, perip_wdata[15:0]}; end
                        1'b1: begin wea = 4'b1100; dina = {perip_wdata[15:0], 16'b0}; end
                    endcase
                end
                2'b00: begin // sb - write 1 byte
                    case (offset)
                        2'b00: begin wea = 4'b0001; dina = {24'b0, perip_wdata[7:0]}; end
                        2'b01: begin wea = 4'b0010; dina = {16'b0, perip_wdata[7:0], 8'b0}; end
                        2'b10: begin wea = 4'b0100; dina = {8'b0,  perip_wdata[7:0], 16'b0}; end
                        2'b11: begin wea = 4'b1000; dina = {perip_wdata[7:0], 24'b0}; end
                    endcase
                end
                default: begin
                    wea  = 4'b1111;
                    dina = perip_wdata;
                end
            endcase
        end
    end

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
