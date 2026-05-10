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
    // Performance monitoring — perf_log.txt output
    //-------------------------------------------------------------
    // Tap into CPU internals for performance counters
    wire cpu_clk   = uut.cpu_clk;
    wire cpu_reset  = uut.student_top_inst.Core_cpu.reset;

    // Pipeline valid signals
    wire es_valid   = uut.student_top_inst.Core_cpu.exe_stage.es_valid;
    wire ds_valid   = uut.student_top_inst.Core_cpu.id_stage.ds_valid;

    // Branch signals from EXE
    wire es_is_branch = uut.student_top_inst.Core_cpu.exe_stage.es_is_branch;
    wire es_mispredict = uut.student_top_inst.Core_cpu.exe_stage.es_mispredict;
    wire es_br_taken_sig = uut.student_top_inst.Core_cpu.exe_stage.es_br_taken;
    wire ws_ex      = uut.student_top_inst.Core_cpu.exe_stage.ws_ex;
    wire ws_mret    = uut.student_top_inst.Core_cpu.exe_stage.ws_mret;

    // JALR/RAS signals from FS
    wire inst_jalr_fs = uut.student_top_inst.Core_cpu.if_stage.inst_jalr_fs;
    wire ras_predict  = uut.student_top_inst.Core_cpu.if_stage.ras_predict;
    wire fs_to_ds_valid = uut.student_top_inst.Core_cpu.if_stage.fs_to_ds_valid;

    // Load stall (DS blocked by EXE load)
    wire ds_allowin = uut.student_top_inst.Core_cpu.id_stage.ds_allowin;
    wire es_blk_valid = uut.student_top_inst.Core_cpu.exe_stage.es_blk_valid;

    // TAGE provider (to see which table is predicting)
    wire [2:0] tage_provider = uut.student_top_inst.Core_cpu.exe_stage.es_tage_provider;

    // Counters
    integer cycle_cnt = 0;
    integer inst_cnt  = 0;
    integer br_cnt    = 0;
    integer br_miss_cnt = 0;
    integer jalr_cnt  = 0;
    integer ras_hit_cnt = 0;
    integer load_stall_cnt = 0;
    // TAGE provider stats
    integer tage_t0_cnt = 0;
    integer tage_t1_cnt = 0;
    integer tage_t2_cnt = 0;
    integer tage_t3_cnt = 0;
    integer tage_t4_cnt = 0;

    integer perf_fd;

    initial begin
        perf_fd = $fopen("perf_log.txt", "w");
        $fwrite(perf_fd, "cycle,inst,IPC,br,br_miss,miss_rate,jalr,ras_hit,ras_hit_rate,load_stall,stall_rate,tage_t0,tage_t1,tage_t2,tage_t3,tage_t4\n");
    end

    always @(posedge cpu_clk) begin
        if (!cpu_reset) begin
            cycle_cnt <= cycle_cnt + 1;

            // Count retired instructions (WB stage valid, approx by DS→ES handshake)
            if (es_valid && !ws_ex && !ws_mret)
                inst_cnt <= inst_cnt + 1;

            // Branch stats
            if (es_is_branch && es_valid && !ws_ex && !ws_mret) begin
                br_cnt <= br_cnt + 1;
                if (es_mispredict)
                    br_miss_cnt <= br_miss_cnt + 1;
                // TAGE provider distribution
                case (tage_provider)
                    3'd0: tage_t0_cnt <= tage_t0_cnt + 1;
                    3'd1: tage_t1_cnt <= tage_t1_cnt + 1;
                    3'd2: tage_t2_cnt <= tage_t2_cnt + 1;
                    3'd3: tage_t3_cnt <= tage_t3_cnt + 1;
                    3'd4: tage_t4_cnt <= tage_t4_cnt + 1;
                endcase
            end

            // JALR stats
            if (inst_jalr_fs && fs_to_ds_valid) begin
                jalr_cnt <= jalr_cnt + 1;
                if (ras_predict)
                    ras_hit_cnt <= ras_hit_cnt + 1;
            end

            // Load stall
            if (ds_valid && es_blk_valid && !ds_allowin)
                load_stall_cnt <= load_stall_cnt + 1;

            // Periodic output every 100K cycles
            if (cycle_cnt > 0 && (cycle_cnt % 100000 == 0)) begin
                $fwrite(perf_fd, "%0d,%0d,%f,%0d,%0d,%f,%0d,%0d,%f,%0d,%f,%0d,%0d,%0d,%0d,%0d\n",
                    cycle_cnt, inst_cnt,
                    1.0 * inst_cnt / cycle_cnt,
                    br_cnt, br_miss_cnt,
                    br_cnt > 0 ? 100.0 * br_miss_cnt / br_cnt : 0.0,
                    jalr_cnt, ras_hit_cnt,
                    jalr_cnt > 0 ? 100.0 * ras_hit_cnt / jalr_cnt : 0.0,
                    load_stall_cnt,
                    1.0 * load_stall_cnt / cycle_cnt * 100.0,
                    tage_t0_cnt, tage_t1_cnt, tage_t2_cnt, tage_t3_cnt, tage_t4_cnt
                );
                $fflush(perf_fd);
            end
        end
    end

endmodule
