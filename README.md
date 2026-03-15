# JLU2026-CICC-CPU
吉大2026集创赛cpu代码

## 文件结构

```text
.
├── core/                          # CPU 核心代码
│   ├── myCPU.sv                   # CPU 顶层模块
│   ├── core_ps.v                  # pre_if_stage，预取指级
│   ├── core_fs.v                  # if_stage，取指级
│   ├── core_ds.v                  # id_stage，译码级
│   ├── core_es.v                  # exe_stage，执行级
│   ├── core_ms.v                  # mem_stage，访存级
│   ├── core_ws.v                  # wb_stage，写回级
│   ├── core_branch_predict.v      # 分支预测模块
│   ├── regfile.v                  # 通用寄存器堆
│   ├── core_alu.v                 # ALU 顶层
│   ├── lca.v                      # 先行进位加法器
│   ├── lca_4bit.v                 # 4bit 先行进位加法器基础单元
│   ├── pg_gen.v                   # 进位传递/产生信号生成模块
│   └── tools.v                    # 通用工具模块（如译码器等）
│
├── sources_1/                     # SoC 顶层与片上外设相关代码
|   |── new
|   │   ├── top.sv                     # FPGA 工程总顶层
|   │   ├── student_top.sv             # 连接 CPU 与外设
|   │   ├── perip_bridge.sv            # 外设总线桥 / 地址译码与外设分发
|   │   ├── uart.sv                    # UART 串口模块
|   │   ├── twin_controller.sv         # 控制器模块
|   │   ├── display_seg.sv             # 数码管显示驱动顶层
|   │   ├── seg7.sv                    # 单个七段数码管译码/驱动
|   │   ├── dram_driver.sv             # DRAM 控制/驱动模块
|   │   └── counter.sv                 # 计数器模块
|   └── ip/                            # 工程中使用的 IP 核
|       ├── pll.xci                    # PLL 时钟 IP
|       ├── IROM.xci                   # 指令存储器 IP
|       └── DRAM.xci                   # 数据存储器 IP
│
├── doc/                           # 项目文档
│
└── README.md                      # 项目说明文档
```
