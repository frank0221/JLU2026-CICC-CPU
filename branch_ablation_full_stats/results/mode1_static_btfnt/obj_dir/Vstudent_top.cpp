// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vstudent_top__pch.h"

//============================================================
// Constructors

Vstudent_top::Vstudent_top(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vstudent_top__Syms(contextp(), _vcname__, this)}
    , w_cpu_clk{vlSymsp->TOP.w_cpu_clk}
    , w_clk_50Mhz{vlSymsp->TOP.w_clk_50Mhz}
    , w_clk_rst{vlSymsp->TOP.w_clk_rst}
    , virtual_key{vlSymsp->TOP.virtual_key}
    , perf_branch_valid{vlSymsp->TOP.perf_branch_valid}
    , perf_branch_taken{vlSymsp->TOP.perf_branch_taken}
    , perf_branch_backward{vlSymsp->TOP.perf_branch_backward}
    , perf_branch_pred_taken{vlSymsp->TOP.perf_branch_pred_taken}
    , perf_branch_mispredict{vlSymsp->TOP.perf_branch_mispredict}
    , perf_jalr_valid{vlSymsp->TOP.perf_jalr_valid}
    , perf_jalr_mispredict{vlSymsp->TOP.perf_jalr_mispredict}
    , perf_mext_start{vlSymsp->TOP.perf_mext_start}
    , perf_mext_busy{vlSymsp->TOP.perf_mext_busy}
    , perf_mext_is_div{vlSymsp->TOP.perf_mext_is_div}
    , perf_mext_op{vlSymsp->TOP.perf_mext_op}
    , perf_load_stall{vlSymsp->TOP.perf_load_stall}
    , perf_csr_stall{vlSymsp->TOP.perf_csr_stall}
    , perf_fetch_empty{vlSymsp->TOP.perf_fetch_empty}
    , perf_issue{vlSymsp->TOP.perf_issue}
    , perf_timing_snapshot_wait{vlSymsp->TOP.perf_timing_snapshot_wait}
    , perf_timing_snapshot_capture{vlSymsp->TOP.perf_timing_snapshot_capture}
    , perf_load_stall_kind{vlSymsp->TOP.perf_load_stall_kind}
    , perf_load_fusion_stall{vlSymsp->TOP.perf_load_fusion_stall}
    , perf_fusion_pair_visible{vlSymsp->TOP.perf_fusion_pair_visible}
    , perf_csr_data_stall{vlSymsp->TOP.perf_csr_data_stall}
    , perf_csr_system_stall{vlSymsp->TOP.perf_csr_system_stall}
    , perf_retire_valid{vlSymsp->TOP.perf_retire_valid}
    , perf_retire_extra{vlSymsp->TOP.perf_retire_extra}
    , perf_mul_load_bypass{vlSymsp->TOP.perf_mul_load_bypass}
    , perf_btb_hit{vlSymsp->TOP.perf_btb_hit}
    , perf_btb_predict{vlSymsp->TOP.perf_btb_predict}
    , perf_fs_redirect{vlSymsp->TOP.perf_fs_redirect}
    , perf_fs_redirect_kind{vlSymsp->TOP.perf_fs_redirect_kind}
    , perf_fs_return_valid{vlSymsp->TOP.perf_fs_return_valid}
    , perf_load_stall_sp{vlSymsp->TOP.perf_load_stall_sp}
    , perf_load_valid{vlSymsp->TOP.perf_load_valid}
    , perf_load_is_dram{vlSymsp->TOP.perf_load_is_dram}
    , perf_load_is_stack{vlSymsp->TOP.perf_load_is_stack}
    , perf_load_kind{vlSymsp->TOP.perf_load_kind}
    , perf_load_next_independent{vlSymsp->TOP.perf_load_next_independent}
    , perf_load_next_dependent{vlSymsp->TOP.perf_load_next_dependent}
    , perf_load_next_is_load{vlSymsp->TOP.perf_load_next_is_load}
    , perf_seg_write{vlSymsp->TOP.perf_seg_write}
    , perf_ds_valid{vlSymsp->TOP.perf_ds_valid}
    , perf_redirect_wait{vlSymsp->TOP.perf_redirect_wait}
    , perf_snapshot_kind{vlSymsp->TOP.perf_snapshot_kind}
    , perf_snapshot_producers{vlSymsp->TOP.perf_snapshot_producers}
    , perf_pred_sample_valid{vlSymsp->TOP.perf_pred_sample_valid}
    , perf_pred_sample_btb_hit{vlSymsp->TOP.perf_pred_sample_btb_hit}
    , perf_pred_sample_local{vlSymsp->TOP.perf_pred_sample_local}
    , perf_pred_sample_gshare{vlSymsp->TOP.perf_pred_sample_gshare}
    , perf_pred_sample_local_weak{vlSymsp->TOP.perf_pred_sample_local_weak}
    , perf_pred_sample_gshare_strong{vlSymsp->TOP.perf_pred_sample_gshare_strong}
    , perf_pred_sample_chooser{vlSymsp->TOP.perf_pred_sample_chooser}
    , perf_branch_local_pred{vlSymsp->TOP.perf_branch_local_pred}
    , perf_branch_gshare_pred{vlSymsp->TOP.perf_branch_gshare_pred}
    , perf_ds_ready_fwd_mask{vlSymsp->TOP.perf_ds_ready_fwd_mask}
    , perf_store_valid{vlSymsp->TOP.perf_store_valid}
    , perf_store_wstrb{vlSymsp->TOP.perf_store_wstrb}
    , perf_prefetch_capture{vlSymsp->TOP.perf_prefetch_capture}
    , perf_prefetch_supply{vlSymsp->TOP.perf_prefetch_supply}
    , perf_retire_dest{vlSymsp->TOP.perf_retire_dest}
    , perf_retire_we{vlSymsp->TOP.perf_retire_we}
    , perf_ds_stall_reasons{vlSymsp->TOP.perf_ds_stall_reasons}
    , virtual_led{vlSymsp->TOP.virtual_led}
    , perf_branch_pc{vlSymsp->TOP.perf_branch_pc}
    , perf_mext_rs1{vlSymsp->TOP.perf_mext_rs1}
    , perf_mext_rs2{vlSymsp->TOP.perf_mext_rs2}
    , perf_issue_inst{vlSymsp->TOP.perf_issue_inst}
    , perf_fs_redirect_target{vlSymsp->TOP.perf_fs_redirect_target}
    , perf_fs_return_pc{vlSymsp->TOP.perf_fs_return_pc}
    , perf_fs_return_inst{vlSymsp->TOP.perf_fs_return_inst}
    , perf_load_addr{vlSymsp->TOP.perf_load_addr}
    , perf_seg_wdata{vlSymsp->TOP.perf_seg_wdata}
    , perf_pred_sample_pc{vlSymsp->TOP.perf_pred_sample_pc}
    , perf_store_addr{vlSymsp->TOP.perf_store_addr}
    , perf_store_data{vlSymsp->TOP.perf_store_data}
    , perf_retire_pc{vlSymsp->TOP.perf_retire_pc}
    , perf_retire_inst{vlSymsp->TOP.perf_retire_inst}
    , perf_retire_data{vlSymsp->TOP.perf_retire_data}
    , virtual_sw{vlSymsp->TOP.virtual_sw}
    , virtual_seg{vlSymsp->TOP.virtual_seg}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vstudent_top::Vstudent_top(const char* _vcname__)
    : Vstudent_top(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vstudent_top::~Vstudent_top() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vstudent_top___024root___eval_debug_assertions(Vstudent_top___024root* vlSelf);
#endif  // VL_DEBUG
void Vstudent_top___024root___eval_static(Vstudent_top___024root* vlSelf);
void Vstudent_top___024root___eval_initial(Vstudent_top___024root* vlSelf);
void Vstudent_top___024root___eval_settle(Vstudent_top___024root* vlSelf);
void Vstudent_top___024root___eval(Vstudent_top___024root* vlSelf);

void Vstudent_top::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vstudent_top::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vstudent_top___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vstudent_top___024root___eval_static(&(vlSymsp->TOP));
        Vstudent_top___024root___eval_initial(&(vlSymsp->TOP));
        Vstudent_top___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vstudent_top___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vstudent_top::eventsPending() { return false; }

uint64_t Vstudent_top::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vstudent_top::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vstudent_top___024root___eval_final(Vstudent_top___024root* vlSelf);

VL_ATTR_COLD void Vstudent_top::final() {
    contextp()->executingFinal(true);
    Vstudent_top___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vstudent_top::hierName() const { return vlSymsp->name(); }
const char* Vstudent_top::modelName() const { return "Vstudent_top"; }
unsigned Vstudent_top::threads() const { return 1; }
void Vstudent_top::prepareClone() const { contextp()->prepareClone(); }
void Vstudent_top::atClone() const {
    contextp()->threadPoolpOnClone();
}
