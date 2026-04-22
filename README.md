# JLU2026-CICC-CPU

吉林大学 2026 年敬业达 RISC-V CPU 设计竞赛项目。

## 项目简介

基于 RV32I 指令集的 5 级流水线 CPU 设计，运行在 Xilinx Kintex-7 (xc7k325tffg900-2) FPGA 上。

### 架构特点

- **5 级流水线**：PIF → IF → ID → EXE → MEM → WB
- **数据前递**：EXE/MEM 级前递，消除数据冒险
- **分支预测**：简单分支预测器
- **CDC 保护**：Gray 码跨时钟域同步（CPU 时钟 ↔ 计数器时钟）
- **Block RAM 存储**：256KB 数据存储器使用 BRAM IP，原生字节写使能

## 目录结构

```
user/
├── src/
│   ├── core/          # CPU 核心流水线
│   │   ├── myCPU.sv       # CPU 顶层
│   │   ├── core_ps.v      # Pre-IF 级
│   │   ├── core_fs.v      # IF 级
│   │   ├── core_ds.v      # ID 级
│   │   ├── core_es.v      # EXE 级
│   │   ├── core_ms.v      # MEM 级
│   │   ├── core_ws.v      # WB 级
│   │   ├── core_alu.v     # ALU (CARRY4 推断)
│   │   └── regfile.v      # 通用寄存器文件
│   ├── new/           # 外设与顶层集成
│   │   ├── top.sv             # FPGA 顶层
│   │   ├── student_top.sv     # 学生设计顶层
│   │   ├── dram_driver.sv     # DRAM 驱动 (BRAM IP)
│   │   ├── perip_bridge.sv    # 外设桥
│   │   ├── counter.sv         # CDC 计数器
│   │   └── uart.sv            # UART 控制器
│   ├── imports/       # 测试数据 (.coe)
│   └── doc/           # 文档
├── ip/                # Vivado IP 核
│   ├── IROM/              # 指令 ROM (dist_mem_gen)
│   ├── DRAM_BRAM/         # 数据 RAM (blk_mem_gen, 字节写使能)
│   └── pll/               # 时钟 PLL
├── sim/               # 仿真 Testbench
├── data/              # 约束文件 (.xdc)
└── imports/           # 测试程序 (.coe)
```

## 分支说明

| 分支 | 说明 |
|------|------|
| `main` | 原始模板 + 基础 CPU |
| `feature/cdc-bram-optimization` | CDC 保护 + BRAM 迁移 + ALU 优化 |

## 开发环境

- **EDA**: Vivado 2023.2
- **FPGA**: Xilinx Kintex-7 xc7k325tffg900-2
- **仿真**: Vivado XSim
- **验证**: 37 条指令测试程序 ✅

## 变更记录

详见 [CHANGELOG.md](src/doc/CHANGELOG.md)
