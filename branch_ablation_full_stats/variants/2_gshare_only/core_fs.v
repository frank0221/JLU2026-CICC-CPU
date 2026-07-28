`include "core.v"

module if_stage(
    input                    clk                 ,  // 时钟信号
    input                    reset               ,  // 复位信号，高有效
    // allowin
    input                    ds_allowin          ,  // 译码阶段允许信号：下游DS准备好接收数据
    output                   fs_allowin          ,  // 取指阶段允许信号：FS可接收新数据
    output                   irom_allow          ,  // IROM允许信号：允许向指令ROM发出读请求
    //to fs: for branch stall
    input                    redirect_pkt_valid  ,  // 流水线重定向有效：当分支预测错误时，需要冲刷前端
    input                    bht_mispredict      ,  // BHT分支预测错误指示信号
    // from pfs
    input                    ps_to_fs_valid      ,  // 预取阶段到取指阶段数据有效信号
    input      [`PS_TO_FS_BUS_WD -1:0]     ps_to_fs_bus        ,  // 预取阶段到取指阶段的总线
    // to ds
    output                   fs_to_ds_valid      ,  // 取指阶段到译码阶段数据有效信号
    output     [`FS_TO_DS_BUS_WD -1:0]     fs_to_ds_bus        ,  // 取指阶段到译码阶段的总线
    // ex
    input                    ws_ex               ,  // 写回阶段异常信号，用于冲刷流水线
    input                    ws_mret             ,  // 写回阶段MRET指令信号，用于冲刷流水线
    // IROM interface
    input      [  31: 0]     inst_sram_rdata     ,  // 指令SRAM读数据：从指令存储器读出的32位指令
    output reg               fs_redirect_valid   ,  // 取指重定向有效：指示需要重定向PC
    output reg [  31: 0]     fs_redirect_target  ,  // 取指重定向目标地址：新的PC值
    output reg [  31: 0]     fs_redirect_seq_pc  ,  // 取指重定向顺序PC：重定向目标的下一条顺序地址（用于BTB更新）
    output                   btb_update_en       ,  // BTB更新使能：控制分支目标缓冲器写入
    output     [  31: 0]     btb_update_pc       ,  // BTB更新PC：需要更新BTB条目的PC地址
    output     [  31: 0]     btb_update_target   ,  // BTB更新目标地址：分支指令的实际跳转目标
    output     [   1: 0]     btb_update_kind     ,  // BTB更新类型：0=JAL, 1=B-type条件分支, 2=RAS返回
    output                   btb_update_backward ,
    output                   fs_redirect_btic_hit,
    input      [  31: 0]     btb_lookup_pc       ,  // BTB查找PC：当前查找BTB的PC地址
    output                   btb_lookup_cond_taken, // BTB查找条件分支预测结果：BHT预测是否跳转
    output                   btb_lookup_cond_strong,
    output     [   7: 0]     btb_lookup_bht_idx  ,  // BTB查找BHT索引：用于读取BHT条目的索引
    output                   btb_lookup_ras_valid, // BTB查找RAS有效：RAS栈非空时有效
    output     [  31: 0]     btb_lookup_ras_target, // BTB查找RAS目标：RAS栈顶的返回地址
    input                    btb_spec_update_en  ,  // BTB推测更新使能：控制推测执行路径上的BTB更新
    // BHT update from EXE
    input                    bht_update_en       ,  // BHT更新使能：执行阶段分支结果到达时，使能BHT更新
    input      [   7: 0]     bht_update_idx      ,  // BHT更新索引：写入BHT的条目索引
    input                    bht_update_taken    , // BHT更新跳转结果：实际分支是否跳转
    input                    ras_commit_valid    ,
    input                    ras_commit_push     ,
    input                    ras_commit_pop      ,
    input      [  31: 0]     ras_commit_data
);

// Compile-time branch-predictor ablation controls.
localparam integer PRED_MODE        = `BR_PRED_MODE;
localparam         PRED_USE_GSHARE  = (PRED_MODE >= 2);
localparam         PRED_USE_BTB     = (PRED_MODE >= 3);
localparam         PRED_USE_RAS     = (PRED_MODE == 4);
localparam         PRED_USE_CHOOSER = (PRED_MODE == 4);

//-------------------------------------------------------------
// pipeline
//-------------------------------------------------------------
// from ps
wire    [  31: 0]     ps_epc             ;  // 预取阶段异常PC：异常发生时的程序计数器值
wire    [  31: 0]     ps_excode          ;  // 预取阶段异常码：异常类型编码
wire                  ps_ex              ;  // 预取阶段异常指示：当前指令是否有异常
wire    [  31: 0]     ps_pc              ;  // 预取阶段PC：预取阶段的程序计数器值
wire                  ps_btb_hit         ;  // 预取阶段BTB命中：BTB是否命中当前PC
wire                  ps_btb_pred_taken  ;  // 预取阶段BTB局部预测方向
wire                  ps_gshare_pred_taken; // 与当前PC对齐的寄存式gshare方向
wire                  ps_chooser_pref_gshare;
wire                  ps_btb_local_weak;
wire                  ps_gshare_pred_strong;
wire    [   7: 0]     ps_btb_predict_idx ;  // 预取阶段BTB预测BHT索引：BTB条目对应的BHT索引
(* extract_enable = "no" *) reg [`PS_TO_FS_BUS_WD -1:0] ps_to_fs_bus_r;  // PS到FS总线寄存器（禁用信号提取以保持总线完整性）
(* extract_enable = "no" *) reg [`PS_TO_FS_BUS_WD -1:0] if2_bus_r;

// 将if2_bus_r总线按位域拆分，提取各个控制信号
assign {
    ps_btb_predict_idx,  // BTB预测的BHT索引
    ps_chooser_pref_gshare,// chooser输出只在寄存后使用
    ps_btb_local_weak,
    ps_gshare_pred_strong,
    ps_gshare_pred_taken,// 寄存式gshare预测方向
    ps_btb_hit,          // BTB命中标志
    ps_btb_pred_taken,   // BTB预测方向
    ps_epc   ,           // 异常PC（96:65）
    ps_excode,           // 异常码（64:33）
    ps_ex    ,           // 异常标志（32:32）
    ps_pc                // PC值（31:0）
} = if2_bus_r;

//to ds
wire    [  31: 0]     fs_inst            ;  // 取指阶段指令：当前获取的32位RISC-V指令
wire    [  31: 0]     fs_pc              ;  // 取指阶段PC：当前指令的程序计数器值
wire    [  31: 0]     fs_epc             ;  // 取指阶段异常PC：传递给DS的异常PC
wire    [  31: 0]     fs_excode          ;  // 取指阶段异常码：传递给DS的异常编码
wire                  fs_ex              ;  // 取指阶段异常标志：传递给DS的异常有效信号
wire                  predict_taken      ;  // 分支预测结果：综合BTB和BHT后的最终预测方向
wire    [  31: 0]     ras_top            ;  // RAS栈顶值：返回地址栈的栈顶元素
wire                  ras_valid          ;  // RAS有效：RAS栈非空时为1
wire                  ras_predict        ;  // RAS预测：检测到函数返回时预测跳转到RAS栈顶
wire    [   7: 0]     bht_predict_idx    ;  // BHT预测索引：传递给执行阶段用于分支验证更新的索引

assign fs_pc            = ps_pc;  // FS阶段的PC直接取自PS阶段传入的PC

// 组装FS到DS的总线：将各信号按位域拼接，传递给译码阶段
// Minimal predecode used only by the ID hazard cone. These five bits travel
// through the same fetch queue as the instruction.
localparam [2:0] FS_CONSUMER_NORMAL      = 3'd0;
localparam [2:0] FS_CONSUMER_EQ_BRANCH   = 3'd1;
localparam [2:0] FS_CONSUMER_ZERO_BRANCH = 3'd2;
localparam [2:0] FS_CONSUMER_REL_BRANCH  = 3'd3;
localparam [2:0] FS_CONSUMER_JALR        = 3'd4;
localparam [2:0] FS_CONSUMER_MEMORY      = 3'd5;
localparam [2:0] FS_CONSUMER_CSR         = 3'd6;
localparam [2:0] FS_CONSUMER_SYSTEM      = 3'd7;

wire [6:0] fs_hazard_opcode = fs_inst[6:0];
wire [2:0] fs_hazard_funct3 = fs_inst[14:12];
wire [6:0] fs_hazard_funct7 = fs_inst[31:25];
wire [4:0] fs_hazard_rs2 = fs_inst[24:20];
wire fs_hazard_branch = (fs_hazard_opcode == 7'h63);
wire fs_hazard_eq_branch = fs_hazard_branch &&
                           ((fs_hazard_funct3 == 3'h0) ||
                            (fs_hazard_funct3 == 3'h1));
wire fs_hazard_signed_zero = fs_hazard_branch &&
                             ((fs_hazard_funct3 == 3'h4) ||
                              (fs_hazard_funct3 == 3'h5)) &&
                             (fs_hazard_rs2 == 5'b0);
wire fs_hazard_unsigned_zero = fs_hazard_branch &&
                               ((fs_hazard_funct3 == 3'h6) ||
                                (fs_hazard_funct3 == 3'h7)) &&
                               (fs_hazard_rs2 == 5'b0);
wire fs_hazard_rel_branch = fs_hazard_branch &&
                            ((fs_hazard_funct3 == 3'h4) ||
                             (fs_hazard_funct3 == 3'h5) ||
                             (fs_hazard_funct3 == 3'h6) ||
                             (fs_hazard_funct3 == 3'h7)) &&
                            (fs_hazard_rs2 != 5'b0);
wire fs_hazard_jalr = (fs_hazard_opcode == 7'h67) &&
                      (fs_hazard_funct3 == 3'h0);
wire fs_hazard_load = (fs_hazard_opcode == 7'h03) &&
                      ((fs_hazard_funct3 == 3'h0) ||
                       (fs_hazard_funct3 == 3'h1) ||
                       (fs_hazard_funct3 == 3'h2) ||
                       (fs_hazard_funct3 == 3'h4) ||
                       (fs_hazard_funct3 == 3'h5));
wire fs_hazard_store = (fs_hazard_opcode == 7'h23) &&
                       ((fs_hazard_funct3 == 3'h0) ||
                        (fs_hazard_funct3 == 3'h1) ||
                        (fs_hazard_funct3 == 3'h2));
wire fs_hazard_csr = (fs_hazard_opcode == 7'h73) &&
                     ((fs_hazard_funct3 == 3'h1) ||
                      (fs_hazard_funct3 == 3'h2) ||
                      (fs_hazard_funct3 == 3'h3) ||
                      (fs_hazard_funct3 == 3'h5) ||
                      (fs_hazard_funct3 == 3'h6) ||
                      (fs_hazard_funct3 == 3'h7));
wire fs_hazard_csr_imm = fs_hazard_csr && fs_hazard_funct3[2];
wire fs_hazard_system_no_rs1 = (fs_inst == 32'h00000073) ||
                               (fs_inst == 32'h00100073) ||
                               (fs_inst == 32'h30200073) ||
                               (fs_inst == 32'h10500073);
wire fs_hazard_system_wait = (fs_inst == 32'h00000073) ||
                             (fs_inst == 32'h00100073) ||
                             (fs_inst == 32'h30200073);
wire fs_hazard_use_rs1 = !fs_hazard_unsigned_zero &&
                         (fs_hazard_opcode != 7'h6f) &&
                         (fs_hazard_opcode != 7'h37) &&
                         (fs_hazard_opcode != 7'h17) &&
                         !((fs_hazard_opcode == 7'h0f) &&
                           (fs_hazard_funct3 == 3'h1)) &&
                         !fs_hazard_system_no_rs1 &&
                         !fs_hazard_csr_imm;
// Every opcode=0x33 instruction is register-register.  Broadening this
// predecode covers M and all enabled B-extension R-type operations while also
// reducing the original funct7/funct3 hazard cone.  Illegal 0x33 encodings may
// stall conservatively before taking EX_IILL, which is architecturally safe.
wire fs_hazard_op_rs2 = (fs_hazard_opcode == 7'h33);
// A relational branch against x0 never consumes rs2.  Carry the zero-branch
// classification in the registered hazard metadata instead of reconstructing
// opcode/funct3/rs2 in DS, where it otherwise enters every operand data bit.
wire fs_hazard_use_rs2 = fs_hazard_op_rs2 || fs_hazard_store ||
                         fs_hazard_eq_branch || fs_hazard_rel_branch;
wire [2:0] fs_consumer_class =
    fs_hazard_eq_branch ? FS_CONSUMER_EQ_BRANCH :
    (fs_hazard_signed_zero || fs_hazard_unsigned_zero) ?
                          FS_CONSUMER_ZERO_BRANCH :
    fs_hazard_rel_branch ? FS_CONSUMER_REL_BRANCH :
    fs_hazard_jalr       ? FS_CONSUMER_JALR :
    (fs_hazard_load || fs_hazard_store) ? FS_CONSUMER_MEMORY :
    fs_hazard_csr          ? FS_CONSUMER_CSR :
    fs_hazard_system_wait  ? FS_CONSUMER_SYSTEM :
                             FS_CONSUMER_NORMAL;

wire [`FS_TO_DS_BUS_WD-1:0] fs_decoded_bus = {
    fs_hazard_use_rs1,
    fs_hazard_use_rs2,
    fs_consumer_class,
    chooser_local_pred,
    chooser_gshare_pred,
    bht_predict_idx,        // BHT预测索引（最高位）
    ras_predict,            // RAS预测标志
    ras_predict ? ras_top : 32'b0,  // RAS预测的目标地址（预测返回时有效）
    predict_taken,          // 最终分支预测结果
    fs_epc,                 // 异常PC
    fs_excode,              // 异常码
    fs_ex,                  // 异常标志
    fs_inst,                // 当前指令
    fs_pc                   // 当前PC（最低位）
};

// fs reg
reg                   fr_valid           ;  // 前端寄存器有效：IF1阶段有有效数据
reg                   fs_valid           ;  // 取指阶段有效：IF2阶段有有效输出
reg                   fr_response_held   ;
reg     [  31: 0]     fr_inst_hold       ;
wire                  fs_ready_go        ;  // 取指阶段准备就绪：当前指令可以向下游传递
wire                  if2_allowin        ;  // IF2阶段允许流入：IF2可以接收IF1的数据
wire                  fs_redirect_fire  ;  // 取指重定向触发：在当前指令处需要重定向PC
(* extract_enable = "no" *) reg [`FS_TO_DS_BUS_WD-1:0] fq0_bus;
(* extract_enable = "no" *) reg [`FS_TO_DS_BUS_WD-1:0] fq1_bus;
reg                   fq_read_ptr;
reg                   fq_write_ptr;
reg     [1:0]         fq_count;
wire                  fq_has_space;
wire                  fq_push;
wire                  fq_pop;
(* ram_style = "distributed" *) reg [31:0] btic_inst [0:31];
(* ram_style = "distributed" *) reg [`PS_TO_FS_BUS_WD-1:0] btic_bus [0:31];
(* ram_style = "distributed" *) reg [31:0] btic_target [0:31];
reg [24:0] btic_tag [0:31];
reg [31:0] btic_valid;
reg        btic_fill_pending;
reg [31:0] btic_fill_source_pc;
reg [31:0] btic_fill_target_pc;
reg [31:0] btic_redirect_source_shadow;
reg        fs_redirect_btic_hit_r;
wire [4:0] btic_lookup_idx;
wire       btic_lookup_hit;
wire       fs_cacheable_inst;
assign fs_redirect_btic_hit = fs_redirect_valid &&
                              fs_redirect_btic_hit_r;

//-------------------------------------------------------------
// Pipeline handshake (combinational redirect — zero penalty)
//-------------------------------------------------------------
assign fs_ready_go      = 1'b1;  // FS阶段始终准备就绪（取指操作是组合逻辑，无延迟）
// Two-entry elastic skid queue. When empty, FS is a fall-through path and no
// pipeline stage is added. During backpressure, up to two entries are held.
// Space, rather than ds_allowin, controls FR/FS advancement.
assign fq_has_space     = (fq_count != 2'd2);
assign fq_push          = fs_valid && fs_ready_go && fq_has_space &&
                          !redirect_pkt_valid && !ws_ex && !ws_mret;
assign fq_pop           = fs_to_ds_valid && ds_allowin &&
                          !redirect_pkt_valid && !ws_ex && !ws_mret;
assign if2_allowin      = !fs_valid || fq_push || redirect_pkt_valid;
// FS允许流入条件：ws异常、ws_mret、前端寄存器为空、IF2可接收、重定向有效、本地重定向触发
assign fs_allowin       = ws_ex || ws_mret || !fr_valid || if2_allowin ||
                          redirect_pkt_valid || fs_redirect_fire;
// IROM允许读条件：与FS允许流入相同（指令存储器的读取使能）
assign irom_allow       = ws_ex || ws_mret || !fr_valid || if2_allowin ||
                          redirect_pkt_valid || fs_redirect_fire;
assign fs_to_ds_valid   = ((fq_count != 2'd0) || (fs_valid && fs_ready_go)) &&
                          !redirect_pkt_valid && !ws_ex && !ws_mret;
assign fs_to_ds_bus     = (fq_count == 2'd0) ? fs_decoded_bus :
                          fq_read_ptr ? fq1_bus : fq0_bus;

// 流水线寄存器控制：管理fr_valid和fs_valid两级流水状态
always @(posedge clk) begin
    // Capture the possible source every cycle.  The registered redirect
    // valid packet arms the fill on the following cycle, keeping fs_inst/JAL
    // decode off the source/target register CE pins.
    btic_redirect_source_shadow <= fs_pc;
    if (reset) begin
        fr_valid <= 1'b0;  // 复位时前端寄存器无效
        fs_valid <= 1'b0;  // 复位时FS输出无效
    end else if (redirect_pkt_valid) begin
        // 重定向时：保留已寄存的重定向请求，丢弃旧的前端条目
        // 其IROM响应在下一个时钟沿到达
        fs_valid <= 1'b0;  // 清空FS有效标志
        fr_valid <= ps_to_fs_valid;  // 接收新的预取数据
        if (ps_to_fs_valid)
            ps_to_fs_bus_r <= ps_to_fs_bus;  // 保存PS总线数据
    end else if (fs_redirect_fire) begin
        // A BTIC hit places the corrected non-control target directly in IF2.
        fr_valid <= 1'b0;
        fs_valid <= btic_lookup_hit;
        if (btic_lookup_hit)
            if2_bus_r <= btic_bus[btic_lookup_idx];
    end else if (ws_ex || ws_mret) begin
        // 异常或MRET返回时：冲刷FS，接收新的预取数据
        fs_valid <= 1'b0;
        fr_valid <= ps_to_fs_valid;
        if (ps_to_fs_valid) begin
            ps_to_fs_bus_r <= ps_to_fs_bus;
        end
    end else begin
        // 正常流水推进
        if (if2_allowin) begin
            fs_valid <= fr_valid;  // FR → FS 流水传递
            if (fr_valid) begin
                if2_bus_r <= ps_to_fs_bus_r;
            end
        end

        if (fs_allowin) begin
            fr_valid <= ps_to_fs_valid;  // PS → FR 接收新数据
            if (ps_to_fs_valid) begin
                ps_to_fs_bus_r <= ps_to_fs_bus;  // 锁存PS总线数据
            end
        end
    end
end

// Two-bank circular fetch queue. Pop changes only the read pointer/count;
// unlike a shift queue, downstream ready never moves or rewrites a wide
// payload. Empty-queue fall-through is retained, so this adds no fetch stage.
always @(posedge clk) begin
    if (reset || redirect_pkt_valid || ws_ex || ws_mret) begin
        fq_read_ptr  <= 1'b0;
        fq_write_ptr <= 1'b0;
        fq_count     <= 2'd0;
    end else begin
        case ({fq_push, fq_pop})
            2'b10: fq_count <= fq_count + 2'd1;
            2'b01: fq_count <= fq_count - 2'd1;
            2'b11: begin
                // Occupancy is unchanged. This also covers an empty queue's
                // fall-through enqueue/dequeue pair.
                fq_count <= fq_count;
            end
            default: fq_count <= fq_count;
        endcase

        if (fq_push)
            fq_write_ptr <= ~fq_write_ptr;
        if (fq_pop)
            fq_read_ptr <= ~fq_read_ptr;
    end

    // Writes depend only on upstream push/space. fq_pop and ds_allowin never
    // drive the CE or D mux of either wide payload bank.
    if (fq_push && !fq_write_ptr)
        fq0_bus <= fs_decoded_bus;
    if (fq_push && fq_write_ptr)
        fq1_bus <= fs_decoded_bus;
end

// Learn a target instruction after a redirect miss.  Entries are indexed by
// the registered source PC, not by the computed target PC.  Consequently the
// target adder and the distributed-RAM read are parallel timing cones rather
// than a CARRY4 -> RAMD32 serial path.
always @(posedge clk) begin
    if (reset) begin
        btic_valid <= 32'b0;
        btic_fill_pending <= 1'b0;
    end else begin
        if (redirect_pkt_valid || ws_ex || ws_mret)
            btic_fill_pending <= 1'b0;

        // Fill as soon as the redirected target instruction is aligned in
        // IF2. Requiring fq_push lost training whenever the fetch queue was
        // temporarily full, even though fs_pc/fs_inst were already stable.
        if (fs_valid && btic_fill_pending &&
            !redirect_pkt_valid && !ws_ex && !ws_mret &&
            (fs_pc == btic_fill_target_pc)) begin
            btic_fill_pending <= 1'b0;
            if (fs_cacheable_inst) begin
                btic_inst[btic_fill_source_pc[6:2]] <= fs_inst;
                btic_bus[btic_fill_source_pc[6:2]] <= if2_bus_r;
                btic_target[btic_fill_source_pc[6:2]] <=
                    btic_fill_target_pc;
                btic_tag[btic_fill_source_pc[6:2]] <=
                    btic_fill_source_pc[31:7];
                btic_valid[btic_fill_source_pc[6:2]] <= 1'b1;
            end
        end

        if (fs_redirect_valid && !fs_redirect_btic_hit_r) begin
            btic_fill_pending <= 1'b1;
            btic_fill_source_pc <= btic_redirect_source_shadow;
            btic_fill_target_pc <= fs_redirect_target;
        end
    end
end

//-------------------------------------------------------------
// exception
//-------------------------------------------------------------
assign fs_epc           = ps_epc;  // 异常PC从PS阶段直接传递到FS
assign fs_excode        = ps_excode;  // 异常码从PS阶段直接传递
assign fs_ex            = ps_ex && fs_valid;  // 异常仅在FS有效时才传递（无效数据不传递异常）
//-------------------------------------------------------------
// instruction BRAM output
//-------------------------------------------------------------
(* extract_enable = "no" *) reg [31:0] fs_inst_r;  // 指令寄存器：从IROM读出的指令锁存（禁用提取）

// The physical ROM remains enabled. If FR cannot advance when its response
// arrives, capture that response once beside the held FR metadata.
always @(posedge clk) begin
    if (reset || redirect_pkt_valid || fs_redirect_fire || ws_ex || ws_mret) begin
        fr_response_held <= 1'b0;
    end else if (if2_allowin) begin
        fr_response_held <= 1'b0;
    end else if (fr_valid) begin
        fr_response_held <= 1'b1;
    end

    // Data capture is controlled only by local FR state; downstream allowin
    // never drives this 32-bit register bank's CE.
    if (!reset && fr_valid && !fr_response_held)
        fr_inst_hold <= inst_sram_rdata;
end

// 指令锁存控制：在有效取指周期将IROM输出锁存到fs_inst_r
always @(posedge clk) begin
    if (!reset && fs_redirect_fire && btic_lookup_hit) begin
        fs_inst_r <= btic_inst[btic_lookup_idx];
    end else if (!reset && !redirect_pkt_valid && !fs_redirect_fire &&
                 !ws_ex && !ws_mret && if2_allowin && fr_valid) begin
        fs_inst_r <= fr_response_held ? fr_inst_hold : inst_sram_rdata;
    end
end

assign fs_inst = fs_inst_r;  // 当前指令输出

// 指令类型检测
wire inst_jal_fs;  // JAL指令标志（UJ型跳转并链接）
wire inst_b_type;  // B型条件分支指令标志
assign inst_jal_fs = fs_valid && (fs_inst[6:0] == 7'b1101111);  // 检测JAL操作码（opcode=1101111）
assign inst_b_type = fs_valid && (fs_inst[6:0] == 7'b1100011);  // 检测B-type操作码（opcode=1100011）

// JALR检测用于RAS预测
wire inst_jalr_fs  = fs_valid && (fs_inst[6:0] == 7'b1100111);  // 检测JALR操作码（opcode=1100111）
wire [4:0] fs_rd   = fs_inst[11:7];   // 目标寄存器rd的索引（用于检测链接寄存器）
wire [4:0] fs_rs1  = fs_inst[19:15];  // 源寄存器rs1的索引（用于检测返回指令）

// RISC-V链接寄存器：x1（ra/返回地址）和x5（t0/备用链接寄存器）
wire fs_rd_is_link  = (fs_rd  == 5'd1) || (fs_rd  == 5'd5);  // rd是否为链接寄存器
wire fs_rs1_is_link = (fs_rs1 == 5'd1) || (fs_rs1 == 5'd5);  // rs1是否为链接寄存器

// RAS出栈：JALR指令，rs1为链接寄存器，rd不是链接寄存器（函数返回）
// 预测是组合逻辑立即给出；实际栈操作只接受EX确认后的提交包。
wire ras_pop_detect  = inst_jalr_fs && fs_rs1_is_link && !fs_rd_is_link;  // 检测函数返回指令

//-------------------------------------------------------------
// 8-entry Return Address Stack (RAS)
// src2 max call depth = 6, so 8 entries covers with margin
//-------------------------------------------------------------
reg [31:0] ras_stack [0:7];  // 返回地址栈：8条目深度，存储返回地址
reg [ 2:0] ras_ptr;          // 栈顶指针（3位宽，寻址8个条目）
reg [31:0] ras_commit_stack [0:7];
reg [ 2:0] ras_commit_ptr;
reg        ras_update_push_r;
reg        ras_update_pop_r;
reg [31:0] ras_update_data_r;
integer ras_i;

assign ras_top = ras_stack[ras_ptr - 3'd1];        // 查看栈顶：读取栈顶返回地址（ptr-1指向最后压入的条目）
assign ras_valid = (ras_ptr != 3'd0);              // 栈非空：有至少一条有效返回地址
assign ras_predict = PRED_USE_RAS && ras_pop_detect && ras_valid && fs_valid;  // RAS预测跳转：检测到返回且栈非空且FS有效

wire ras_spec_push = PRED_USE_RAS && (inst_jal_fs || inst_jalr_fs) &&
                     fs_rd_is_link && fq_push;
wire ras_spec_pop  = PRED_USE_RAS && ras_pop_detect && fq_push;

// Dual-state RAS.  Fetch updates the speculative copy immediately for
// back-to-back calls/returns. EX updates the committed copy through a
// registered packet. A recovery restores the speculative copy atomically.
always @(posedge clk) begin
    if (reset) begin
        ras_ptr           <= 3'd0;
        ras_commit_ptr    <= 3'd0;
        ras_update_push_r <= 1'b0;
        ras_update_pop_r  <= 1'b0;
    end else begin
        // Committed copy: pending operations are discarded by architectural
        // exception recovery, but retained across a branch/JALR redirect.
        if (ws_ex || ws_mret) begin
            ras_update_push_r <= 1'b0;
            ras_update_pop_r  <= 1'b0;
        end else begin
            if (ras_update_push_r && ras_update_pop_r) begin
                if (ras_commit_ptr != 3'd0)
                    ras_commit_stack[ras_commit_ptr - 3'd1] <= ras_update_data_r;
            end else if (ras_update_push_r) begin
                ras_commit_stack[ras_commit_ptr] <= ras_update_data_r;
                ras_commit_ptr <= ras_commit_ptr + 3'd1;
            end else if (ras_update_pop_r && (ras_commit_ptr != 3'd0)) begin
                ras_commit_ptr <= ras_commit_ptr - 3'd1;
            end

            ras_update_data_r <= ras_commit_data;
            ras_update_push_r <= PRED_USE_RAS && ras_commit_valid &&
                                 ras_commit_push;
            ras_update_pop_r  <= PRED_USE_RAS && ras_commit_valid &&
                                 ras_commit_pop;
        end

        if (redirect_pkt_valid) begin
            // Nonblocking copies see the prior committed state. Overlay the
            // pending operation so recovery includes the redirecting JALR.
            for (ras_i = 0; ras_i < 8; ras_i = ras_i + 1)
                ras_stack[ras_i] <= ras_commit_stack[ras_i];
            if (ras_update_push_r && ras_update_pop_r) begin
                ras_ptr <= ras_commit_ptr;
                if (ras_commit_ptr != 3'd0)
                    ras_stack[ras_commit_ptr - 3'd1] <= ras_update_data_r;
            end else if (ras_update_push_r) begin
                ras_stack[ras_commit_ptr] <= ras_update_data_r;
                ras_ptr <= ras_commit_ptr + 3'd1;
            end else if (ras_update_pop_r && (ras_commit_ptr != 3'd0)) begin
                ras_ptr <= ras_commit_ptr - 3'd1;
            end else begin
                ras_ptr <= ras_commit_ptr;
            end
        end else if (ws_ex || ws_mret) begin
            for (ras_i = 0; ras_i < 8; ras_i = ras_i + 1)
                ras_stack[ras_i] <= ras_commit_stack[ras_i];
            ras_ptr <= ras_commit_ptr;
        end else if (ras_spec_push && ras_spec_pop) begin
            if (ras_ptr != 3'd0)
                ras_stack[ras_ptr - 3'd1] <= fs_pc + 32'd4;
        end else if (ras_spec_push) begin
            ras_stack[ras_ptr] <= fs_pc + 32'd4;
            ras_ptr <= ras_ptr + 3'd1;
        end else if (ras_spec_pop && ras_valid) begin
            ras_ptr <= ras_ptr - 3'd1;
        end
    end
end

//-------------------------------------------------------------
// 2-bit BHT dynamic branch prediction
//-------------------------------------------------------------
wire [1:0] bht_counter;       // BHT 2位饱和计数器输出（用于当前PC的预测）
wire [1:0] bht_early_counter;  // BHT提前读取计数器（用于BTB查表的早期预测）
wire       bht_predict_taken;  // BHT预测跳转结果：1=预测跳转
reg  [7:0] global_history;     // 全局历史寄存器（已提交的分支历史，8位）
wire [7:0] bht_early_idx = btb_lookup_pc[9:2] ^ global_history;

// 全局历史寄存器更新：仅根据已提交的分支结果更新
// 分支解析时更新GHR，每条指令携带其预测索引传递给EX更新端口
always @(posedge clk) begin
    if (reset)
        global_history <= 8'b0;  // 复位时清零全局历史
    else if (PRED_USE_GSHARE && bht_update_en)
        global_history <= {global_history[6:0], bht_update_taken};  // 左移一位，最低位填入实际分支结果
end

wire [7:0] bht_current_idx = fs_pc[9:2] ^ global_history;  // 当前BHT索引：当前FS的PC与已提交全局历史异或
// 预测索引选择：BTB命中时使用BTB条目的索引，否则使用当前PC计算的索引
assign bht_predict_idx = ps_btb_hit ? ps_btb_predict_idx : bht_current_idx;
assign btb_lookup_bht_idx = bht_early_idx;  // BTB查表用的早期BHT索引

// 实例化分支历史表（BHT）：2位饱和计数器的分支预测表
branch_history_table u_bht(
    .clk           (clk              ),  // 时钟
    .reset         (reset            ),  // 复位
    .train_kill    (ws_ex || ws_mret ),
    .rd_idx        (bht_current_idx  ),  // 读取索引（当前PC的BHT索引）
    .rd_counter    (bht_counter      ),  // 读取的2位饱和计数器值
    .early_rd_idx  (bht_early_idx    ),  // 提前读取索引（BTB查表时用）
    .early_rd_counter(bht_early_counter), // 提前读取的计数器值
    .wr_en         (PRED_USE_GSHARE && bht_update_en),  // 写使能（分支结果提交时更新）
    .wr_idx        (bht_update_idx   ),  // 写索引（更新条目）
    .wr_taken      (bht_update_taken )   // 写数据（实际分支结果）
);

// BHT预测：饱和计数器最高位为1则预测跳转
assign bht_predict_taken = bht_counter[1];  // BHT预测：MSB=1→预测跳转
assign btb_lookup_cond_taken = bht_early_counter[1];  // BTB查表时的BHT早期预测结果
assign btb_lookup_cond_strong = (bht_early_counter == 2'b00) ||
                                (bht_early_counter == 2'b11);
assign btb_lookup_ras_valid = PRED_USE_RAS && ras_valid;  // RAS有效信号输出给BTB
assign btb_lookup_ras_target = ras_top;  // RAS栈顶返回地址输出给BTB

// Final conditional-branch direction.  predict_taken keeps the legacy
// polarity used by DS/EX: 1 means predicted NOT taken, 0 means predicted taken.
wire static_btfnt_taken = inst_b_type && fs_inst[31];
wire chooser_aux_use = PRED_USE_CHOOSER && ps_chooser_pref_gshare;
wire chooser_selected_pred = chooser_aux_use ?
                             ps_gshare_pred_taken : ps_btb_pred_taken;
wire chooser_local_pred = ps_btb_hit ? ps_btb_pred_taken : bht_predict_taken;
wire chooser_gshare_pred = ps_btb_hit ? ps_gshare_pred_taken : bht_predict_taken;
wire final_cond_pred_taken =
    (PRED_MODE == 0) ? 1'b0 :
    (PRED_MODE == 1) ? static_btfnt_taken :
    (PRED_MODE == 2) ? bht_predict_taken :
    (PRED_MODE == 3) ? (ps_btb_hit ? ps_gshare_pred_taken :
                                    bht_predict_taken) :
                       (ps_btb_hit ? chooser_selected_pred :
                                    bht_predict_taken);
assign predict_taken = ~final_cond_pred_taken;

// 分支目标地址计算
wire [11:0] br_imm = {fs_inst[31], fs_inst[7], fs_inst[30:25], fs_inst[11:8]};  // B型立即数：拼接B型指令的分支偏移
wire [31:0] br_offset = {{20{br_imm[11]}}, br_imm, 1'b0};  // B型偏移量：符号扩展后左移1位（按半字对齐）

// JAL目标地址：PC + imm_j（J型立即数）——零周期延迟！
wire [19:0] jal_imm = {fs_inst[31], fs_inst[19:12], fs_inst[20], fs_inst[30:21]};  // J型立即数：拼接JAL指令的跳转偏移
wire [31:0] jal_offset = {{12{jal_imm[19]}}, jal_imm, 1'b0};  // J型偏移量：符号扩展后左移1位
wire [31:0] jal_target = fs_pc + jal_offset;  // JAL目标地址：当前PC加偏移

// 在预测重定向到达IROM地址之前将其寄存。
// 已发出的顺序取指被丢弃，普通顺序流量保持每周期一条指令。
wire gshare_direction_fix = PRED_USE_CHOOSER && inst_b_type &&
                            ps_btb_hit && chooser_aux_use &&
                            (ps_btb_pred_taken != ps_gshare_pred_taken);
// PS already redirects a learned JAL/RAS through its registered BTB next-PC
// path.  Do not flush and redirect the same control transfer again in FS.
// Cold/missing entries still use the existing registered FS correction, so
// neither target calculation nor RAS output is connected combinationally to
// the current-cycle seq_pc mux.
wire jal_needs_fs_correction = inst_jal_fs &&
                               !(ps_btb_hit && ps_btb_pred_taken);
// RAS is intentionally rechecked in FS even on a BTB hit: the request may
// have crossed queued speculative push/pop operations, so the PS-time stack
// top is not sufficient proof that the target is still aligned.
wire static_direction_redirect = (PRED_MODE == 1) && static_btfnt_taken;
wire gshare_miss_redirect = PRED_USE_GSHARE && inst_b_type &&
                            !ps_btb_hit && bht_predict_taken;
wire fs_redirect_candidate = ras_predict ||
                             jal_needs_fs_correction ||
                             static_direction_redirect ||
                             gshare_direction_fix ||
                             gshare_miss_redirect;
// 计算重定向目标地址：优先RAS栈顶，其次JAL目标，最后分支偏移
wire [31:0] fs_branch_target = fs_pc + br_offset;
wire [31:0] fs_redirect_target_next = ras_predict ? ras_top :            // RAS prediction uses stack top
                                      inst_jal_fs ? jal_target :         // JAL使用计算的目标地址
                                      (gshare_direction_fix &&
                                       !ps_gshare_pred_taken) ?
                                                    (fs_pc + 32'd4) :    // gshare纠正为不跳转
                                                    fs_branch_target;   // 分支跳转目标
assign btic_lookup_idx = fs_pc[6:2];
wire btic_tag_hit = btic_valid[btic_lookup_idx] &&
                    (btic_tag[btic_lookup_idx] == fs_pc[31:7]);
// Keep the JAL hit cone independent from every target adder. The dynamic
// target deliberately excludes jal_target, preventing synthesis from merging
// the J-immediate carry chain back into the fs_inst_r feedback path.
wire jal_btic_lookup_hit = btic_tag_hit && inst_jal_fs;
wire [31:0] btic_dynamic_target = ras_predict ? ras_top :
                                      (gshare_direction_fix &&
                                       !ps_gshare_pred_taken) ?
                                                    (fs_pc + 32'd4) :
                                                    fs_branch_target;
wire dynamic_btic_lookup_hit = btic_tag_hit && !inst_jal_fs &&
                               (btic_target[btic_lookup_idx] ==
                                btic_dynamic_target);
assign btic_lookup_hit = jal_btic_lookup_hit | dynamic_btic_lookup_hit;
// Do not install branches/JAL/JALR: on a hit PS safely requests target+4 in
// parallel, without needing a cached dynamic next-PC prediction.
assign fs_cacheable_inst = (fs_inst[6:0] != 7'b1100011) &&
                           (fs_inst[6:0] != 7'b1101111) &&
                           (fs_inst[6:0] != 7'b1100111);
assign fs_redirect_fire = fs_redirect_candidate && fq_push;

// BTB学习不需要下游接受。如果FS被停顿，重写相同条目无害；
// 移除ds_allowin可将EX/ID反压锥从BTB分布式RAM写使能路径中排除。
wire fs_btb_control = inst_jal_fs || inst_b_type ||
                      (PRED_USE_RAS && ras_pop_detect);
wire fs_control_fire = PRED_USE_BTB && fs_btb_control && fq_push;
assign btb_update_en = fs_control_fire;  // BTB更新使能：控制流指令被提交时更新BTB
assign btb_update_pc = fs_pc;            // BTB更新PC：当前指令的PC
assign btb_update_target = inst_jal_fs ? jal_target : fs_branch_target;  // BTB更新目标：JAL取计算目标，B型取分支目标
assign btb_update_kind = (PRED_USE_RAS && ras_pop_detect) ? 2'd2 :    // RAS返回类型=2
                         inst_b_type    ? 2'd1 :    // B型条件分支=1
                                          2'd0;     // JAL无条件跳转=0
assign btb_update_backward = inst_b_type && fs_inst[31];
`ifdef VERILATOR
initial begin
    $display("[bp-config] BR_PRED_MODE=%0d (0:none,1:BTFNT,2:GShare,3:GShare+BTB,4:full)",
             PRED_MODE);
end
integer fetch_trace_count;  // 取指跟踪计数器：用于Verilator仿真中的调试输出
always @(posedge clk) begin
    if (reset) begin
        fetch_trace_count <= 0;  // 复位时清零跟踪计数
    end else if ($test$plusargs("trace_fetch") && fq_push &&
                 fetch_trace_count < 120) begin  // 最多打印120条跟踪信息
        $display("[fetch] %0d pc=%08x inst=%08x pred_taken=%0d btb_hit=%0d redir=%0d target=%08x",  // 格式化打印取指信息
                 fetch_trace_count, fs_pc, fs_inst, ~predict_taken,
                 ps_btb_hit, fs_redirect_fire, fs_redirect_target_next);
        fetch_trace_count <= fetch_trace_count + 1;  // 跟踪计数递增
    end
end
`endif
// 重定向有效信号寄存器：管理fs_redirect_valid和重定向目标地址
always @(posedge clk) begin
    // Payload values are irrelevant while valid is low.  Unconditional
    // capture keeps redirect classification off 64 wide-register CEs.
    fs_redirect_target <= fs_redirect_target_next;
    fs_redirect_seq_pc <= fs_redirect_target_next + 32'd4;
    if (reset || redirect_pkt_valid || ws_ex || ws_mret) begin
        fs_redirect_valid <= 1'b0;  // 复位/重定向/异常/mret时清除重定向有效标志
        fs_redirect_btic_hit_r <= 1'b0;
    end else if (fs_redirect_fire) begin
        fs_redirect_valid  <= 1'b1;  // 本地重定向触发时设置有效
        fs_redirect_btic_hit_r <= btic_lookup_hit;
    end else if (fs_redirect_valid && fs_allowin) begin
        fs_redirect_valid <= 1'b0;  // 重定向已被FS接受后清除标志
    end
end

endmodule
