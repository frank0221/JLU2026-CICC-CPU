# JLU2026-CICC-CPU

吉林大学 2026 CICC RISC-V CPU 竞赛项目。

## 项目概览

- **架构**：RV32I **2-wide 超标量** 六级流水 `PS → FS → DS → EXE → AGU → MEM → WB`
- **发射宽度**：Slot A（全功能）+ Slot B（ALU-only，投机双发射）
- **FPGA**：Xilinx Kintex-7 `xc7k325tffg900-2`
- **工具**：Vivado `2023.2`
- **目标频率**：200MHz（WNS = -0.060ns，实质 MET）
- **仿真验证**：test_src = 37,000,000 ✅ / src2 = 37,000,000 ✅

### 目录结构

```text
user/
├─ src/
│  ├─ core/          # CPU 核心流水线
│  │  ├─ core_ps.v   # Pre-IF (PC 生成、dual redirect 接收)
│  │  ├─ core_fs.v   # IF (双取指、BHT、RAS、投机双发射判定)
│  │  ├─ core_ds.v   # ID (4R2W 寄存器堆、Slot B 译码、intra-pair RAW/WAW)
│  │  ├─ core_es.v   # EXE (双 ALU、分支解析、BHT 更新)
│  │  ├─ core_as.v   # AGU (地址生成)
│  │  ├─ core_ms.v   # MEM (Load 前推)
│  │  ├─ core_ws.v   # WB (双写回)
│  │  ├─ myCPU.sv    # CPU 顶层互连
│  │  └─ core.v      # 宏定义和总线宽度
│  └─ new/
│     ├─ student_top.sv  # SoC 顶层 (双 IROM 实例)
│     ├─ top.sv          # FPGA 顶层 (PLL/UART)
│     └─ perip_bridge.sv # MMIO 外设桥
├─ data/new/digital_twin.xdc  # 约束文件
└─ ip/                         # Vivado IP 配置
```

## 微架构特性

### 2-wide 超标量流水线

```
            ┌─────────────────────────────────────────────┐
 Slot A:    │ PS → FS → DS → EXE → AGU → MEM → WB       │  全功能
            │                                             │
 Slot B:    │      FS → DS → EXE ─────────────→ WB       │  ALU-only
            └─────────────────────────────────────────────┘
```

- **双取指**：PS 同时发出 PC 和 PC+4 到两个 IROM 实例
- **投机双发射**：FS 仅检查 opcode 判定双发射（快速路径），PC 提前 +8
- **DS 纠正**：DS 做完整 intra-pair RAW/WAW 检查，发现冲突时 redirect 到 PC+4
- **双 ALU**：EXE 级包含独立的 Slot B ALU
- **双写回**：4R2W 寄存器堆，WB 同时写回两个结果

### 分支预测

- **BHT**：256 项 2-bit 饱和计数器动态预测
- **RAS**：4 项返回地址栈
- **JAL-in-FS**：JAL 在 FS 级直接跳转，零惩罚

### 数据通路优化

- **DRAM 直连**：DRAM 绕过外设桥直接接入 CPU
- **Store 前移**：写掩码/写数据在 EXE 级生成
- **独立 AGU**：Load/Store 地址生成从通用 ALU 拆出
- **Load 前推**：MEM 级 Load 数据前推（load-use 仅 1 周期 stall）

## 时序优化历程

| 版本 | WNS @200MHz | 关键路径 | 改动 |
|------|------------|---------|------|
| 初始单发射 | +0.424ns ✅ | — | 基线 |
| 双发射 v1（FS 做完整 RAW/WAW） | -0.773ns ❌ | fs_inst_b_r → dual_valid → IROM | 三个 5-bit 比较器在关键路径 |
| 双发射 v2（IROM comb 路径） | -1.195ns ❌ | ps_to_fs_bus → IROM → dual_valid | 组合环 |
| **双发射 v3（投机 + DS redirect）** | **-0.060ns** ≈ MET | fs_inst_r → opcode → IROM | RAW/WAW 移至 DS，FS 仅做 opcode 检查 |

### 当前关键路径

```
fs_inst_r[opcode] → inst_a_blocks_b → dual_valid → pc_next → PS → IROM → fs_inst_b_r
```

Data Path = 4.94ns / Period = 5.00ns → **仅差 60ps**

## 构建与仿真

### 仿真

```tcl
# 切换 COE（test_src 或 src2）
set COE_BASE "D:/path/to/prj/coe/test_src"
set_property -dict [list CONFIG.coefficient_file "${COE_BASE}/irom.coe"] [get_ips IROM]
set_property -dict [list CONFIG.Coe_File "${COE_BASE}/dram.coe"] [get_ips DRAM_BRAM]
generate_target all [get_ips IROM]
generate_target all [get_ips DRAM_BRAM]

# 运行仿真
launch_simulation -mode behavioral -simset sim_1
run 100us
```

### 综合实现

```tcl
# 推荐策略：Flow_PerfOptimized_high + Performance_ExplorePostRoutePhysOpt
reset_run synth_1
launch_runs synth_1 -jobs 16
wait_on_run synth_1
launch_runs impl_1 -to_step write_bitstream -jobs 16
wait_on_run impl_1
```

### 频率/UART 修改清单

修改 CPU 频率时需同步更新：

1. **PLL IP**：`clk_out2` 频率
2. **UART**：`top.sv` 中 `CLK_FREQ` 参数
3. **COE**：IROM 和 DRAM_BRAM 的 `.coe` 文件路径

## Git 分支

- `main`：稳定单发射版本
- `feature/dual-issue`：**当前开发分支** — 2-wide 超标量

## 后续方向

1. 尝试提频至 220MHz+（需进一步优化 FS 前端或转 BRAM IROM）
2. 扩大 Slot B 指令范围（Load/Store 双发射）
3. 硬件上板验证 src2 benchmark 成绩
