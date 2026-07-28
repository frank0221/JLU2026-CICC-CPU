`ifndef CORE_B_EXT_DEFINES_VH
`define CORE_B_EXT_DEFINES_VH

// Enable/disable individual B-extension operations here.
// For timing bring-up, CLMUL/CLMULH/CLMULR are the first candidates to disable.

// Zba
// `define ENABLE_B_EXT_SH1ADD
// `define ENABLE_B_EXT_SH2ADD
// `define ENABLE_B_EXT_SH3ADD

// // Zbs
// `define ENABLE_B_EXT_BSET
// `define ENABLE_B_EXT_BCLR
// `define ENABLE_B_EXT_BINV
// `define ENABLE_B_EXT_BEXT

// // Zbb
// `define ENABLE_B_EXT_CLZ
// `define ENABLE_B_EXT_CTZ
// `define ENABLE_B_EXT_CPOP
// `define ENABLE_B_EXT_ANDN
// `define ENABLE_B_EXT_ORN
// `define ENABLE_B_EXT_XNOR
// `define ENABLE_B_EXT_MAX
// `define ENABLE_B_EXT_MAXU
// `define ENABLE_B_EXT_MIN
// `define ENABLE_B_EXT_MINU
// `define ENABLE_B_EXT_SEXT_B
// `define ENABLE_B_EXT_SEXT_H
// `define ENABLE_B_EXT_ZEXT_H
// `define ENABLE_B_EXT_ORC_B
// `define ENABLE_B_EXT_REV8
// `define ENABLE_B_EXT_BREV8

// // Zbc
// `define ENABLE_B_EXT_CLMUL
// `define ENABLE_B_EXT_CLMULH
// `define ENABLE_B_EXT_CLMULR

// // Zbkb
// `define ENABLE_B_EXT_ROL
// `define ENABLE_B_EXT_ROR
// `define ENABLE_B_EXT_PACK
// `define ENABLE_B_EXT_PACKH
// `define ENABLE_B_EXT_ZIP
// `define ENABLE_B_EXT_UNZIP

// // Zbkx
// `define ENABLE_B_EXT_XPERM8
// `define ENABLE_B_EXT_XPERM4

`endif
