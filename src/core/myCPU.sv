`include "core.v"

module myCPU (
    input  logic         cpu_rst,
    input  logic         cpu_clk,

    // Interface to IROM
    output logic [31:0] irom_addr,             
    input logic [31:0] irom_data,   

    // Interface to DRAM
    output logic [31:0] perip_addr,     
    output logic perip_wen,             // 1:write, 0:read or nop
    // output logic [1:0] perip_mask,      // 00: r/w 1 byte, 01: r/w 2 byte, 10: r/w 4 byte, 
    output logic [31:0] perip_wdata,    
    output logic [1:0] perip_mask,
    input logic [31:0] perip_rdata

);

    // TODO: 完成你自己的单周期CPU设计
reg                   reset              ;
wire                  clk = cpu_clk      ;
always @(posedge clk) reset <= cpu_rst; //�?要修改，这里给出的rst是high active

wire                  ws_ex              ;
wire                  ws_mret            ;
wire    [  31: 0]     csr_mtvec          ;
wire    [  31: 0]     csr_mepc           ;
wire    [  11: 0]     csr_raddr          ;
wire    [  31: 0]     csr_rdata          ;

wire                  br_stall           ;
wire                  fs_allowin         ;
wire                  ds_allowin         ;
wire                  es_allowin         ;
wire                  ms_allowin         ;
wire                  ws_allowin         ;
wire                  ps_to_fs_valid     ;
wire                  fs_to_ds_valid     ;
wire                  ds_to_es_valid     ;
wire                  es_to_ms_valid     ;
wire                  ms_to_ws_valid     ;
wire    [`PS_TO_FS_BUS_WD -1:0]     ps_to_fs_bus       ;
wire    [`FS_TO_DS_BUS_WD -1:0]     fs_to_ds_bus       ;
wire    [`DS_TO_ES_BUS_WD -1:0]     ds_to_es_bus       ;
wire    [`ES_TO_MS_BUS_WD -1:0]     es_to_ms_bus       ;
wire    [`MS_TO_WS_BUS_WD -1:0]     ms_to_ws_bus       ;
wire    [`WS_TO_RF_BUS_WD -1:0]     ws_to_rf_bus       ;
wire    [`BR_BUS_WD       -1:0]     br_bus             ;
wire    [`WS_TO_CSR_BUS_WD -1:0]    ws_to_csr_bus      ;
wire    [`ES_FWD_BLK_BUS_WD -1:0]   es_fwd_blk_bus     ;
wire    [`MS_FWD_BLK_BUS_WD -1:0]   ms_fwd_blk_bus     ;
wire                                 es_br_taken        ;
wire                                 bht_update_en      ;
wire [5:0]                           bht_update_idx     ;
wire                                 bht_update_taken   ;
wire [31:0] pc_next;
wire        inst_b_type;
wire        pre_taken;

// PIF stage
pre_if_stage pre_if_stage(
    .clk            (clk            ),//i
    .reset          (reset          ),//i
    //allowin
    .fs_allowin     (fs_allowin     ),//i
    //to fs
    .ps_to_fs_valid (ps_to_fs_valid ),//o
    .ps_to_fs_bus   (ps_to_fs_bus   ),//o
    //brbus
    .br_bus         (br_bus         ),
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    .csr_mepc       (csr_mepc       ),
    .csr_mtvec      (csr_mtvec      ),
    // inst sram interface
    .inst_sram_addr (irom_addr ),//o,32
    .inst_b_type(inst_b_type),
    .new_pc(pc_next)
    //.flush(flush),
    //.flush_target(flush_target)
);


// IF stage
if_stage if_stage(
    .clk            (clk            ),//i
    .reset          (reset          ),//i
    //allowin
    .ds_allowin     (ds_allowin     ),//i
    .fs_allowin     (fs_allowin     ),//o
    //branch stall
    .br_stall       (br_stall       ),//i
    //from ps
    .ps_to_fs_valid (ps_to_fs_valid ),//i
    .ps_to_fs_bus   (ps_to_fs_bus   ),//i
    //to ds
    .fs_to_ds_valid (fs_to_ds_valid ),//o
    .fs_to_ds_bus   (fs_to_ds_bus   ),//o
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    // inst sram interface
    .inst_sram_rdata(irom_data),//i,32
    .pc_next(pc_next),
    .inst_b_type(inst_b_type),
    // BHT update from EXE
    .bht_update_en   (bht_update_en   ),
    .bht_update_idx  (bht_update_idx  ),
    .bht_update_taken(bht_update_taken)
);
wire flush;
wire [31:0] flush_target;
// ID stage
id_stage id_stage(
    .clk            (clk            ),
    .reset          (reset          ),
    //allowin
    .es_allowin     (es_allowin     ),
    .ds_allowin     (ds_allowin     ),
    //from fs
    .fs_to_ds_valid (fs_to_ds_valid ),
    .fs_to_ds_bus   (fs_to_ds_bus   ),
    //to es
    .ds_to_es_valid (ds_to_es_valid ),
    .ds_to_es_bus   (ds_to_es_bus   ),
    //from csr
    .csr_addr       (csr_raddr      ),
    .csr_rdata      (csr_rdata      ),
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    // branch flush from EXE
    .es_br_taken    (es_br_taken    ),
    // forward & block
    .es_fwd_blk_bus (es_fwd_blk_bus ),
    .ms_fwd_blk_bus (ms_fwd_blk_bus ),
    //to rf: for write back
    .ws_to_rf_bus   (ws_to_rf_bus   )
);
// EXE stage
exe_stage exe_stage(
    .clk            (clk            ),
    .reset          (reset          ),
    //allowin
    .ms_allowin     (ms_allowin     ),
    .es_allowin     (es_allowin     ),
    //from ds
    .ds_to_es_valid (ds_to_es_valid ),
    .ds_to_es_bus   (ds_to_es_bus   ),
    //to ms
    .es_to_ms_valid (es_to_ms_valid ),
    .es_to_ms_bus   (es_to_ms_bus   ),
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    // forward & block
    .es_fwd_blk_bus (es_fwd_blk_bus ),
    // branch resolution (from EXE)
    .br_bus         (br_bus         ),
    .br_stall       (br_stall       ),
    .es_br_taken    (es_br_taken    ),
    // BHT update
    .bht_update_en   (bht_update_en   ),
    .bht_update_idx  (bht_update_idx  ),
    .bht_update_taken(bht_update_taken),
    // data sram interface
    .data_sram_wen   (perip_wen   ),
    .data_sram_mask  (perip_mask  ),
    .data_sram_addr (perip_addr ),
    .data_sram_wdata(perip_wdata)
);
// MEM stage
mem_stage mem_stage(
    .clk            (clk            ),
    .reset          (reset          ),
    //allowin
    .ws_allowin     (ws_allowin     ),
    .ms_allowin     (ms_allowin     ),
    //from es
    .es_to_ms_valid (es_to_ms_valid ),
    .es_to_ms_bus   (es_to_ms_bus   ),
    //to ws
    .ms_to_ws_valid (ms_to_ws_valid ),
    .ms_to_ws_bus   (ms_to_ws_bus   ),
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    // forward & block
    .ms_fwd_blk_bus (ms_fwd_blk_bus),
    // data sram read data - direct from BRAM (1 cycle after EXE sends address)
    .data_sram_rdata(perip_rdata)
    //.ms_st_addr(es_st_addr)
);
// WB stage
wb_stage wb_stage(
    .clk            (clk            ),
    .reset          (reset          ),
    //allowin
    .ws_allowin     (ws_allowin     ),
    //from ms
    .ms_to_ws_valid (ms_to_ws_valid ),
    .ms_to_ws_bus   (ms_to_ws_bus   ),
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    //to rf: for write back
    .ws_to_rf_bus   (ws_to_rf_bus   ),
    //to csr
    .ws_to_csr_bus  (ws_to_csr_bus  )
    //trace debug interface
    //.debug_wb_have_inst(debug_wb_have_inst),
    //.debug_wb_pc      (debug_wb_pc      ),
    //.debug_wb_rf_ena  (debug_wb_ena   ),
    //.debug_wb_rf_wnum (debug_wb_reg ),
    //.debug_wb_rf_wdata(debug_wb_value)
);    
    
   endmodule
