# JLU2026-CICC-CPU

吉林大学 2026 CICC RISC-V CPU 竞赛项目。

## 项目简介

本项目实现了一个基于 `RV32I` 指令集的六级流水 CPU，运行在 Xilinx Kintex-7 `xc7k325tffg900-2` FPGA 上。

## 上板实测成绩 (终极融合与时序优化阶段)

> 以下结果均为 **FPGA 上板实测**（或仿真预期），运行程序为 `withMext`（分赛区新 v2 带 M 扩展评测程序）。

| 版本 | 运行频率 | WNS | 板上时间 | COE | 架构与优化核心说明 |
|:---|:---|:---|:---|:---|:---|
| **v20** | 200MHz | -0.364ns | 待测 | withMext | TAGE/Loop分支预测融合初版 + 注册分支误预测重定向 |
| **v22** | 200MHz | -0.675ns | **2.102s** (预期) | withMext | +1KB 栈高速缓存 (Stack Cache) 0-Stall 优化 (IPC暴涨) |
| **v23 (当前)** | **200MHz** | **-0.195ns** | **2.108s** (预期) | withMext | +取指前置译码寄存器化与 MUX 扁平化物理时序优化 (时序收敛) |

### 最佳成绩

- **200MHz 最佳**: **v23** @ 200MHz = **2.108s** (仿真预期) 🚀（融合 TAGE/Loop 循环预测器、2周期流水硬件乘法器、1KB 栈高速缓存 0-Stall 访存与取指前置译码时序优化，IPC高达 **0.9173**）

## 架构概览

```
PS → FS → DS → EXE → MEM → WB
```

### 核心微架构特性

| 特性 | 说明 |
|:---|:---|
| **JAL-in-FS** | JAL 在取指阶段完成零惩罚跳转解析 |
| **TAGE/Loop 融合分支预测** | 采用 TAGE 主预测器与 Loop 循环预测器，综合分支预测命中率达 100.00% |
| **2周期流水乘法器** | 2周期流水化硬件乘法器，完全硬映射到 4 个 DSP48E1 硬件单元上 |
| **1KB Stack Cache** | 精确缓存 1KB 栈地址空间，实现 0-stall 栈访问与提前前递 (大提升 IPC) |
| **Store-Use 前递旁路** | 在前指译码阶段解耦 Store 指令的源寄存器阻塞，显著提升访存 IPC |
| **取指前置译码时序收敛** | 指令操作码和寄存器 link 判断在上一拍时钟沿前置锁存，消灭关键路径比较器逻辑 |

### 分支惩罚

| 指令类型 | 惩罚 |
|----------|------|
| 顺序执行 | 0 拍 |
| JAL | 0 拍 (FS解析) |
| 预测正确的 B-type | 0 拍 |
| 预测错误的 B-type | 4 拍 (注册重定向) |
| JALR | 4 拍 |

## 目录结构

```text
user/
├─ src/
│  ├─ core/           # CPU 核心流水线
│  │  ├─ myCPU.sv     # 顶层互联
│  │  ├─ core_ps.v    # Pre-IF (PC控制)
│  │  ├─ core_fs.v    # IF (取指+BHT+JAL)
│  │  ├─ core_ds.v    # ID (译码+前递+hazard)
│  │  ├─ core_es.v    # EXE (执行+分支判断)
│  │  ├─ core_ms.v    # MEM (访存+load对齐+前递)
│  │  ├─ core_ws.v    # WB (写回)
│  │  ├─ core_bht.v   # 256-entry BHT
│  │  └─ regfile.v    # 寄存器文件
│  └─ new/            # SoC 顶层和外设
├─ data/new/          # XDC 约束
├─ ip/                # Vivado IP (PLL, IROM, DRAM)
└─ prj/
   ├─ coe/            # 程序 COE 文件 (src0/src1/src2/test_src)
   └─ bitstream/      # 生成的 bit 流
```

## 开发环境

- Vivado `2023.2`
- FPGA: Xilinx Kintex-7 `xc7k325tffg900-2`
- 仿真: Vivado XSim

## 构建说明

### 切换 COE 程序

IROM (分布式 RAM):
```tcl
set_property -dict [list CONFIG.coefficient_file {../../../prj/coe/<src_name>/irom.coe}] [get_ips IROM]
synth_ip [get_ips IROM] -force
```

DRAM (BRAM):
```tcl
set_property -dict [list CONFIG.Coe_File {../../../prj/coe/<src_name>/dram.coe}] [get_ips DRAM_BRAM]
synth_ip [get_ips DRAM_BRAM] -force
```

### 超频到 250MHz

```tcl
set_property -dict [list CONFIG.CLKOUT2_REQUESTED_OUT_FREQ {250}] [get_ips pll]
synth_ip [get_ips pll] -force
```
> **注意**: 同时需要将 `src/new/top.sv` 中 UART 的 `.CLK_FREQ` 改为 `250000000`。

## 变更记录

详见 [CHANGELOG.md](./CHANGELOG.md)。

## 注意事项

- 请不要提交 `.Xil/`、`.runs/`、`.cache/`、`.sim/` 等 Vivado 生成目录
- 协同开发建议只提交：`src/`、`data/`、`ip/**/*.xci`、`prj/coe/`
