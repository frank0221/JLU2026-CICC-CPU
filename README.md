# JLU2026-CICC-CPU

吉林大学 2026 年集创赛 RISC-V CPU 设计竞赛项目（敬业达赛道 - 数字孪生平台）。

## 🏆 性能指标

| 版本 | 频率 | 板上运行时间 | WNS | 关键优化 |
|------|------|-------------|-----|---------|
| v1.0 | 50 MHz | — | +4.0ns | 初始基准 |
| v1.1 | 85 MHz | 399ms | +0.107ns | ALU CARRY4 推断 |
| v2.0 | 125 MHz | — | +0.204ns | DRAM BRAM + Load 阻塞 |
| v3.0 | 145 MHz | — | +0.043ns | 分支判断移到 EXE |
| v3.1 | 145 MHz | — | +0.169ns | 静态分支预测恢复 |
| v3.2 | 150 MHz | — | +0.021ns | 2-bit BHT 动态预测 |
| v4.0 | 150 MHz | 274ms | +0.031ns | 分布式 IROM 回归 (IPC=1) |
| **v5.0** | **200 MHz** | **174ms** | -0.9ns | **Load 对齐移到 WB + wstrb 优化** |

> 📊 测试基准：37 条 RV32I 指令验证程序，数码管输出格式 `37000XXX`（XXX = 运行时间 ms）

## 架构概述

### CPU 微架构

```
PIF(PS) → IF(FS) → ID(DS) → EXE(ES) → MEM(MS) → WB(WS)
  │          │                  │                    │
  │          ├─ BHT 动态预测     ├─ 分支比较+误预测    ├─ Load 字节对齐
  │          └─ B-type 目标计算  ├─ JALR 重定向       └─ 符号扩展
  │                             └─ BHT 更新
  └─ PC 重定向 MUX (异常 > EXE重定向 > FS预测 > 顺序)
```

### 核心特性

- **5+1 级流水线**：PS → FS → DS → ES → MS → WS
- **2-bit BHT 动态分支预测**：64 项饱和计数器，异步读 / 同步更新
- **分支在 EXE 解析**：消除 DS 阶段 32 位比较关键路径
- **Load 对齐在 WB**：字节选择 / 符号扩展从 MEM 移到 WB，缩短 MEM 关键路径
- **数据前递**：EXE/MEM 级完整前递，Load-Use 阻塞
- **DRAM 直连**：DRAM_BRAM 在 myCPU 内部直接实例化，绕过外设桥
- **原生字节写使能**：EXE 直接生成 `wstrb[3:0]`，消除 dram_driver 组合逻辑
- **CSR 基础支持**：mtvec, mepc, mcause, mstatus

## 目录结构

```
user/
├── src/
│   ├── core/              # CPU 核心流水线
│   │   ├── myCPU.sv           # CPU 顶层 (含 DRAM 直连)
│   │   ├── core.v             # 总线宽度定义
│   │   ├── core_ps.v          # Pre-IF: PC 选择 + 重定向
│   │   ├── core_fs.v          # IF: 取指 + BHT 预测
│   │   ├── core_ds.v          # ID: 译码 + 寄存器读取
│   │   ├── core_es.v          # EXE: ALU + 分支比较 + wstrb 生成
│   │   ├── core_ms.v          # MEM: 访存 (直传原始数据)
│   │   ├── core_ws.v          # WB: 写回 + Load 字节对齐
│   │   ├── core_alu.v         # ALU (CARRY4 推断)
│   │   ├── core_bht.v         # 2-bit BHT (64×2 饱和计数器)
│   │   ├── core_branch_predict.v  # 分支目标计算
│   │   └── regfile.v          # 通用寄存器文件 (32×32)
│   ├── new/               # 外设与顶层
│   │   ├── top.sv                 # FPGA 顶层
│   │   ├── student_top.sv         # 学生设计顶层
│   │   ├── dram_driver.sv         # DRAM BRAM 驱动 (原生 wstrb)
│   │   ├── perip_bridge.sv        # 外设桥 (仅 MMIO)
│   │   ├── counter.sv             # CDC 计数器
│   │   └── display_seg.sv         # 数码管驱动
│   └── imports/           # 测试数据 (.coe)
├── ip/                    # Vivado IP
│   ├── IROM/                  # 指令 ROM (dist_mem_gen, 组合读)
│   ├── DRAM_BRAM/             # 数据 RAM (blk_mem_gen, 字节写使能)
│   └── pll/                   # 时钟 PLL
├── sim/                   # 仿真 Testbench
└── data/                  # 约束文件 (.xdc)
```

## 分支说明

| 分支 | 状态 | 说明 |
|------|------|------|
| `main` | 基准 | 原始模板 + 基础 CPU (50MHz) |
| `feature/cdc-bram-optimization` | 归档 | CDC 保护 + DRAM BRAM + ALU 优化 (85MHz) |
| `feature/irom-bram-migration` | 归档 | BHT + 分布式 IROM + JAL-in-FS (150MHz) |
| `feature/timing-200mhz-push` | **活跃** | Load-in-WB + wstrb 优化 (200MHz/174ms) |

## 开发环境

- **EDA**: Vivado 2023.2
- **FPGA**: Xilinx Kintex-7 xc7k325tffg900-2
- **仿真**: Vivado XSim
- **验证平台**: 集创赛数字孪生实验平台
- **验证**: 37 条指令测试程序 ✅ (仿真 + 板上均通过)

## 快速开始

```bash
git clone https://github.com/frank0221/JLU2026-CICC-CPU.git
cd JLU2026-CICC-CPU
git checkout feature/timing-200mhz-push
```

在 Vivado 中打开 `prj/xilinx/digital_twin.xpr`，运行仿真或综合。

## 变更记录

详见 [CHANGELOG.md](CHANGELOG.md)
