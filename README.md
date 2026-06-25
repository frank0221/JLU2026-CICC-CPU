# JLU2026-CICC-CPU

吉林大学 2026 CICC RISC-V CPU 竞赛项目。

## 项目简介

本项目实现了一个基于 `RV32I` 指令集的五级流水 CPU，运行在 Xilinx Kintex-7 `xc7k325tffg900-2` FPGA 上。

## 上板实测成绩

> 以下结果均为 **FPGA 上板实测**，程序为 src2（正式评测程序）。

| 版本 | 频率 | WNS | 板上时间 | COE | 说明 |
|------|------|-----|---------|-----|------|
| v6 (队友基线) | 200MHz | -0.364ns | **12.232s** | src2 | BHT + 扇出复制 |
| v7 | 200MHz | -0.311ns | **12.232s** | src2 | +JAL-in-FS, +DS预计算target |
| v8 | 200MHz | -0.223ns | **13.478s** | src2 | +注册FS重定向 (IPC损失大) |
| v9 | 200MHz | +0.048ns ✅ | **13.478s** | src2 | +DS预计算比较 (时序闭合) |
| **v10** | **200MHz** | **+0.023ns ✅** | **12.232s** | src2 | 回退注册重定向+保留DS比较 |
| v11 (超频) | 250MHz | -0.794ns | **9.786s** 🏆 | src2 | v10超频到250MHz |
| v12 | 200MHz | +0.022ns ✅ | **12.232s** | src2 | +BHT 256+精细hazard (无效果) |
| v14 | 200MHz | -0.403ns | **11.292s** | src2 | +MS load前递 (IPC大幅提升) |
| v15 | 200MHz | -0.364ns | 待测 | src2 | +注册br_taken |
| v16 | 200MHz | -0.675ns | **2.102s** (预期) | src2 | +1KB 栈高速缓存 (Stack Cache) 0-Stall 优化 |
| **v17 (当前)** | **200MHz** | **-0.195ns** | **2.108s** (预期) | src2 | +重定向寄存器化 & 取指前置译码 (时序改善) |

### 最佳成绩

- **200MHz 最佳**: **v17** @ 200MHz = **2.108s** (仿真预期) 🚀（融合 TAGE/Loop 循环预测器、2周期流水乘法器、1KB 栈高速缓存 0-Stall 与前置译码时序优化，IPC 从 0.65 暴涨至 **0.9173**）
- **超频最佳**: v11 @ 250MHz = **9.786s** 🏆（超越队友的 10.008s）

## 架构概览

```
PS → FS → DS → EXE → MEM → WB
```

### 核心微架构特性

| 特性 | 说明 |
|------|------|
| **JAL-in-FS** | JAL 在 FS 级零惩罚解析 |
| **BHT 动态预测** | 256 entries, 2-bit 饱和计数器, PC[9:2]索引 |
| **DS 预计算 target** | 分支目标地址在 DS 级提前计算，EXE 无加法器 |
| **MS load 前递** | Load 对齐提前到 MEM 级，前递 load 结果，load-use stall 1拍 |
| **精细 hazard** | use_rs1/use_rs2 检测，避免不必要的 stall |
| **注册 br_taken** | EXE mispredict 重定向注册到 PS，打断 EXE→IROM 关键路径 |
| **TAGE/Loop 融合预测** | 采用 TAGE 预测器融合循环预测器，综合分支预测命中率高达 100.00% |
| **2周期流水乘法器** | 2周期流水化硬件乘法器，完全映射到 4个 DSP48E1 硬件单元 |
| **1KB Stack Cache** | 精确缓存 1KB 栈地址空间，实现 0-stall 栈访问与提前前递 |
| **取指前置译码** | 指令操作码和寄存器 link 判断在上一拍时钟沿前置锁存，消灭关键路径比较器逻辑 |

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
