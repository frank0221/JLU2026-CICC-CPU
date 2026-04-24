# JLU2026-CICC-CPU

吉林大学 2026 CICC RISC-V CPU 竞赛项目。

## 项目简介

本项目实现了一个基于 `RV32I` 指令集的五级流水 CPU，并运行在 Xilinx Kintex-7 `xc7k325tffg900-2` FPGA 上。当前仓库主要保存 SoC 设计源码、约束和 Vivado IP 配置，供团队协同开发。

## 架构概览

- 五级流水：`PIF -> IF -> ID -> EXE -> MEM -> WB`
- 片上指令存储：`IROM`
- 片上数据存储：`DRAM_BRAM`
- 外设桥接：`perip_bridge`
- UART / 数码管 / 计数器等外设集成于顶层 SoC

## 目录结构

```text
user/
├─ src/
│  ├─ core/
│  │  ├─ myCPU.sv
│  │  ├─ core_ps.v
│  │  ├─ core_fs.v
│  │  ├─ core_ds.v
│  │  ├─ core_es.v
│  │  ├─ core_ms.v
│  │  ├─ core_ws.v
│  │  ├─ core_alu.v
│  │  ├─ core_bht.v
│  │  ├─ core_branch_predict.v
│  │  └─ regfile.v
│  └─ new/
│     ├─ top.sv
│     ├─ student_top.sv
│     ├─ dram_driver.sv
│     ├─ perip_bridge.sv
│     ├─ counter.sv
│     ├─ uart.sv
│     └─ display_seg.sv
├─ data/
│  └─ new/
│     └─ digital_twin.xdc
├─ ip/
│  ├─ pll/
│  ├─ IROM/
│  ├─ DRAM/
│  ├─ IROM_BRAM/
│  └─ DRAM_BRAM/
├─ imports/
│  └─ test_src/
└─ sim/
```

## 开发环境

- Vivado `2023.2`
- FPGA: Xilinx Kintex-7 `xc7k325tffg900-2`
- 仿真：Vivado XSim

## 目前已完成的时序优化

以下内容是本轮围绕 `clk_out2_pll = 200MHz` 做过的主要优化。

### 1. DRAM 从外设桥中拆出

目标：缩短 `EXE -> bridge -> DRAM` 关键路径。

已完成：

- `DRAM` 访问不再经过统一的 `perip_bridge`
- `dram_driver` 被收进 `myCPU.sv`
- `perip_bridge.sv` 只保留 MMIO 外设访问
- `student_top.sv` 顶层互连相应简化

涉及文件：

- [src/core/myCPU.sv](/E:/riscv2026/2026JYD-digital_twin/user/src/core/myCPU.sv)
- [src/new/student_top.sv](/E:/riscv2026/2026JYD-digital_twin/user/src/new/student_top.sv)
- [src/new/perip_bridge.sv](/E:/riscv2026/2026JYD-digital_twin/user/src/new/perip_bridge.sv)
- [src/new/dram_driver.sv](/E:/riscv2026/2026JYD-digital_twin/user/src/new/dram_driver.sv)

### 2. Store 通路前移写掩码与写数据整理

目标：减少 `store` 写通路靠近 BRAM 端口前的组合逻辑。

已完成：

- 在 `EXE` 级提前生成写对齐后的 `wdata`
- 提前生成 `data_sram_wstrb`
- `dram_driver.sv` 端尽量只保留简单 BRAM 接口连接

涉及文件：

- [src/core/core_es.v](/E:/riscv2026/2026JYD-digital_twin/user/src/core/core_es.v)
- [src/new/dram_driver.sv](/E:/riscv2026/2026JYD-digital_twin/user/src/new/dram_driver.sv)

### 3. Load/Store 地址生成从通用 ALU 路径中拆出

目标：缩短 LSU 地址生成路径。

已完成：

- 在 `core_es.v` 中新增独立的 `es_mem_addr`
- `data_sram_addr` 直接使用 `es_mem_addr`
- 地址对齐异常判断改为基于 `es_mem_addr`

涉及文件：

- [src/core/core_es.v](/E:/riscv2026/2026JYD-digital_twin/user/src/core/core_es.v)

### 4. Load 返回链后移到 WB

目标：缩短 `DRAM -> MEM/WB` 关键路径。

已完成：

- `MEM` 级不再完成全部 byte/halfword 对齐和符号扩展
- 原始读数据、低位地址和 load 类型控制位打拍送到 `WB`
- `WB` 级完成最终的 load 数据选择和符号扩展

涉及文件：

- [src/core/core.v](/E:/riscv2026/2026JYD-digital_twin/user/src/core/core.v)
- [src/core/core_ms.v](/E:/riscv2026/2026JYD-digital_twin/user/src/core/core_ms.v)
- [src/core/core_ws.v](/E:/riscv2026/2026JYD-digital_twin/user/src/core/core_ws.v)

### 5. 前端物理约束尝试

目标：压缩前端 `EXE/IF/IROM` 相关逻辑的物理距离。

已完成：

- 在 [data/new/digital_twin.xdc](/E:/riscv2026/2026JYD-digital_twin/user/data/new/digital_twin.xdc) 中加入了前端 `pblock`
- 目前保留的是较稳定的大范围 `frontend pblock` 版本

说明：

- 曾尝试过更激进的小 `pblock` 拆分
- 该方案引入了更明显的拥塞，当前已回退

### 6. 前端预测链回退为静态预测

目标：切掉 `IF` 级 `BHT` 异步读带来的关键路径。

当前状态：

- `core_fs.v` 当前使用静态“后向跳转预测 taken、前向跳转预测 not-taken”
- `core_bht.v` 模块仍保留在工程中，但目前不作为 `IF` 级时序关键路径的一部分

涉及文件：

- [src/core/core_fs.v](/E:/riscv2026/2026JYD-digital_twin/user/src/core/core_fs.v)
- [src/core/core_branch_predict.v](/E:/riscv2026/2026JYD-digital_twin/user/src/core/core_branch_predict.v)

## 时序优化过程中的已知结论

- 早期瓶颈主要在 `EXE -> DRAM` 写通路
- 经过 LSU/DRAM 相关优化后，瓶颈曾转移到 `DRAM -> WB` 读返回链
- 进一步优化后，瓶颈又集中到前端 `IF/BHT/IROM` 路径
- 说明当前设计在 `200MHz` 下已经进入“最后几条关键路径收敛”阶段，不再是单一模块的粗暴瓶颈

## 当前注意事项

- 请不要提交 `.Xil/`、`.runs/`、`.cache/`、`.sim/` 等 Vivado 生成目录
- 协同开发建议只提交：
  - `src/`
  - `data/new/digital_twin.xdc`
  - `ip/**/*.xci`
  - 必要的 `.mif/.coe`

## 后续建议

下一步建议按以下顺序继续推进：

1. 在统一、干净的 Vivado 环境下重新跑 `200MHz` 的 `synth + impl`
2. 读取最新 `top_timing_summary_routed.rpt`
3. 根据新的 worst path 决定是继续压前端，还是再做一级流水切分

## 变更记录

更详细的阶段性记录见 [CHANGELOG.md](./CHANGELOG.md)。
