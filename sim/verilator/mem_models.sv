`timescale 1ns / 1ps

module IROM_BRAM(
    input  logic        clka,
    input  logic        ena,
    input  logic [11:0] addra,
    output logic [31:0] douta
);
    logic [31:0] mem [0:4095];
    string image_path;
    integer i;

    initial begin
        for (i = 0; i < 4096; i = i + 1) begin
            mem[i] = 32'b0;
        end

        if ($value$plusargs("irom=%s", image_path)) begin
            $display("[verilator] load IROM: %s", image_path);
            $readmemh(image_path, mem);
        end else begin
            $display("[verilator] no +irom=<hex> image supplied; IROM is zero-filled");
        end
    end

    always_ff @(posedge clka) begin
        if (ena)
            douta <= mem[addra];
    end
endmodule

module dram_bank_model #(
    parameter integer BANK_ID = 0
) (
    input  logic        clka,
    input  logic [ 3:0] wea,
    input  logic [14:0] addra,
    input  logic [31:0] dina,
    output logic [31:0] douta
);
    logic [31:0] mem [0:32767];
    logic [31:0] image [0:65535];
    string image_path;
    integer i;

    initial begin
        for (i = 0; i < 32768; i = i + 1)
            mem[i] = 32'b0;
        for (i = 0; i < 65536; i = i + 1)
            image[i] = 32'b0;

        if ($value$plusargs("dram=%s", image_path)) begin
            $display("[verilator] load DRAM bank %0d: %s", BANK_ID, image_path);
            $readmemh(image_path, image);
            for (i = 0; i < 32768; i = i + 1)
                mem[i] = image[(i << 1) + BANK_ID];
        end else begin
            $display("[verilator] no +dram=<hex> image supplied; DRAM is zero-filled");
        end
    end

    logic [31:0] douta_r;
    always_ff @(posedge clka) begin
        douta_r <= mem[addra];
        if (wea[0]) mem[addra][ 7: 0] <= dina[ 7: 0];
        if (wea[1]) mem[addra][15: 8] <= dina[15: 8];
        if (wea[2]) mem[addra][23:16] <= dina[23:16];
        if (wea[3]) mem[addra][31:24] <= dina[31:24];
    end
    always_ff @(posedge clka) begin
        douta <= douta_r;
    end
endmodule

module DRAM_BANK0(
    input  logic        clka,
    input  logic [ 3:0] wea,
    input  logic [14:0] addra,
    input  logic [31:0] dina,
    output logic [31:0] douta
);
    dram_bank_model #(.BANK_ID(0)) bank (
        .clka(clka), .wea(wea), .addra(addra), .dina(dina), .douta(douta)
    );
endmodule

module DRAM_BANK1(
    input  logic        clka,
    input  logic [ 3:0] wea,
    input  logic [14:0] addra,
    input  logic [31:0] dina,
    output logic [31:0] douta
);
    dram_bank_model #(.BANK_ID(1)) bank (
        .clka(clka), .wea(wea), .addra(addra), .dina(dina), .douta(douta)
    );
endmodule
