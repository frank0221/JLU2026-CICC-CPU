# 五组分支预测完整统计回归包

## 放置位置

将整个 `branch_ablation_full_stats` 目录放到 CPU 仓库根目录，与 `src`、`sim`、`tools` 同级。

## 单程序五组回归

```powershell
powershell -ExecutionPolicy Bypass `
  -File .\branch_ablation_full_stats\run_five_modes.ps1 `
  -CpuMHz 250 `
  -Irom ".\demo\irom-v2.coe" `
  -Dram ".\demo\dram.coe" `
  -Cycles 2000000 `
  -TestName "demo" `
  -ExpectDisplay 0x378
```

## 多程序批量回归

编辑 `tests_manifest_example.csv`，然后：

```powershell
powershell -ExecutionPolicy Bypass `
  -File .\branch_ablation_full_stats\run_test_suite.ps1 `
  -Manifest .\branch_ablation_full_stats\tests_manifest_example.csv `
  -CpuMHz 250 `
  -Cycles 2000000
```

## CSV 指标

### 严格事件口径

- `active_cycles`、`retired`、`ipc`
- `branches`、`taken`
- `direction_mispredict`：条件分支方向错误，等于 RTL 的条件分支误预测事件
- `accuracy`：条件分支方向预测准确率
- `cold_mispredict`：分支 PC 首次出现时发生的错误
- `backward_branches`、`backward_mispredict`
- `jalr`、`jalr_mispredict`、`jalr_accuracy`

### 前端行为/周期口径

- `btb_hit_cycles`：BTB 命中周期数
- `btb_early_predict`：前端提前预测次数
- `frontend_late_redirect`：FS 晚重定向总数
- `late_redirect_branch`、`late_redirect_jal`、`late_redirect_ras`
- `redirect_stall_cycles`：重定向作为主要停顿原因的周期数
- `fetch_empty_cycles`：前端无有效指令周期数

> 注意：BTB 命中是周期口径，条件分支是事件口径，不能直接用 `branches-btb_hit_cycles` 得到 BTB miss。当前包会准确输出已有 RTL 能提供的统计，并将目标恢复类指标明确标为前端重定向事件，避免伪造“精确 BTB 目标错误”。如需严格拆分 `BTB miss` 与 `BTB wrong target`，必须在 `student_top.sv` 暴露逐分支的 `pred_target_valid/pred_target/actual_target`。

## 自动绘图

```powershell
python .\branch_ablation_full_stats\plot_results.py `
  .\branch_ablation_full_stats\results\ablation_demo_250MHz_xxx.csv `
  --out .\branch_ablation_full_stats\results\plots
```

生成 IPC、准确率、重定向停顿和控制流恢复事件分解图。
