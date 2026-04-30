`include "core.v"

module if_stage(
    input                    clk                 ,
    input                    reset               ,
    // allowin
    input                    ds_allowin          ,
    output                   fs_allowin          ,
    //to fs: for branch stall
    input                    br_stall            ,
    // from pfs
    input                    ps_to_fs_valid      ,
    input      [`PS_TO_FS_BUS_WD -1:0]     ps_to_fs_bus        ,
    // to ds
    output                   fs_to_ds_valid      ,
    output     [`FS_TO_DS_BUS_WD -1:0]     fs_to_ds_bus        ,
    // ex
    input                    ws_ex               ,
    input                    ws_mret             ,
    // IROM interface (dual-fetch)
    input      [  31: 0]     inst_sram_rdata     ,  // Slot A instruction
    input      [  31: 0]     inst_sram_rdata_b   ,  // Slot B instruction
    output     [  31: 0]     pc_next             ,
    output                   inst_b_type         ,
    output                   inst_jal_fs         ,
    output                   inst_jalr_ras       ,
    // BHT update from EXE
    input                    bht_update_en       ,
    input      [   7: 0]     bht_update_idx      ,
    input                    bht_update_taken
);

//-------------------------------------------------------------
// pipeline registers
//-------------------------------------------------------------
wire    [  31: 0]     ps_epc             ;
wire    [  31: 0]     ps_excode          ;
wire                  ps_ex              ;
wire    [  31: 0]     ps_pc              ;
wire    [  31: 0]     ps_pc_in           ;
reg     [`PS_TO_FS_BUS_WD -1:0]     ps_to_fs_bus_r    ;

assign {
    ps_epc   ,                                                      //96:65
    ps_excode,                                                      //64:33
    ps_ex    ,                                                      //32:32
    ps_pc                                                           //31:0
} = ps_to_fs_bus_r;

assign ps_pc_in = ps_to_fs_bus[31:0];

//-------------------------------------------------------------
// to ds — expanded bus with RAS + dual-fetch
//-------------------------------------------------------------
wire    [  31: 0]     fs_inst            ;
wire    [  31: 0]     fs_pc              ;
wire    [  31: 0]     fs_epc             ;
wire    [  31: 0]     fs_excode          ;
wire                  fs_ex              ;

assign fs_pc            = ps_pc;

assign fs_to_ds_bus = {
    ras_predict,                                                    //195
    ras_top,                                                        //194:163
    predict_taken,                                                  //162
    fs_dual_valid,                                                  //161
    fs_inst_b_r,                                                    //160:129
    fs_epc,                                                         //128:97
    fs_excode,                                                      //96:65
    fs_ex   ,                                                       //64:64
    fs_inst ,                                                       //63:32
    fs_pc                                                           //31:0
};

// fs reg
reg                   fs_valid           ;
wire                  fs_ready_go        ;

assign fs_ready_go      = !br_stall;
assign fs_allowin       = br_stall || !fs_valid || (fs_ready_go && ds_allowin);
assign fs_to_ds_valid   = fs_valid && fs_ready_go && !ws_ex && !ws_mret;

always @(posedge clk) begin
    if (reset) begin
        fs_valid <= 1'b0;
    end else if (br_stall) begin
        fs_valid <= 1'b0;
    end else if (fs_allowin) begin
        fs_valid <= ps_to_fs_valid;
    end

    if (!br_stall && ps_to_fs_valid && fs_allowin) begin
        ps_to_fs_bus_r <= ps_to_fs_bus;
    end
end

//-------------------------------------------------------------
// exception
//-------------------------------------------------------------
assign fs_epc           = ps_epc;
assign fs_excode        = ps_excode;
assign fs_ex            = ps_ex && fs_valid;

//-------------------------------------------------------------
// inst ram — latch both instructions on clock edge
//-------------------------------------------------------------
reg     [  31: 0]     fs_inst_r          ;  // Slot A
reg     [  31: 0]     fs_inst_b_r        ;  // Slot B

always @(posedge clk) begin
    if (reset) begin
        fs_inst_r   <= 32'b0;
        fs_inst_b_r <= 32'b0;
    end else if (!br_stall && ps_to_fs_valid && fs_allowin) begin
        fs_inst_r   <= inst_sram_rdata;
        fs_inst_b_r <= inst_sram_rdata_b;
    end
end

assign fs_inst = fs_inst_r;

