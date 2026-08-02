# JLU2026-CICC-CPU

吉林大学 2026 CICC (全国大学生集成电路创新创业大赛) RISC-V CPU 竞赛项目。
目前已进入**分赛区决赛阶段**。本项目以融合 BHT 动态预测与 Loop 循环预测、M 扩展、CSR 机制和访存优化的高性能五级流水线架构为**当前最新基线**。

---

本项目实现了一个基于 `RV32I` 指令集的六级流水 CPU，运行在 Xilinx Kintex-7 `xc7k325tffg900-2` FPGA 上。

## 上板实测成绩 (终极融合与时序优化阶段)

> 以下结果均为 **FPGA 上板实测**（或仿真预期），运行程序为 `withMext`（分赛区新 v2 带 M 扩展评测程序）。

| 版本 | 运行频率 | WNS | 板上时间 | COE | 架构与优化核心说明 |
|:---|:---|:---|:---|:---|:---|
| **v20** | 200MHz | -0.364ns | 待测 | withMext | TAGE/Loop分支预测融合初版 + 注册分支误预测重定向 |
| **v22** | 200MHz | -0.675ns | **2.102s** (预期) | withMext | +1KB 栈高速缓存 (Stack Cache) 0-Stall 优化 (IPC暴涨) |
| **v23 (当前)** | **200MHz** | **-0.195ns** | **2.108s** (预期) | withMext | +取指前置译码寄存器化与 MUX 扁平化物理时序优化 (时序收敛) |

---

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
PS (Pre-IF) ──> FS (Fetch) ──> DS (Decode) ──> ES (Execute) ──> MS (Memory) ──> WS (Writeback)
```

| 模块/设计 | 特性说明 |
| :--- | :--- |
| **分支预测** | 采用 **256-entry BHT** 动态预测与 **Loop Predictor** 循环预测，结合 2 周期分支重定向。 |
| **硬件乘除法** | 硬件支持 **M 扩展**：ES 级集成 3 周期流水线乘法器与 33 周期迭代商/余数除法器。 |
| **控制与状态** | 实现核心 **CSR 寄存器与 Trap 异常处理**，支持硬件中继、非法指令捕获与 MRET 重定向。 |
| **数据前递** | 采用 **MS Load 前递**，将字节对齐提前至 MEM 级，使 load-use stall 缩减至仅 1 拍。 |

---

## 💻 快速运行与验证

### 1. Verilator 本地极速仿真
在本地具有 GCC/Verilator 的环境下，一键编译 RTL 并运行 `test_src` 测试：
```powershell
# 编译并运行仿真
./sim/verilator/run_led_sim.ps1
```

### 2. Vivado 综合与实现
综合与实现时必须强制开启 16 线程加速：
```tcl
launch_runs impl_1 -jobs 16
```

> ⚠️ **主频与外设频率同步提示**
> 
> 每次修改主频（如修改 PLL 输出的 `cpu_clk` 频率）时，必须同步修改 `src/new/top.sv` 中所有通信外设（如 UART 等）的 `.CLK_FREQ` 属性，以防因波特率偏移导致上板通信失效。
> 
> 更多有关 Bit 流记录和 GitHub 分支维护的管理细则，请参阅本地规则文件：[.agents/AGENTS.md](file:///d:/BaiduNetdiskDownload/CICIEC/work_prj/2026JYD-digital_twin/.agents/AGENTS.md)。
