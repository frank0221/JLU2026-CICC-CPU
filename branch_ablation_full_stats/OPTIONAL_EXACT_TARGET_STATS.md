# 可选：严格 BTB 目标错误分类接口

若要严格统计 BTB miss 与 wrong-target，请在 CPU/`student_top.sv` 增加以下逐事件输出：

```systemverilog
output logic        perf_cf_valid,
output logic [1:0]  perf_cf_kind,          // 0=conditional,1=jal,2=jalr,3=return
output logic        perf_cf_actual_taken,
output logic        perf_cf_pred_taken,
output logic        perf_cf_pred_target_valid,
output logic [31:0] perf_cf_pred_target,
output logic [31:0] perf_cf_actual_target
```

分类：

```systemverilog
direction_miss = perf_cf_valid && perf_cf_kind==0 &&
                 (perf_cf_pred_taken != perf_cf_actual_taken);

target_miss = perf_cf_valid && perf_cf_actual_taken && perf_cf_pred_taken &&
              (!perf_cf_pred_target_valid ||
               perf_cf_pred_target != perf_cf_actual_target);
```

当前上传的 `student_top.sv` 不在消融包中，因此本包没有猜测层级路径或强行加入可能无法编译的端口。
