# JLU2026-CICC-CPU

吉林大学 2026 CICC (全国大学生集成电路创新创业大赛) RISC-V CPU 竞赛项目。
目前项目处于**分赛区决赛准备阶段**，已成功融合高性能微架构优化、M 扩展（乘除法器）、CSR 与异常陷入机制。

---

## 🏆 上板与仿真测试成绩

本项目采用 **软硬件一体化** 验证流程，通过 Vivado 本地/上板测试 与 Verilator 极速仿真（软硬件行为 100% 对齐）。

### 1. 决赛回归测试 (test_src - 包含 M 扩展与 CSR 的复杂回归程序)

> 以下为**决赛准备阶段**最新软硬件对齐数据：

| 平台 | 频率 | 周期计数 | 最终数码管显示 | 最终 LED 状态 | 状态结论 |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **Verilator 极速仿真** | - | **11,821** | `37811821` | `0x078b7323` | 运行至终点，测试 100% 通过 ✅ |
| **FPGA 物理上板** | 200MHz | **11,821** | `37811821` | 对勾 + 右侧 8 LED 全亮 | 实测行为与仿真 100% 吻合 ✅ |

*注：数码管 `37811821` 前三位代表运行状态，后五位 `11821` 为 CPU 实际运行周期数。在 TAGE v2 + Loop Predictor 驱动下，IPC 表现极佳。*

### 2. 基础性能测试 (src2 - 官方第二套评测程序)

| 版本 | 频率 | WNS | 板上时间 | 优化特性 | 状态 |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **v14 (性能最佳)** | 200MHz | -0.403ns | **11.292s** | MS Load 前递 (load-use stall 2→1拍) | 运行通过 ✅ |
| **v11 (超频最佳)** | 250MHz | -0.794ns | **9.786s** 🏆 | v10 架构超频 250MHz | 运行通过 ✅ |
| **v10 (时序闭合)** | 200MHz | +0.023ns ✅ | **12.232s** | DS 预计算比较器 | 运行通过 ✅ |
| **v6 (队友基线)** | 200MHz | -0.364ns | **12.232s** | 256-entry BHT 基线 | 运行通过 ✅ |

---

## ⚡ 决赛微架构特性

我们的处理器采用典型的五级流水线架构：
```text
PS (Pre-IF) ──> FS (Fetch) ──> DS (Decode) ──> ES (Execute) ──> MS (Memory) ──> WS (Writeback)
```

### 核心设计亮点
* **🔥 TAGE-v2 & Loop Predictor-v3**：引入高精度 TAGE 分支预测器及循环预测器，与 PS/FS 级两周期重定向逻辑深度融合，极大降低分支预测失误率。
* **🛠️ 硬件 M 扩展（乘除法器）**：在 ES 级集成 3 周期流水线乘法器 与 33 周期迭代商/余数除法器，支持异常自动状态机复位。
* **🛡️ CSR & 异常陷入机制**：实现 `mstatus`, `mie`, `mtvec`, `mepc`, `mcause` 等核心 CSR 寄存器，支持非法指令/陷入异常处理及 `MRET` 指令重定向。
* **🚀 MS Load 前递**：将 Load 字节对齐提前到 MEM 级，前递对齐后的访存数据，实现 load-use stall 缩减至 1 拍。
* **📐 时序逻辑分离**：在 DS 级进行部分分支判断的预计算，缩短 ES 级关键路径；同时，对访存 DRAM 输出寄存器增加一拍锁存对齐，保证物理高频时序闭合。

---

## 📁 目录结构

```text
user/
├── src/
│   ├── core/               # CPU 核心流水线 RTL
│   │   ├── myCPU.sv        # 顶层互联
│   │   ├── core_ps.v       # Pre-IF (PC控制、CSR重定向、2周期分支处理)
│   │   ├── core_fs.v       # IF (取指、JAL-in-FS、BHT预测)
│   │   ├── core_ds.v       # ID (译码、M扩展与CSR读写、Stall控制)
│   │   ├── core_es.v       # EXE (执行、3周期流水乘法器、33周期除法器)
│   │   ├── core_ms.v       # MEM (访存、Load字节对齐与前递)
│   │   ├── core_ws.v       # WB (写回、异常传递)
│   │   ├── core_tage.v     # TAGE 分支预测器核心
│   │   └── core_loop_pred.v# 循环预测器核心
│   └── new/                # SoC 顶层与串口等通信外设
├── sim/
│   ├── new/                # Vivado XSim 测试集
│   └── verilator/          # Verilator 极速仿真工具链 (包含 tb_led.cpp 与内存模拟)
├── ip/                     # Vivado IP 配置文件 (PLL、IROM BRAM、DRAM BRAM)
├── data/new/               # 物理引脚与时序 XDC 约束
└── prj/
    ├── coe/                # 测试程序 COE 目录 (irom/dram 对应)
    └── bitstream/          # 实际上板 bitstream 生成归档与测试记录
```

---

## 💻 开发与验证指南

### 1. 极速 Verilator 本地仿真

本地仿真可摆脱 Vivado 编译速度限制。仿真工具链和脚本位于 `sim/verilator/` 目录下。

* **依赖安装**：在本地已装有 MSYS2 / GCC / Verilator 的环境下运行：
  ```powershell
  ./sim/verilator/install_local_tools.ps1
  ```
* **一键仿真**：
  ```powershell
  ./sim/verilator/run_led_sim.ps1
  ```
  该脚本会自动编译最新的 RTL 并加载 `test_src` 回归测试代码进行仿真，最终输出 LED 与数码管结果。

### 2. Vivado 编译与 COE 切换

#### 切换评测程序（COE 文件）
由于决赛与初赛采用不同的 COE 文件进行验证，修改程序时需通过 Vivado 进行 IP 重生成：

* **IROM (指令 ROM - 对应程序)**：
  ```tcl
  set_property -dict [list CONFIG.coefficient_file {../../../prj/coe/<src_name>/irom.coe}] [get_ips IROM]
  synth_ip [get_ips IROM] -force
  ```
* **DRAM (数据 RAM - 对应数据)**：
  ```tcl
  set_property -dict [list CONFIG.Coe_File {../../../prj/coe/<src_name>/dram.coe}] [get_ips DRAM_BRAM]
  synth_ip [get_ips DRAM_BRAM] -force
  ```

#### 运行综合与实现
项目已规定，在 Vivado 中执行多线程综合/实现时，必须使用 **16 线程** 进行加速：
```tcl
launch_runs impl_1 -jobs 16
```

> ⚠️ **频率与外设对齐关键提示**
>
> 每次通过 PLL 修改 `cpu_clk` 的运行频率（例如从 200MHz 调至 250MHz 超频）时，必须同步修改 `src/new/top.sv` 等顶层模块中所有依赖该时钟的外设时钟频率参数（如 UART 的 `.CLK_FREQ` 属性），防止由于时序偏移导致串口波特率失效而上板通信异常。

---

## 📄 分支维护与提交规范

详细工作与提交规则已持久化在项目根目录 [.agents/AGENTS.md](file:///d:/BaiduNetdiskDownload/CICIEC/work_prj/2026JYD-digital_twin/.agents/AGENTS.md) 中。

* **分支划分**：
  * `main`：保存经过实际上板测试完全通过 the 最新稳定代码，严禁直接在主干编写代码。
  * `feature/perf-tage-mext-dev`：当前活跃的决赛开发与行动主分支。
* **推送前置检查**：提交推送前，务必保证**外设频率对齐**、**本地仿真结果与上板实测一致**，并确保 `.gitignore` 过滤未跟踪的垃圾中间件。
