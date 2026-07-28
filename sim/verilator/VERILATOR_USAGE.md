# Verilator 仿真使用说明

本文档说明如何在本工程中使用 Verilator 对 `student_top` 和 RISC-V CPU
进行快速 RTL 功能仿真。

Verilator 仿真适合在更换 COE 测试程序后快速检查：

- CPU 是否能正确取指和执行；
- IROM、DRAM 和字节写使能是否正确；
- LED、数码管和 MMIO 输出是否符合预期；
- 流水线停顿、提交、分支预测等运行情况。

Verilator 不进行 FPGA 布局布线，也不能判断 270 MHz 是否满足时序。

## 1. 仿真环境

工程已经包含所需工具：

```text
user/tools/oss-cad-suite    Verilator
user/tools/mingw64-posix    Windows C++ 编译器
```

入口脚本：

```text
user/sim/verilator/run_led_sim.ps1
```

C++ testbench：

```text
user/sim/verilator/tb_led.cpp
```

IROM 和 DRAM 行为模型：

```text
user/sim/verilator/mem_models.sv
```

脚本优先使用工程内的本地工具，一般不需要单独安装 Verilator。

## 2. 快速开始

打开 PowerShell，进入 `user` 目录：

```powershell
cd E:\riscv2026\2026JYD-digital_twin\user
```

使用当前测试程序进行仿真：

```powershell
powershell -ExecutionPolicy Bypass `
  -File .\sim\verilator\run_led_sim.ps1 `
  -Irom ..\prj\coe\withMext\test\irom.coe `
  -Dram ..\prj\coe\withMext\test\dram.coe `
  -CpuMHz 270 `
  -Cycles 2000000
