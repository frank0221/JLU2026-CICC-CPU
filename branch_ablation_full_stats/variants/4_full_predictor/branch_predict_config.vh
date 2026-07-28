`ifndef BRANCH_PREDICT_CONFIG_VH
`define BRANCH_PREDICT_CONFIG_VH

// Branch-predictor ablation mode.
// The command-line define +define+BR_PRED_MODE=<0..4> overrides this default.
//
// 0: No prediction
//    - Conditional branches follow the sequential path and resolve in EX.
//    - JAL is still decoded in FS because it is an unconditional direct jump.
//    - JALR resolves in EX.
// 1: Static BTFNT
//    - Backward conditional branches predict taken; forward branches predict NT.
// 2: GShare only
//    - 256-entry 2-bit PHT, PC[9:2] XOR 8-bit global history.
//    - No BTB, RAS, or chooser.
// 3: GShare + BTB
//    - GShare supplies conditional direction; the 64-entry BTB supplies target.
//    - No RAS or chooser.
// 4: Full predictor
//    - Existing design: GShare + BTB local direction + RAS + chooser.

`ifndef BR_PRED_MODE
    `define BR_PRED_MODE 4
`endif

`endif
