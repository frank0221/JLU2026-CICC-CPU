# 📜 JLU2026-CICC CPU 版本性能日志编写规范 (VERSION_RULES.md)

为了确保所有硬件版本（如 `v1.1.0`, `v1.1.1`, `v1.2.0`...）在 `user/version_records/` 目录下的性能记录格式 **100% 规范、统一、真实、严谨**，杜绝任何数据幻觉、格式差异以及死循环对 IPC 的污染，特制定本规范。

---

## 1. 目录与文件名规范

* **专有版本目录**: `user/version_records/v<Version_Num>/` （例如 `user/version_records/v1.2.0/`）
* **日志文件名**: `v<Version_Num>_performance_log.md` （例如 `v1.2.0_performance_log.md`）

---

## 2. 纯算法 IPC 统计规范 (Pure Workload Metric Standard)

> [!IMPORTANT]
> **拒绝死循环数据污染！**
> 所有的 Verilator 仿真报告必须基于 **`-StopLed 0xc0de0002`** （即算法计算完成并写入终值的一瞬间）立即截断。
> - 统计范围：仅限从 `reset` 解除至写入 `0xc0de0002` 终值之间的**纯 CoreMark 算法计算区间**。
> - 绝对禁止将算法完结后的 `while(1)` 无限死循环统计入 IPC、Stall 占比及指令数中。

---

## 3. 强制四段式日志结构

每个版本日志文件 **必须且只能** 包含以下标准四个章节：

### 头部元数据 (Header)
包含：版本标识、基线对比版本、优化主题、验证日期、Commit ID、物理主频（锁定 250.0 MHz）。

### 1. 版本修改背景与摘要 (Commit Log & Architecture Changes)
说明本次 RTL 修改的核心原理、修改的具体文件与模块逻辑。

### 2. Verilator 仿真终端真实输出 (Verbatim Pure Algorithm Console Output)
粘贴基于 `-StopLed 0xc0de0002` 截断的 **纯 CoreMark 算法仿真终端原始 Console 文本块**（包含纯算法下的 IPC: ~0.7659, 指令数: 375,794, Stall 比例表等）。

### 3. 性能提升与核心指标对比 (`v<Previous>` vs `v<Current>`)
对比纯算法下的关键指标：
- 纯 CoreMark 算法完成周期（及提速周期数）
- 纯 CoreMark 算法提交指令数 (375,794 条)
- 纯 CoreMark 算法真实 IPC (如 0.7657 → 0.7659)
- 分支预测误判次数与准确率
- 真实 Stall 周期数与占比 (如 Load-Use 9.15%, 乘法 1.95%)
- LED 与 SEG 物理终值

### 4. 实际上板测试登记表 (Physical Board Test Log)
提供物理上板测试登记表格（实测字段留空引导用户物理测试填报）。
