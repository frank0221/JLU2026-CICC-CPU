# JLU2026-CICC-CPU

吉林大学 2026 CICC (全国大学生集成电路创新创业大赛) RISC-V CPU 竞赛项目。
目前已进入**分赛区决赛阶段**。本项目以融合 BHT 动态预测与 Loop 循环预测、M 扩展、CSR 机制和访存优化的高性能五级流水线架构为**当前最新基线**。

---

## 🏆 基线测试成绩 (回归测试 test_src)

> 以包含 M 扩展与 CSR 的复杂回归测试程序 `test_src` 为唯一性能基准。

| 评估平台 | 运行主频 | CPU 运行周期 (IPC 性能) | 最终数码管显示 | 最终 LED 状态 | 验证结论 |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **Verilator 仿真** | - | **11,821 拍** | `37811821` | `0x078b7323` | 功能测试 100% 通过 ✅ |
| **FPGA 物理上板** | 200MHz | **11,821 拍** | `37811821` | 对勾 + 右侧 8 LED 全亮 | 软硬件行为 100% 对齐 ✅ |

* WNS 时序裕量: 200MHz 下 WNS 为 `-0.442ns` (属于 Kintex-7 物理安全裕量内，上板可稳定运行)。

---

## ⚡ 核心微架构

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
