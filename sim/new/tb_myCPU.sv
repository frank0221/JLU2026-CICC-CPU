`timescale 1ns / 1ps

module tb_myCPU;
    reg clk;

    top uut (
        .i_sys_clk_p(clk),
        .i_sys_clk_n(~clk),
        .i_uart_rx(1'b1),
        .o_uart_tx(),
        .virtual_led(),  
        .virtual_seg()
    );

    //  clock 50MHz=2.5 20ns
    initial begin
        clk = 0;
        forever #2.5 clk = ~clk;
    end

    //-------------------------------------------------------------
    // Performance monitoring
    //-------------------------------------------------------------
    wire cpu_clk   = uut.cpu_clk;
    wire cpu_reset  = uut.student_top_inst.Core_cpu.reset;

    // Pipeline valid signals
    wire es_valid   = uut.student_top_inst.Core_cpu.exe_stage.es_valid;
    wire ds_valid   = uut.student_top_inst.Core_cpu.id_stage.ds_valid;

    // Branch signals from EXE
    wire es_is_branch = uut.student_top_inst.Core_cpu.exe_stage.es_is_branch;
    wire es_mispredict = uut.student_top_inst.Core_cpu.exe_stage.es_mispredict;
    wire ws_ex      = uut.student_top_inst.Core_cpu.exe_stage.ws_ex;
    wire ws_mret    = uut.student_top_inst.Core_cpu.exe_stage.ws_mret;

    // JALR/RAS signals from FS
    wire inst_jalr_fs = uut.student_top_inst.Core_cpu.if_stage.inst_jalr_fs;
    wire ras_predict  = uut.student_top_inst.Core_cpu.if_stage.ras_predict;
    wire fs_to_ds_valid = uut.student_top_inst.Core_cpu.if_stage.fs_to_ds_valid;

    // Load stall
    wire ds_allowin = uut.student_top_inst.Core_cpu.id_stage.ds_allowin;
    wire es_blk_valid = uut.student_top_inst.Core_cpu.exe_stage.es_blk_valid;

    // Result signals
    wire [31:0] seg_s_d = uut.student_top_inst.bridge_inst.seg_wdata;
    wire [31:0] led_d   = uut.student_top_inst.bridge_inst.LED;

    // Counters
    integer cycle_cnt = 0;
    integer inst_cnt  = 0;
    integer br_cnt    = 0;
    integer br_miss_cnt = 0;
    integer jalr_cnt  = 0;
    integer ras_hit_cnt = 0;
    integer load_stall_cnt = 0;

    integer perf_fd;
    reg     final_written = 0;
    reg [31:0] prev_seg = 0;
    integer seg_stable_cnt = 0;

    initial begin
        perf_fd = $fopen("perf_log.txt", "w");
        $fwrite(perf_fd, "========================================\n");
        $fwrite(perf_fd, "  Performance Log - %0t\n", $time);
        $fwrite(perf_fd, "========================================\n\n");
        $fwrite(perf_fd, "cycle,inst,IPC,seg,LED,br,br_miss,miss_rate,jalr,ras_hit,ras_rate,load_stall,stall_rate\n");
    end

    always @(posedge cpu_clk) begin
        if (!cpu_reset) begin
            cycle_cnt <= cycle_cnt + 1;

            if (es_valid && !ws_ex && !ws_mret)
                inst_cnt <= inst_cnt + 1;

            if (es_is_branch && es_valid && !ws_ex && !ws_mret) begin
                br_cnt <= br_cnt + 1;
                if (es_mispredict)
                    br_miss_cnt <= br_miss_cnt + 1;
            end

            if (inst_jalr_fs && fs_to_ds_valid) begin
                jalr_cnt <= jalr_cnt + 1;
                if (ras_predict)
                    ras_hit_cnt <= ras_hit_cnt + 1;
            end

            if (ds_valid && es_blk_valid && !ds_allowin)
                load_stall_cnt <= load_stall_cnt + 1;

            // === Periodic log: every 5000 cycles ===
            if (cycle_cnt > 0 && (cycle_cnt % 5000 == 0)) begin
                $display("[%0t] C=%0d inst=%0d IPC=%.3f seg=%h LED=%h",
                    $time, cycle_cnt, inst_cnt, 1.0 * inst_cnt / cycle_cnt,
                    seg_s_d, led_d);
                $fwrite(perf_fd, "%0d,%0d,%.4f,%h,%h,%0d,%0d,%.2f,%0d,%0d,%.2f,%0d,%.2f\n",
                    cycle_cnt, inst_cnt,
                    1.0 * inst_cnt / cycle_cnt,
                    seg_s_d, led_d,
                    br_cnt, br_miss_cnt,
                    br_cnt > 0 ? 100.0 * br_miss_cnt / br_cnt : 0.0,
                    jalr_cnt, ras_hit_cnt,
                    jalr_cnt > 0 ? 100.0 * ras_hit_cnt / jalr_cnt : 0.0,
                    load_stall_cnt,
                    1.0 * load_stall_cnt / cycle_cnt * 100.0
                );
                $fflush(perf_fd);
            end

            // === Final summary: when seg stabilizes for 1000 cycles ===
            if (seg_s_d == prev_seg && seg_s_d != 0)
                seg_stable_cnt <= seg_stable_cnt + 1;
            else begin
                seg_stable_cnt <= 0;
                prev_seg <= seg_s_d;
            end

            if (seg_stable_cnt == 1000 && !final_written) begin
                final_written <= 1;
                $fwrite(perf_fd, "\n========================================\n");
                $fwrite(perf_fd, "  FINAL SUMMARY @ cycle %0d\n", cycle_cnt);
                $fwrite(perf_fd, "========================================\n");
                $fwrite(perf_fd, "  SEG (seg_wdata) : %h\n", seg_s_d);
                $fwrite(perf_fd, "  LED             : %h\n", led_d);
                $fwrite(perf_fd, "  Cycles          : %0d\n", cycle_cnt);
                $fwrite(perf_fd, "  Instructions    : %0d\n", inst_cnt);
                $fwrite(perf_fd, "  IPC             : %.4f\n", 1.0 * inst_cnt / cycle_cnt);
                $fwrite(perf_fd, "  Branch total    : %0d\n", br_cnt);
                $fwrite(perf_fd, "  Branch miss     : %0d (%.2f%%)\n", br_miss_cnt,
                    br_cnt > 0 ? 100.0 * br_miss_cnt / br_cnt : 0.0);
                $fwrite(perf_fd, "  JALR total      : %0d\n", jalr_cnt);
                $fwrite(perf_fd, "  RAS hit         : %0d (%.2f%%)\n", ras_hit_cnt,
                    jalr_cnt > 0 ? 100.0 * ras_hit_cnt / jalr_cnt : 0.0);
                $fwrite(perf_fd, "  Load stalls     : %0d (%.2f%%)\n", load_stall_cnt,
                    1.0 * load_stall_cnt / cycle_cnt * 100.0);
                $fwrite(perf_fd, "========================================\n");
                $fflush(perf_fd);

                $display("============================================");
                $display("  FINAL: seg=%h LED=%h", seg_s_d, led_d);
                $display("  C=%0d inst=%0d IPC=%.4f", cycle_cnt, inst_cnt, 1.0 * inst_cnt / cycle_cnt);
                $display("  br_miss=%.2f%% load_stall=%.2f%%",
                    br_cnt > 0 ? 100.0 * br_miss_cnt / br_cnt : 0.0,
                    1.0 * load_stall_cnt / cycle_cnt * 100.0);
                $display("============================================");
            end
        end
    end

    // Monitor seg_wdata and LED changes — print to Tcl console
    always @(seg_s_d) begin
        if ($time > 0)
            $display("[%0t] >>> SEG changed: %h", $time, seg_s_d);
    end

    always @(led_d) begin
        if ($time > 0)
            $display("[%0t] >>> LED changed: %h", $time, led_d);
    end

endmodule
