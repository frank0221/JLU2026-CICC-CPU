# JLU2026-CICC-CPU

吉林大学 2026 CICC RISC-V CPU 竞赛项目。

当前仓库主要保留 SoC 设计源码、约束文件和 Vivado IP 配置，供团队协同开发使用。

## 项目概览

- 架构：RV32I 五级流水 `PS/IF -> IF -> ID -> EXE -> MEM -> WB`
- FPGA：Xilinx Kintex-7 `xc7k325tffg900-2`
- 工具：Vivado `2023.2`
- 顶层工程：`prj/xilinx/digital_twin.xpr`

主要目录：

```text
user/
├─ src/
│  ├─ core/
│  └─ new/
├─ data/new/digital_twin.xdc
├─ ip/
└─ imports/test_src/
```

## 目前为止已完成的优化

### 1. DRAM 从外设桥中拆出并收进 CPU

目的：缩短早期的 `EXE -> bridge -> DRAM` 关键路径。

已完成：

- `DRAM` 不再经过统一的 `perip_bridge`
- `dram_driver` 收进 [myCPU.sv](E:/riscv2026/2026JYD-digital_twin/user/src/core/myCPU.sv)
- [perip_bridge.sv](E:/riscv2026/2026JYD-digital_twin/user/src/new/perip_bridge.sv) 只负责 MMIO
- [student_top.sv](E:/riscv2026/2026JYD-digital_twin/user/src/new/student_top.sv) 顶层互连同步简化

涉及文件：

- [myCPU.sv](E:/riscv2026/2026JYD-digital_twin/user/src/core/myCPU.sv)
- [student_top.sv](E:/riscv2026/2026JYD-digital_twin/user/src/new/student_top.sv)
- [perip_bridge.sv](E:/riscv2026/2026JYD-digital_twin/user/src/new/perip_bridge.sv)
- [dram_driver.sv](E:/riscv2026/2026JYD-digital_twin/user/src/new/dram_driver.sv)

### 2. Store 通路前移写掩码和写数据整理

目的：减少 BRAM 写口前的组合逻辑。

已完成：

- 在 [core_es.v](E:/riscv2026/2026JYD-digital_twin/user/src/core/core_es.v) 的 EXE 级提前生成 `data_sram_wstrb`
- 提前完成 store 数据按字节/半字对齐
- [dram_driver.sv](E:/riscv2026/2026JYD-digital_twin/user/src/new/dram_driver.sv) 侧尽量只保留 BRAM 接线

### 3. LSU 地址生成从通用 ALU 路径中拆出

目的：缩短 load/store 地址生成链路。

已完成：

- 在 [core_es.v](E:/riscv2026/2026JYD-digital_twin/user/src/core/core_es.v) 中新增独立的 `es_mem_addr`
- `data_sram_addr` 直接使用 `es_mem_addr`
- 地址对齐异常判断改为基于 `es_mem_addr`

### 4. Load 返回链后移到 WB

目的：缩短 `DRAM -> MEM/WB` 关键路径。

已完成：

- [core_ms.v](E:/riscv2026/2026JYD-digital_twin/user/src/core/core_ms.v) 不再完成最终的 byte/halfword 选择和符号扩展
- 原始读数据、低位地址和 load 类型位通过总线送到 WB
- [core_ws.v](E:/riscv2026/2026JYD-digital_twin/user/src/core/core_ws.v) 完成最终 load 数据选择
- [core.v](E:/riscv2026/2026JYD-digital_twin/user/src/core/core.v) 中 `MS_TO_WS_BUS_WD` 已同步扩展

涉及文件：

- [core.v](E:/riscv2026/2026JYD-digital_twin/user/src/core/core.v)
- [core_ms.v](E:/riscv2026/2026JYD-digital_twin/user/src/core/core_ms.v)
- [core_ws.v](E:/riscv2026/2026JYD-digital_twin/user/src/core/core_ws.v)

### 5. 前端分支预测读取提前一拍

目的：减轻 `IF/BHT` 前端路径压力。

已完成：

- 在 [core_fs.v](E:/riscv2026/2026JYD-digital_twin/user/src/core/core_fs.v) 中把 BHT 读索引改到 `ps_pc_in[7:2]`
- 新增 `bht_counter_r`，把 BHT 输出打一拍再给 `FS`
- 清理了不再使用的 `branch_predict` 残留连线