```

参数含义：

| 参数 | 含义 |
| --- | --- |
| `-Irom` | 指令存储器 COE 或 MIF 文件 |
| `-Dram` | 完整的 DRAM COE 或 MIF 文件 |
| `-CpuMHz` | 仿真的 CPU 时钟频率，默认 200 MHz |
| `-Cycles` | 最大仿真 CPU 周期数，默认 2,000,000 |

## 3. COE 和 DRAM bank

脚本可以直接读取 COE，不需要手工转换成 HEX。

它会自动生成：

```text
obj_dir/irom.hex
obj_dir/dram.hex
```

对于本工程的双 bank DRAM，`-Dram` 应传入完整的 `dram.coe`：

```powershell
-Dram ..\prj\coe\withMext\test\dram.coe
```

不要只传入 `dram_bank0.coe` 或 `dram_bank1.coe`。行为模型会自动按照逻辑字
地址的奇偶关系拆分：

```text
dram word 0 -> DRAM_BANK0[0]
dram word 1 -> DRAM_BANK1[0]
dram word 2 -> DRAM_BANK0[1]
dram word 3 -> DRAM_BANK1[1]
```

## 4. 仿真时钟和复位

仿真包含两个时钟：

| 时钟 | 默认值 | 用途 |
| --- | ---: | --- |
| CPU 时钟 | 200 MHz | CPU、IROM 和 DRAM |
| Counter 时钟 | 50 MHz | 外设计数器 |

与当前 FPGA 配置保持一致时，可使用：

```powershell
-CpuMHz 270 -CounterMHz 50
```

testbench 在开始的 20 个 CPU 周期内保持复位有效，随后释放复位并开始运行
程序。

`-CpuMHz` 主要影响 CPU 时钟和 50 MHz 外设时钟之间的比例，不代表 Verilator
会检查相应频率下的 FPGA 时序。

## 5. 查看 LED 和数码管

仿真会监控：

```text
virtual_led[31:0]
virtual_seg[39:0]
```

每当 LED 或数码管内容变化时，终端会打印类似信息：

```text
------------------------------------------------------------
led: 0x000000ff
led matrix (bit31..bit0)
  r0 [.][.][.][.][.][.][.][.]
  r1 [.][.][.][.][.][.][.][.]
  r2 [.][.][.][.][.][.][.][.]
  r3 [#][#][#][#][#][#][#][#]
seg: 0x0000007f06 at cycle 1200
select en 01010101
```

仿真结束后还会打印：

- 实际执行周期数；
- 最终 LED 和数码管值；
- 退休指令数；
- IPC；
- 分支预测统计；
- load、CSR 和流水线停顿统计。

## 6. 常用运行方式

### 6.1 增加最大周期数

如果程序尚未运行到目标结果：

```powershell
powershell -ExecutionPolicy Bypass `
  -File .\sim\verilator\run_led_sim.ps1 `
  -Irom ..\prj\coe\withMext\test\irom.coe `
  -Dram ..\prj\coe\withMext\test\dram.coe `
  -CpuMHz 270 `
  -Cycles 5000000
```

### 6.2 LED 达到指定值时停止

```powershell
powershell -ExecutionPolicy Bypass `
  -File .\sim\verilator\run_led_sim.ps1 `
  -Irom ..\prj\coe\withMext\test\irom.coe `
  -Dram ..\prj\coe\withMext\test\dram.coe `
  -Cycles 5000000 `
  -StopLed 0x000000ff
```

### 6.3 使用单独的编译目录

不同实验可以使用不同的生成目录，避免相互覆盖：

```powershell
powershell -ExecutionPolicy Bypass `
  -File .\sim\verilator\run_led_sim.ps1 `
  -Irom ..\prj\coe\withMext\test\irom.coe `
  -Dram ..\prj\coe\withMext\test\dram.coe `
  -BuildDir sim\verilator\obj_dir_test `
  -Cycles 2000000
```

## 7. 文本跟踪

### 7.1 跟踪退休/提交指令

```powershell
-TraceCommit
```

### 7.2 跟踪取指

```powershell
-TraceFetch
```

### 7.3 跟踪 MMIO

```powershell
-TraceMmio
```

### 7.4 跟踪 CSR

```powershell
-TraceCsr
```

### 7.5 显示分支预测精度

```powershell
-ShowBranchAccuracy
```

组合示例：

```powershell
powershell -ExecutionPolicy Bypass `
  -File .\sim\verilator\run_led_sim.ps1 `
  -Irom ..\prj\coe\withMext\test\irom.coe `
  -Dram ..\prj\coe\withMext\test\dram.coe `
  -Cycles 10000 `
  -TraceCommit `
  -TraceMmio `
  -ShowBranchAccuracy
```

跟踪输出通常很多，建议调试时先使用较小的 `-Cycles`。

## 8. 主要参数

| 参数 | 默认值 | 说明 |
| --- | ---: | --- |
| `-Irom` | `ip/IROM/IROM.mif` | IROM COE/MIF 路径 |
| `-Dram` | `ip/DRAM_BRAM/DRAM_BRAM.mif` | 完整 DRAM COE/MIF 路径 |
| `-Cycles` | `2000000` | 最大 CPU 周期数 |
| `-CpuMHz` | `200` | CPU 仿真时钟频率 |
| `-CounterMHz` | `50` | 外设计数器时钟频率 |
| `-CntTicks` | `0` | 每个 CPU 周期强制执行的 counter tick 数 |
| `-CounterDiv` | `49999` | counter 分频参数 |
| `-StopLed` | 空 | LED 达到给定值时停止 |
| `-BuildDir` | `sim/verilator/obj_dir` | 生成文件目录 |
| `-TraceCommit` | 关闭 | 打印退休/提交跟踪 |
| `-TraceFetch` | 关闭 | 打印取指跟踪 |
| `-TraceMmio` | 关闭 | 打印 MMIO 跟踪 |
| `-TraceCsr` | 关闭 | 打印 CSR 跟踪 |
| `-ShowBranchAccuracy` | 关闭 | 显示分支预测统计 |

## 9. 波形说明

当前脚本虽然定义了 `-Trace` 参数，但还没有完整实现 VCD/FST 波形输出：

- C++ 编译仍设置 `VM_TRACE=0`；
- `tb_led.cpp` 没有创建 `VerilatedVcdC` 或 `VerilatedFstC`；
- 没有调用波形文件的 `open`、`dump` 和 `close`。

因此当前应使用：

```text
-TraceCommit
-TraceFetch
-TraceMmio
-TraceCsr
```

进行文本调试。直接添加 `-Trace` 暂时不会生成可供 GTKWave 打开的波形文件。

## 10. Verilator 与 Vivado 仿真的区别

| 项目 | Verilator | Vivado/XSim |
| --- | --- | --- |
| RTL 功能仿真 | 支持 | 支持 |
| CPU 长程序运行 | 快 | 较慢 |
| COE 快速切换 | 方便 | 通常需要更新 IP |
| C++ testbench | 原生支持 | 不作为主要方式 |
| FPGA 布局布线延迟 | 不支持 | 实现后可分析 |
| Setup/Hold 检查 | 不支持 | 实现后可分析 |
| PLL 和真实 FPGA 原语 | 当前行为模型替代 | 可使用 Xilinx 库 |

推荐流程：

```text
更换 COE
   |
   v
Verilator 快速功能验证
   |
   v
确认 CPU、DRAM、LED、数码管结果正确
   |
   v
生成或更新 FPGA bitstream
   |
   v
Vivado 检查实现时序并上板验证
```

## 11. 常见问题

### 11.1 找不到输入 COE

脚本中的相对路径以 `user` 目录为基准。建议先执行：

```powershell
cd E:\riscv2026\2026JYD-digital_twin\user
```

然后使用：

```powershell
..\prj\coe\withMext\test\irom.coe
..\prj\coe\withMext\test\dram.coe
```

也可以传入绝对路径。

### 11.2 仿真一直没有 LED 或数码管输出

依次检查：

1. `-Irom` 是否指向正确的测试程序；
2. `-Dram` 是否传入完整 `dram.coe`；
3. 将 `-Cycles` 增加到 5,000,000 或更高；
4. 加入 `-TraceCommit`，确认 CPU 是否持续退休指令；
5. 加入 `-TraceMmio`，确认程序是否写入 LED/SEG 地址；
6. 检查程序的链接地址是否与 CPU 地址空间一致。

### 11.3 输出太多

关闭 `-TraceCommit`、`-TraceFetch`、`-TraceMmio` 和 `-TraceCsr`，只保留默认
LED/SEG 面板输出。

### 11.4 修改 RTL 后怎么办

重新运行 `run_led_sim.ps1`。脚本会重新执行 Verilator 和 C++ 编译，生成新的
仿真可执行文件。

### 11.5 只修改 COE 后怎么办

仍可直接运行相同命令。脚本会重新把 COE 转成 `irom.hex` 和 `dram.hex`，然后
使用新的存储器内容运行仿真，不需要执行 Vivado 综合和实现。