assign inst_b_type = fs_valid && (fs_inst_r[6:0] == 7'b1100011);
assign inst_jal_fs = fs_valid && (fs_inst_r[6:0] == 7'b1101111);

//-------------------------------------------------------------
// Dual-fetch validity check (FS-level, combinational on IROM output)
// Uses raw IROM data (before latch) to avoid critical path through registers
//-------------------------------------------------------------
// Slot A opcode check on RAW IROM output (not latched)
wire [6:0] opcode_a_raw = inst_sram_rdata[6:0];
wire inst_a_is_branch = (opcode_a_raw == 7'b1100011);
wire inst_a_is_jal    = (opcode_a_raw == 7'b1101111);
wire inst_a_is_jalr   = (opcode_a_raw == 7'b1100111);
wire inst_a_is_system = (opcode_a_raw == 7'b1110011);
wire inst_a_is_fence  = (opcode_a_raw == 7'b0001111);
wire inst_a_blocks_b  = inst_a_is_branch | inst_a_is_jal | inst_a_is_jalr |
                         inst_a_is_system | inst_a_is_fence;

// Slot B opcode check on RAW IROM output
wire [6:0] opcode_b = inst_sram_rdata_b[6:0];
wire inst_b_is_alu = (opcode_b == 7'b0110011) |
                     (opcode_b == 7'b0010011) |
                     (opcode_b == 7'b0110111) |
                     (opcode_b == 7'b0010111);

// RAW hazard check on RAW IROM output
wire [4:0] rd_a  = inst_sram_rdata[11:7];
wire [4:0] rs1_b = inst_sram_rdata_b[19:15];
wire [4:0] rs2_b = inst_sram_rdata_b[24:20];
wire raw_hazard = (rd_a != 5'b0) && ((rd_a == rs1_b) || (rd_a == rs2_b));

// WAW check on RAW IROM output
wire [4:0] rd_b = inst_sram_rdata_b[11:7];
wire waw_hazard = (rd_a != 5'b0) && (rd_a == rd_b);

// Combinational dual-issue decision (before FS latch)
wire fs_dual_valid_comb = !inst_a_blocks_b && inst_b_is_alu &&
                          !raw_hazard && !waw_hazard;

// Registered version for DS bus
wire fs_dual_valid = fs_valid && fs_dual_valid_r_latch;
reg  fs_dual_valid_r_latch;
always @(posedge clk) begin
    if (reset)
        fs_dual_valid_r_latch <= 1'b0;
    else if (!br_stall && ps_to_fs_valid && fs_allowin)
        fs_dual_valid_r_latch <= fs_dual_valid_comb;
end

//-------------------------------------------------------------
// 2-bit BHT dynamic branch prediction
//-------------------------------------------------------------
wire [1:0] bht_counter;
reg  [1:0] bht_counter_r;
wire       bht_predict_taken;
wire       predict_taken;

branch_history_table u_bht(
    .clk           (clk              ),
    .reset         (reset            ),
    .rd_idx        (ps_pc_in[9:2]    ),
    .rd_counter    (bht_counter      ),
    .wr_en         (bht_update_en    ),
    .wr_idx        (bht_update_idx   ),
    .wr_taken      (bht_update_taken )
);

always @(posedge clk) begin
    if (reset)
        bht_counter_r <= 2'b01;
    else if (!br_stall && ps_to_fs_valid && fs_allowin)
        bht_counter_r <= bht_counter;
end

assign bht_predict_taken = bht_counter_r[1];
assign predict_taken = ~bht_predict_taken;

//-------------------------------------------------------------
// Branch/JAL target computation
//-------------------------------------------------------------
wire [11:0] br_imm = {fs_inst_r[31], fs_inst_r[7], fs_inst_r[30:25], fs_inst_r[11:8]};
wire [31:0] br_offset = {{20{br_imm[11]}}, br_imm, 1'b0};
wire [19:0] jal_imm = {fs_inst_r[31], fs_inst_r[19:12], fs_inst_r[20], fs_inst_r[30:21]};
wire [31:0] jal_offset = {{11{jal_imm[19]}}, jal_imm, 1'b0};
wire [31:0] jal_target = fs_pc + jal_offset;

//-------------------------------------------------------------
// 4-entry Return Address Stack (RAS)
//-------------------------------------------------------------
reg [31:0] ras_stack [0:3];
reg [1:0]  ras_ptr;
wire [31:0] ras_top = ras_stack[ras_ptr - 2'd1];

wire [4:0] fs_rd  = fs_inst_r[11:7];
wire [4:0] fs_rs1 = fs_inst_r[19:15];
wire       rd_is_link  = (fs_rd == 5'd1) || (fs_rd == 5'd5);
wire       rs1_is_link = (fs_rs1 == 5'd1) || (fs_rs1 == 5'd5);

wire       inst_jalr_raw = (fs_inst_r[6:0] == 7'b1100111);

wire ras_push = fs_valid && (inst_jal_fs || inst_jalr_raw) && rd_is_link;
wire ras_pop  = fs_valid && inst_jalr_raw && rs1_is_link && !rd_is_link;
wire ras_predict = ras_pop && (ras_ptr != 2'd0);

always @(posedge clk) begin
    if (reset) begin
        ras_ptr <= 2'd0;
    end else if (fs_to_ds_valid && ds_allowin) begin
        if (ras_push && !ras_pop) begin
            ras_stack[ras_ptr] <= fs_pc + 32'd4;
            ras_ptr <= ras_ptr + 2'd1;
        end else if (ras_pop && !ras_push) begin
            ras_ptr <= ras_ptr - 2'd1;
        end else if (ras_push && ras_pop) begin
            ras_stack[ras_ptr - 2'd1] <= fs_pc + 32'd4;
        end
    end
end

//-------------------------------------------------------------
// PC next: RAS > JAL > BHT branch > dual(+8) > single(+4)
//-------------------------------------------------------------
assign pc_next = ras_predict                          ? ras_top              :
                 inst_jal_fs                          ? jal_target           :
                 (inst_b_type && bht_predict_taken)   ? (fs_pc + br_offset)  :
                 fs_dual_valid_comb                   ? (fs_pc + 32'd8)     :
                                                        (fs_pc + 32'd4)     ;

assign inst_jalr_ras = ras_predict;

endmodule
