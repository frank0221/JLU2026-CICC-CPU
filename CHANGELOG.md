# CHANGELOG

本文件记录 CPU 性能优化的所有重要版本变更，遵循 [Keep a Changelog](https://keepachangelog.com/) 格式。

---

## [v5.0.0] - 2026-04-24 — Load-in-WB + wstrb 优化 (200MHz)

### 架构变更
- **Load 字节对齐从 MEM 移到 WB 阶段**
  - MEM 不再做 lb/lh/lbu/lhu 的字节选择和符号扩展
  - MEM 直接将 DRAM 原始数据 (`ws_mem_raw`) 传入 WB
  - WB 阶段新增字节对齐逻辑 (`ws_result_final`)
  - `MS_TO_WS_BUS_WD` 扩展至 257 位，传递原始数据 + Load 类型
  - **效果**：MEM 关键路径缩短 3-4 级逻辑

- **perip_mask → perip_wstrb（原生 4-bit 字节写使能）**
  - EXE 阶段直接生成 `data_sram_wstrb[3:0]`
  - `dram_driver.sv` 简化：移除 30+ 行 case 译码逻辑
  - BRAM wea 直接使用 `wstrb`，消除组合路径

- **DRAM 直连 myCPU**
  - `dram_driver` 在 myCPU 内部实例化
  - 地址译码 (`is_dram_addr`) 区分 DRAM 和 MMIO
  - `perip_bridge` 仅处理 MMIO (LED/SEG/SW/CNT)

- **XDC 时序约束增强**
  - 新增 `set_false_path` 约束排除跨时钟域路径
  - 新增 `set_multicycle_path` 优化宽松路径

### 修改文件
| 文件 | 变更 |
|------|------|
| `core_es.v` | 新增 `data_sram_wstrb[3:0]` 生成逻辑 |
| `core_ms.v` | 移除 Load 对齐，直传 DRAM 原始数据到 WB |
| `core_ws.v` | 新增字节选择 + 符号扩展 (`ws_result_final`) |
| `core.v` | `MS_TO_WS_BUS_WD` 218 → 257 |
| `myCPU.sv` | DRAM 直连 + 地址译码 + dram_driver 实例化 |
| `dram_driver.sv` | 简化为直通 wstrb，移除 case 译码 |
| `perip_bridge.sv` | 移除 DRAM 相关逻辑，仅保留 MMIO |
| `student_top.sv` | `perip_mask` → `perip_wstrb` |
| `digital_twin.xdc` | 新增时序约束 |

### 频率
- **200 MHz** (WNS -0.9ns) ⚠️ 时序略有违例但板上稳定运行
- **板上验证**: 37000174 (174ms) ✅

---

## [v4.0.0] - 2026-04-23 — 分布式 IROM 回归 + IPC=1 (150MHz)

### 架构变更
- **IROM 从 BRAM 切回分布式 RAM**：分支已移到 EXE，IROM 组合读不再是关键路径
  - 移除 `inst_arrived` 两拍取指机制，恢复 **IPC ≈ 1.0**
  - `student_top.sv`：`IROM_BRAM` → `IROM`

### 频率
- **150 MHz** (WNS +0.031ns) ✅
- **板上验证**: 37000274 (274ms) ✅

---

## [v3.2.0] - 2026-04-23 — 2-bit BHT 动态预测 (150MHz)

### 新增
- **2-bit BHT 动态分支预测**：64 项 × 2-bit 饱和计数器
  - 新增 `core_bht.v`：异步读 / 同步更新
  - FS 阶段读取 BHT 预测，EXE 阶段更新

### 频率
- **150 MHz** (WNS +0.021ns) ✅

---

## [v3.1.0] - 2026-04-23 — 静态分支预测恢复 (145MHz)

### 性能优化
- **恢复静态分支预测**：后向跳转预测 Taken，前向预测 Not Taken
  - EXE 阶段误预测检测，正确预测 0 拍惩罚

### 频率
- **145 MHz** (WNS +0.169ns) ✅

---

## [v3.0.0] - 2026-04-23 — 分支判断移到 EXE (145MHz)

### 架构变更
- **分支比较从 DS 移到 EXE 阶段**：消除 DS 的 32 位比较组合路径

### 频率
- **145 MHz** (WNS +0.043ns) ✅

---

## [v2.0.0] - 2026-04-23 — DRAM BRAM + Load 阻塞 (125MHz)

### 架构变更
- **DRAM 迁移至 BRAM** + MEM 阶段 Load 阻塞 + 前递路径隔离

### 频率
- **125 MHz** (WNS +0.204ns) ✅

---

## [v1.1.0] - 2026-04-22 — ALU 优化 (85MHz)

### 性能优化
- ALU 进位链：手写 LCA → Vivado CARRY4 推断
- **板上验证**: 37000399 (399ms) ✅

---

## [v1.0.0] - 2026-04-22 — 初始基准 (50MHz)

### 初始功能
- RV32I 完整指令集支持 (37条+)
- 5级流水线: PS → FS → DS → ES → MS → WB
- CSR 基础支持、外设桥
- 仿真输出: 37000000 ✅
