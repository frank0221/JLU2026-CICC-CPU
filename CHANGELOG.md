# CHANGELOG

## [v3.1.0] - 2026-04-23 (145MHz + 分支预测版)

### 性能优化
- **恢复静态分支预测**：后向分支预测跳转，前向预测不跳转
  - EXE 阶段误预测检测：仅误预测时重定向
  - 正确预测的分支：**0 拍惩罚**（之前 3 拍）
  - IPC 提升约 30-50%

### 频率
- **145 MHz** (WNS +0.169ns) ✅

---

## [v3.0.0] - 2026-04-23 (145MHz 分支EXE版)

### 架构变更
- **分支判断移到 EXE 阶段**：消除 DS 的 32 位比较组合路径
  - DS 不再做分支比较，只传递分支类型
  - EXE 新增分支比较+目标计算+`br_bus` 输出
  - `myCPU.sv` 重新布线：`br_bus/br_stall` 从 EXE 输出
  - 新增 `es_br_taken` 冲刷 DS 流水线

### 频率
- **145 MHz** (WNS +0.043ns) ✅
- 关键路径从 DS 分支比较转移到 EXE→ALU→DRAM

---

## [v2.0.0] - 2026-04-23 (125MHz BRAM架构版)

### 架构变更
- **IROM 迁移至 BRAM**: 取指模块从分布式 LUT-ROM 迁移到 Block RAM
  - 新增 `inst_arrived` 两拍取指状态机 (`core_fs.v`)
  - 替换 IROM IP 为 IROM_BRAM (`student_top.sv`)
  - 消除了取指阶段的组合路径瓶颈

### 性能优化
- **MEM 阶段 Load 阻塞**: 新增 `ms_blk_valid` 信号
  - 当 MEM 阶段有 Load 指令时，阻塞 DS 阶段 (`core_ds.v`)
  - 防止 DS 使用未稳定的 DRAM 前递数据
- **DRAM 前递路径物理隔离**: 
  - `ms_fwd_valid` 排除 Load 指令 (`core_ms.v`)
  - `ms_rf_data` 使用 `ms_exe_result` 替代 `ms_result`
  - 彻底切断 DRAM→前递→分支→IROM 的组合路径
- **MS_FWD_BLK_BUS 扩展**: 宽度从 41 → 42 位，增加 `ms_blk_valid` (`core.v`)

### 频率提升历程
| 版本 | 频率 | WNS | 关键路径 |
|------|------|-----|---------|
| v1.0 | 50 MHz | +4.0ns | IROM 组合查表 |
| v1.1 | 85 MHz | +0.107ns | ALU 进位链 |
| v2.0 | **125 MHz** | **+0.204ns** | EXE→ALU→分支→PC→IROM |

### 仿真验证
- 行为仿真输出: **37000000** ✅ (所有频率点均通过)

### 当前关键路径
```
EXE寄存器 → ALU(CARRY4×13) → 前递MUX → DS分支比较 → PC计算 → IROM地址
25级逻辑, ~7ns 延迟
```

---

## [v1.1.0] - 2026-04-22 (85MHz ALU优化版)

### 性能优化
- ALU 进位链优化：删除冗余 LCA 模块
- 综合策略: Performance_Explore
- 频率: 85MHz (WNS +0.107ns)

---

## [v1.0.0] - 2026-04-22 (50MHz 基准版)

### 初始功能
- RV32I 完整指令集支持 (37条+)
- 5级流水线: PS → FS → DS → ES → MS → WB
- 分布式 IROM + BRAM DRAM
- CSR 基础支持 (mtvec, mepc, mcause, mstatus)
- 外设桥: LED, 数码管, 计数器
- 仿真输出: 37000000
