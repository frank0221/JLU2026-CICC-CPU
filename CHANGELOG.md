# CHANGELOG

## [v15] - 2026-04-25 (200MHz, WNS=-0.364ns, 待上板)

### 优化
- **注册 EXE br_taken 到 PS**: 打断 EXE 比较器→IROM 关键路径
  - `redirect_valid/redirect_target` 寄存器延迟 1 拍应用重定向
  - `br_stall` 保持组合逻辑立即 flush FS/DS
  - 代价: mispredict 惩罚 3→4 拍
- **修复 FS br_stall bug**: `br_stall` 时强制 `fs_valid=0`
  - 防止注册重定向未生效期间的错误指令泄漏到 DS

### 频率
- **200MHz** WNS=-0.364ns (关键路径: DRAM→load对齐→forward→ds_to_es_bus_r)

---

## [v14] - 2026-04-25 (200MHz, WNS=-0.403ns, 板上 11.292s)

### 重大优化: MS Load 前递
- **Load 对齐从 WB 提前到 MEM**: byte/half/word 对齐在 `core_ms.v` 完成
- **MEM 前递 load 结果**: `ms_fwd_valid` 不再排除 load, `ms_rf_data` 包含对齐后的 load 数据
- **`ms_blk_valid` 永久为 0**: MEM 级不再阻塞 DS
- **Load-use stall 从 2 拍降到 1 拍** ⭐

### 取舍
- DS 预计算比较移除 (与 DRAM→forward 路径冲突, WNS=-1.15ns)
- 比较器回到 EXE 本地计算

### 验证
- 仿真: **37000000** ✅
- 板上 (src2): **37011292** → **11.292s** (比 v10 快 0.94s, 提升 7.7%)

---

## [v12] - 2026-04-25 (200MHz, WNS=+0.022ns, 板上 12.232s)

### 优化
- **BHT 64→256 entries**: 索引扩展到 PC[9:2], 减少别名冲突
- **精细 hazard 检测**: `use_rs1/use_rs2` 信号
  - LUI, JAL, AUIPC, ECALL 等不读寄存器的指令不再误 stall
  - rs1/rs2 为 x0 时不 stall

### 结果
- 板上时间不变 (12.232s), 说明测试程序不触发这些模式

---

## [v11] - 2026-04-25 (250MHz 超频, 板上 9.786s 🏆)

### 超频验证
- PLL 改为 250MHz, UART CLK_FREQ 同步更新
- WNS=-0.794ns (违例但可稳定运行)
- **板上 (src2): 9.786s** — 优于队友的 10.008s

---

## [v10] - 2026-04-25 (200MHz, WNS=+0.023ns ✅, 板上 12.232s)

### 时序闭合版本
- **回退注册 FS 重定向** (消除 10% IPC 损失)
- 保留 DS 预计算比较 + 组合重定向
- 恢复 `fs_valid` 握手逻辑, 保证不丢指令

### 验证
- **200MHz 零违例**: WNS=+0.023ns ✅
- 板上 (src2): **12.232s** (IPC 与 v6 一致)

---

## [v9] - 2026-04-25 (200MHz, WNS=+0.048ns ✅, 板上 13.478s)

### 首次时序闭合
- 在 v8 基础上加入 DS 预计算比较 (`ds_beq_judge/ds_blt_judge/ds_bltu_judge`)
- 移除 EXE 的 CARRY4 比较链
- WNS 从 -0.223ns 跳到 +0.048ns ✅

### 问题
- 注册重定向导致 IPC 损失, 板上 13.478s

---

## [v8] - 2026-04-25 (200MHz, WNS=-0.223ns, 板上 13.478s)

### 优化
- **注册 FS 重定向**: `redirect_pending/redirect_target` 切断 FS→PS 组合路径

### 问题
- 每次分支预测命中也增加 1 拍惩罚, IPC 损失约 10%
- 板上时间反而增加到 13.478s

---

## [v7] - 2026-04-25 (200MHz, WNS=-0.311ns, 板上 12.232s)

### 核心前端优化
- **JAL-in-FS**: JAL 在 FS 级零惩罚解析 (不进 EXE)
- **DS 预计算分支 target**: `br_b_target` 在 DS 级计算, EXE 无加法器
- **BHT 动态预测**: 2-bit 饱和计数器替代静态预测
- COE 从 `test_src` 改为 `src2`

### 验证
- 板上 (src2): **12.232s**

---

## [v6] - 2026-04-24 (200MHz, WNS=-0.364ns, 板上 12.232s)

### 队友基线
- BHT 64 entries + 扇出复制
- 板上 (src2): 12.232s
- 板上 (test_src): 无记录

---

## [v1.0 ~ v5.1] - 2026-04-22~24

### 架构演进
- v1.0: 50MHz 初始五级流水
- v1.1: 85MHz ALU 移位优化
- v2.0: 125MHz IROM BRAM 迁移
- v3.0: 145MHz 分支判断迁移至 EXE
- v3.1: 145MHz 恢复静态分支预测
- v4.0: 150MHz 综合策略优化
- v5.1: 180MHz JAL-in-FS 首次引入
