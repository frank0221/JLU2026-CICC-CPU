`include "core.v"
`include "core_csr.v"

module myCPU (
    input  logic         cpu_rst,
    input  logic         cpu_clk,

    // Interface to IROM (dual-fetch)
    output logic [31:0] irom_addr,              // Slot A: PC
    input logic [31:0] irom_data,               // Slot A: instruction
    output logic [31:0] irom_addr_b,            // Slot B: PC+4
    input logic [31:0] irom_data_b,             // Slot B: instruction

    // Interface to MMIO
    output logic [31:0] perip_addr,
    output logic        perip_wen,
    output logic [31:0] perip_wdata,
    output logic [3:0]  perip_wstrb,
    input  logic [31:0] perip_rdata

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
wire                  as_allowin         ;
wire                  ms_allowin         ;
wire                  ws_allowin         ;
wire                  ps_to_fs_valid     ;
wire                  fs_to_ds_valid     ;
wire                  ds_to_es_valid     ;
wire                  es_to_as_valid     ;
wire                  as_to_ms_valid     ;
wire                  ms_to_ws_valid     ;
wire    [`PS_TO_FS_BUS_WD -1:0]     ps_to_fs_bus       ;
wire    [`FS_TO_DS_BUS_WD -1:0]     fs_to_ds_bus       ;
wire    [`DS_TO_ES_BUS_WD -1:0]     ds_to_es_bus       ;
wire    [`ES_TO_MS_BUS_WD -1:0]     es_to_as_bus       ;
wire    [`ES_TO_MS_BUS_WD -1:0]     as_to_ms_bus       ;
wire    [`MS_TO_WS_BUS_WD -1:0]     ms_to_ws_bus       ;
wire    [`WS_TO_RF_BUS_WD -1:0]     ws_to_rf_bus       ;
wire    [`BR_BUS_WD       -1:0]     br_bus             ;
wire    [`WS_TO_CSR_BUS_WD -1:0]    ws_to_csr_bus      ;
wire    [`ES_FWD_BLK_BUS_WD -1:0]   es_fwd_blk_bus     ;
wire    [`AS_FWD_BLK_BUS_WD -1:0]   as_fwd_blk_bus     ;
wire    [`MS_FWD_BLK_BUS_WD -1:0]   ms_fwd_blk_bus     ;
wire    [`LATE_FWD_BLK_BUS_WD-1:0]  late_fwd_blk_bus   ;
wire                                 es_br_taken        ;
wire                                 bht_update_en      ;
wire [9:0]                           bht_update_idx     ;
wire                                 bht_update_taken   ;
wire [31:0]                          loop_upd_pc        ;
wire                                 loop_upd_is_backward;
wire                                 es_b_mispredict    ;
wire [31:0]                          es_b_correct_pc    ;
wire                                 ds_b_mispredict    ;
wire [31:0]                          ds_b_correct_pc    ;

wire [31:0] pc_next;
wire        inst_b_type;
wire        inst_jal_fs;
wire        inst_jalr_ras;
wire        pre_taken;
wire [31:0] es_data_sram_addr;
wire        es_data_sram_wen;
wire [31:0] es_data_sram_wdata;
wire [3:0]  es_data_sram_wstrb;
wire [31:0] data_sram_addr;
wire        data_sram_wen;
wire [31:0] data_sram_wdata;
wire [3:0]  data_sram_wstrb;
logic [31:0] data_sram_rdata;
logic [31:0] dram_rdata;
logic        is_dram_addr;
logic        dram_rd_valid_r;   // 1-cycle delayed (aligned with MS)
logic        dram_rd_valid_r2;  // 2-cycle delayed (aligned with WB, matches BRAM output register)
logic        mmio_rd_valid_r;
logic        mmio_rd_valid_r2;
logic [31:0] perip_rdata_r;     // registered MMIO data (aligned with WB)

localparam logic [31:0] DRAM_ADDR_START = 32'h8010_0000;
localparam logic [13:0] DRAM_ADDR_TAG   = DRAM_ADDR_START[31:18];

assign is_dram_addr = (data_sram_addr[31:18] == DRAM_ADDR_TAG);
assign perip_addr   = data_sram_addr;
assign perip_wen    = data_sram_wen & ~is_dram_addr;
assign perip_wdata  = data_sram_wdata;
assign perip_wstrb  = data_sram_wstrb;
assign late_fwd_blk_bus = {as_fwd_blk_bus, ms_fwd_blk_bus};

always_ff @(posedge clk) begin
    // Stage 1: EXE → MS
    dram_rd_valid_r  <= is_dram_addr && ~data_sram_wen;
    mmio_rd_valid_r  <= ~is_dram_addr && ~data_sram_wen;
    // Stage 2: MS → WB (matches BRAM output register latency)
    dram_rd_valid_r2 <= dram_rd_valid_r;
    mmio_rd_valid_r2 <= mmio_rd_valid_r;
    perip_rdata_r    <= perip_rdata;  // hold MMIO data for WB
end

// data_sram_rdata aligned with WB stage (2-cycle latency from EXE address)
assign data_sram_rdata = dram_rd_valid_r2 ? dram_rdata :
                         mmio_rd_valid_r2 ? perip_rdata_r :
                                            32'b0;

dram_driver dram_inst (
    .clk         (clk),
    .perip_addr  (data_sram_addr[17:0]),
    .perip_wdata (data_sram_wdata),
    .perip_wstrb (data_sram_wstrb),
    .dram_wen    (data_sram_wen & is_dram_addr),
    .perip_rdata (dram_rdata)
);

wire        ds_early_b_mispredict;
wire [31:0] ds_early_b_correct_pc;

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
    // inst sram interface (dual-fetch)
    .inst_sram_addr (irom_addr ),//o,32
    .inst_sram_addr_b(irom_addr_b),//o,32
    .inst_b_type(inst_b_type),
    .inst_jal_fs(inst_jal_fs),
    .new_pc(pc_next),
    .inst_jalr_ras(inst_jalr_ras),
    // B-type mispredict combinational bypass (ID: 1-cycle, EXE: 2-cycle)
    .ds_b_mispredict (ds_b_mispredict ),
    .ds_b_correct_pc (ds_b_correct_pc ),
    .es_b_mispredict (es_b_mispredict ),
    .es_b_correct_pc (es_b_correct_pc ),
    // ID-stage early branch mispredict
    .ds_b_mispredict (ds_early_b_mispredict ),
    .ds_b_correct_pc (ds_early_b_correct_pc )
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
    // inst sram interface (dual-fetch)
    .inst_sram_rdata  (irom_data  ),//i,32 Slot A
    .inst_sram_rdata_b(irom_data_b),//i,32 Slot B
    .pc_next(pc_next),
    .inst_b_type(inst_b_type),
    .inst_jal_fs(inst_jal_fs),
    .inst_jalr_ras(inst_jalr_ras),
    // BHT update from EXE
    .bht_update_en   (bht_update_en   ),
    .bht_update_idx  (bht_update_idx  ),
    .bht_update_taken(bht_update_taken),
    // Loop predictor update from EXE
    .loop_upd_pc         (loop_upd_pc         ),
    .loop_upd_is_backward(loop_upd_is_backward),
    // B-type mispredict from EXE
    .es_b_mispredict (es_b_mispredict ),
    .ds_b_mispredict (ds_early_b_mispredict )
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
    // dual-issue mispredict redirect
    .ds_dual_redirect   (ds_dual_redirect   ),
    .ds_dual_redirect_pc(ds_dual_redirect_pc),
    // forward & block
    .es_fwd_blk_bus (es_fwd_blk_bus ),
    .late_fwd_blk_bus(late_fwd_blk_bus),
    //to rf: for write back
    .ws_to_rf_bus   (ws_to_rf_bus   ),
    .ws_to_csr_bus  (ws_to_csr_bus  ),
    // Early branch redirect from ID
    .ds_early_b_mispredict(ds_early_b_mispredict),
    .ds_early_b_correct_pc(ds_early_b_correct_pc)
);
// EXE stage
exe_stage exe_stage(
    .clk            (clk            ),
    .reset          (reset          ),
    //allowin
    .ms_allowin     (as_allowin     ),
    .es_allowin     (es_allowin     ),
    //from ds
    .ds_to_es_valid (ds_to_es_valid ),
    .ds_to_es_bus   (ds_to_es_bus   ),
    //to ms
    .es_to_ms_valid (es_to_as_valid ),
    .es_to_ms_bus   (es_to_as_bus   ),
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
    .loop_upd_pc         (loop_upd_pc         ),
    .loop_upd_is_backward(loop_upd_is_backward),
    // data sram interface
    .data_sram_wen   (es_data_sram_wen   ),
    .data_sram_wstrb (es_data_sram_wstrb ),
    .data_sram_addr  (es_data_sram_addr  ),
    .data_sram_wdata (es_data_sram_wdata )
);
agu_stage agu_stage(
    .clk             (clk             ),
    .reset           (reset           ),
    .ms_allowin      (ms_allowin      ),
    .as_allowin      (as_allowin      ),
    .es_to_as_valid  (es_to_as_valid  ),
    .es_to_as_bus    (es_to_as_bus    ),
    .as_to_ms_valid  (as_to_ms_valid  ),
    .as_to_ms_bus    (as_to_ms_bus    ),
    .ws_ex           (ws_ex           ),
    .ws_mret         (ws_mret         ),
    .as_fwd_blk_bus  (as_fwd_blk_bus  ),
    .es_data_sram_wen   (es_data_sram_wen   ),
    .es_data_sram_wstrb (es_data_sram_wstrb ),
    .es_data_sram_addr  (es_data_sram_addr  ),
    .es_data_sram_wdata (es_data_sram_wdata ),
    .data_sram_wen   (data_sram_wen   ),
    .data_sram_wstrb (data_sram_wstrb ),
    .data_sram_addr  (data_sram_addr  ),
    .data_sram_wdata (data_sram_wdata ),
    .ms_fwd_blk_bus  (ms_fwd_blk_bus  ),
    .ws_to_rf_bus    (ws_to_rf_bus    )
);
// MEM stage
mem_stage mem_stage(
    .clk            (clk            ),
    .reset          (reset          ),
    //allowin
    .ws_allowin     (ws_allowin     ),
    .ms_allowin     (ms_allowin     ),
    //from es
    .es_to_ms_valid (as_to_ms_valid ),
    .es_to_ms_bus   (as_to_ms_bus   ),
    //to ws
    .ms_to_ws_valid (ms_to_ws_valid ),
    .ms_to_ws_bus   (ms_to_ws_bus   ),
    // ex
    .ws_ex          (ws_ex          ),
    .ws_mret        (ws_mret        ),
    // forward & block
    .ms_fwd_blk_bus (ms_fwd_blk_bus),
    // data sram read data - DRAM is local, MMIO readback stays external
    .data_sram_rdata(data_sram_rdata)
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
    .ws_to_csr_bus  (ws_to_csr_bus  ),
    // Direct DRAM data (with BRAM output register, arrives at WB)
    .data_sram_rdata(data_sram_rdata)
);    

csr_file csr_file(
    .clk            (clk            ),
    .reset          (reset          ),
    .csr_raddr      (csr_raddr      ),
    .csr_rdata      (csr_rdata      ),
    .csr_mtvec      (csr_mtvec      ),
    .csr_mepc       (csr_mepc       ),
    .ws_to_csr_bus  (ws_to_csr_bus  )
);
    
   endmodule
