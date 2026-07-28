`timescale 1ns / 1ps
`include "core_defines.vh"

// Shared decoder.  DS uses valid/use_rs2/use_shamt for legality and hazards;
// EX decodes the registered instruction again through core_b_ext_unit.
module core_b_ext_decode(
    input  wire [31:0] inst,
    output wire [33:0] op,
    output wire        valid,
    output wire        use_rs2,
    output wire        use_shamt
);
    wire [6:0] opcode = inst[6:0];
    wire [2:0] funct3 = inst[14:12];
    wire [6:0] funct7 = inst[31:25];

    wire inst_bseti;
    wire inst_bclri;
    wire inst_binvi;
    wire inst_bexti;
    wire inst_rori;

`ifdef ENABLE_B_EXT_SH1ADD
    assign op[0] = (opcode == 7'h33) && (funct3 == 3'h2) && (funct7 == 7'h10);
`else
    assign op[0] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_SH2ADD
    assign op[1] = (opcode == 7'h33) && (funct3 == 3'h4) && (funct7 == 7'h10);
`else
    assign op[1] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_SH3ADD
    assign op[2] = (opcode == 7'h33) && (funct3 == 3'h6) && (funct7 == 7'h10);
`else
    assign op[2] = 1'b0;
`endif

`ifdef ENABLE_B_EXT_BSET
    assign inst_bseti = (opcode == 7'h13) && (funct3 == 3'h1) &&
                        ((funct7 == 7'h28) || (funct7 == 7'h14));
    assign op[3] = ((opcode == 7'h33) && (funct3 == 3'h1) &&
                    ((funct7 == 7'h28) || (funct7 == 7'h14))) || inst_bseti;
`else
    assign inst_bseti = 1'b0;
    assign op[3] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_BCLR
    assign inst_bclri = (opcode == 7'h13) && (funct3 == 3'h1) &&
                        ((funct7 == 7'h48) || (funct7 == 7'h24));
    assign op[4] = ((opcode == 7'h33) && (funct3 == 3'h1) &&
                    ((funct7 == 7'h48) || (funct7 == 7'h24))) || inst_bclri;
`else
    assign inst_bclri = 1'b0;
    assign op[4] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_BINV
    assign inst_binvi = (opcode == 7'h13) && (funct3 == 3'h1) &&
                        ((funct7 == 7'h68) || (funct7 == 7'h34));
    assign op[5] = ((opcode == 7'h33) && (funct3 == 3'h1) &&
                    ((funct7 == 7'h68) || (funct7 == 7'h34))) || inst_binvi;
`else
    assign inst_binvi = 1'b0;
    assign op[5] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_BEXT
    assign inst_bexti = (opcode == 7'h13) && (funct3 == 3'h5) &&
                        ((funct7 == 7'h48) || (funct7 == 7'h24));
    assign op[6] = ((opcode == 7'h33) && (funct3 == 3'h5) &&
                    ((funct7 == 7'h48) || (funct7 == 7'h24))) || inst_bexti;
`else
    assign inst_bexti = 1'b0;
    assign op[6] = 1'b0;
`endif

`ifdef ENABLE_B_EXT_CLZ
    assign op[7] = (opcode == 7'h13) && (funct3 == 3'h1) && (inst[31:20] == 12'h600);
`else
    assign op[7] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_CTZ
    assign op[8] = (opcode == 7'h13) && (funct3 == 3'h1) && (inst[31:20] == 12'h601);
`else
    assign op[8] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_CPOP
    assign op[9] = (opcode == 7'h13) && (funct3 == 3'h1) && (inst[31:20] == 12'h602);
`else
    assign op[9] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_ANDN
    assign op[10] = (opcode == 7'h33) && (funct3 == 3'h7) && (funct7 == 7'h20);
`else
    assign op[10] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_ORN
    assign op[11] = (opcode == 7'h33) && (funct3 == 3'h6) && (funct7 == 7'h20);
`else
    assign op[11] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_XNOR
    assign op[12] = (opcode == 7'h33) && (funct3 == 3'h4) && (funct7 == 7'h20);
`else
    assign op[12] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_MAX
    assign op[13] = (opcode == 7'h33) && (funct3 == 3'h6) &&
                    ((funct7 == 7'h0b) || (funct7 == 7'h05));
`else
    assign op[13] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_MAXU
    assign op[14] = (opcode == 7'h33) && (funct3 == 3'h7) &&
                    ((funct7 == 7'h0b) || (funct7 == 7'h05));
`else
    assign op[14] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_MIN
    assign op[15] = (opcode == 7'h33) && (funct3 == 3'h4) &&
                    ((funct7 == 7'h0b) || (funct7 == 7'h05));
`else
    assign op[15] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_MINU
    assign op[16] = (opcode == 7'h33) && (funct3 == 3'h5) &&
                    ((funct7 == 7'h0b) || (funct7 == 7'h05));
`else
    assign op[16] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_SEXT_B
    assign op[17] = (opcode == 7'h13) && (funct3 == 3'h1) && (inst[31:20] == 12'h604);
`else
    assign op[17] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_SEXT_H
    assign op[18] = (opcode == 7'h13) && (funct3 == 3'h1) && (inst[31:20] == 12'h605);
`else
    assign op[18] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_ZEXT_H
    assign op[19] = (opcode == 7'h33) && (funct3 == 3'h4) &&
                    ((funct7 == 7'h08) || (funct7 == 7'h04)) &&
                    (inst[24:20] == 5'h0);
`else
    assign op[19] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_ORC_B
    assign op[20] = (opcode == 7'h13) && (funct3 == 3'h5) && (inst[31:20] == 12'h287);
`else
    assign op[20] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_REV8
    // RV32 rev8 has fixed immediate 12'h698.  Checking only funct7=7'h34
    // also matches brev8 (12'h687), causing both op[21] and op[33] to assert.
    assign op[21] = (opcode == 7'h13) &&
                    (funct3 == 3'h5) &&
                    (inst[31:20] == 12'h698);
`else
    assign op[21] = 1'b0;
`endif

`ifdef ENABLE_B_EXT_CLMUL
    assign op[22] = (opcode == 7'h33) && (funct3 == 3'h1) &&
                    ((funct7 == 7'h0a) || (funct7 == 7'h05));
`else
    assign op[22] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_CLMULH
    assign op[23] = (opcode == 7'h33) && (funct3 == 3'h3) &&
                    ((funct7 == 7'h0a) || (funct7 == 7'h05));
`else
    assign op[23] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_CLMULR
    assign op[24] = (opcode == 7'h33) && (funct3 == 3'h2) &&
                    ((funct7 == 7'h0a) || (funct7 == 7'h05));
`else
    assign op[24] = 1'b0;
`endif

`ifdef ENABLE_B_EXT_ROL
    assign op[25] = (opcode == 7'h33) && (funct3 == 3'h1) && (funct7 == 7'h30);
`else
    assign op[25] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_ROR
    assign inst_rori = (opcode == 7'h13) && (funct3 == 3'h5) && (funct7 == 7'h30);
    assign op[26] = ((opcode == 7'h33) && (funct3 == 3'h5) && (funct7 == 7'h30)) || inst_rori;
`else
    assign inst_rori = 1'b0;
    assign op[26] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_PACK
    assign op[27] = (opcode == 7'h33) && (funct3 == 3'h4) &&
                    ((funct7 == 7'h08) || (funct7 == 7'h04));
`else
    assign op[27] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_PACKH
    assign op[28] = (opcode == 7'h33) && (funct3 == 3'h7) &&
                    ((funct7 == 7'h08) || (funct7 == 7'h04));
`else
    assign op[28] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_ZIP
    assign op[29] = (opcode == 7'h13) && (funct3 == 3'h1) && (inst[31:20] == 12'h08f);
`else
    assign op[29] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_UNZIP
    assign op[30] = (opcode == 7'h13) && (funct3 == 3'h5) && (inst[31:20] == 12'h08f);
`else
    assign op[30] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_XPERM8
    assign op[31] = (opcode == 7'h33) && (funct3 == 3'h4) &&
                    ((funct7 == 7'h28) || (funct7 == 7'h14));
`else
    assign op[31] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_XPERM4
    assign op[32] = (opcode == 7'h33) && (funct3 == 3'h2) &&
                    ((funct7 == 7'h28) || (funct7 == 7'h14));
`else
    assign op[32] = 1'b0;
`endif
`ifdef ENABLE_B_EXT_BREV8
    assign op[33] = (opcode == 7'h13) &&
                    (funct3 == 3'h5) &&
                    (inst[31:20] == 12'h687);
`else
    assign op[33] = 1'b0;
`endif

    assign valid = |op;
    assign use_rs2 = valid && (opcode == 7'h33);
    assign use_shamt = inst_bseti || inst_bclri || inst_binvi ||
                       inst_bexti || inst_rori;
endmodule

module core_b_ext_datapath(
    input  wire [31:0] op1,
    input  wire [31:0] op2,
    input  wire [33:0] op,
    output reg  [31:0] result
);
    wire [4:0] shamt = op2[4:0];

    wire [31:0] sh1add_val = op2 + (op1 << 1);
    wire [31:0] sh2add_val = op2 + (op1 << 2);
    wire [31:0] sh3add_val = op2 + (op1 << 3);
    wire [31:0] bset_val = op1 | (32'h1 << shamt);
    wire [31:0] bclr_val = op1 & ~(32'h1 << shamt);
    wire [31:0] binv_val = op1 ^ (32'h1 << shamt);
    wire [31:0] bext_val = {31'b0, op1[shamt]};

    reg [5:0] clz_val;
    reg [5:0] ctz_val;
    reg [5:0] cpop_val;
    reg clz_found;
    reg ctz_found;
    integer i_clz;
    integer i_ctz;
    integer i_pop;
    always @* begin
        clz_val = 6'd32;
        clz_found = 1'b0;
        for (i_clz = 31; i_clz >= 0; i_clz = i_clz - 1) begin
            if (!clz_found && op1[i_clz]) begin
                clz_val = 6'd31 - i_clz;
                clz_found = 1'b1;
            end
        end
    end
    always @* begin
        ctz_val = 6'd32;
        ctz_found = 1'b0;
        for (i_ctz = 0; i_ctz < 32; i_ctz = i_ctz + 1) begin
            if (!ctz_found && op1[i_ctz]) begin
                ctz_val = i_ctz;
                ctz_found = 1'b1;
            end
        end
    end
    always @* begin
        cpop_val = 6'd0;
        for (i_pop = 0; i_pop < 32; i_pop = i_pop + 1)
            cpop_val = cpop_val + op1[i_pop];
    end

    wire [31:0] andn_val = op1 & ~op2;
    wire [31:0] orn_val  = op1 | ~op2;
    wire [31:0] xnor_val = ~(op1 ^ op2);
    wire [31:0] max_val  = ($signed(op1) > $signed(op2)) ? op1 : op2;
    wire [31:0] maxu_val = (op1 > op2) ? op1 : op2;
    wire [31:0] min_val  = ($signed(op1) < $signed(op2)) ? op1 : op2;
    wire [31:0] minu_val = (op1 < op2) ? op1 : op2;
    wire [31:0] sext_b_val = {{24{op1[7]}}, op1[7:0]};
    wire [31:0] sext_h_val = {{16{op1[15]}}, op1[15:0]};
    wire [31:0] zext_h_val = {16'b0, op1[15:0]};
    wire [31:0] orc_b_val = {
        {8{|op1[31:24]}}, {8{|op1[23:16]}},
        {8{|op1[15:8]}},  {8{|op1[7:0]}}
    };
    wire [31:0] rev8_val = {op1[7:0], op1[15:8], op1[23:16], op1[31:24]};

    // brev8: reverse the bit order independently inside each byte.
    // 32'h01234567 -> 32'h80c4a2e6
    wire [31:0] brev8_val = {
        op1[24], op1[25], op1[26], op1[27],
        op1[28], op1[29], op1[30], op1[31],
        op1[16], op1[17], op1[18], op1[19],
        op1[20], op1[21], op1[22], op1[23],
        op1[8],  op1[9],  op1[10], op1[11],
        op1[12], op1[13], op1[14], op1[15],
        op1[0],  op1[1],  op1[2],  op1[3],
        op1[4],  op1[5],  op1[6],  op1[7]
    };

    reg [63:0] clmul_temp;
    integer i_clmul;
    always @* begin
        clmul_temp = 64'b0;
        for (i_clmul = 0; i_clmul < 32; i_clmul = i_clmul + 1)
            if (op1[i_clmul])
                clmul_temp = clmul_temp ^ ({32'b0, op2} << i_clmul);
    end
    wire [31:0] clmul_val  = clmul_temp[31:0];
    wire [31:0] clmulh_val = clmul_temp[63:32];
    wire [31:0] clmulr_val = clmul_temp[62:31];

    wire [31:0] rol_val = (shamt == 0) ? op1 :
                           ((op1 << shamt) | (op1 >> (6'd32 - shamt)));
    wire [31:0] ror_val = (shamt == 0) ? op1 :
                           ((op1 >> shamt) | (op1 << (6'd32 - shamt)));
    wire [31:0] pack_val  = {op2[15:0], op1[15:0]};
    wire [31:0] packh_val = {16'b0, op2[7:0], op1[7:0]};

    reg [31:0] zip_val;
    reg [31:0] unzip_val;
    integer i_zip;
    integer i_unzip;
    always @* begin
        zip_val = 32'b0;
        for (i_zip = 0; i_zip < 16; i_zip = i_zip + 1) begin
            zip_val[2*i_zip] = op1[i_zip];
            zip_val[2*i_zip+1] = op1[i_zip+16];
        end
    end
    always @* begin
        unzip_val = 32'b0;
        for (i_unzip = 0; i_unzip < 16; i_unzip = i_unzip + 1) begin
            unzip_val[i_unzip] = op1[2*i_unzip];
            unzip_val[i_unzip+16] = op1[2*i_unzip+1];
        end
    end

    reg [31:0] xperm8_val;
    reg [31:0] xperm4_val;
    integer i_x8;
    integer i_x4;
    reg [2:0] x8_idx;
    reg [2:0] x4_idx;
    always @* begin
        xperm8_val = 32'b0;
        for (i_x8 = 0; i_x8 < 4; i_x8 = i_x8 + 1) begin
            x8_idx = op2[i_x8*8 +: 3];
            if (x8_idx < 3'd4)
                xperm8_val[i_x8*8 +: 8] = op1[x8_idx*8 +: 8];
        end
    end
    always @* begin
        xperm4_val = 32'b0;
        for (i_x4 = 0; i_x4 < 8; i_x4 = i_x4 + 1) begin
            x4_idx = op2[i_x4*4 +: 3];
            if (!op2[i_x4*4 + 3])
                xperm4_val[i_x4*4 +: 4] = op1[x4_idx*4 +: 4];
        end
    end

    always @* begin
        result = 32'b0;
        if      (op[0])  result = sh1add_val;
        else if (op[1])  result = sh2add_val;
        else if (op[2])  result = sh3add_val;
        else if (op[3])  result = bset_val;
        else if (op[4])  result = bclr_val;
        else if (op[5])  result = binv_val;
        else if (op[6])  result = bext_val;
        else if (op[7])  result = {26'b0, clz_val};
        else if (op[8])  result = {26'b0, ctz_val};
        else if (op[9])  result = {26'b0, cpop_val};
        else if (op[10]) result = andn_val;
        else if (op[11]) result = orn_val;
        else if (op[12]) result = xnor_val;
        else if (op[13]) result = max_val;
        else if (op[14]) result = maxu_val;
        else if (op[15]) result = min_val;
        else if (op[16]) result = minu_val;
        else if (op[17]) result = sext_b_val;
        else if (op[18]) result = sext_h_val;
        else if (op[19]) result = zext_h_val;
        else if (op[20]) result = orc_b_val;
        else if (op[21]) result = rev8_val;
        else if (op[22]) result = clmul_val;
        else if (op[23]) result = clmulh_val;
        else if (op[24]) result = clmulr_val;
        else if (op[25]) result = rol_val;
        else if (op[26]) result = ror_val;
        else if (op[27]) result = pack_val;
        else if (op[28]) result = packh_val;
        else if (op[29]) result = zip_val;
        else if (op[30]) result = unzip_val;
        else if (op[31]) result = xperm8_val;
        else if (op[32]) result = xperm4_val;
        else if (op[33]) result = brev8_val;
    end
endmodule

module core_b_ext_unit(
    input  wire [31:0] inst,
    input  wire [31:0] op1,
    input  wire [31:0] op2,
    output wire        valid,
    output wire        use_rs2,
    output wire        use_shamt,
    output wire [31:0] result
);
    wire [33:0] op;
    core_b_ext_decode u_decode(
        .inst(inst), .op(op), .valid(valid),
        .use_rs2(use_rs2), .use_shamt(use_shamt)
    );
    core_b_ext_datapath u_datapath(
        .op1(op1), .op2(op2), .op(op), .result(result)
    );
endmodule