说明：

- 当前 `core_fs.v` 仍然是动态 BHT 版本，不是之前失败的静态预测回退版本

### 6. EXE 分支重定向链局部瘦身

目的：降低 `EXE -> PS/IROM -> FS` 路径上的扇出和共享逻辑。

已完成：

- 在 [core_es.v](E:/riscv2026/2026JYD-digital_twin/user/src/core/core_es.v) 中把分支实际结果拆成：
  - `es_actual_taken_redirect`
  - `es_actual_taken_update`
- 将重定向和 BHT 更新从同一根高扇出网分离
- 把 branch/jal/jalr target 计算改成更直接的 offset 相加形式，降低综合扰动

### 7. 顶层约束与前端物理约束

已完成：

- 在 [digital_twin.xdc](E:/riscv2026/2026JYD-digital_twin/user/data/new/digital_twin.xdc) 中加入跨时钟异步组约束：
  - `clk_out1_pll` 与 `clk_out2_pll` 不再做普通同步收敛
- 保留前端 `pblock_cpu_frontend`
- 当前约束范围收紧到前端热点附近，用于压缩 `pre_if/if/exe/IROM` 的物理距离

说明：

- 这部分约束对手动 200MHz flow 是有效的
- GUI 工程流和手动 checkpoint flow 的结果可能不同，不能直接混看

### 8. 终端手动 200MHz 实现脚本

已完成：

- 新增并维护 [manual_impl_200mhz.tcl](E:/riscv2026/2026JYD-digital_twin/prj/xilinx/manual_impl_200mhz.tcl)
- 脚本流程：
  - 打开 `synth_1/top.dcp`
  - 回填 `pll/IROM/DRAM_BRAM` checkpoint
  - 重新读取顶层 XDC
  - 运行 `opt/place/phys_opt/route`
  - 输出 timing report、routed checkpoint 和 bitstream

当前脚本会生成：

- [manual_top_timing_summary_routed.rpt](E:/riscv2026/2026JYD-digital_twin/prj/xilinx/manual_top_timing_summary_routed.rpt)
- [manual_top_routed.dcp](E:/riscv2026/2026JYD-digital_twin/prj/xilinx/manual_top_routed.dcp)
- [manual_top.bit](E:/riscv2026/2026JYD-digital_twin/prj/xilinx/manual_top.bit)

## 当前手动 200MHz 结果

基于终端手动 flow，最近一次完整实现结果为：

- `WNS = +0.424 ns`
- `TNS = 0.000 ns`
- `WHS = +0.085 ns`
- `THS = 0.000 ns`

报告文件：

- [manual_top_timing_summary_routed.rpt](E:/riscv2026/2026JYD-digital_twin/prj/xilinx/manual_top_timing_summary_routed.rpt)

说明：

- 这个结果来自手动 checkpoint flow
- 它可以生成可下载 bitstream
- 但它不等同于 GUI 工程里的 `impl_1`

## 当前结论

- 早期瓶颈主要在 `EXE -> DRAM` 写路径，已经被显著压下去
- 随后瓶颈转移到 `DRAM -> WB` load 返回链，也已经做过结构性缩短
- 当前工程流里的主要风险集中在前端：
  - `EXE branch resolve -> PS redirect -> IROM -> FS`
- 当前阶段更适合继续做：
  - 前端局部 RTL 瘦身
  - 稳定的物理后端收敛
- 不建议继续大改分支协议或流水语义

## 协同开发建议

建议提交这些内容：

- `src/`
- `data/new/digital_twin.xdc`
- `ip/**/*.xci`
- 必要的 `.mif/.coe`
- `prj/xilinx/manual_impl_200mhz.tcl`

不建议提交这些生成物：

- `.Xil/`
- `*.runs/`
- `*.cache/`
- `*.gen/`
- `*.sim/`
- `*.dcp`
- `*.bit`
- `vivado.log`
- `vivado.jou`

## 后续方向

建议继续按下面顺序推进：

1. 以工程原生 `impl_1` 为准做时序判断
2. 继续针对 `EXE -> PS/IROM -> FS` 前端路径做局部瘦身
3. 保持当前已验证有效的 LSU/DRAM/WB 优化不回退
4. 手动 flow 继续作为快速验证 200MHz bitstream 的辅助通道
