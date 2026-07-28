// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VSTUDENT_TOP_H_
#define VERILATED_VSTUDENT_TOP_H_  // guard

#include "verilated.h"

class Vstudent_top__Syms;
class Vstudent_top___024root;

// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) Vstudent_top VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    Vstudent_top__Syms* const vlSymsp;

  public:

    // CONSTEXPR CAPABILITIES
    // Verilated with --trace?
    static constexpr bool traceCapable = false;

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&w_cpu_clk,0,0);
    VL_IN8(&w_clk_50Mhz,0,0);
    VL_IN8(&w_clk_rst,0,0);
    VL_IN8(&virtual_key,7,0);
    VL_OUT8(&perf_branch_valid,0,0);
    VL_OUT8(&perf_branch_taken,0,0);
    VL_OUT8(&perf_branch_backward,0,0);
    VL_OUT8(&perf_branch_pred_taken,0,0);
    VL_OUT8(&perf_branch_mispredict,0,0);
    VL_OUT8(&perf_jalr_valid,0,0);
    VL_OUT8(&perf_jalr_mispredict,0,0);
    VL_OUT8(&perf_mext_start,0,0);
    VL_OUT8(&perf_mext_busy,0,0);
    VL_OUT8(&perf_mext_is_div,0,0);
    VL_OUT8(&perf_mext_op,2,0);
    VL_OUT8(&perf_load_stall,0,0);
    VL_OUT8(&perf_csr_stall,0,0);
    VL_OUT8(&perf_fetch_empty,0,0);
    VL_OUT8(&perf_issue,0,0);
    VL_OUT8(&perf_timing_snapshot_wait,0,0);
    VL_OUT8(&perf_timing_snapshot_capture,0,0);
    VL_OUT8(&perf_load_stall_kind,2,0);
    VL_OUT8(&perf_load_fusion_stall,0,0);
    VL_OUT8(&perf_fusion_pair_visible,0,0);
    VL_OUT8(&perf_csr_data_stall,0,0);
    VL_OUT8(&perf_csr_system_stall,0,0);
    VL_OUT8(&perf_retire_valid,0,0);
    VL_OUT8(&perf_retire_extra,0,0);
    VL_OUT8(&perf_mul_load_bypass,0,0);
    VL_OUT8(&perf_btb_hit,0,0);
    VL_OUT8(&perf_btb_predict,0,0);
    VL_OUT8(&perf_fs_redirect,0,0);
    VL_OUT8(&perf_fs_redirect_kind,1,0);
    VL_OUT8(&perf_fs_return_valid,0,0);
    VL_OUT8(&perf_load_stall_sp,0,0);
    VL_OUT8(&perf_load_valid,0,0);
    VL_OUT8(&perf_load_is_dram,0,0);
    VL_OUT8(&perf_load_is_stack,0,0);
    VL_OUT8(&perf_load_kind,2,0);
    VL_OUT8(&perf_load_next_independent,0,0);
    VL_OUT8(&perf_load_next_dependent,0,0);
    VL_OUT8(&perf_load_next_is_load,0,0);
    VL_OUT8(&perf_seg_write,0,0);
    VL_OUT8(&perf_ds_valid,0,0);
    VL_OUT8(&perf_redirect_wait,0,0);
    VL_OUT8(&perf_snapshot_kind,2,0);
    VL_OUT8(&perf_snapshot_producers,3,0);
    VL_OUT8(&perf_pred_sample_valid,0,0);
    VL_OUT8(&perf_pred_sample_btb_hit,0,0);
    VL_OUT8(&perf_pred_sample_local,0,0);
    VL_OUT8(&perf_pred_sample_gshare,0,0);
    VL_OUT8(&perf_pred_sample_local_weak,0,0);
    VL_OUT8(&perf_pred_sample_gshare_strong,0,0);
    VL_OUT8(&perf_pred_sample_chooser,1,0);
    VL_OUT8(&perf_branch_local_pred,0,0);
    VL_OUT8(&perf_branch_gshare_pred,0,0);
    VL_OUT8(&perf_ds_ready_fwd_mask,3,0);
    VL_OUT8(&perf_store_valid,0,0);
    VL_OUT8(&perf_store_wstrb,3,0);
    VL_OUT8(&perf_prefetch_capture,0,0);
    VL_OUT8(&perf_prefetch_supply,0,0);
    VL_OUT8(&perf_retire_dest,4,0);
    VL_OUT8(&perf_retire_we,3,0);
    VL_OUT16(&perf_ds_stall_reasons,15,0);
    VL_OUT(&virtual_led,31,0);
    VL_OUT(&perf_branch_pc,31,0);
    VL_OUT(&perf_mext_rs1,31,0);
    VL_OUT(&perf_mext_rs2,31,0);
    VL_OUT(&perf_issue_inst,31,0);
    VL_OUT(&perf_fs_redirect_target,31,0);
    VL_OUT(&perf_fs_return_pc,31,0);
    VL_OUT(&perf_fs_return_inst,31,0);
    VL_OUT(&perf_load_addr,31,0);
    VL_OUT(&perf_seg_wdata,31,0);
    VL_OUT(&perf_pred_sample_pc,31,0);
    VL_OUT(&perf_store_addr,31,0);
    VL_OUT(&perf_store_data,31,0);
    VL_OUT(&perf_retire_pc,31,0);
    VL_OUT(&perf_retire_inst,31,0);
    VL_OUT(&perf_retire_data,31,0);
    VL_IN64(&virtual_sw,63,0);
    VL_OUT64(&virtual_seg,39,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    Vstudent_top___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit Vstudent_top(VerilatedContext* contextp, const char* name = "TOP");
    explicit Vstudent_top(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~Vstudent_top();
  private:
    VL_UNCOPYABLE(Vstudent_top);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Are there scheduled events to handle?
    bool eventsPending();
    /// Returns time at next time slot. Aborts if !eventsPending()
    uint64_t nextTimeSlot();
    /// Trace signals in the model; called by application code
    void trace(VerilatedTraceBaseC* tfp, int levels, int options = 0) { contextp()->trace(tfp, levels, options); }
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
    /// Prepare for cloning the model at the process level (e.g. fork in Linux)
    /// Release necessary resources. Called before cloning.
    void prepareClone() const;
    /// Re-init after cloning the model at the process level (e.g. fork in Linux)
    /// Re-allocate necessary resources. Called after cloning.
    void atClone() const;
  private:
    // Internal functions - trace registration
    void traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options);
};

#endif  // guard
