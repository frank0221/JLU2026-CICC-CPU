`include "core.v"

module pre_if_stage(                                                // instruction require stage
    input                    clk                 ,
    input                    reset               ,
    // from fs
    input                    fs_allowin          ,
    // to fs
    output                   ps_to_fs_valid      ,
    output     [`PS_TO_FS_BUS_WD - 1:0]     ps_to_fs_bus        ,
    // from ds
    input      [`BR_BUS_WD       -1:0]     br_bus              ,
    // ex
    input                    ws_ex               ,
    input                    ws_mret             ,
    input      [  31: 0]     csr_mtvec           ,
    input      [  31: 0]     csr_mepc            ,
    // IROM interface
    output     [  31: 0]     inst_sram_addr      ,
    // Combinational redirect from FS (zero penalty)
    input                    inst_b_type         ,
    input                    inst_jal_fs         ,
    input      [  31: 0]     new_pc              ,
    input                    inst_jalr_ras       ,
    // B-type mispredict combinational bypass (ID: 1-cycle, EXE: 2-cycle)
    input                    ds_b_mispredict     ,
    input      [  31: 0]     ds_b_correct_pc     ,
    input                    es_b_mispredict     ,
    input      [  31: 0]     es_b_correct_pc     ,
    // ID-stage early branch mispredict (1-cycle penalty)
    input                    ds_b_mispredict     ,
    input      [  31: 0]     ds_b_correct_pc
    );

//-------------------------------------------------------------
// pipeline
//-------------------------------------------------------------
// to fs
reg     [  31: 0]     ps_pc              ;
wire                  ps_ex              ;
wire    [  31: 0]     ps_epc             ;
wire    [  31: 0]     ps_excode          ;

assign ps_to_fs_bus    = {
    ps_epc   ,                                                      //96:65
    ps_excode,                                                      //64:33
    ps_ex    ,                                                      //32:32
    ps_pc                                                           // 31:0
};

wire                  ps_valid           ;
wire                  ps_ready_go        ;

assign ps_valid         = ~reset;
assign ps_ready_go      = 1'b1;
assign ps_to_fs_valid   = ps_valid && ps_ready_go;

//-------------------------------------------------------------
// pc control
//-------------------------------------------------------------
reg     [  31: 0]     seq_pc             ;

always @ (posedge clk   ) begin
    if (reset) begin
        seq_pc <= `RESET_ADDR;
    end else if (ps_ready_go && fs_allowin) begin
        seq_pc <= ps_pc + 32'h4;
    end
end

//-------------------------------------------------------------
// branch and jump
//-------------------------------------------------------------
wire                  br_taken           ;
wire    [  31: 0]     br_target          ;
reg                   redirect_valid     ;
reg     [  31: 0]     redirect_target    ;

assign {
    br_taken,
    br_target
} = br_bus;

// Register EXE redirect to break EXE_compare → IROM critical path
// Cost: mispredict penalty 3 → 4 cycles (rare, ~5% of branches)
reg                   redirect_valid     ;
reg     [  31: 0]     redirect_target    ;

always @(posedge clk) begin
    if (reset || ws_ex || ws_mret) begin
        redirect_valid <= 1'b0;
    end else if (br_taken) begin
        redirect_valid  <= 1'b1;
        redirect_target <= br_target;
    end else if (fs_allowin) begin
        redirect_valid <= 1'b0;
    end
end

// Combinational redirect from FS (zero penalty JAL & predicted branch)
wire new_pc_judge = inst_b_type | inst_jal_fs | inst_jalr_ras;

// Priority: exception > JALR(registered) > B-type mispredict(combinational) > ID early mispredict > FS prediction > seq
assign ps_pc            = ws_mret                   ? csr_mepc  :
                          ws_ex                     ? csr_mtvec :
                          redirect_valid            ? redirect_target :
                          ds_b_mispredict           ? ds_b_correct_pc :
                          es_b_mispredict           ? es_b_correct_pc :
                          ds_b_mispredict           ? ds_b_correct_pc :
                          new_pc_judge              ? new_pc    :
                          seq_pc;

//-------------------------------------------------------------
// exception
//-------------------------------------------------------------
wire                  ps_addr_error      ;

assign ps_addr_error    = (ps_pc[1:0] != 2'b00);
assign ps_ex            = ps_addr_error && ps_valid;
assign ps_excode        = ps_ex ? `EX_IAM : `EX_NOP;
assign ps_epc           = ps_pc;

//-------------------------------------------------------------
// inst ram (dual-fetch)
//-------------------------------------------------------------
assign inst_sram_en     = 1'b1;
assign inst_sram_wen    = 4'b0000;
assign inst_sram_addr   = ps_pc;          // Slot A: current PC
assign inst_sram_addr_b = ps_pc + 32'd4;  // Slot B: next PC
assign inst_sram_wdata  = 32'b0;

endmodule
