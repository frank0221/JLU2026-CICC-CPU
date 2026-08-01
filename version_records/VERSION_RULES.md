# 📜 JLU2026-CICC CPU 版本性能日志编写规范 (VERSION_RULES.md)

为了确保所有硬件版本（如 `v1.1.0`, `v1.1.1`, `v1.2.0`...）在 `user/version_records/` 目录下的性能记录格式 **100% 规范、统一、真实、严谨**，杜绝任何数据幻觉与结构差异，特制定本规范。

---

## 1. 目录与文件名规范

* **专有版本目录**: `user/version_records/v<Version_Num>/` （例如 `user/version_records/v1.2.0/`）
* **日志文件名**: `v<Version_Num>_performance_log.md` （例如 `v1.2.0_performance_log.md`）

---

## 2. 强制四段式日志结构

每个版本日志文件 **必须且只能** 包含以下标准四个章节，严禁私自篡改章节名称、顺序或遗漏：

### 头部元数据 (Header)
必须包含：版本标识、基线对比版本、优化主题、验证日期、Commit ID、物理主频（锁定 250.0 MHz）。

### 1. 版本修改背景与摘要 (Commit Log & Architecture Changes)
说明本次 RTL 修改的核心原理、修改的具体文件与模块逻辑。

### 2. Verilator 仿真终端真实输出 (Verbatim Console Output Archive)
> [!IMPORTANT]
> **严禁伪造、剪裁或用文字描述替代终端输出！**
> 必须完整原样粘贴 Verilator 仿真脚本终端输出的包含完整的 ````text ``` ` 代码块，包含：
> - 物理 LED 点阵 (`led: 0xc0de0002` 与 4x8 点阵)
> - 物理 SEG 静态字符 (`seg: 0x...` 与 8 位字符)
> - `[sim] finished at cycle ...` 终止信息
> - 完整的 `🚀 JLU2026-CICC CPU 性能与流水线瓶颈分析 🚀` 终端面板（包含基础数据、分支预测性能、Stall 细分表）。

### 3. 性能提升与核心指标对比 (`v<Previous>` vs `v<Current>`)
> [!CAUTION]
> **严禁包含未经 Vivado 实际编译跑完产生的虚假/预估 Vivado 时序(WNS/TNS)或 LUT 资源数据（杜绝幻觉）！**
> 必须统一以表格对比当前版本与上一基线版本的仿真指标：
> - CoreMark Smoke 完成周期（及提升幅度/提速周期）
> - 处理器 IPC (及提升幅度)
> - 分支预测误判次数与准确率
> - 主要 Stall 周期数（如 Load-Use, M-Ext 乘法等）
> - LED 与 SEG 物理终值（验证 PASS 状态）

### 4. 实际上板测试登记表 (Physical Board Test Log)
提供上板测试登记表格，填入测试日期、码流文件路径 (`prj/bitstream/top_250MHz_v<Version>_<YYYYMMDD>.bit`)、物理主频 (250MHz)、预期物理 LED 状态、预期数码管 8 位显示，实测字段留空引导用户物理测试填报。
