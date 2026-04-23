# CHANGELOG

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
