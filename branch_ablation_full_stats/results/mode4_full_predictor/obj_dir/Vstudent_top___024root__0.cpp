// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vstudent_top.h for the primary calling header

#include "Vstudent_top__pch.h"

void Vstudent_top___024root___eval_triggers_vec__ico(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_triggers_vec__ico\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = (QData)((IData)(
                                                    (((vlSelfRef.virtual_sw 
                                                       != vlSelfRef.__Vtrigprevexpr___TOP__virtual_sw__0) 
                                                      << 4U) 
                                                     | (((((IData)(vlSelfRef.virtual_key) 
                                                           != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__virtual_key__0)) 
                                                          << 3U) 
                                                         | (((IData)(vlSelfRef.w_clk_rst) 
                                                             != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__w_clk_rst__0)) 
                                                            << 2U)) 
                                                        | ((((IData)(vlSelfRef.w_clk_50Mhz) 
                                                             != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__w_clk_50Mhz__0)) 
                                                            << 1U) 
                                                           | ((IData)(vlSelfRef.w_cpu_clk) 
                                                              != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__w_cpu_clk__0)))))));
    vlSelfRef.__Vtrigprevexpr___TOP__w_cpu_clk__0 = vlSelfRef.w_cpu_clk;
    vlSelfRef.__Vtrigprevexpr___TOP__w_clk_50Mhz__0 
        = vlSelfRef.w_clk_50Mhz;
    vlSelfRef.__Vtrigprevexpr___TOP__w_clk_rst__0 = vlSelfRef.w_clk_rst;
    vlSelfRef.__Vtrigprevexpr___TOP__virtual_key__0 
        = vlSelfRef.virtual_key;
    vlSelfRef.__Vtrigprevexpr___TOP__virtual_sw__0 
        = vlSelfRef.virtual_sw;
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VicoDidInit)))))) {
        vlSelfRef.__VicoDidInit = 1U;
        vlSelfRef.__VicoTriggered[0U] = (1ULL | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (2ULL | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (4ULL | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (8ULL | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000010ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
    }
}

bool Vstudent_top___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 2> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___trigger_anySet__ico\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((2U > n));
    return (0U);
}

void Vstudent_top___024root___ico_sequent__TOP__0(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___ico_sequent__TOP__0\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.perf_fetch_empty = (1U & (~ ((IData)(vlSelfRef.w_clk_rst) 
                                           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid))));
}

void Vstudent_top___024root___eval_ico(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_ico\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VicoTriggered[0U])) {
        vlSelfRef.perf_fetch_empty = (1U & (~ ((IData)(vlSelfRef.w_clk_rst) 
                                               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid))));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vstudent_top___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vstudent_top___024root___eval_phase__ico(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_phase__ico\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    Vstudent_top___024root___eval_triggers_vec__ico(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vstudent_top___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vstudent_top___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        Vstudent_top___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vstudent_top___024root___eval_triggers_vec__act(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_triggers_vec__act\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((((IData)(vlSelfRef.w_clk_50Mhz) 
                                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__w_clk_50Mhz__1))) 
                                                      << 2U) 
                                                     | ((((IData)(vlSelfRef.w_clk_rst) 
                                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__w_clk_rst__1))) 
                                                         << 1U) 
                                                        | ((IData)(vlSelfRef.w_cpu_clk) 
                                                           & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__w_cpu_clk__1)))))));
    vlSelfRef.__Vtrigprevexpr___TOP__w_cpu_clk__1 = vlSelfRef.w_cpu_clk;
    vlSelfRef.__Vtrigprevexpr___TOP__w_clk_rst__1 = vlSelfRef.w_clk_rst;
    vlSelfRef.__Vtrigprevexpr___TOP__w_clk_50Mhz__1 
        = vlSelfRef.w_clk_50Mhz;
}

bool Vstudent_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vstudent_top___024root___nba_sequent__TOP__0(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___nba_sequent__TOP__0\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__count 
        = ((IData)(vlSelfRef.w_clk_rst) ? 0U : (0x0000001fU 
                                                & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__count))));
    vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans 
        = ((0x00000010U & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__count))
            ? 0x55U : 0xaaU);
    vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output 
        = ((0x0000003fffffffffULL & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output) 
           | ((QData)((IData)((3U & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans) 
                                     >> 6U)))) << 0x00000026U));
    vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output 
        = ((0x000000ffcfffffffULL & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output) 
           | ((QData)((IData)((3U & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans) 
                                     >> 4U)))) << 0x0000001cU));
    vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output 
        = ((0x000000fffff3ffffULL & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output) 
           | ((QData)((IData)((3U & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans) 
                                     >> 2U)))) << 0x00000012U));
    vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output 
        = ((0x000000fffffffcffULL & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output) 
           | ((QData)((IData)((3U & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans)))) 
              << 8U));
}

void Vstudent_top___024root___nba_sequent__TOP__1(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___nba_sequent__TOP__1\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    SData/*15:0*/ __Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms;
    __Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms = 0;
    // Body
    __Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms 
        = vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms;
    vlSelfRef.__Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin 
        = vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin;
    if (vlSelfRef.w_clk_rst) {
        __Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms = 0U;
        vlSelfRef.__Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin = 0U;
    } else {
        __Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms 
            = ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d2)
                ? (((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms) 
                    == (0x0000ffffU & vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms_limit))
                    ? 0U : (0x0000ffffU & ((IData)(1U) 
                                           + (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms))))
                : 0U);
        vlSelfRef.__Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin 
            = (((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d2) 
                & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms) 
                   == (0x0000ffffU & vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms_limit)))
                ? ((IData)(1U) + vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin)
                : vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin);
    }
    vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms 
        = __Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms;
    vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d2 
        = ((1U & (~ (IData)(vlSelfRef.w_clk_rst))) 
           && (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d1));
    vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d1 
        = ((1U & (~ (IData)(vlSelfRef.w_clk_rst))) 
           && (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_enable_cpu));
}

extern const VlUnpacked<CData/*0:0*/, 64> Vstudent_top__ConstPool__TABLE_h92301f38_0;
extern const VlUnpacked<CData/*2:0*/, 512> Vstudent_top__ConstPool__TABLE_h045ad2ee_0;
extern const VlUnpacked<CData/*3:0*/, 16> Vstudent_top__ConstPool__TABLE_h7e98a94c_0;

void Vstudent_top___024root___nba_sequent__TOP__2(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___nba_sequent__TOP__2\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<6>/*177:0*/ student_top__DOT__perf_fq_head;
    VL_ZERO_W(178, student_top__DOT__perf_fq_head);
    VlWide<6>/*177:0*/ student_top__DOT__perf_fq_next;
    VL_ZERO_W(178, student_top__DOT__perf_fq_next);
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__csr_rdata;
    student_top__DOT__Core_cpu__DOT__csr_rdata = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__sidecar_result_valid;
    student_top__DOT__Core_cpu__DOT__sidecar_result_valid = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__es_br_taken;
    student_top__DOT__Core_cpu__DOT__es_br_taken = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__m2_lw_fast_valid;
    student_top__DOT__Core_cpu__DOT__m2_lw_fast_valid = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen;
    student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT____Vcellinp__id_stage__m1_mul_low_valid;
    student_top__DOT__Core_cpu__DOT____Vcellinp__id_stage__m1_mul_low_valid = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_eq_branch;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_eq_branch = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_unsigned_zero;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_unsigned_zero = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_rel_branch;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_rel_branch = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_store;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_store = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_csr;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_csr = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_system_wait;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_system_wait = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jalr_fs;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jalr_fs = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_rd_is_link;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_rd_is_link = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken = 0;
    CData/*7:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx = 0;
    CData/*7:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__gshare_direction_fix;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__gshare_direction_fix = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ex;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ex = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bne;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bne = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_blt;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_blt = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bltu;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bltu = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bge;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bge = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bgeu;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bgeu = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lh;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lh = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lhu;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lhu = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lb;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lb = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lbu;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lbu = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sw;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sw = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sh;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sh = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we = 0;
    SData/*11:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm = 0;
    QData/*63:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_mid;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_mid = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_value;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_value = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_mem_unsigned;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_mem_unsigned = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_consumer;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_consumer = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__signed_zero_branch;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__signed_zero_branch = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ready_go;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ready_go = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_blk_valid;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_blk_valid = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_blk_valid;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_blk_valid = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_csr_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_csr_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_csr_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_csr_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_csr_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_csr_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs2;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs2 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs1;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs1 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs2;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs2 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs1;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs1 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs2;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs2 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs1;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs1 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs2;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs2 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_consumer;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_consumer = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_consumer;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_consumer = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_unresolved_rs1;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_unresolved_rs1 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_sensitive_consumer;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_sensitive_consumer = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_es_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_es_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_es_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_es_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_ms_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_ms_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_ms_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_ms_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_m2_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_m2_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m2_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m2_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_shadow_match;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_shadow_match = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__early_shadow_consumer;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__early_shadow_consumer = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_early_match;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_early_match = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_early_match;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_early_match = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_snapshot_wait;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_snapshot_wait = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__equality_branch_wait;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__equality_branch_wait = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__signed_zero_branch_wait;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__signed_zero_branch_wait = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_sidecar_raw;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_sidecar_raw = 0;
    SData/*11:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sub;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sub = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slt;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slt = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slli;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slli = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srli;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srli = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srai;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srai = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrci;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrci = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence_i;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence_i = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_unsigned_zero;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_unsigned_zero = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_rel_branch;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_rel_branch = 0;
    CData/*3:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_fwd_valid;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_fwd_valid = 0;
    CData/*3:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_rf_data;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_rf_data = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs1_value;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs1_value = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs2_value;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs2_value = 0;
    CData/*1:0*/ student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag;
    student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_beq;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_beq = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bne;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bne = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_blt;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_blt = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bge;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bge = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bltu;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bltu = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bgeu;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bgeu = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_memory_timing_sensitive;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_memory_timing_sensitive = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_data;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_data = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs1;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs1 = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs2;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs2 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_eq;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_eq = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_ltu;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_ltu = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_offset;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_offset = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_target;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_target = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rd_is_link;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rd_is_link = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__add_sub_result;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__add_sub_result = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__xor_result;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__xor_result = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_b;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_b = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_mul;
    student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_mul = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_low_mul;
    student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_low_mul = 0;
    SData/*15:0*/ student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_half;
    student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_half = 0;
    CData/*7:0*/ student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_byte;
    student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_byte = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    __VdfgRegularize_h6e95ff9d_0_2 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_6;
    __VdfgRegularize_h6e95ff9d_0_6 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_9;
    __VdfgRegularize_h6e95ff9d_0_9 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_10;
    __VdfgRegularize_h6e95ff9d_0_10 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_11;
    __VdfgRegularize_h6e95ff9d_0_11 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_14;
    __VdfgRegularize_h6e95ff9d_0_14 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_15;
    __VdfgRegularize_h6e95ff9d_0_15 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_16;
    __VdfgRegularize_h6e95ff9d_0_16 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_18;
    __VdfgRegularize_h6e95ff9d_0_18 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_19;
    __VdfgRegularize_h6e95ff9d_0_19 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_20;
    __VdfgRegularize_h6e95ff9d_0_20 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_23;
    __VdfgRegularize_h6e95ff9d_0_23 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_24;
    __VdfgRegularize_h6e95ff9d_0_24 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_25;
    __VdfgRegularize_h6e95ff9d_0_25 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_26;
    __VdfgRegularize_h6e95ff9d_0_26 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_27;
    __VdfgRegularize_h6e95ff9d_0_27 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_28;
    __VdfgRegularize_h6e95ff9d_0_28 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_29;
    __VdfgRegularize_h6e95ff9d_0_29 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_30;
    __VdfgRegularize_h6e95ff9d_0_30 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_31;
    __VdfgRegularize_h6e95ff9d_0_31 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_32;
    __VdfgRegularize_h6e95ff9d_0_32 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_33;
    __VdfgRegularize_h6e95ff9d_0_33 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_34;
    __VdfgRegularize_h6e95ff9d_0_34 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_35;
    __VdfgRegularize_h6e95ff9d_0_35 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_36;
    __VdfgRegularize_h6e95ff9d_0_36 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_37;
    __VdfgRegularize_h6e95ff9d_0_37 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_38;
    __VdfgRegularize_h6e95ff9d_0_38 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_39;
    __VdfgRegularize_h6e95ff9d_0_39 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_40;
    __VdfgRegularize_h6e95ff9d_0_40 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_42;
    __VdfgRegularize_h6e95ff9d_0_42 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_43;
    __VdfgRegularize_h6e95ff9d_0_43 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_45;
    __VdfgRegularize_h6e95ff9d_0_45 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_46;
    __VdfgRegularize_h6e95ff9d_0_46 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_47;
    __VdfgRegularize_h6e95ff9d_0_47 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_48;
    __VdfgRegularize_h6e95ff9d_0_48 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_53;
    __VdfgRegularize_h6e95ff9d_0_53 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_57;
    __VdfgRegularize_h6e95ff9d_0_57 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_58;
    __VdfgRegularize_h6e95ff9d_0_58 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_59;
    __VdfgRegularize_h6e95ff9d_0_59 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_61;
    __VdfgRegularize_h6e95ff9d_0_61 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_62;
    __VdfgRegularize_h6e95ff9d_0_62 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_63;
    __VdfgRegularize_h6e95ff9d_0_63 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_64;
    __VdfgRegularize_h6e95ff9d_0_64 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_66;
    __VdfgRegularize_h6e95ff9d_0_66 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_67;
    __VdfgRegularize_h6e95ff9d_0_67 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_70;
    __VdfgRegularize_h6e95ff9d_0_70 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_71;
    __VdfgRegularize_h6e95ff9d_0_71 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_72;
    __VdfgRegularize_h6e95ff9d_0_72 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_73;
    __VdfgRegularize_h6e95ff9d_0_73 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_74;
    __VdfgRegularize_h6e95ff9d_0_74 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_75;
    __VdfgRegularize_h6e95ff9d_0_75 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_76;
    __VdfgRegularize_h6e95ff9d_0_76 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_77;
    __VdfgRegularize_h6e95ff9d_0_77 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_78;
    __VdfgRegularize_h6e95ff9d_0_78 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_79;
    __VdfgRegularize_h6e95ff9d_0_79 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_80;
    __VdfgRegularize_h6e95ff9d_0_80 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_81;
    __VdfgRegularize_h6e95ff9d_0_81 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_82;
    __VdfgRegularize_h6e95ff9d_0_82 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_83;
    __VdfgRegularize_h6e95ff9d_0_83 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_84;
    __VdfgRegularize_h6e95ff9d_0_84 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_85;
    __VdfgRegularize_h6e95ff9d_0_85 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_86;
    __VdfgRegularize_h6e95ff9d_0_86 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_87;
    __VdfgRegularize_h6e95ff9d_0_87 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_88;
    __VdfgRegularize_h6e95ff9d_0_88 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_89;
    __VdfgRegularize_h6e95ff9d_0_89 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_90;
    __VdfgRegularize_h6e95ff9d_0_90 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_91;
    __VdfgRegularize_h6e95ff9d_0_91 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_92;
    __VdfgRegularize_h6e95ff9d_0_92 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_93;
    __VdfgRegularize_h6e95ff9d_0_93 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_94;
    __VdfgRegularize_h6e95ff9d_0_94 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_95;
    __VdfgRegularize_h6e95ff9d_0_95 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_96;
    __VdfgRegularize_h6e95ff9d_0_96 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_97;
    __VdfgRegularize_h6e95ff9d_0_97 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_98;
    __VdfgRegularize_h6e95ff9d_0_98 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_99;
    __VdfgRegularize_h6e95ff9d_0_99 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_100;
    __VdfgRegularize_h6e95ff9d_0_100 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_101;
    __VdfgRegularize_h6e95ff9d_0_101 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_102;
    __VdfgRegularize_h6e95ff9d_0_102 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_103;
    __VdfgRegularize_h6e95ff9d_0_103 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_104;
    __VdfgRegularize_h6e95ff9d_0_104 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_105;
    __VdfgRegularize_h6e95ff9d_0_105 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_106;
    __VdfgRegularize_h6e95ff9d_0_106 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_107;
    __VdfgRegularize_h6e95ff9d_0_107 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_108;
    __VdfgRegularize_h6e95ff9d_0_108 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_109;
    __VdfgRegularize_h6e95ff9d_0_109 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_110;
    __VdfgRegularize_h6e95ff9d_0_110 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_111;
    __VdfgRegularize_h6e95ff9d_0_111 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_112;
    __VdfgRegularize_h6e95ff9d_0_112 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_113;
    __VdfgRegularize_h6e95ff9d_0_113 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_114;
    __VdfgRegularize_h6e95ff9d_0_114 = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc;
    __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_taken;
    __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_taken = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid = 0;
    VlWide<4>/*110:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r;
    VL_ZERO_W(111, __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r);
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_read_ptr;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_read_ptr = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_write_ptr;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_write_ptr = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_pending;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_pending = 0;
    CData/*2:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr = 0;
    CData/*2:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr = 0;
    CData/*7:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_lo;
    __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_lo = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_mid;
    __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_mid = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_hi;
    __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_hi = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_wptr;
    __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_wptr = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r = 0;
    CData/*2:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_pending_count_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_pending_count_r = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r = 0;
    CData/*2:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_pending_count_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_pending_count_r = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r = 0;
    CData/*3:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid = 0;
    CData/*3:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready = 0;
    CData/*3:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready = 0;
    CData/*3:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag = 0;
    CData/*3:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid = 0;
    CData/*1:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head = 0;
    CData/*1:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail = 0;
    CData/*2:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count = 0;
    CData/*2:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_trace_count;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_trace_count = 0;
    CData/*5:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt = 0;
    CData/*1:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot = 0;
    SData/*15:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_valid = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count;
    __Vdly__student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus;
    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r = 0;
    QData/*63:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt;
    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0 = 0;
    SData/*14:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0 = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1 = 0;
    SData/*14:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1 = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2 = 0;
    SData/*14:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2 = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3 = 0;
    SData/*14:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3 = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0 = 0;
    SData/*14:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0 = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1 = 0;
    SData/*14:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1 = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2 = 0;
    SData/*14:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2 = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3 = 0;
    SData/*14:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0 = 0;
    CData/*5:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1 = 0;
    CData/*5:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 = 0;
    CData/*5:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v0 = 0;
    CData/*5:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v64;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v64 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v64;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v64 = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 = 0;
    CData/*5:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 = 0;
    CData/*5:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0 = 0;
    CData/*5:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1 = 0;
    CData/*5:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2 = 0;
    CData/*5:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0 = 0;
    VlWide<4>/*110:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0;
    VL_ZERO_W(111, __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0);
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_target__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_target__v0 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_target__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_target__v0 = 0;
    IData/*24:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_tag__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_tag__v0 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_tag__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_tag__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0 = 0;
    CData/*2:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1 = 0;
    CData/*2:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v2;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v2 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v3;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v3 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v4;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v4 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v5;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v5 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v6;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v6 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v7;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v7 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8 = 0;
    CData/*2:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9 = 0;
    CData/*2:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v10;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v10 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v10;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v10 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v11;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v11 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v11;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v11 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v12;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v12 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v13;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v13 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v14;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v14 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v15;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v15 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v16;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v16 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v17;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v17 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18 = 0;
    CData/*2:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19 = 0;
    CData/*2:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0 = 0;
    CData/*7:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1 = 0;
    CData/*7:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1 = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0 = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v1 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v1;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v1 = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v2;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v2 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v2;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v2 = 0;
    CData/*7:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v3;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v3 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v3;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v3 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v0 = 0;
    CData/*2:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v1 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v1;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v1 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v1 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v1;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v1 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v2;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v2 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v2;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v2 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v3;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v3 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v3;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v3 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v2;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v2 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v2;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v2 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v3;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v3 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v3;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v3 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v4;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v4 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v4;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v4 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v5;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v5 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v5;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v5 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v4;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v4 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v4;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v4 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v5;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v5 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v5;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v5 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v6;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v6 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v6;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v6 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v7;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v7 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v7;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v7 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v6;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v6 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v6;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v6 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v7;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v7 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v7;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v7 = 0;
    VlWide<14>/*430:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0;
    VL_ZERO_W(431, __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0);
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0 = 0;
    CData/*4:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest__v0 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0 = 0;
    CData/*4:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v10;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v10 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v10;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v10 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0 = 0;
    CData/*4:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v10;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v10 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v10;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v10 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0 = 0;
    CData/*2:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33 = 0;
    CData/*2:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34 = 0;
    CData/*2:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0 = 0;
    CData/*1:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v0 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16 = 0;
    CData/*3:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16 = 0;
    CData/*3:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v17;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v17 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v17;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v17 = 0;
    IData/*25:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0 = 0;
    CData/*3:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_last__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_last__v0 = 0;
    CData/*3:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_last__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_last__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_stride__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_stride__v0 = 0;
    CData/*3:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_stride__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_stride__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data__v0 = 0;
    CData/*3:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data__v0 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v16;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v16 = 0;
    CData/*3:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v16;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v16 = 0;
    CData/*3:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v18;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v18 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v18;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v18 = 0;
    SData/*10:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v0 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v0 = 0;
    SData/*10:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v1 = 0;
    CData/*4:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v1;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v1 = 0;
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_10;
    VlWide<3>/*95:0*/ __Vtemp_11;
    VlWide<3>/*95:0*/ __Vtemp_12;
    VlWide<3>/*95:0*/ __Vtemp_14;
    VlWide<3>/*95:0*/ __Vtemp_15;
    VlWide<3>/*95:0*/ __Vtemp_16;
    IData/*31:0*/ __Vilp1;
    // Body
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_mid 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_mid;
    __VdlySet__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v64 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_read_ptr 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_read_ptr;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_write_ptr 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_write_ptr;
    __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage;
    __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_hi 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_hi;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U];
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U];
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U];
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U];
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v10 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v11 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr;
    if (((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)) 
         & (IData)(vlSelfRef.perf_ds_valid))) {
        if (VL_UNLIKELY((((((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                           >> 0x00000031U))) 
                            != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_use_rs1)) 
                           | ((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                             >> 0x00000030U))) 
                              != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_use_rs2))) 
                          | ((7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                            >> 0x0000002dU))) 
                             != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_consumer_class)))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: core_ds.v:1024: Assertion failed in %m: FS hazard metadata mismatch pc=%08x inst=%08x meta=%b%b/%0d decoded=%b%b/%0d\n",11, 'M',vlSymsp->name(),"student_top.Core_cpu.id_stage", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '#',32,(IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)
                         , '#',32,vlSelfRef.perf_issue_inst
                         , '#',1,(1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                                >> 0x00000031U)))
                         , '#',1,(1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                                >> 0x00000030U)))
                         , '#',3,(7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                                >> 0x0000002dU)))
                         , '#',1,(IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_use_rs1)
                         , '#',1,vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_use_rs2
                         , '#',3,(IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_consumer_class));
            VL_STOP_MT("E:\\riscv2026\\2026JYD-digital_twin\\user\\branch_ablation_full_stats\\variants\\4_full_predictor\\core_ds.v", 1024, "", false);
        }
    }
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count;
    __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc;
    __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_taken 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_taken;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_wptr 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_wptr;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_pending 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_pending;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus;
    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_lo 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_lo;
    __Vdly__student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count;
    __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_pending_count_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_pending_count_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_pending_count_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_pending_count_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r;
    if (VL_UNLIKELY(((VL_TESTPLUSARGS_I("trace_commit"s) 
                      && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_commit_valid))))) {
        VL_WRITEF_NX("[sidecar-commit] pc=%08x inst=%08x rd=%0d data=%08x\n",4
                     , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__pc_r
                     , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r
                     , '#',5,(IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_dest)
                     , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_r);
    }
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_trace_count 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_trace_count;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v1 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v2 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v3 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v4 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v5 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v6 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v7 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v1 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v2 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v3 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v4 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v5 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v6 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v7 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_valid 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_valid;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v17 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v18 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0 = 0U;
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT____Vcellinp__load_branch_checkpoint__reset) {
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding = 0U;
    } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid) {
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count = 0U;
        if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
             & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding 
                = (7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding) 
                         - (IData)(1U)));
        }
    } else {
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count 
            = (7U & ((2U == (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__alloc_fire) 
                              << 1U) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__commit_fire)))
                      ? ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count))
                      : ((1U == (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__alloc_fire) 
                                  << 1U) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__commit_fire)))
                          ? ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count))));
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding 
            = (7U & ((2U == (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__direct_fire) 
                              << 1U) | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
                                        & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding))
                      : ((1U == (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__direct_fire) 
                                  << 1U) | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
                                            & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)))))
                          ? ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding) 
                             - (IData)(1U)) : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding))));
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) {
        __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history = 0U;
        __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v0 = 1U;
        __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count = 0U;
    } else {
        if (vlSelfRef.perf_branch_valid) {
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history 
                = ((0x000000feU & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history) 
                                   << 1U)) | (IData)(vlSelfRef.perf_branch_taken));
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_en_r) {
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v64 
                = (0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v64 = 1U;
        }
        if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) 
             | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid = 1U;
        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid) 
                    & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid = 0U;
        }
        if ((1U & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))))) {
            if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_push_r) 
                 & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_pop_r))) {
                if ((0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr))) {
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_data_r;
                    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0 
                        = (7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr) 
                                 - (IData)(1U)));
                    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0 = 1U;
                }
            } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_push_r) {
                __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_data_r;
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr;
                __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1 = 1U;
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr 
                    = (7U & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr)));
            } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_pop_r) 
                        & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr)))) {
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr 
                    = (7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr) 
                             - (IData)(1U)));
            }
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[0U];
            __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0 = 1U;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[1U];
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v2 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[2U];
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v3 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[3U];
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v4 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[4U];
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v5 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[5U];
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v6 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[6U];
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v7 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[7U];
            if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_push_r) 
                 & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_pop_r))) {
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr;
                if ((0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr))) {
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_data_r;
                    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8 
                        = (7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr) 
                                 - (IData)(1U)));
                    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8 = 1U;
                }
            } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_push_r) {
                __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_data_r;
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr;
                __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9 = 1U;
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr 
                    = (7U & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr)));
            } else {
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr 
                    = (7U & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_pop_r) 
                              & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr)))
                              ? ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr) 
                                 - (IData)(1U)) : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr)));
            }
        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) 
                    | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v10 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[0U];
            __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v10 = 1U;
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v11 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[1U];
            __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v11 = 1U;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v12 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[2U];
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v13 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[3U];
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v14 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[4U];
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v15 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[5U];
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v16 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[6U];
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v17 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[7U];
        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_spec_push) 
                    & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_spec_pop))) {
            if ((0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr))) {
                __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18 
                    = ((IData)(4U) + vlSelfRef.perf_fs_return_pc);
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18 
                    = (7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                             - (IData)(1U)));
                __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18 = 1U;
            }
        } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_spec_push) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19 
                = ((IData)(4U) + vlSelfRef.perf_fs_return_pc);
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr;
            __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19 = 1U;
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr 
                = (7U & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr)));
        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_spec_pop) 
                    & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr)))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr 
                = (7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                         - (IData)(1U)));
        }
        if (VL_UNLIKELY((((VL_TESTPLUSARGS_I("trace_fetch"s) 
                           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push)) 
                          & VL_GTS_III(32, 0x00000078U, vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count))))) {
            VL_WRITEF_NX("[fetch] %0d pc=%08x inst=%08x pred_taken=%0d btb_hit=%0d redir=%0d target=%08x\n",7
                         , '~',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count
                         , '#',32,vlSelfRef.perf_fs_return_pc
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r
                         , '#',1,(1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__predict_taken)))
                         , '#',1,(IData)(vlSelfRef.perf_pred_sample_btb_hit)
                         , '#',1,vlSelfRef.perf_fs_redirect
                         , '#',32,vlSelfRef.perf_fs_redirect_target);
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count 
                = ((IData)(1U) + vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count);
        }
        if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_en_r) 
             & ((1U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_kind_r)) 
                & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid
                              [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                               >> 2U))])) 
                   | ((vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag
                       [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                        >> 2U))] != 
                       (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                       >> 8U))) | (1U 
                                                   != vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind
                                                   [
                                                   (0x0000003fU 
                                                    & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                                       >> 2U))])))))) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_backward_r)
                    ? 2U : 1U);
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0 
                = (0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0 = 1U;
            if ((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid)) 
                  & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_en_r)) 
                 & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_entry_match))) {
                __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid = 1U;
                __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r;
                __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_taken 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_taken_r;
            }
        } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid) {
            if ((vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid
                 [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
                                  >> 2U))] & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag
                                               [(0x0000003fU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
                                                    >> 2U))] 
                                               == (0x000000ffU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
                                                      >> 8U))) 
                                              & (1U 
                                                 == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind
                                                 [(0x0000003fU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
                                                      >> 2U))])))) {
                __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1 
                    = (3U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_taken)
                              ? (((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir
                                                        [
                                                        (0x0000003fU 
                                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
                                                            >> 2U))])) 
                                 | (- (IData)((3U == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir
                                               [(0x0000003fU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
                                                    >> 2U))]))))
                              : (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir
                                          [(0x0000003fU 
                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
                                               >> 2U))]) 
                                  - (IData)(1U)) & 
                                 (- (IData)((0U != vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir
                                             [(0x0000003fU 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
                                                  >> 2U))]))))));
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1 
                    = (0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
                                      >> 2U));
                __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1 = 1U;
            }
            if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_en_r) 
                 & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_entry_match))) {
                __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid = 1U;
                __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r;
                __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_taken 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_taken_r;
            } else {
                __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid = 0U;
            }
        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_en_r) 
                    & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_entry_match))) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2 
                = (3U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_taken_r)
                          ? (((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir
                                                    [
                                                    (0x0000003fU 
                                                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                                        >> 2U))])) 
                             | (- (IData)((3U == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir
                                           [(0x0000003fU 
                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                                >> 2U))]))))
                          : (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir
                                      [(0x0000003fU 
                                        & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                           >> 2U))]) 
                              - (IData)(1U)) & (- (IData)(
                                                          (0U 
                                                           != vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir
                                                           [
                                                           (0x0000003fU 
                                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                                               >> 2U))]))))));
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2 
                = (0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2 = 1U;
        }
        if (VL_UNLIKELY((((VL_TESTPLUSARGS_I("trace_commit"s) 
                           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid)) 
                          & VL_GTS_III(32, 0x00001388U, vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count))))) {
            VL_WRITEF_NX("[commit] %0d pc=%08x inst=%08x rd=%0d we=%x data=%08x ex=%0d mret=%0d\n",8
                         , '~',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[0U]
                         , '#',32,((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[6U] 
                                    << 5U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[5U] 
                                              >> 0x0000001bU))
                         , '#',5,(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])
                         , '#',4,(IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__rf_we)
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U]
                         , '#',1,(IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)
                         , '#',1,vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit);
            __Vdly__student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count 
                = ((IData)(1U) + vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count);
        }
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT____Vcellinp__load_branch_checkpoint__reset) {
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_trace_count = 0U;
    } else if ((VL_TESTPLUSARGS_I("trace_commit"s) 
                && VL_GTS_III(32, 0x000007d0U, vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_trace_count))) {
        if (VL_UNLIKELY((vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__alloc_fire))) {
            VL_WRITEF_NX("[rob-alloc] tag=%0d pc=%08x rd=%0d s1=%0d/%0d s2=%0d/%0d count=%0d\n",8
                         , '#',2,vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[0U]
                         , '#',5,(0x0000001fU & (IData)(
                                                        (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                         >> 0x00000027U)))
                         , '#',5,(0x0000001fU & (IData)(
                                                        (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                         >> 0x0000002fU)))
                         , '#',1,(IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_rs1_pending)
                         , '#',5,(0x0000001fU & (IData)(
                                                        (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                         >> 0x00000034U)))
                         , '#',1,(IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_rs2_pending)
                         , '#',3,vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count);
            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_trace_count 
                = ((IData)(1U) + vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_trace_count);
        }
        if (VL_UNLIKELY((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid) 
                          & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_allow))))) {
            VL_WRITEF_NX("[rob-issue] tag=%0d pc=%08x a=%08x b=%08x\n",4
                         , '#',2,vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_tag
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus
                         [vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_tag][0U]
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data
                         [vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_tag]
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data
                         [vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_tag]);
        }
        if (VL_UNLIKELY((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid))) {
            VL_WRITEF_NX("[rob-result] tag=%0d data=%08x\n",2
                         , '#',2,vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U]);
        }
        if (VL_UNLIKELY((vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__commit_fire))) {
            VL_WRITEF_NX("[rob-commit] tag=%0d pc=%08x rd=%0d data=%08x\n",4
                         , '#',2,vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus
                         [vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head][0U]
                         , '#',5,vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest
                         [vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head]
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result
                         [vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head]);
        }
    }
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_en_r) 
         & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_local_r) 
            != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_gshare_r)))) {
        if ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_taken_r) 
              == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_gshare_r)) 
             & (3U != vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser
                [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                 >> 2U))]))) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser
                                               [(0x0000003fU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                                    >> 2U))])));
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0 
                = (0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0 = 1U;
        } else if ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_taken_r) 
                     == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_local_r)) 
                    & (0U != vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser
                       [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                        >> 2U))]))) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1 
                = (3U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser
                                 [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                                  >> 2U))]) 
                         - (IData)(1U)));
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1 
                = (0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1 = 1U;
        }
    }
    if ((IData)((0ULL != (0x000001e000000000ULL & vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus)))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0 
            = (0x000000ffU & ((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                             >> 0x00000025U)))
                               ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus)
                               : vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                              [(0x0000001fU & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                                       >> 0x00000020U)))]));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0 
            = (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                      >> 0x00000020U)));
        __VdlySet__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0 = 1U;
        __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v1 
            = (0x000000ffU & ((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                             >> 0x00000026U)))
                               ? (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                          >> 8U)) : 
                              (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                               [(0x0000001fU & (IData)(
                                                       (vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                                        >> 0x00000020U)))] 
                               >> 8U)));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v1 
            = (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                      >> 0x00000020U)));
        __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v2 
            = (0x000000ffU & ((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                             >> 0x00000027U)))
                               ? (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                          >> 0x00000010U))
                               : (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                                  [(0x0000001fU & (IData)(
                                                          (vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                                           >> 0x00000020U)))] 
                                  >> 0x10U)));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v2 
            = (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                      >> 0x00000020U)));
        __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v3 
            = (0x000000ffU & ((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                             >> 0x00000028U)))
                               ? (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                          >> 0x00000018U))
                               : (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                                  [(0x0000001fU & (IData)(
                                                          (vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                                           >> 0x00000020U)))] 
                                  >> 0x18U)));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v3 
            = (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                      >> 0x00000020U)));
    }
    if ((1U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0 
            = (0x000000ffU & vlSelfRef.perf_seg_wdata);
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0 
            = (0x00007fffU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                      >> 0x00000012U)));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1 
            = (0x000000ffU & (vlSelfRef.perf_seg_wdata 
                              >> 8U));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1 
            = (0x00007fffU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                      >> 0x00000012U)));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1 = 1U;
    }
    if ((4U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2 
            = (0x000000ffU & (vlSelfRef.perf_seg_wdata 
                              >> 0x10U));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2 
            = (0x00007fffU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                      >> 0x00000012U)));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2 = 1U;
    }
    if ((8U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3 
            = (vlSelfRef.perf_seg_wdata >> 0x18U);
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3 
            = (0x00007fffU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                      >> 0x00000012U)));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3 = 1U;
    }
    if ((1U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0 
            = (0x000000ffU & vlSelfRef.perf_seg_wdata);
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0 
            = (0x00007fffU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                      >> 0x00000012U)));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1 
            = (0x000000ffU & (vlSelfRef.perf_seg_wdata 
                              >> 8U));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1 
            = (0x00007fffU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                      >> 0x00000012U)));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1 = 1U;
    }
    if ((4U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2 
            = (0x000000ffU & (vlSelfRef.perf_seg_wdata 
                              >> 0x10U));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2 
            = (0x00007fffU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                      >> 0x00000012U)));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2 = 1U;
    }
    if ((8U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3 
            = (vlSelfRef.perf_seg_wdata >> 0x18U);
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3 
            = (0x00007fffU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                      >> 0x00000012U)));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3 = 1U;
    }
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_en_r) 
         & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT____Vcellinp__u_bht__train_kill)))) {
        if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_taken_r) 
             & (3U != vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                [vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_idx_r]))) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                                               [vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_idx_r])));
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_idx_r;
            __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0 = 1U;
        } else if (((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_taken_r)) 
                    & (0U != vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                       [vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_idx_r]))) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1 
                = (3U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                                 [vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_idx_r]) 
                         - (IData)(1U)));
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_idx_r;
            __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1 = 1U;
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT____Vcellinp__load_branch_checkpoint__reset)))) {
        if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid)))) {
            if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid) {
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r;
                __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0 = 1U;
            }
            if (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_allow) {
                if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid)))) {
                    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__direct_fire) {
                        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_direct_dest 
                            = (0x0000001fU & (IData)(
                                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                      >> 0x00000027U)));
                    }
                }
            }
        }
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT____Vcellinp__load_branch_checkpoint__reset) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_rob_valid = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_valid = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_direct_writes_dest = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__control_pending = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_done = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail = 0U;
        __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v0 = 1U;
    } else {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_rob_valid = 0U;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_valid = 0U;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_direct_writes_dest = 0U;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__control_pending = 0U;
            if (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write) {
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32 
                    = (7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                                     [(0x0000001fU 
                                       & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])]) 
                             - (IData)(1U)));
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32 
                    = (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]);
                __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32 = 1U;
            }
            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid = 0U;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued = 0U;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_done = 0U;
            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready = 0U;
            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready = 0U;
            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag = 0U;
            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag = 0U;
            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid = 0U;
            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head = 0U;
            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail = 0U;
        } else {
            if ((((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                   >> 0x00000010U) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_branch)) 
                 & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid))) {
                vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__control_pending = 0U;
            }
            if ((1U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                       & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready))))) {
                if ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag) 
                      & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)) 
                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag[0U] 
                        == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r)))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                        = (1U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v0 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v0 = 1U;
                } else if (((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag)) 
                              & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write)) 
                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg[0U] 
                                == (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]))) 
                            & (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                               [(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])]))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                        = (1U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v1 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v1 = 1U;
                }
            }
            if ((1U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                       & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready))))) {
                if ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag) 
                      & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)) 
                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag[0U] 
                        == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r)))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                        = (1U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v0 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v0 = 1U;
                } else if (((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag)) 
                              & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write)) 
                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg[0U] 
                                == (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]))) 
                            & (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                               [(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])]))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                        = (1U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v1 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v1 = 1U;
                }
            }
            if ((1U & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                        >> 1U) & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready) 
                                     >> 1U))))) {
                if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag) 
                       >> 1U) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)) 
                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag[1U] 
                        == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r)))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                        = (2U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v2 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v2 = 1U;
                } else if (((((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag) 
                                  >> 1U)) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write)) 
                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg[1U] 
                                == (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]))) 
                            & (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                               [(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])]))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                        = (2U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v3 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v3 = 1U;
                }
            }
            if ((1U & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                        >> 1U) & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready) 
                                     >> 1U))))) {
                if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag) 
                       >> 1U) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)) 
                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag[1U] 
                        == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r)))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                        = (2U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v2 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v2 = 1U;
                } else if (((((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag) 
                                  >> 1U)) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write)) 
                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg[1U] 
                                == (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]))) 
                            & (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                               [(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])]))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                        = (2U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v3 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v3 = 1U;
                }
            }
            if ((1U & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                        >> 2U) & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready) 
                                     >> 2U))))) {
                if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag) 
                       >> 2U) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)) 
                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag[2U] 
                        == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r)))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                        = (4U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v4 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v4 = 1U;
                } else if (((((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag) 
                                  >> 2U)) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write)) 
                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg[2U] 
                                == (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]))) 
                            & (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                               [(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])]))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                        = (4U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v5 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v5 = 1U;
                }
            }
            if ((1U & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                        >> 2U) & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready) 
                                     >> 2U))))) {
                if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag) 
                       >> 2U) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)) 
                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag[2U] 
                        == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r)))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                        = (4U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v4 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v4 = 1U;
                } else if (((((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag) 
                                  >> 2U)) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write)) 
                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg[2U] 
                                == (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]))) 
                            & (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                               [(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])]))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                        = (4U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v5 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v5 = 1U;
                }
            }
            if ((IData)((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                          >> 3U) & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready) 
                                       >> 3U))))) {
                if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag) 
                       >> 3U) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)) 
                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag[3U] 
                        == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r)))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                        = (8U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v6 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v6 = 1U;
                } else if (((((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag) 
                                  >> 3U)) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write)) 
                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg[3U] 
                                == (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]))) 
                            & (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                               [(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])]))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                        = (8U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v7 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v7 = 1U;
                }
            }
            if ((IData)((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                          >> 3U) & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready) 
                                       >> 3U))))) {
                if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag) 
                       >> 3U) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)) 
                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag[3U] 
                        == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r)))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                        = (8U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v6 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v6 = 1U;
                } else if (((((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag) 
                                  >> 3U)) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write)) 
                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg[3U] 
                                == (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]))) 
                            & (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                               [(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])]))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                        = (8U | (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v7 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v7 = 1U;
                }
            }
            if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid) {
                vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_done 
                    = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_done) 
                       | (0x0fU & ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r))));
            }
            if (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__commit_fire) {
                __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid 
                    = ((~ ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head))) 
                       & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid));
                vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_done 
                    = ((~ ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head))) 
                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_done));
                vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued 
                    = ((~ ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head))) 
                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued));
                if (((vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid 
                      >> vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest
                      [vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head]) 
                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag
                        [vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest
                        [vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head]] 
                        == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head)))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid 
                        = ((~ ((IData)(1U) << vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest
                               [vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head])) 
                           & __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid);
                }
                __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head 
                    = (3U & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head)));
            }
            if (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__alloc_fire) {
                __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid 
                    = ((IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                       | (0x0fU & ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))));
                vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued 
                    = ((~ ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued));
                vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_done 
                    = ((~ ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_done));
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[0U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[0U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[1U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[1U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[2U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[2U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[3U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[3U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[4U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[4U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[5U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[5U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[6U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[6U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[7U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[7U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[8U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[8U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[9U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[9U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[10U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[10U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[11U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[11U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[12U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[12U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[13U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[13U];
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0 = 1U;
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest__v0 
                    = (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                              >> 0x00000027U)));
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest__v0 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                if ((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                   >> 0x00000031U)))) {
                    if ((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid 
                               >> (0x0000001fU & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x0000002fU)))))) {
                        if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid) 
                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag
                                [(0x0000001fU & (IData)(
                                                        (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                         >> 0x0000002fU)))] 
                                == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r)))) {
                            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                                = ((IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready) 
                                   | (0x0fU & ((IData)(1U) 
                                               << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))));
                            __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8 
                                = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                            __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8 
                                = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                            __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8 = 1U;
                            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag 
                                = ((~ ((IData)(1U) 
                                       << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                                   & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag));
                        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__commit_fire) 
                                    & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag
                                       [(0x0000001fU 
                                         & (IData)(
                                                   (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                    >> 0x0000002fU)))] 
                                       == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head)))) {
                            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                                = ((IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready) 
                                   | (0x0fU & ((IData)(1U) 
                                               << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))));
                            __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9 
                                = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result
                                [vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head];
                            __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9 
                                = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                            __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9 = 1U;
                            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag 
                                = ((~ ((IData)(1U) 
                                       << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                                   & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag));
                        } else {
                            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                                = ((~ ((IData)(1U) 
                                       << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                                   & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready));
                            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag 
                                = ((IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag) 
                                   | (0x0fU & ((IData)(1U) 
                                               << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))));
                            __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0 
                                = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag
                                [(0x0000001fU & (IData)(
                                                        (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                         >> 0x0000002fU)))];
                            __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0 
                                = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                            __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0 = 1U;
                        }
                    } else {
                        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                            = (((~ ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                                & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready)) 
                               | (0x0fU & ((((0U == 
                                              (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x0000002fU)))) 
                                             | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write) 
                                                 & ((0x0000001fU 
                                                     & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]) 
                                                    == 
                                                    (0x0000001fU 
                                                     & (IData)(
                                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                >> 0x0000002fU))))) 
                                                & (1U 
                                                   == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                                                   [
                                                   (0x0000001fU 
                                                    & (IData)(
                                                              (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                               >> 0x0000002fU)))]))) 
                                            | ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_rs1_pending)) 
                                               & (0U 
                                                  == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                                                  [
                                                  (0x0000001fU 
                                                   & (IData)(
                                                             (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                              >> 0x0000002fU)))]))) 
                                           << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))));
                        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag 
                            = ((~ ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                               & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag));
                        __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0 
                            = (0x0000001fU & (IData)(
                                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                      >> 0x0000002fU)));
                        __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0 
                            = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                        __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0 = 1U;
                        __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v10 
                            = ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write) 
                                 & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]) 
                                    == (0x0000001fU 
                                        & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                   >> 0x0000002fU))))) 
                                & (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                                   [(0x0000001fU & (IData)(
                                                           (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                            >> 0x0000002fU)))]))
                                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U]
                                : vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs1_value);
                        __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v10 
                            = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                    }
                } else {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
                        = ((IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready) 
                           | (0x0fU & ((IData)(1U) 
                                       << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs1_value;
                    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11 = 1U;
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag 
                        = ((~ ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                           & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag));
                }
                if ((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                   >> 0x00000030U)))) {
                    if ((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid 
                               >> (0x0000001fU & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x00000034U)))))) {
                        if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid) 
                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag
                                [(0x0000001fU & (IData)(
                                                        (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                         >> 0x00000034U)))] 
                                == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r)))) {
                            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                                = ((IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready) 
                                   | (0x0fU & ((IData)(1U) 
                                               << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))));
                            __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8 
                                = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
                            __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8 
                                = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                            __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8 = 1U;
                            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag 
                                = ((~ ((IData)(1U) 
                                       << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                                   & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag));
                        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__commit_fire) 
                                    & (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag
                                       [(0x0000001fU 
                                         & (IData)(
                                                   (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                    >> 0x00000034U)))] 
                                       == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head)))) {
                            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                                = ((IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready) 
                                   | (0x0fU & ((IData)(1U) 
                                               << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))));
                            __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9 
                                = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result
                                [vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head];
                            __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9 
                                = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                            __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9 = 1U;
                            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag 
                                = ((~ ((IData)(1U) 
                                       << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                                   & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag));
                        } else {
                            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                                = ((~ ((IData)(1U) 
                                       << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                                   & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready));
                            __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag 
                                = ((IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag) 
                                   | (0x0fU & ((IData)(1U) 
                                               << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))));
                            __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0 
                                = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag
                                [(0x0000001fU & (IData)(
                                                        (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                         >> 0x00000034U)))];
                            __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0 
                                = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                            __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0 = 1U;
                        }
                    } else {
                        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                            = (((~ ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                                & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready)) 
                               | (0x0fU & ((((0U == 
                                              (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x00000034U)))) 
                                             | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write) 
                                                 & ((0x0000001fU 
                                                     & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]) 
                                                    == 
                                                    (0x0000001fU 
                                                     & (IData)(
                                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                >> 0x00000034U))))) 
                                                & (1U 
                                                   == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                                                   [
                                                   (0x0000001fU 
                                                    & (IData)(
                                                              (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                               >> 0x00000034U)))]))) 
                                            | ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_rs2_pending)) 
                                               & (0U 
                                                  == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                                                  [
                                                  (0x0000001fU 
                                                   & (IData)(
                                                             (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                              >> 0x00000034U)))]))) 
                                           << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))));
                        __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag 
                            = ((~ ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                               & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag));
                        __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0 
                            = (0x0000001fU & (IData)(
                                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                      >> 0x00000034U)));
                        __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0 
                            = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                        __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0 = 1U;
                        __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v10 
                            = ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write) 
                                 & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]) 
                                    == (0x0000001fU 
                                        & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                   >> 0x00000034U))))) 
                                & (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                                   [(0x0000001fU & (IData)(
                                                           (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                            >> 0x00000034U)))]))
                                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U]
                                : vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs2_value);
                        __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v10 
                            = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                    }
                } else {
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
                        = ((IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready) 
                           | (0x0fU & ((IData)(1U) 
                                       << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))));
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs2_value;
                    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11 = 1U;
                    __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag 
                        = ((~ ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail))) 
                           & (IData)(__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag));
                }
                __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid 
                    = (__Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid 
                       | (0x00000000ffffffffULL & ((IData)(1U) 
                                                   << 
                                                   (0x0000001fU 
                                                    & (IData)(
                                                              (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                               >> 0x00000027U))))));
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0 
                    = (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                              >> 0x00000027U)));
                __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0 = 1U;
                __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail 
                    = (3U & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail)));
            }
            if (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_allow) {
                vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_rob_valid 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid;
                vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_valid 
                    = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid) 
                       || (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__direct_fire));
                vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_direct_writes_dest 
                    = ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid))) 
                       && ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__direct_fire) 
                           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_writes_dest)));
                if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid)))) {
                    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__direct_fire) {
                        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__control_pending 
                            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_control;
                    }
                }
                if (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid) {
                    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued 
                        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued) 
                           | (0x0fU & ((IData)(1U) 
                                       << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_tag))));
                }
            }
            if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write) 
                   & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__direct_fire)) 
                  & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_writes_dest)) 
                 & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]) 
                    == (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                               >> 0x00000027U)))))) {
                __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                    [(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])];
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33 
                    = (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]);
                __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33 = 1U;
            } else {
                if (vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write) {
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34 
                        = (7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                                         [(0x0000001fU 
                                           & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])]) 
                                 - (IData)(1U)));
                    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34 
                        = (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]);
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34 = 1U;
                }
                if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__direct_fire) 
                     & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_writes_dest))) {
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35 
                        = (7U & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count
                                                       [
                                                       (0x0000001fU 
                                                        & (IData)(
                                                                  (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                   >> 0x00000027U)))])));
                    __VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35 
                        = (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                  >> 0x00000027U)));
                    __VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35 = 1U;
                }
            }
        }
        if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_valid) 
               & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r))) 
              & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m1_lw_fast_valid)) 
             & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
                == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_r)))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw;
            __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r = 1U;
        } else if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_valid) 
                      & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r))) 
                     & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_fwd_valid))) 
                    & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
                       == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_r)))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_rf_data;
            __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r = 1U;
        } else if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_valid) 
                      & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r))) 
                     & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__ws_arch_write)) 
                    & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]) 
                       == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_r)))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
            __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r = 1U;
        }
        if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_valid) 
               & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r))) 
              & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m1_lw_fast_valid)) 
             & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
                == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_r)))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw;
            __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r = 1U;
        } else if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_valid) 
                      & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r))) 
                     & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_fwd_valid))) 
                    & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
                       == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_r)))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_rf_data;
            __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r = 1U;
        } else if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_valid) 
                      & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r))) 
                     & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__ws_arch_write)) 
                    & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]) 
                       == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_r)))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
            __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r = 1U;
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)))) {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_en_r) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 
                = (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                  >> 8U));
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 
                = (0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 = 1U;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_target_r;
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 
                = (0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 = 1U;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_kind_r;
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 
                = (0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 = 1U;
        }
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_observed_stride 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_observed_stride;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_stride 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_stride;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_last 
            = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_forward_hit)
                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_data
                : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_last
               [(0x0000000fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
                                >> 2U))]);
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_control_fire) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_target_r 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs)
                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__jal_target
                    : vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_branch_target);
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                = vlSelfRef.perf_fs_return_pc;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_kind_r 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect)
                    ? 2U : (1U & (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type)))));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_backward_r 
                = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                    >> 0x0000001fU) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type));
        }
        if ((1U & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_data_r 
                = ((IData)(4U) + vlSelfRef.perf_branch_pc);
        }
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) {
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_valid = 0U;
        __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v0 = 1U;
    } else {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_valid) {
            if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_tag_hit) {
                if ((0U != vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown
                     [vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx])) {
                    __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16 
                        = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_stride_match) 
                            & (1U <= (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_conf)))
                            ? 0U : (3U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown
                                                  [vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx]) 
                                          - (IData)(1U))));
                    __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx;
                    __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16 = 1U;
                }
            } else {
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v17 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx;
                __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v17 = 1U;
            }
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_valid 
                = ((IData)(__Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_valid) 
                   | (0x0000ffffU & ((IData)(1U) << (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx))));
            __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_tag;
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx;
            __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0 = 1U;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_last__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_data;
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_last__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_stride__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_write_stride;
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_stride__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data__v0 
                = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_54)
                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_next_prediction
                    : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_data);
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v16 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_write_conf;
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v16 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx;
        }
        if ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_poison_pending_valid) 
              & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_valid) 
                 >> (0x0000000fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_poison_pending_pc 
                                    >> 2U)))) & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag
                                                 [(0x0000000fU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_poison_pending_pc 
                                                      >> 2U))] 
                                                 == 
                                                 (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_poison_pending_pc 
                                                  >> 6U)))) {
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v18 
                = (0x0000000fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_poison_pending_pc 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v18 = 1U;
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_tag 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_tag;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_idx;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_conf 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_conf;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_tag_hit 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_tag_hit;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_next_prediction 
            = (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_data 
               + vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_stride);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_stride_match 
            = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_tag_hit) 
               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_stride 
                  == vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_observed_stride));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_data 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_data;
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc = 0x80000000U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_target = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_valid = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_pending = 0U;
    } else {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken)
                    ? ((2U == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind
                        [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                         >> 2U))]) ? vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack
                       [(7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                               - (IData)(1U)))] : vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target
                       [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                        >> 2U))]) : 
                   ((IData)(4U) + vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc));
        }
        if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) 
             | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_target 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)
                    ? (0xfffffffcU & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r)
                    : (0xfffffffcU & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r));
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_valid_r) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0 
                = (0x000007ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_addr_r 
                                  >> 7U));
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0 
                = (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_addr_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0 = 1U;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_data_r;
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v0 
                = (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_addr_r 
                                  >> 2U));
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid 
                = (__Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid 
                   | (0x00000000ffffffffULL & ((IData)(1U) 
                                               << (0x0000001fU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_addr_r 
                                                      >> 2U)))));
        } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_valid_r) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1 
                = (0x000007ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_addr_r 
                                  >> 7U));
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1 
                = (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_addr_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1 = 1U;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v1 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_data_r;
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v1 
                = (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_addr_r 
                                  >> 2U));
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid 
                = (__Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid 
                   | (0x00000000ffffffffULL & ((IData)(1U) 
                                               << (0x0000001fU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_addr_r 
                                                      >> 2U)))));
        }
        if ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen) 
              & (0x2004U == (vlSelfRef.perf_load_addr 
                             >> 0x12U))) & ((((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid 
                                               >> (0x0000001fU 
                                                   & (IData)(
                                                             (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                              >> 0x00000011U)))) 
                                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag
                                                 [(0x0000001fU 
                                                   & (IData)(
                                                             (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                              >> 0x00000011U)))] 
                                                 == 
                                                 (0x000007ffU 
                                                  & (vlSelfRef.perf_load_addr 
                                                     >> 7U)))) 
                                             | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_valid_r) 
                                                 & ((0x0000001fU 
                                                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_addr_r 
                                                        >> 2U)) 
                                                    == 
                                                    (0x0000001fU 
                                                     & (IData)(
                                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                                >> 0x00000011U))))) 
                                                & ((0x000007ffU 
                                                    & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_addr_r 
                                                       >> 7U)) 
                                                   == 
                                                   (0x000007ffU 
                                                    & (vlSelfRef.perf_load_addr 
                                                       >> 7U))))) 
                                            | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_valid_r) 
                                                & ((0x0000001fU 
                                                    & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_addr_r 
                                                       >> 2U)) 
                                                   == 
                                                   (0x0000001fU 
                                                    & (IData)(
                                                              (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                               >> 0x00000011U))))) 
                                               & ((0x000007ffU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_addr_r 
                                                      >> 7U)) 
                                                  == 
                                                  (0x000007ffU 
                                                   & (vlSelfRef.perf_load_addr 
                                                      >> 7U))))))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid 
                = ((~ ((IData)(1U) << (0x0000001fU 
                                       & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                  >> 0x00000011U))))) 
                   & __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid);
        }
        if ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid) 
              | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
             | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_pending = 0U;
        }
        if (((((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
                 & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_pending)) 
                & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid))) 
               & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit))) 
              & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) 
             & (vlSelfRef.perf_fs_return_pc == vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_target_pc))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_pending = 0U;
            if (((0x6fU != (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
                 & ((0x63U != (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
                    & (0x67U != (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r))))) {
                __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r;
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0 
                    = (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_source_pc 
                                      >> 2U));
                __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0 = 1U;
                __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0[0U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0[1U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0[2U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U];
                __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0[3U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U];
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0 
                    = (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_source_pc 
                                      >> 2U));
                __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_target__v0 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_target_pc;
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_target__v0 
                    = (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_source_pc 
                                      >> 2U));
                __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_tag__v0 
                    = (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_source_pc 
                       >> 7U);
                __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_tag__v0 
                    = (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_source_pc 
                                      >> 2U));
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_valid 
                    = (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_valid 
                       | (0x00000000ffffffffULL & ((IData)(1U) 
                                                   << 
                                                   (0x0000001fU 
                                                    & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_source_pc 
                                                       >> 2U)))));
            }
        }
        if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid) 
             & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_redirect_btic_hit_r)))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_pending = 1U;
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)))) {
        if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid) 
             & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_redirect_btic_hit_r)))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_source_pc 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_redirect_source_shadow;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_target_pc 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_target;
        }
    }
    if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid)) 
          | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
        __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_read_ptr = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_count = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_write_ptr = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_redirect_btic_hit_r = 0U;
    } else {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_pop) {
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_read_ptr 
                = (1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_read_ptr)));
        }
        if (vlSelfRef.perf_fs_redirect) {
            __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid = 1U;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_redirect_btic_hit_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_lookup_hit;
        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid) 
                    & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid = 0U;
        }
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_count 
            = (3U & ((2U == (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push) 
                              << 1U) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_pop)))
                      ? ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_count))
                      : ((1U == (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push) 
                                  << 1U) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_pop)))
                          ? ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_count))));
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push) {
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_write_ptr 
                = (1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_write_ptr)));
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_rob_tag_r;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_tag 
            = (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
               >> 6U);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_idx 
            = (0x0000000fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
                              >> 2U));
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_forward_hit) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_conf 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_write_conf;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_stride 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_write_stride;
        } else {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_conf 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf
                [(0x0000000fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
                                 >> 2U))];
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_stride 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_stride
                [(0x0000000fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
                                 >> 2U))];
        }
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_tag_hit 
            = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_same_idx)
                ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_forward_hit)
                : (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_valid) 
                    >> (0x0000000fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
                                       >> 2U))) & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag
                                                   [
                                                   (0x0000000fU 
                                                    & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
                                                       >> 2U))] 
                                                   == 
                                                   (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
                                                    >> 6U))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_data 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_load_result;
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) {
        __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus = 0x00001800U;
        __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r = 0xbfc00380U;
        __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mcause = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtval = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mscratch = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt = 0ULL;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 0U;
    } else {
        __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt 
            = (1ULL + vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt);
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) {
            __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
                = ((0xffffff7fU & __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus) 
                   | (0x00000080U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
                                     << 4U)));
            if (VL_UNLIKELY((VL_TESTPLUSARGS_I("trace_csr"s)))) {
                VL_WRITEF_NX("[csr] t=%0t trap epc=0x%08x mtvec=0x%08x mcause=0x%08x inst=0x%08x\n",6, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,(0xfffffffcU 
                                       & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[5U] 
                                           << 7U) | 
                                          (0x0000007cU 
                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[4U] 
                                              >> 0x00000019U))))
                             , '#',32,(0xfffffffcU 
                                       & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r)
                             , '#',32,((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[4U] 
                                        << 7U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                  >> 0x00000019U))
                             , '#',32,((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[6U] 
                                        << 5U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[5U] 
                                                  >> 0x0000001bU)));
            }
            __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r 
                = (0xfffffffcU & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[5U] 
                                   << 7U) | (0x0000007cU 
                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[4U] 
                                                >> 0x00000019U))));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mcause 
                = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[4U] 
                    << 7U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                              >> 0x00000019U));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtval 
                = ((2U == ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[4U] 
                            << 7U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                      >> 0x00000019U)))
                    ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[6U] 
                        << 5U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[5U] 
                                  >> 0x0000001bU)) : 0U);
            __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
                = (0xfffffff7U & __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus);
            __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
                = (0x00001800U | __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus);
        } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit) {
            __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
                = ((0xfffffff7U & __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus) 
                   | (8U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
                            >> 4U)));
            __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
                = (0x00000080U | __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus);
            __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
                = (0xffffe7ffU & __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus);
            if (VL_UNLIKELY((VL_TESTPLUSARGS_I("trace_csr"s)))) {
                VL_WRITEF_NX("[csr] t=%0t mret mepc=0x%08x mstatus=0x%08x\n",4, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,(0xfffffffcU 
                                       & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r)
                             , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus);
            }
        } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ws_csr_pending) {
            if (VL_UNLIKELY((VL_TESTPLUSARGS_I("trace_csr"s)))) {
                VL_WRITEF_NX("[csr] t=%0t csr[0x%03x] <= 0x%08x\n",4, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',12,(0x00000fffU 
                                       & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                          >> 9U)), '#',32,
                             ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                               << 0x00000017U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                                                  >> 9U)));
            }
            if (((((((((0x0300U == (0x00000fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                   >> 9U))) 
                       | (0x0305U == (0x00000fffU & 
                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                       >> 9U)))) | 
                      (0x0340U == (0x00000fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                  >> 9U)))) 
                     | (0x0341U == (0x00000fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                   >> 9U)))) 
                    | (0x0342U == (0x00000fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                  >> 9U)))) 
                   | (0x0343U == (0x00000fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                 >> 9U)))) 
                  | ((0x0c00U == (0x00000fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                 >> 9U))) 
                     || (0x0b00U == (0x00000fffU & 
                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                      >> 9U))))) | 
                 ((0x0c80U == (0x00000fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                              >> 9U))) 
                  || (0x0b80U == (0x00000fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                 >> 9U)))))) {
                if ((0x0300U == (0x00000fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                >> 9U)))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
                        = ((0xffffff77U & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus) 
                           | (0x00000088U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                                             >> 9U)));
                } else if ((0x0305U == (0x00000fffU 
                                        & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                           >> 9U)))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r 
                        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                            << 0x00000017U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                                               >> 9U));
                } else if ((0x0340U == (0x00000fffU 
                                        & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                           >> 9U)))) {
                    vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mscratch 
                        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                            << 0x00000017U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                                               >> 9U));
                } else if ((0x0341U == (0x00000fffU 
                                        & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                           >> 9U)))) {
                    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r 
                        = (0xfffffffcU & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                           << 0x00000017U) 
                                          | (0x007ffffcU 
                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                                                >> 9U))));
                } else if ((0x0342U == (0x00000fffU 
                                        & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                           >> 9U)))) {
                    vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mcause 
                        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                            << 0x00000017U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                                               >> 9U));
                } else if ((0x0343U == (0x00000fffU 
                                        & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                           >> 9U)))) {
                    vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtval 
                        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                            << 0x00000017U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                                               >> 9U));
                } else {
                    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt 
                        = (((0x0c00U == (0x00000fffU 
                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                            >> 9U))) 
                            || (0x0b00U == (0x00000fffU 
                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                               >> 9U))))
                            ? ((0xffffffff00000000ULL 
                                & __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt) 
                               | (IData)((IData)(((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                   << 0x00000017U) 
                                                  | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                                                     >> 9U)))))
                            : ((0x00000000ffffffffULL 
                                & __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt) 
                               | ((QData)((IData)((
                                                   (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                    << 0x00000017U) 
                                                   | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                                                      >> 9U)))) 
                                  << 0x00000020U)));
                }
            }
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 0U;
        } else if (vlSelfRef.perf_fs_redirect) {
            if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_lookup_hit) {
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus
                    [(0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                                     >> 2U))][0U];
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus
                    [(0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                                     >> 2U))][1U];
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus
                    [(0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                                     >> 2U))][2U];
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus
                    [(0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                                     >> 2U))][3U];
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 1U;
            } else {
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 0U;
            }
        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) 
                    | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 0U;
        } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin) {
            if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid) {
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[0U];
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[1U];
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[2U];
                __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[3U];
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 1U;
            } else {
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 0U;
            }
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)))) {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid) {
            if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)))) {
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[0U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[0U];
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[1U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[1U];
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[2U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[2U];
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[3U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[3U];
            }
        } else if ((1U & (~ (IData)(vlSelfRef.perf_fs_redirect)))) {
            if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) 
                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
                if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)))) {
                    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[0U] 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[0U];
                    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[1U] 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[1U];
                    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[2U] 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[2U];
                    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[3U] 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[3U];
                }
            } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin) {
                if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)))) {
                    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[0U] 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[0U];
                    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[1U] 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[1U];
                    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[2U] 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[2U];
                    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[3U] 
                        = vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[3U];
                }
            }
        }
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT____Vcellinp__load_branch_checkpoint__reset) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_valid = 0U;
    } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_valid = 0U;
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p1_rs1_hi_r 
            = (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs1_value 
               >> 0x10U);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs1_hi_r 
            = (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs1_value 
               >> 0x10U);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p2_rs2_hi_r 
            = (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs2_value 
               >> 0x10U);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs2_hi_r 
            = (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs2_value 
               >> 0x10U);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_mul_rs2_shadow_r 
            = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_alu_rs2_shadow) 
               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_hazard_rs2));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rs2_value_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs2_value;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rs1_value_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs1_value;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_mul_rs1_shadow_r 
            = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_alu_rs1_shadow) 
               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_hazard_rs1));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_br_rs2_shadow_r 
            = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_hazard_rs2) 
               | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m1_reg_match) 
                  | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_br_rs2_shadow)));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_br_rs1_shadow_r 
            = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_hazard_rs1) 
               | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m1_reg_match) 
                  | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_br_rs1_shadow)));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_bank0_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank0_rdata;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_bank1_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank1_rdata;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_bank_sel_r 
            = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U] 
                     >> 2U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_mul_shadow_data_r 
            = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_alu_rs2_shadow) 
                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_alu_rs1_shadow))
                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_r
                : vlSelfRef.student_top__DOT__Core_cpu__DOT__mul_to_m1_low_result);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_branch_shadow_data_r 
            = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_br_rs2_shadow) 
                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_br_rs1_shadow))
                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_r
                : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m1_reg_match)
                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw
                    : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r));
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT____Vcellinp__load_branch_checkpoint__reset) {
        __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid = 0U;
    } else {
        if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid) 
               & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r))) 
              & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m1_lw_fast_valid)) 
             & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
                == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_r)))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_pending_count_r = 0U;
            __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw;
            __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r = 1U;
        } else if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid) 
                      & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r))) 
                     & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__ws_arch_write)) 
                    & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]) 
                       == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_r)))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_pending_count_r 
                = (7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_pending_count_r) 
                         - (IData)(1U)));
            __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
            if ((1U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_pending_count_r))) {
                __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r = 1U;
            }
        }
        if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid) 
               & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r))) 
              & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m1_lw_fast_valid)) 
             & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
                == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_r)))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_pending_count_r = 0U;
            __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw;
            __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r = 1U;
        } else if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid) 
                      & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r))) 
                     & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__ws_arch_write)) 
                    & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]) 
                       == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_r)))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_pending_count_r 
                = (7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_pending_count_r) 
                         - (IData)(1U)));
            __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U];
            if ((1U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_pending_count_r))) {
                __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r = 1U;
            }
        }
        if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid) 
               & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r))) 
              & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r)) 
             & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_r 
                = (((0x00000020U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                     ? ((- (IData)((1U & (~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r 
                                             >> 3U))))) 
                        & (((4U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                             ? (0xfffff000U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r 
                                               & (- (IData)(
                                                            (3U 
                                                             == 
                                                             (3U 
                                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r))))))
                             : (((0x00004000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                  ? ((0x00002000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                      ? ((0x00001000U 
                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                          ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r)
                                          : (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             | vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r))
                                      : ((0x00001000U 
                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                          ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             >> (0x0000001fU 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r))
                                          : (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             ^ vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r)))
                                  : ((0x00002000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                      ? ((0x00001000U 
                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                          ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             < vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r)
                                          : VL_LTS_III(32, vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r, vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r))
                                      : ((0x00001000U 
                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                          ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             << (0x0000001fU 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r))
                                          : ((0x40000000U 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                              ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                                 - vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r)
                                              : (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                                 + vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r))))) 
                                & (- (IData)((3U == 
                                              (3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)))))) 
                           & (- (IData)((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r 
                                               >> 4U))))))
                     : ((- (IData)((1U & (~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r 
                                             >> 3U))))) 
                        & (((4U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                             ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__pc_r 
                                 + (0xfffff000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)) 
                                & (- (IData)((3U == 
                                              (3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)))))
                             : (((0x00004000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                  ? ((0x00002000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                      ? ((0x00001000U 
                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                          ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__side_imm_i)
                                          : (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             | vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__side_imm_i))
                                      : ((0x00001000U 
                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                          ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             >> (0x0000001fU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r 
                                                    >> 0x00000014U)))
                                          : (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             ^ vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__side_imm_i)))
                                  : ((0x00002000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                      ? ((0x00001000U 
                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                          ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             < vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__side_imm_i)
                                          : VL_LTS_III(32, vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r, vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__side_imm_i))
                                      : ((0x00001000U 
                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)
                                          ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             << (0x0000001fU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r 
                                                    >> 0x00000014U)))
                                          : (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
                                             + vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__side_imm_i)))) 
                                & (- (IData)((3U == 
                                              (3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r)))))) 
                           & (- (IData)((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r 
                                               >> 4U))))))) 
                   & (- (IData)((1U & (~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r 
                                          >> 6U))))));
            __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r = 1U;
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_commit_valid) {
            __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r = 0U;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid = 0U;
        }
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_seq_pc 
        = ((IData)(4U) + vlSelfRef.perf_fs_redirect_target);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_legacy_target 
        = (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__br_bus);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_predicted_data_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_cache_load_data;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_actual_taken 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_taken_cmp;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_payload_split 
        = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__mispredict)) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_branch));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_fallthrough 
        = ((IData)(4U) + vlSelfRef.perf_branch_pc);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_replay_pending_target 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_consumer_pc_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_data 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_rf_data;
    if (vlSelfRef.w_clk_rst) {
        vlSelfRef.student_top__DOT__bridge_inst__DOT__perip_rdata_r = 0U;
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 = 0U;
        vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_enable_cpu = 0U;
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d1 = 0U;
    } else {
        vlSelfRef.student_top__DOT__bridge_inst__DOT__perip_rdata_r 
            = ((0x80200050U == vlSelfRef.perf_load_addr)
                ? ((((((((2U & (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                >> 0x0000001eU)) | 
                         (1U & VL_REDXOR_32((vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                             >> 0x0000001eU)))) 
                        << 6U) | (((2U & (VL_REDXOR_32(
                                                       (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                        >> 0x0000001dU)) 
                                          << 1U)) | 
                                   (1U & VL_REDXOR_32(
                                                      (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                       >> 0x0000001cU)))) 
                                  << 4U)) | ((((2U 
                                                & (VL_REDXOR_32(
                                                                (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                 >> 0x0000001bU)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & VL_REDXOR_32(
                                                                 (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                  >> 0x0000001aU)))) 
                                              << 2U) 
                                             | ((2U 
                                                 & (VL_REDXOR_32(
                                                                 (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                  >> 0x00000019U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & VL_REDXOR_32(
                                                                  (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                   >> 0x00000018U)))))) 
                     << 0x00000018U) | ((((((2U & (
                                                   VL_REDXOR_32(
                                                                (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                 >> 0x00000017U)) 
                                                   << 1U)) 
                                            | (1U & 
                                               VL_REDXOR_32(
                                                            (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                             >> 0x00000016U)))) 
                                           << 6U) | 
                                          (((2U & (
                                                   VL_REDXOR_32(
                                                                (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                 >> 0x00000015U)) 
                                                   << 1U)) 
                                            | (1U & 
                                               VL_REDXOR_32(
                                                            (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                             >> 0x00000014U)))) 
                                           << 4U)) 
                                         | ((((2U & 
                                               (VL_REDXOR_32(
                                                             (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                              >> 0x00000013U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & VL_REDXOR_32(
                                                                (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                 >> 0x00000012U)))) 
                                             << 2U) 
                                            | ((2U 
                                                & (VL_REDXOR_32(
                                                                (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                 >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & VL_REDXOR_32(
                                                                 (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                  >> 0x00000010U)))))) 
                                        << 0x00000010U)) 
                   | (((((((2U & (VL_REDXOR_32((vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                >> 0x0000000fU)) 
                                  << 1U)) | (1U & VL_REDXOR_32(
                                                               (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                >> 0x0000000eU)))) 
                          << 6U) | (((2U & (VL_REDXOR_32(
                                                         (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                          >> 0x0000000dU)) 
                                            << 1U)) 
                                     | (1U & VL_REDXOR_32(
                                                          (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                           >> 0x0000000cU)))) 
                                    << 4U)) | ((((2U 
                                                  & (VL_REDXOR_32(
                                                                  (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                   >> 0x0000000bU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & VL_REDXOR_32(
                                                                   (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                    >> 0x0000000aU)))) 
                                                << 2U) 
                                               | ((2U 
                                                   & (VL_REDXOR_32(
                                                                   (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                    >> 9U)) 
                                                      << 1U)) 
                                                  | (1U 
                                                     & VL_REDXOR_32(
                                                                    (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                     >> 8U)))))) 
                       << 8U) | (((((2U & (VL_REDXOR_32(
                                                        (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                         >> 7U)) 
                                           << 1U)) 
                                    | (1U & VL_REDXOR_32(
                                                         (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                          >> 6U)))) 
                                   << 6U) | (((2U & 
                                               (VL_REDXOR_32(
                                                             (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                              >> 5U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & VL_REDXOR_32(
                                                                (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                 >> 4U)))) 
                                             << 4U)) 
                                 | ((((2U & (VL_REDXOR_32(
                                                          (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                           >> 3U)) 
                                             << 1U)) 
                                      | (1U & VL_REDXOR_32(
                                                           (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                            >> 2U)))) 
                                     << 2U) | ((2U 
                                                & (VL_REDXOR_32(
                                                                (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                 >> 1U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & VL_REDXOR_32(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2)))))))
                : (((0x80200000U == vlSelfRef.perf_load_addr)
                     ? (IData)(vlSelfRef.virtual_sw)
                     : ((0x80200004U == vlSelfRef.perf_load_addr)
                         ? (IData)((vlSelfRef.virtual_sw 
                                    >> 0x00000020U))
                         : ((0x80200010U == vlSelfRef.perf_load_addr)
                             ? (IData)(vlSelfRef.virtual_key)
                             : ((0x80200020U == vlSelfRef.perf_load_addr)
                                 ? vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata
                                 : 0xdeadbeefU)))) 
                   & (- (IData)((1U & (~ (IData)(vlSelfRef.student_top__DOT__perip_wen)))))));
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
            = vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d1;
        if (vlSelfRef.student_top__DOT__perip_wen) {
            if (VL_TESTPLUSARGS_I("trace_mmio"s)) {
                if (VL_UNLIKELY(((0x80200040U == vlSelfRef.perf_load_addr)))) {
                    VL_WRITEF_NX("[mmio] t=%0t LED <= 0x%08x\n",3, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.perf_seg_wdata);
                } else if (VL_UNLIKELY(((0x80200020U 
                                         == vlSelfRef.perf_load_addr)))) {
                    VL_WRITEF_NX("[mmio] t=%0t SEG <= 0x%08x\n",3, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.perf_seg_wdata);
                } else if ((0x80200050U == vlSelfRef.perf_load_addr)) {
                    VL_WRITEF_NX("[mmio] t=%0t CNT <= 0x%08x\n",3, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.perf_seg_wdata);
                } else {
                    VL_WRITEF_NX("[mmio] t=%0t [0x%08x] <= 0x%08x\n",4, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.perf_load_addr
                                 , '#',32,vlSelfRef.perf_seg_wdata);
                }
            }
            if ((0x80200040U == vlSelfRef.perf_load_addr)) {
                vlSelfRef.student_top__DOT__bridge_inst__DOT__LED 
                    = vlSelfRef.perf_seg_wdata;
            } else if ((0x80200020U == vlSelfRef.perf_load_addr)) {
                vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
                    = vlSelfRef.perf_seg_wdata;
            } else if ((0x80200050U == vlSelfRef.perf_load_addr)) {
                if ((0x80000000U == vlSelfRef.perf_seg_wdata)) {
                    vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_enable_cpu = 1U;
                } else if ((0xffffffffU == vlSelfRef.perf_seg_wdata)) {
                    vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_enable_cpu = 0U;
                }
            }
        }
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d1 
            = (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin 
               ^ VL_SHIFTR_III(32,32,32, vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin, 1U));
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_data 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_fast_result;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_is_lvb 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_hit;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_bank0_raw_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank0_rdata;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_bank1_raw_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank1_rdata;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_branch_target 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[1U] 
            << 8U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                      >> 0x00000018U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_valid_r 
        = ((~ ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)) 
               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid))) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_valid));
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push) 
         & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_write_ptr)))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[0U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[0U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[1U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[1U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[2U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[2U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[3U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[3U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[4U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[4U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[5U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[5U];
    }
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push) 
         & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_write_ptr))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[0U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[0U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[1U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[1U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[2U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[2U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[3U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[3U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[4U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[4U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[5U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[5U];
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_lvb_data 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_data_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_valid 
        = ((1U & (~ ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)) 
                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid)))) 
           && (0x0fU == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_fwd_valid)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_aligned_lw_r 
        = ((1U & (~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)))) 
           && ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid) 
               & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m1_lw_fast_valid)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid 
        = ((1U & (~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)))) 
           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_dram_load_r 
        = ((1U & (~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)))) 
           && ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid) 
               & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m1_dram_load_valid)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_dest 
        = (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                          >> 0x0000000cU));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_valid_r 
        = ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset))) 
           && ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_rob_valid_r) 
               & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m2_to_ws_valid)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_is_special 
        = (1U & (((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                   | vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U]) 
                  >> 0x0000001dU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                                     >> 0x00000010U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_valid 
        = ((1U & (~ ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)) 
                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid)))) 
           && ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_52) 
               & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy)) 
                  & ((~ ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                          >> 0x00000018U) | ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                                              >> 0x0000001dU) 
                                             | ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                                 >> 0x0000001dU) 
                                                | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                                                   >> 0x00000010U))))) 
                     & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mmio_rd_valid_r 
        = ((1U & (~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)))) 
           && (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex)) 
                   & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0) 
                      & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid)) 
                         & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen)) 
                            & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_res_from_mem_eff) 
                               | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                  >> 0x00000016U))))))) 
               & (~ (IData)(vlSelfRef.perf_load_is_dram))));
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid))) {
        __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_mid = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_count = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_hi = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_lo = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_wptr = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid = 0U;
    } else {
        if (vlSelfRef.perf_issue) {
            __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_mid 
                = (1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_mid)));
            __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_hi 
                = (1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_hi)));
            __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_lo 
                = (1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_lo)));
        }
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_count 
            = (3U & ((2U == (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_push) 
                              << 1U) | (IData)(vlSelfRef.perf_issue)))
                      ? ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_count))
                      : ((1U == (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_push) 
                                  << 1U) | (IData)(vlSelfRef.perf_issue)))
                          ? ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_count))));
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_push) {
            __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_wptr 
                = (1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_wptr)));
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_valid;
        }
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_dest 
        = (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_lvp_spec_r 
        = ((1U & (~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)))) 
           && ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid) 
               & ((~ (0U != (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
                                            >> 7U)))) 
                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[7U] 
                     >> 0x0000001eU))));
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_push) 
         & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_wptr)))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo0_lo 
            = (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[1U])) 
                << 0x00000020U) | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[0U])));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo0_mid 
            = (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[3U])) 
                << 0x00000020U) | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[2U])));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo0_hi 
            = (0x0003ffffffffffffULL & (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[5U])) 
                                         << 0x00000020U) 
                                        | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[4U]))));
    }
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_push) 
         & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_wptr))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo1_lo 
            = (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[1U])) 
                << 0x00000020U) | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[0U])));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo1_mid 
            = (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[3U])) 
                << 0x00000020U) | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[2U])));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo1_hi 
            = (0x0003ffffffffffffULL & (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[5U])) 
                                         << 0x00000020U) 
                                        | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[4U]))));
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history;
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser[__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser[__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser__v1;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_mid 
        = __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_mid;
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf[__VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0] 
            = ((0xffffff00U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                [__VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0]) 
               | (IData)(__VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf[__VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v1] 
            = ((0xffff00ffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                [__VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v1]) 
               | ((IData)(__VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v1) 
                  << 8U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf[__VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v2] 
            = ((0xff00ffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                [__VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v2]) 
               | ((IData)(__VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v2) 
                  << 0x00000010U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf[__VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v3] 
            = ((0x00ffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                [__VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v3]) 
               | ((IData)(__VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_read_ptr 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_read_ptr;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid 
        = __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid;
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_hi 
        = __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_hi;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding 
        = __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr;
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack__v1;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid 
        = __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc 
        = __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_taken 
        = __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_taken;
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir[__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir[__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v1;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir[__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir__v2;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v0) {
        __Vilp1 = 0U;
        while ((__Vilp1 <= 0x0000003fU)) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid[__Vilp1] = 0U;
            __Vilp1 = ((IData)(1U) + __Vilp1);
        }
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v64) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid[__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v64] = 1U;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag[__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_lo 
        = __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_lo;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count 
        = __Vdly__student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_trace_count 
        = __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_trace_count;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count 
        = __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count;
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[0U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[1U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[2U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[3U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[4U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[5U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[6U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[7U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[8U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[9U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[10U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[11U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[12U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[13U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[14U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[15U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[0U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[1U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[2U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[3U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[4U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[5U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[6U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[7U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[8U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[9U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[10U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[11U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[12U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[13U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[14U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[15U] = 0U;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[__VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v16;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v17) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[__VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v17] = 0U;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v18) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[__VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown__v18] = 1U;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data[__VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data__v0;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_last[__VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_last__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_last__v0;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[__VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v16] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf__v16;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_stride[__VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_stride__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_stride__v0;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag[__VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target[__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind[__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[0U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[1U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[2U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v2;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[3U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v3;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[4U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v4;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[5U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v5;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[6U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v6;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[7U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v7;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v8;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v9;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v10) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[0U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v10;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v11) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[1U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v11;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[2U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v12;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[3U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v13;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[4U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v14;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[5U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v15;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[6U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v16;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[7U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v17;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v18;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v19;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_write_ptr 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_write_ptr;
    if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
          | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)) 
         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_word_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_tag_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_current_store_word_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_current_store_valid_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_valid_r = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_valid = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_table_valid_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_tag_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_registered_store_valid_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_registered_store_word_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_fill_conflict_valid_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_fill_conflict_word_r = 0U;
    } else {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_word_r 
                = (0x0000ffffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_lvb_query_addr_isolated 
                                  >> 2U));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_tag_r 
                = (0x000007ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_lvb_query_addr_isolated 
                                  >> 7U));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_current_store_word_r 
                = (0x0000ffffU & (vlSelfRef.perf_load_addr 
                                  >> 2U));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_current_store_valid_r 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen) 
                   & (0x2004U == (vlSelfRef.perf_load_addr 
                                  >> 0x12U)));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_valid_r 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_valid) 
                   & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw) 
                      & ((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_addr_early_match) 
                             | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_shadow_match))) 
                         & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem))));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_valid 
                = ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid) 
                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                        >> 0x00000017U)) & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_res_from_mem_eff))) 
                   & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul)));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_table_valid_r 
                = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid 
                         >> (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_lvb_query_addr_isolated 
                                            >> 2U))));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_tag_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag
                [(0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_lvb_query_addr_isolated 
                                 >> 2U))];
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_registered_store_valid_r 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_valid_r) 
                   & (0x2004U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_addr_r 
                                  >> 0x12U)));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_registered_store_word_r 
                = (0x0000ffffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_addr_r 
                                  >> 2U));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_fill_conflict_valid_r 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_valid_r) 
                   & (0x2004U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_addr_r 
                                  >> 0x12U)));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_fill_conflict_word_r 
                = (0x0000ffffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_addr_r 
                                  >> 2U));
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start) {
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage = 1U;
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt = 0U;
        } else if ((1U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor 
                = (((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_unsigned_r)) 
                    & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs2 
                       >> 0x0000001fU)) ? ((IData)(1U) 
                                           + (~ vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs2))
                    : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs2);
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd 
                = (((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_unsigned_r)) 
                    & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs1 
                       >> 0x0000001fU)) ? ((IData)(1U) 
                                           + (~ vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs1))
                    : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs1);
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_orig_rs1 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs1;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_q_neg 
                = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_unsigned_r)) 
                         & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs1 
                             ^ vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs2) 
                            >> 0x1fU)));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_r_neg 
                = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_unsigned_r)) 
                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs1 
                      >> 0x0000001fU));
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero 
                = (0U == vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs2);
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow 
                = (((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_unsigned_r)) 
                    & (0x80000000U == vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs1)) 
                   & (0xffffffffU == vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs2));
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage = 2U;
        } else if ((2U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt 
                = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero) 
                    | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow) 
                       | (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor)))
                    ? 0x21U : 1U);
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_rem = 0ULL;
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage = 3U;
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot 
                = ((1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor)
                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd
                    : 0U);
        } else if ((((3U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage)) 
                     & (1U <= (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt))) 
                    & (0x20U >= (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt)))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt 
                = (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt)));
            if ((1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero)) 
                       & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow))))) {
                __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot 
                    = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot 
                        << 1U) | (1U & (~ (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1 
                                                   >> 0x00000020U)))));
                __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd 
                    = VL_SHIFTL_III(32,32,32, vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd, 1U);
                vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_rem 
                    = ((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1 
                                      >> 0x00000020U)))
                        ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1
                        : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1);
            }
        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_done) 
                    & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt = 0U;
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage = 0U;
        }
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage 
            = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid;
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag[__VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_pending 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_pending;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
        = __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt 
        = __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_wptr 
        = __Vdly__student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_wptr;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag 
        = __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag 
        = __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid 
        = __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail 
        = __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail;
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][0U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[0U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][1U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[1U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][2U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[2U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][3U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[3U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][4U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[4U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][5U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[5U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][6U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[6U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][7U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[7U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][8U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[8U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][9U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[9U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][10U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[10U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][11U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[11U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][12U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[12U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0][13U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus__v0[13U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest__v0;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready 
        = __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready 
        = __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready;
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[0U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[1U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[2U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[3U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[4U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[5U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[6U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[7U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[8U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[9U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[10U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[11U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[12U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[13U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[14U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[15U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[16U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[17U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[18U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[19U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[20U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[21U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[22U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[23U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[24U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[25U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[26U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[27U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[28U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[29U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[30U] = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[31U] = 0U;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v32;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v33;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v34;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count__v35;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid 
        = __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head 
        = __Vdly__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head;
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[0U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v1) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[0U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v1;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v2) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[1U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v2;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v3) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[1U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v3;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v4) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[2U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v4;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v5) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[2U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v5;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v6) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[3U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v6;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v7) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[3U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v7;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v8;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v9;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg__v0;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v10] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v10;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data__v11;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[0U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v1) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[0U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v1;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v2) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[1U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v2;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v3) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[1U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v3;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v4) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[2U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v4;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v5) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[2U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v5;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v6) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[3U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v6;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v7) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[3U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v7;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v8;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v9;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg__v0;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v10] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v10;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[__VdlyDim0__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data__v11;
    }
    vlSelfRef.perf_ds_valid = (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_count));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_taken_r 
        = vlSelfRef.perf_branch_taken;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_en_r 
        = ((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT____Vcellinp__u_bht__train_kill))) 
           & (IData)(vlSelfRef.perf_branch_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_push_r 
        = ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset))) 
           && ((1U & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) 
                         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)))) 
               && ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ras_commit_valid) 
                   & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ras_commit_push))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_pop_r 
        = ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset))) 
           && ((1U & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) 
                         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)))) 
               && ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ras_commit_valid) 
                   & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ras_commit_pop))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_taken_r 
        = vlSelfRef.perf_branch_taken;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_en_r 
        = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)) 
           & (IData)(vlSelfRef.perf_branch_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_en_r 
        = ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset))) 
           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_control_fire));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid 
        = ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset))) 
           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m2_to_ws_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_valid 
        = ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset))) 
           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_poison_pending_valid 
        = ((1U & (~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)))) 
           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_mismatch_r));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_consumer_pc_r 
        = vlSelfRef.perf_branch_pc;
    __VdfgRegularize_h6e95ff9d_0_67 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_valid) 
                                       & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_rob_valid)) 
                                          & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_direct_writes_dest)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank0_rdata 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem
        [(0x00007fffU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                 >> 0x00000012U)))];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank1_rdata 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem
        [(0x00007fffU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                 >> 0x00000012U)))];
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_read_ptr) {
        student_top__DOT__perf_fq_head[0U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[0U];
        student_top__DOT__perf_fq_head[1U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[1U];
        student_top__DOT__perf_fq_head[2U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[2U];
        student_top__DOT__perf_fq_head[3U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[3U];
        student_top__DOT__perf_fq_head[4U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[4U];
        student_top__DOT__perf_fq_head[5U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[5U];
    } else {
        student_top__DOT__perf_fq_head[0U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[0U];
        student_top__DOT__perf_fq_head[1U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[1U];
        student_top__DOT__perf_fq_head[2U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[2U];
        student_top__DOT__perf_fq_head[3U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[3U];
        student_top__DOT__perf_fq_head[4U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[4U];
        student_top__DOT__perf_fq_head[5U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[5U];
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1 
        = (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_rem)) 
            << 1U) | (QData)((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd 
                                      >> 0x0000001fU))));
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_unsigned_r 
            = (1U & (IData)(vlSelfRef.perf_mext_op));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs1 
            = vlSelfRef.perf_mext_rs1;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs2 
            = vlSelfRef.perf_mext_rs2;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_done 
        = ((3U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage)) 
           & (0x21U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt)));
    __VdfgRegularize_h6e95ff9d_0_58 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_dram_load_r) 
                                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_aligned_lw_r));
    if ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
          | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_valid_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_pending_valid = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid = 0U;
    } else {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_valid_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__mul_to_m0_valid;
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_valid) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_pending_valid = 0U;
        }
        if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid) 
             & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_replay_pending_valid)))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_pending_valid = 0U;
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_replay_pending_valid) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid = 0U;
        } else if ((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__br_bus 
                                  >> 0x00000020U)))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid = 1U;
        } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid = 0U;
        }
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_replay_pending_valid 
        = ((~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_mismatch_r));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_rob_valid_r 
        = ((1U & (~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)))) 
           && ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid) 
               & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_rob_valid_r)));
    if ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
          | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_poison_pending_pc = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_rob_valid_r = 0U;
    } else {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_poison_pending_pc 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_load_pc_r;
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_rob_valid_r 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rob_valid_r) 
                   & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid));
        }
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p3_r 
            = (0x00000003ffffffffULL & VL_MULS_QQQ(34, 
                                                   (0x00000003ffffffffULL 
                                                    & VL_EXTENDS_QI(34,17, 
                                                                    ((((3U 
                                                                        != (IData)(vlSelfRef.perf_mext_op)) 
                                                                       & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs1_hi) 
                                                                          >> 0x0000000fU)) 
                                                                      << 0x00000010U) 
                                                                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs1_hi)))), 
                                                   (0x00000003ffffffffULL 
                                                    & VL_EXTENDS_QI(34,17, 
                                                                    ((0xffff0000U 
                                                                      & (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_51) 
                                                                          << 0x00000010U) 
                                                                         & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs2_hi) 
                                                                            << 1U))) 
                                                                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs2_hi))))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p1_r 
            = (0x00000003ffffffffULL & VL_MULS_QQQ(34, 
                                                   (0x00000003ffffffffULL 
                                                    & VL_EXTENDS_QI(34,17, 
                                                                    ((((3U 
                                                                        != (IData)(vlSelfRef.perf_mext_op)) 
                                                                       & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p1_rs1_hi) 
                                                                          >> 0x0000000fU)) 
                                                                      << 0x00000010U) 
                                                                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p1_rs1_hi)))), 
                                                   (0x00000003ffffffffULL 
                                                    & VL_EXTENDS_QI(34,17, 
                                                                    (0x0000ffffU 
                                                                     & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_rs2_shadow_r)
                                                                         ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_data_r
                                                                         : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p1_rs2_lo_r)))))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p2_r 
            = (0x00000003ffffffffULL & VL_MULS_QQQ(34, 
                                                   (0x00000003ffffffffULL 
                                                    & VL_EXTENDS_QI(34,17, 
                                                                    ((0xffff0000U 
                                                                      & (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_51) 
                                                                          << 0x00000010U) 
                                                                         & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p2_rs2_hi) 
                                                                            << 1U))) 
                                                                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p2_rs2_hi)))), 
                                                   (0x00000003ffffffffULL 
                                                    & VL_EXTENDS_QI(34,17, 
                                                                    (0x0000ffffU 
                                                                     & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_rs1_shadow_r)
                                                                         ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_data_r
                                                                         : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p2_rs1_lo_r)))))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p0_r 
            = (0x00000003ffffffffULL & VL_MULS_QQQ(34, 
                                                   (0x00000003ffffffffULL 
                                                    & VL_EXTENDS_QI(34,17, 
                                                                    (0x0000ffffU 
                                                                     & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_rs1_shadow_r)
                                                                         ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_data_r
                                                                         : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p0_rs1_lo_r))))), 
                                                   (0x00000003ffffffffULL 
                                                    & VL_EXTENDS_QI(34,17, 
                                                                    (0x0000ffffU 
                                                                     & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_rs2_shadow_r)
                                                                         ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_data_r
                                                                         : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p0_rs2_lo_r)))))));
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_special_data 
        = ((0x20000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U])
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mext_result
            : ((0x20000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U])
                ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
                    << 0x0000001eU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[0U] 
                                       >> 2U)) : (((IData)(4U) 
                                                   + vlSelfRef.perf_branch_pc) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                                                                   >> 0x00000010U)))))));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_data 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_is_lvb)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_lvb_data
            : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_is_special)
                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_special_data
                : vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_data));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_data_r 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_bank_sel_r)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_bank1_r
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_bank0_r);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_data_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mem_rs2_value;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_addr_r 
        = vlSelfRef.perf_load_addr;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_data_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_load_result;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_valid_r 
        = ((~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__lvb_fill_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_valid_r 
        = ((~ ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)) 
               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid))) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen) 
              & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_sw) 
                 & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_60))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_addr_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_addr_r;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_mid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_mid)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo1_mid
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo0_mid);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_hi)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo1_hi
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo0_hi);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_lo)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo1_lo
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo0_lo);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs1 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_br_rs1_shadow_r)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_branch_shadow_data_r
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rs1_value_r);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs2 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_br_rs2_shadow_r)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_branch_shadow_data_r
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rs2_value_r);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__commit_fire 
        = ((0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count)) 
           & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
               >> (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head)) 
              & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_done) 
                  >> (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head)) 
                 & (0U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid = 0U;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_tag 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head;
    student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head;
    if ((1U & (((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__control_pending)) 
                  & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                     >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag))) 
                 & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued) 
                       >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag)))) 
                & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready) 
                   >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag))) 
               & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready) 
                  >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag))))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid = 1U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_tag 
            = student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag;
    }
    student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag 
        = (3U & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head)));
    if ((1U & ((((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__control_pending)) 
                   & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid))) 
                  & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                     >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag))) 
                 & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued) 
                       >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag)))) 
                & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready) 
                   >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag))) 
               & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready) 
                  >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag))))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid = 1U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_tag 
            = student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag;
    }
    student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag 
        = (3U & ((IData)(2U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head)));
    if ((1U & ((((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__control_pending)) 
                   & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid))) 
                  & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                     >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag))) 
                 & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued) 
                       >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag)))) 
                & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready) 
                   >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag))) 
               & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready) 
                  >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag))))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid = 1U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_tag 
            = student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag;
    }
    student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag 
        = (3U & ((IData)(3U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head)));
    if ((1U & ((((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__control_pending)) 
                   & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid))) 
                  & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
                     >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag))) 
                 & (~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued) 
                       >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag)))) 
                & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready) 
                   >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag))) 
               & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready) 
                  >> (IData)(student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag))))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid = 1U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_tag 
            = student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__scan_tag;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem[__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0] 
            = ((0xffffff00U & vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem
                [__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0]) 
               | (IData)(__VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0));
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem[__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1] 
            = ((0xffff00ffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem
                [__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1]) 
               | ((IData)(__VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1) 
                  << 8U));
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem[__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2] 
            = ((0xff00ffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem
                [__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2]) 
               | ((IData)(__VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem[__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3] 
            = ((0x00ffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem
                [__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3]) 
               | ((IData)(__VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3) 
                  << 0x00000018U));
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem[__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0] 
            = ((0xffffff00U & vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem
                [__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0]) 
               | (IData)(__VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0));
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem[__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1] 
            = ((0xffff00ffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem
                [__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1]) 
               | ((IData)(__VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1) 
                  << 8U));
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem[__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2] 
            = ((0xff00ffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem
                [__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2]) 
               | ((IData)(__VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem[__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3] 
            = ((0x00ffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem
                [__VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3]) 
               | ((IData)(__VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1 
        = (0x00000001ffffffffULL & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1 
                                    - (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid 
        = __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__signed_zero_branch 
        = (IData)((0x0002400000000000ULL == (0x0002e00000000000ULL 
                                             & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi)));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_sensitive_consumer 
        = ((3U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                 >> 0x0000002dU)))) 
           | ((4U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                    >> 0x0000002dU)))) 
              | ((5U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                       >> 0x0000002dU)))) 
                 | (6U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                         >> 0x0000002dU)))))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__early_shadow_consumer 
        = ((4U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                 >> 0x0000002dU)))) 
           | ((3U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                    >> 0x0000002dU)))) 
              | (5U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                      >> 0x0000002dU))))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_consumer 
        = (0U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                >> 0x0000002dU))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_consumer 
        = ((1U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                 >> 0x0000002dU)))) 
           | ((2U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                    >> 0x0000002dU)))) 
              | (3U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                      >> 0x0000002dU))))));
    student_top__DOT__Core_cpu__DOT__csr_rdata = ((0x0300U 
                                                   == 
                                                   (0x00000fffU 
                                                    & (IData)(
                                                              (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                               >> 0x00000034U))))
                                                   ? 
                                                  (0x00001800U 
                                                   | (0xffffe7ffU 
                                                      & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus))
                                                   : 
                                                  ((0x0305U 
                                                    == 
                                                    (0x00000fffU 
                                                     & (IData)(
                                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                >> 0x00000034U))))
                                                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r
                                                    : 
                                                   ((0x0340U 
                                                     == 
                                                     (0x00000fffU 
                                                      & (IData)(
                                                                (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                 >> 0x00000034U))))
                                                     ? vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mscratch
                                                     : 
                                                    ((0x0341U 
                                                      == 
                                                      (0x00000fffU 
                                                       & (IData)(
                                                                 (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                  >> 0x00000034U))))
                                                      ? vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r
                                                      : 
                                                     ((0x0342U 
                                                       == 
                                                       (0x00000fffU 
                                                        & (IData)(
                                                                  (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                   >> 0x00000034U))))
                                                       ? vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mcause
                                                       : 
                                                      ((0x0343U 
                                                        == 
                                                        (0x00000fffU 
                                                         & (IData)(
                                                                   (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                    >> 0x00000034U))))
                                                        ? vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtval
                                                        : 
                                                       ((0x0c00U 
                                                         == 
                                                         (0x00000fffU 
                                                          & (IData)(
                                                                    (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                     >> 0x00000034U))))
                                                         ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt)
                                                         : 
                                                        ((0x0c80U 
                                                          == 
                                                          (0x00000fffU 
                                                           & (IData)(
                                                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                      >> 0x00000034U))))
                                                          ? (IData)(
                                                                    (vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt 
                                                                     >> 0x00000020U))
                                                          : 
                                                         ((0x0b00U 
                                                           == 
                                                           (0x00000fffU 
                                                            & (IData)(
                                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                       >> 0x00000034U))))
                                                           ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt)
                                                           : 
                                                          ((IData)(
                                                                   (vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt 
                                                                    >> 0x00000020U)) 
                                                           & (- (IData)(
                                                                        (0x0b80U 
                                                                         == 
                                                                         (0x00000fffU 
                                                                          & (IData)(
                                                                                (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                                >> 0x00000034U))))))))))))))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b 
        = ((((2U & ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                             >> 0x0000003fU)) << 1U)) 
             | (1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                              >> 0x00000027U)))) << 0x0000000aU) 
           | ((0x000003f0U & ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                       >> 0x00000039U)) 
                              << 4U)) | (0x0000000fU 
                                         & (IData)(
                                                   (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                    >> 0x00000028U)))));
    vlSelfRef.perf_issue_inst = (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                         >> 0x00000020U));
    __VdfgRegularize_h6e95ff9d_0_11 = ((0U != (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x00000034U)))) 
                                       & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                                  >> 0x00000030U)));
    __VdfgRegularize_h6e95ff9d_0_10 = ((0U != (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x0000002fU)))) 
                                       & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                                  >> 0x00000031U)));
    vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[vlSelfRef.__VdfgBinToOneHot_Pre_ha8957302_0_1] = 0U;
    vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[(0x0000007fU 
                                                   & (IData)(
                                                             (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                              >> 0x00000039U)))] = 1U;
    vlSelfRef.__VdfgBinToOneHot_Pre_ha8957302_0_1 = 
        (0x0000007fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                >> 0x00000039U)));
    vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[vlSelfRef.__VdfgBinToOneHot_Pre_ha8957302_0_0] = 0U;
    vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[(0x0000007fU 
                                                   & (IData)(
                                                             (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                              >> 0x00000020U)))] = 1U;
    vlSelfRef.__VdfgBinToOneHot_Pre_ha8957302_0_0 = 
        (0x0000007fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                >> 0x00000020U)));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_eq 
        = (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs1 
           == student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs2);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_ltu 
        = (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs1 
           < student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs2);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_pending_count_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_pending_count_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_pending_count_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_pending_count_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r;
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_local_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__local_pred_r;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_gshare_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__gshare_pred_r;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_idx_r 
            = (0x000000ffU & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__bht_idx_r));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__pc_r;
    } else {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_local_r 
            = vlSelfRef.perf_branch_local_pred;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_gshare_r 
            = vlSelfRef.perf_branch_gshare_pred;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_idx_r 
            = (0x000000ffU & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[3U] 
                               << 0x0000001eU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[3U] 
                                                  >> 2U)));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
            = vlSelfRef.perf_branch_pc;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_entry_match 
        = (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid
           [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                            >> 2U))] & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag
                                         [(0x0000003fU 
                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                              >> 2U))] 
                                         == (0x000000ffU 
                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                                >> 8U))) 
                                        & (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind
                                           [(0x0000003fU 
                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r 
                                                >> 2U))])));
    if ((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)) 
          & (IData)(vlSelfRef.perf_fs_redirect)) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_lookup_hit))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst
            [(0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                             >> 2U))];
    } else if ((((((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)) 
                     & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid))) 
                    & (~ (IData)(vlSelfRef.perf_fs_redirect))) 
                   & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit))) 
                  & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) 
                 & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin)) 
                & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
            = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_response_held)
                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_inst_hold
                : vlSelfRef.student_top__DOT__instruction);
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_target[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_target__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_target__v0;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_tag[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_tag__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_tag__v0;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0][0U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0[0U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0][1U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0[1U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0][2U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0[2U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0][3U] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus__v0[3U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst__v0;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_valid_r));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_valid 
        = ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset))) 
           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__lvb_fill_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_load_pc_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_issue_load_pc_r;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_54 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_tag_hit) 
                                                 & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_stride_match));
    vlSelfRef.virtual_led = vlSelfRef.student_top__DOT__bridge_inst__DOT__LED;
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p1_rs2_lo_r 
            = (0x0000ffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs2_value);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p2_rs1_lo_r 
            = (0x0000ffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs1_value);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p0_rs1_lo_r 
            = (0x0000ffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs1_value);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p0_rs2_lo_r 
            = (0x0000ffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs2_value);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_rs2_shadow_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_hazard_rs2;
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_rs2_shadow_r) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p2_rs2_hi 
            = (0x0000ffffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_data_r 
                              >> 0x00000010U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs2_hi 
            = (0x0000ffffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_data_r 
                              >> 0x00000010U));
    } else {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p2_rs2_hi 
            = (0x0000ffffU & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p2_rs2_hi_r));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs2_hi 
            = (0x0000ffffU & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs2_hi_r));
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_rs1_shadow_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_hazard_rs1;
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_rs1_shadow_r) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p1_rs1_hi 
            = (0x0000ffffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_data_r 
                              >> 0x00000010U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs1_hi 
            = (0x0000ffffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_data_r 
                              >> 0x00000010U));
    } else {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p1_rs1_hi 
            = (0x0000ffffU & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p1_rs1_hi_r));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs1_hi 
            = (0x0000ffffU & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs1_hi_r));
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_redirect_source_shadow 
        = vlSelfRef.perf_fs_return_pc;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_target 
        = vlSelfRef.perf_fs_redirect_target;
    vlSelfRef.perf_fs_return_valid = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid;
    vlSelfRef.perf_fetch_empty = (1U & (~ ((IData)(vlSelfRef.w_clk_rst) 
                                           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid))));
    __VdfgRegularize_h6e95ff9d_0_14 = ((0x00000073U 
                                        == vlSelfRef.perf_issue_inst) 
                                       | (0x00100073U 
                                          == vlSelfRef.perf_issue_inst));
    __VdfgRegularize_h6e95ff9d_0_30 = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_dest) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x00000034U)))) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_11));
    __VdfgRegularize_h6e95ff9d_0_31 = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_dest) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x0000002fU)))) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_10));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[23U] 
           | vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[55U]);
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slli 
        = (IData)(((0x0000100000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U] 
                      & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U])));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti 
        = (IData)(((0x0000200000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi 
        = (IData)(((0ULL == (0x0000700000000000ULL 
                             & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu 
        = (IData)(((0x0000300000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi 
        = (IData)(((0x0000700000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori 
        = (IData)(((0x0000600000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori 
        = (IData)(((0x0000400000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence 
        = (IData)(((0ULL == (0x0000700000000000ULL 
                             & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[15U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence_i 
        = (IData)(((0x0000100000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[15U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr 
        = (IData)(((0ULL == (0x0000700000000000ULL 
                             & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[103U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrci 
        = (IData)(((0x0000700000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[115U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw 
        = (IData)(((0x0000100000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[115U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs 
        = (IData)(((0x0000200000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[115U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc 
        = (IData)(((0x0000300000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[115U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lb 
        = (IData)(((0ULL == (0x0000700000000000ULL 
                             & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[3U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi 
        = (IData)(((0x0000500000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[115U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi 
        = (IData)(((0x0000600000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[115U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw 
        = (IData)(((0x0000200000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[3U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lh 
        = (IData)(((0x0000100000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[3U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lbu 
        = (IData)(((0x0000400000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[3U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lhu 
        = (IData)(((0x0000500000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[3U]));
    __VdfgRegularize_h6e95ff9d_0_81 = (IData)(((0x0000500000000000ULL 
                                                == 
                                                (0x0000700000000000ULL 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bne 
        = (IData)(((0x0000100000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[99U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_blt 
        = (IData)(((0x0000400000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[99U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bge 
        = (IData)(((0x0000500000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[99U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bltu 
        = (IData)(((0x0000600000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[99U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bgeu 
        = (IData)(((0x0000700000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[99U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sw 
        = (IData)(((0x0000200000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[35U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sh 
        = (IData)(((0x0000100000000000ULL == (0x0000700000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[35U]));
    __VdfgRegularize_h6e95ff9d_0_92 = (IData)(((0x0000200000000000ULL 
                                                == 
                                                (0x0000700000000000ULL 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_87 = (IData)(((0x0000100000000000ULL 
                                                == 
                                                (0x0000700000000000ULL 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_88 = (IData)(((0x0000400000000000ULL 
                                                == 
                                                (0x0000700000000000ULL 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_89 = (IData)(((0x0000600000000000ULL 
                                                == 
                                                (0x0000700000000000ULL 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_90 = (IData)(((0x0000700000000000ULL 
                                                == 
                                                (0x0000700000000000ULL 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_91 = (IData)(((0x0000300000000000ULL 
                                                == 
                                                (0x0000700000000000ULL 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_29 = (IData)(((0ULL 
                                                == 
                                                (0x0000700000000000ULL 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_28 = (IData)(((0x0000500000000000ULL 
                                                == 
                                                (0x0000700000000000ULL 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_valid) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r) 
              & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r)));
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__m2_to_ws_valid) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[0U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U];
        VL_ADD_W(3, __Vtemp_2, vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_sum_lo_r, vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_sum_hi_r);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U] 
            = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_valid_r)
                ? ((0U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_op_r))
                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_low_result_r
                    : __Vtemp_2[1U]) : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_nonmul_result);
        vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[3U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[4U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[4U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[5U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[5U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[6U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[6U];
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_addr_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[0U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[1U] 
            = ((0x40000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[7U])
                ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[7U] 
                    << 2U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[6U] 
                              >> 0x0000001eU)) : ((0x00000040U 
                                                   & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])
                                                   ? 
                                                  ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_dram_load)
                                                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U]
                                                    : 
                                                   ((0x00000800U 
                                                     & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])
                                                     ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw
                                                     : 
                                                    ((0x00000200U 
                                                      & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])
                                                      ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_half)
                                                      : 
                                                     ((0x00000400U 
                                                       & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])
                                                       ? 
                                                      (((- (IData)(
                                                                   (1U 
                                                                    & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_half) 
                                                                       >> 0x0000000fU)))) 
                                                        << 0x00000010U) 
                                                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_half))
                                                       : 
                                                      ((0x00000080U 
                                                        & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])
                                                        ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_byte)
                                                        : 
                                                       ((0x00000100U 
                                                         & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])
                                                         ? 
                                                        (((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_byte) 
                                                                         >> 7U)))) 
                                                          << 8U) 
                                                         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_byte))
                                                         : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw))))))
                                                   : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U]));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U] 
            = ((0xfffffe00U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U]) 
               | ((0x000001e0U & ((- (IData)((1U & 
                                              (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
                                               >> 5U)))) 
                                  << 5U)) | (0x0000001fU 
                                             & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U] 
            = ((0x000001ffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U]) 
               | ((IData)((((QData)((IData)(((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid) 
                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
                                                >> 0x0000001bU)))) 
                            << 0x0000002fU) | (0x00007fffffffffffULL 
                                               & (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U])) 
                                                   << 0x00000014U) 
                                                  | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])) 
                                                     >> 0x0000000cU))))) 
                  << 9U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[3U] 
            = ((0xfe000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[3U]) 
               | (((IData)((((QData)((IData)(((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid) 
                                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
                                                 >> 0x0000001bU)))) 
                             << 0x0000002fU) | (0x00007fffffffffffULL 
                                                & (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U])) 
                                                    << 0x00000014U) 
                                                   | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])) 
                                                      >> 0x0000000cU))))) 
                   >> 0x00000017U) | ((IData)(((((QData)((IData)(
                                                                 ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid) 
                                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
                                                                     >> 0x0000001bU)))) 
                                                 << 0x0000002fU) 
                                                | (0x00007fffffffffffULL 
                                                   & (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U])) 
                                                       << 0x00000014U) 
                                                      | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])) 
                                                         >> 0x0000000cU)))) 
                                               >> 0x00000020U)) 
                                      << 9U)));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[3U] 
            = ((0x01ffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[3U]) 
               | ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[4U] 
                   << 0x0000001dU) | (0x1e000000U & 
                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
                                       >> 3U))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[4U] 
            = ((0x01ffffffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[4U] 
                               >> 3U)) | ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[5U] 
                                           << 0x0000001dU) 
                                          | (0x1e000000U 
                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[4U] 
                                                >> 3U))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[5U] 
            = ((0x01ffffffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[5U] 
                               >> 3U)) | ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[6U] 
                                           << 0x0000001dU) 
                                          | (0x1e000000U 
                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[5U] 
                                                >> 3U))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[6U] 
            = ((0x01ffffffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[6U] 
                               >> 3U)) | (((0x0000007cU 
                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
                                               >> 5U)) 
                                           | (3U & 
                                              (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[6U] 
                                               >> 0x0000001cU))) 
                                          << 0x00000019U));
    }
    if ((1U & (~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                   | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                  | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_rob_tag_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_rob_tag_r;
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_rob_tag_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rob_tag_r;
        }
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_write_conf 
        = (3U & ((- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_54))) 
                 & (((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_conf)) 
                    | (- (IData)((3U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_conf)))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_write_stride 
        = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_stride_match)
             ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_stride
             : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_observed_stride) 
           & (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_tag_hit))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_valid 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_valid;
    __VdfgRegularize_h6e95ff9d_0_2 = ((0x30200073U 
                                       == vlSelfRef.perf_issue_inst) 
                                      | (IData)(__VdfgRegularize_h6e95ff9d_0_14));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[111U] 
           | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr));
    __VdfgRegularize_h6e95ff9d_0_26 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw));
    __VdfgRegularize_h6e95ff9d_0_80 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrci));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_mem_unsigned 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lhu) 
           | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lbu));
    __VdfgRegularize_h6e95ff9d_0_99 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lhu) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lh));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srli 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_81));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srai 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[32U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_81));
    __VdfgRegularize_h6e95ff9d_0_33 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bne) 
                                       | (IData)(((0ULL 
                                                   == 
                                                   (0x0000700000000000ULL 
                                                    & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                                                  & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[99U])));
    __VdfgRegularize_h6e95ff9d_0_79 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bge) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_blt));
    __VdfgRegularize_h6e95ff9d_0_27 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bltu) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bgeu));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sh) 
           | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sw) 
              | (IData)(((0ULL == (0x0000700000000000ULL 
                                   & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                         & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[35U]))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slt 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_92));
    __VdfgRegularize_h6e95ff9d_0_78 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slli) 
                                       | (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
                                          & (IData)(__VdfgRegularize_h6e95ff9d_0_87)));
    __VdfgRegularize_h6e95ff9d_0_82 = ((vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
                                        & (IData)(__VdfgRegularize_h6e95ff9d_0_88)) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori));
    __VdfgRegularize_h6e95ff9d_0_83 = ((vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
                                        & (IData)(__VdfgRegularize_h6e95ff9d_0_89)) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori));
    __VdfgRegularize_h6e95ff9d_0_84 = ((vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
                                        & (IData)(__VdfgRegularize_h6e95ff9d_0_90)) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi));
    __VdfgRegularize_h6e95ff9d_0_85 = ((vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
                                        & (IData)(__VdfgRegularize_h6e95ff9d_0_91)) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sub 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[32U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_29));
    __VdfgRegularize_h6e95ff9d_0_86 = ((vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
                                        & (IData)(__VdfgRegularize_h6e95ff9d_0_29)) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[1U] 
           & ((IData)(__VdfgRegularize_h6e95ff9d_0_29) 
              | ((IData)(__VdfgRegularize_h6e95ff9d_0_87) 
                 | ((IData)(__VdfgRegularize_h6e95ff9d_0_92) 
                    | ((IData)(__VdfgRegularize_h6e95ff9d_0_91) 
                       | ((IData)(__VdfgRegularize_h6e95ff9d_0_88) 
                          | ((IData)(__VdfgRegularize_h6e95ff9d_0_28) 
                             | ((IData)(__VdfgRegularize_h6e95ff9d_0_89) 
                                | (IData)(__VdfgRegularize_h6e95ff9d_0_90)))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__mispredict 
        = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__predicted_taken_r) 
            != Vstudent_top__ConstPool__TABLE_h92301f38_0
            [(((vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r 
                == vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r) 
               << 5U) | ((VL_LTS_III(32, vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r, vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r) 
                          << 4U) | (((vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r 
                                      < vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r) 
                                     << 3U) | (7U & 
                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__inst_r 
                                                >> 0x0000000cU)))))]) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid));
    vlSelfRef.perf_pred_sample_local_weak = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                   >> 5U));
    vlSelfRef.perf_pred_sample_gshare_strong = (1U 
                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                   >> 4U));
    vlSelfRef.perf_pred_sample_chooser = ((2U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                 >> 5U)) 
                                          | (1U & vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser
                                             [(0x0000003fU 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                                                  >> 2U))]));
    vlSelfRef.perf_fs_return_pc = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U];
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx 
        = (0x000000ffU & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history) 
                          ^ ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                              << 0x0000001eU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                                                 >> 2U))));
    vlSelfRef.perf_pred_sample_btb_hit = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                >> 2U));
    vlSelfRef.perf_fs_return_inst = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_system_wait 
        = ((0x00000073U == vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r) 
           | ((0x00100073U == vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r) 
              | (0x30200073U == vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
           & (0x6fU == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)));
    __VdfgRegularize_h6e95ff9d_0_15 = ((4U == (7U & 
                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                >> 0x0000000cU))) 
                                       | (5U == (7U 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                    >> 0x0000000cU))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
           & (0x63U == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_rd_is_link 
        = ((1U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                  >> 7U))) | (5U == 
                                              (0x0000001fU 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                  >> 7U))));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jalr_fs 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
           & (0x67U == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)));
    __VdfgRegularize_h6e95ff9d_0_42 = ((0U == (7U & 
                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                >> 0x0000000cU))) 
                                       | (1U == (7U 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                    >> 0x0000000cU))));
    __VdfgRegularize_h6e95ff9d_0_16 = ((6U == (7U & 
                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                >> 0x0000000cU))) 
                                       | (7U == (7U 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                    >> 0x0000000cU))));
    if ((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)) 
          & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid)) 
         & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_response_held)))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_inst_hold 
            = vlSelfRef.student_top__DOT__instruction;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_issue_load_pc_r 
        = vlSelfRef.perf_branch_pc;
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
            = (0x00007fffffffffffULL & (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[13U])) 
                                         << 0x00000020U) 
                                        | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[12U]))));
    }
    vlSelfRef.perf_load_is_dram = (0x2004U == (0x00003fffU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                          >> 0x00000021U))));
    vlSelfRef.perf_load_addr = (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                        >> 0x0000000fU));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_observed_stride 
        = (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_data 
           - vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_last);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r 
        = ((4U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_addr_r)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_bank1_raw_r
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_bank0_raw_r);
    __VdfgRegularize_h6e95ff9d_0_75 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs) 
                                       | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc) 
                                          | (IData)(__VdfgRegularize_h6e95ff9d_0_80)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw) 
           | ((IData)(__VdfgRegularize_h6e95ff9d_0_99) 
              | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lbu) 
                 | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lb))));
    __VdfgRegularize_h6e95ff9d_0_77 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srli) 
                                       | (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
                                          & (IData)(__VdfgRegularize_h6e95ff9d_0_28)));
    __VdfgRegularize_h6e95ff9d_0_76 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srai) 
                                       | (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[32U] 
                                          & (IData)(__VdfgRegularize_h6e95ff9d_0_28)));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_rel_branch 
        = ((0U != (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                          >> 0x00000034U)))) 
           & ((IData)(__VdfgRegularize_h6e95ff9d_0_79) 
              | (IData)(__VdfgRegularize_h6e95ff9d_0_27)));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_unsigned_zero 
        = (IData)(((0ULL == (0x01f0000000000000ULL 
                             & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                   & (IData)(__VdfgRegularize_h6e95ff9d_0_27)));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_33) 
           | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_blt) 
              | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bge) 
                 | (IData)(__VdfgRegularize_h6e95ff9d_0_27))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_consumer 
        = ((~ (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext)) 
           & (0ULL == (0x0000e00000000000ULL & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi)));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_sidecar_raw 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid) 
           & ((IData)(__VdfgRegularize_h6e95ff9d_0_30) 
              | (IData)(__VdfgRegularize_h6e95ff9d_0_31)));
    student_top__DOT__Core_cpu__DOT__sidecar_result_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_sum_lo_r[0U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_lo[0U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_sum_lo_r[1U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_lo[1U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_sum_lo_r[2U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_lo[2U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_sum_hi_r[0U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_hi[0U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_sum_hi_r[1U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_hi[1U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_sum_hi_r[2U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_hi[2U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_low_result_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__mul_to_m1_low_result;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_op_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_op_r;
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_op_r 
            = vlSelfRef.perf_mext_op;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_valid_r 
        = ((1U & (~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)))) 
           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mul_to_m1_valid));
    vlSelfRef.perf_pred_sample_pc = vlSelfRef.perf_fs_return_pc;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__jal_target 
        = (vlSelfRef.perf_fs_return_pc + ((((0x00000ffeU 
                                             & ((- (IData)(
                                                           (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                            >> 0x0000001fU))) 
                                                << 1U)) 
                                            | (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                               >> 0x0000001fU)) 
                                           << 0x00000014U) 
                                          | ((((0x000001feU 
                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                   >> 0x0000000bU)) 
                                               | (1U 
                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                     >> 0x00000014U))) 
                                              << 0x0000000bU) 
                                             | (0x000007feU 
                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                   >> 0x00000014U)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_branch_target 
        = (vlSelfRef.perf_fs_return_pc + (((- (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                       >> 0x0000001fU))) 
                                           << 0x0000000dU) 
                                          | ((((2U 
                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                   >> 0x0000001eU)) 
                                               | (1U 
                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                     >> 7U))) 
                                              << 0x0000000bU) 
                                             | ((0x000007e0U 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                    >> 0x00000014U)) 
                                                | (0x0000001eU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                      >> 7U))))));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken 
        = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                 [student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx] 
                 >> 1U));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__gshare_direction_fix 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type) 
           & ((IData)(vlSelfRef.perf_pred_sample_btb_hit) 
              & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                  >> 6U) & ((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                   >> 1U)) != (1U & 
                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                >> 3U))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect 
        = ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jalr_fs) 
           & ((~ (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_rd_is_link)) 
              & ((1U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                        >> 0x0000000fU))) 
                 | (5U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                          >> 0x0000000fU))))));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_eq_branch 
        = ((0x63U == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_42));
    __VdfgRegularize_h6e95ff9d_0_100 = ((2U == (7U 
                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                   >> 0x0000000cU))) 
                                        | (IData)(__VdfgRegularize_h6e95ff9d_0_42));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_unsigned_zero 
        = (IData)(((0x00000063U == (0x01f0007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
                   & (IData)(__VdfgRegularize_h6e95ff9d_0_16)));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_csr 
        = ((0x73U == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
           & ((1U == (7U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                            >> 0x0000000cU))) | ((2U 
                                                  == 
                                                  (7U 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                      >> 0x0000000cU))) 
                                                 | ((5U 
                                                     == 
                                                     (7U 
                                                      & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                         >> 0x0000000cU))) 
                                                    | ((3U 
                                                        == 
                                                        (7U 
                                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                            >> 0x0000000cU))) 
                                                       | (IData)(__VdfgRegularize_h6e95ff9d_0_16))))));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_rel_branch 
        = ((0x63U == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
           & ((0U != (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                     >> 0x00000014U))) 
              & ((IData)(__VdfgRegularize_h6e95ff9d_0_15) 
                 | (IData)(__VdfgRegularize_h6e95ff9d_0_16))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_60 = ((IData)(vlSelfRef.perf_load_is_dram) 
                                                 & (0ULL 
                                                    == 
                                                    (0x0000000000018000ULL 
                                                     & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3)));
    vlSelfRef.perf_store_addr = vlSelfRef.perf_load_addr;
    student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_half 
        = (0x0000ffffU & ((2U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_addr_r)
                           ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r 
                              >> 0x00000010U) : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r));
    student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_byte 
        = (0x000000ffU & ((0U == (3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_addr_r))
                           ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r
                           : ((1U == (3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_addr_r))
                               ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r 
                                  >> 8U) : ((2U == 
                                             (3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_addr_r))
                                             ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r 
                                                >> 0x00000010U)
                                             : (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r 
                                                >> 0x00000018U)))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_26) 
           | (IData)(__VdfgRegularize_h6e95ff9d_0_75));
    __VdfgRegularize_h6e95ff9d_0_6 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem) 
                                      | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_use_rs2 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U] 
           | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we) 
              | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_rel_branch) 
                 | (IData)(__VdfgRegularize_h6e95ff9d_0_33))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_use_rs1 
        = (1U & (~ ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_unsigned_zero) 
                    | (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[111U] 
                       | (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[55U] 
                          | (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[23U] 
                             | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence_i) 
                                | ((IData)(__VdfgRegularize_h6e95ff9d_0_2) 
                                   | ((0x10500073U 
                                       == vlSelfRef.perf_issue_inst) 
                                      | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi) 
                                         | (IData)(__VdfgRegularize_h6e95ff9d_0_80)))))))))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm 
        = (0x00000fffU & (((- (IData)(((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lb) 
                                       | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lh) 
                                          | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw) 
                                             | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_mem_unsigned) 
                                                | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi) 
                                                   | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti) 
                                                      | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu) 
                                                         | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori) 
                                                            | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori) 
                                                               | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi) 
                                                                  | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr))))))))))))) 
                           & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                      >> 0x00000034U))) 
                          | (((- (IData)((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we))) 
                              & ((0x00000fe0U & ((IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x00000039U)) 
                                                 << 5U)) 
                                 | (0x0000001fU & (IData)(
                                                          (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                           >> 0x00000027U))))) 
                             | ((- (IData)((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type))) 
                                & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b)))));
    __VdfgRegularize_h6e95ff9d_0_25 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type) 
                                       | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we) 
                                          | ((IData)(__VdfgRegularize_h6e95ff9d_0_2) 
                                             | ((0x10500073U 
                                                 == vlSelfRef.perf_issue_inst) 
                                                | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence_i) 
                                                   | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_control 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl) 
           | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type));
    __VdfgRegularize_h6e95ff9d_0_93 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_consumer) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__sidecar_result_valid));
    __Vtemp_10[0U] = (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p0_r);
    __Vtemp_10[1U] = (((- (IData)((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p0_r 
                                                 >> 0x00000021U))))) 
                       << 2U) | (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p0_r 
                                         >> 0x00000020U)));
    __Vtemp_10[2U] = ((- (IData)((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p0_r 
                                                >> 0x00000021U))))) 
                      >> 0x0000001eU);
    __Vtemp_11[0U] = (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p1_r 
                              << 0x00000010U));
    __Vtemp_11[1U] = (((- (IData)((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p1_r 
                                                 >> 0x00000021U))))) 
                       << 0x00000012U) | (IData)(((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p1_r 
                                                   << 0x00000010U) 
                                                  >> 0x00000020U)));
    __Vtemp_11[2U] = (3U & ((- (IData)((1U & (IData)(
                                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p1_r 
                                                      >> 0x00000021U))))) 
                            >> 0x0000000eU));
    VL_ADD_W(3, __Vtemp_12, __Vtemp_10, __Vtemp_11);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_lo[0U] 
        = __Vtemp_12[0U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_lo[1U] 
        = __Vtemp_12[1U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_lo[2U] 
        = (3U & __Vtemp_12[2U]);
    __Vtemp_14[0U] = 0U;
    __Vtemp_14[1U] = (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p3_r);
    __Vtemp_14[2U] = (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p3_r 
                              >> 0x00000020U));
    __Vtemp_15[0U] = (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p2_r 
                              << 0x00000010U));
    __Vtemp_15[1U] = (((- (IData)((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p2_r 
                                                 >> 0x00000021U))))) 
                       << 0x00000012U) | (IData)(((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p2_r 
                                                   << 0x00000010U) 
                                                  >> 0x00000020U)));
    __Vtemp_15[2U] = (3U & ((- (IData)((1U & (IData)(
                                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p2_r 
                                                      >> 0x00000021U))))) 
                            >> 0x0000000eU));
    VL_ADD_W(3, __Vtemp_16, __Vtemp_14, __Vtemp_15);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_hi[0U] 
        = __Vtemp_16[0U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_hi[1U] 
        = __Vtemp_16[1U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_hi[2U] 
        = (3U & __Vtemp_16[2U]);
    if (vlSelfRef.perf_pred_sample_btb_hit) {
        vlSelfRef.perf_pred_sample_local = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                  >> 1U));
        vlSelfRef.perf_pred_sample_gshare = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                   >> 3U));
    } else {
        vlSelfRef.perf_pred_sample_local = (1U & (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken));
        vlSelfRef.perf_pred_sample_gshare = (1U & (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken));
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__predict_taken 
        = (1U & (~ ((IData)(vlSelfRef.perf_pred_sample_btb_hit)
                     ? ((0x00000040U & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U])
                         ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                            >> 3U) : (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                      >> 1U)) : (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken))));
    __VdfgRegularize_h6e95ff9d_0_43 = (((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                            >> 3U)) 
                                        & (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__gshare_direction_fix))
                                        ? ((IData)(4U) 
                                           + vlSelfRef.perf_fs_return_pc)
                                        : vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_branch_target);
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
              & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr))));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_store 
        = ((0x23U == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_100));
    vlSelfRef.student_top__DOT__instruction = vlSelfRef.student_top__DOT__Mem_IROM__DOT__mem
        [(0x00000fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                         >> 2U))];
    if ((((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
            | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid)) 
           | (IData)(vlSelfRef.perf_fs_redirect)) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_response_held = 0U;
    } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_response_held = 0U;
    } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_response_held = 1U;
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid = 0U;
    } else {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid;
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid 
                = (1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)));
        } else if (vlSelfRef.perf_fs_redirect) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid = 0U;
        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) 
                    | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid 
                = (1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)));
        } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid 
                = (1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)));
        }
    }
    vlSelfRef.perf_snapshot_kind = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem)
                                     ? 1U : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we)
                                              ? 2U : 
                                             ((3U == 
                                               (7U 
                                                & (IData)(
                                                          (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                                           >> 0x0000002dU))))
                                               ? 3U
                                               : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr)
                                                   ? 4U
                                                   : 
                                                  (5U 
                                                   & (- (IData)((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_consumer_class 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_33)
            ? 1U : (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_unsigned_zero) 
                     | (IData)(((0ULL == (0x01f0000000000000ULL 
                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                                & (IData)(__VdfgRegularize_h6e95ff9d_0_79))))
                     ? 2U : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_rel_branch)
                              ? 3U : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr)
                                       ? 4U : ((IData)(__VdfgRegularize_h6e95ff9d_0_6)
                                                ? 5U
                                                : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op)
                                                    ? 6U
                                                    : 
                                                   (7U 
                                                    & (- (IData)((IData)(__VdfgRegularize_h6e95ff9d_0_2))))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_writes_dest 
        = (1U & (~ ((0U == (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                   >> 0x00000027U)))) 
                    | (IData)(__VdfgRegularize_h6e95ff9d_0_25))));
    __VdfgRegularize_h6e95ff9d_0_70 = ((IData)(__VdfgRegularize_h6e95ff9d_0_86) 
                                       | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sub) 
                                          | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slt) 
                                             | ((IData)(__VdfgRegularize_h6e95ff9d_0_85) 
                                                | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti) 
                                                   | ((IData)(__VdfgRegularize_h6e95ff9d_0_84) 
                                                      | ((IData)(__VdfgRegularize_h6e95ff9d_0_83) 
                                                         | ((IData)(__VdfgRegularize_h6e95ff9d_0_82) 
                                                            | ((IData)(__VdfgRegularize_h6e95ff9d_0_78) 
                                                               | ((IData)(__VdfgRegularize_h6e95ff9d_0_77) 
                                                                  | ((IData)(__VdfgRegularize_h6e95ff9d_0_76) 
                                                                     | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u) 
                                                                        | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_control) 
                                                                           | ((IData)(__VdfgRegularize_h6e95ff9d_0_6) 
                                                                              | ((IData)(__VdfgRegularize_h6e95ff9d_0_26) 
                                                                                | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs) 
                                                                                | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi) 
                                                                                | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc) 
                                                                                | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrci) 
                                                                                | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence) 
                                                                                | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence_i) 
                                                                                | ((IData)(__VdfgRegularize_h6e95ff9d_0_2) 
                                                                                | ((0x10500073U 
                                                                                == vlSelfRef.perf_issue_inst) 
                                                                                | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext))))))))))))))))))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_br_rs1_shadow 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_93) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_31));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_br_rs2_shadow 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_93) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_30));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mul_to_m1_low_result 
        = (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_lo[0U] 
           + vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_hi[0U]);
    student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_low_mul 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_valid_r) 
           & (0U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_op_r)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_same_idx 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_valid) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx) 
              == (0x0000000fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
                                 >> 2U))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_load_result 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[6U] 
            >> 0x0000001fU) ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r
            : ((0x20000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[6U])
                ? (IData)(student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_half)
                : ((0x40000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[6U])
                    ? (((- (IData)((1U & ((IData)(student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_half) 
                                          >> 0x0000000fU)))) 
                        << 0x00000010U) | (IData)(student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_half))
                    : ((0x08000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[6U])
                        ? (IData)(student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_byte)
                        : ((0x10000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[6U])
                            ? (((- (IData)((1U & ((IData)(student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_byte) 
                                                  >> 7U)))) 
                                << 8U) | (IData)(student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_byte))
                            : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r)))));
    __VdfgRegularize_h6e95ff9d_0_46 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_dest) 
                                       == (0x0000001fU 
                                           & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U]));
    __VdfgRegularize_h6e95ff9d_0_106 = ((0x0000001fU 
                                         & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U]) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x00000034U))));
    __VdfgRegularize_h6e95ff9d_0_109 = ((0x0000001fU 
                                         & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U]) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x0000002fU))));
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid) 
         & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[0U] 
            = (IData)((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_exe_result)) 
                        << 0x00000020U) | (QData)((IData)(vlSelfRef.perf_branch_pc))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U] 
            = (IData)(((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_exe_result)) 
                         << 0x00000020U) | (QData)((IData)(vlSelfRef.perf_branch_pc))) 
                       >> 0x00000020U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
            = ((0xfffff000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
               | (((((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_hit)) 
                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lw)) 
                      << 5U) | ((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_hit)) 
                                  & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lh)) 
                                 << 4U) | (((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_hit)) 
                                            & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lhu)) 
                                           << 3U))) 
                    | ((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_hit)) 
                         & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lb)) 
                        << 2U) | ((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_hit)) 
                                    & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                        >> 0x0000001eU) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_65))) 
                                   << 1U) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_res_from_mem_eff)))) 
                   << 6U) | ((0x00000020U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                             >> 0x00000012U)) 
                             | (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                               >> 0x0000000cU)))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
            = ((0x00000fffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
               | (((1U == (7U & (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_116 
                                         >> 0x0000000eU))))
                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__branch_rs1_value
                    : ((2U == (7U & (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_116 
                                             >> 0x0000000eU))))
                        ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__branch_rs1_value 
                           | ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
                               << 0x0000001eU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[0U] 
                                                  >> 2U)))
                        : ((3U == (7U & (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_116 
                                                 >> 0x0000000eU))))
                            ? ((~ vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__branch_rs1_value) 
                               & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
                                   << 0x0000001eU) 
                                  | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[0U] 
                                     >> 2U))) : ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[0U] 
                                                  << 0x0000001eU) 
                                                 | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                                                    >> 2U))))) 
                  << 0x0000000cU));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
            = ((0xfffff000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U]) 
               | (((1U == (7U & (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_116 
                                         >> 0x0000000eU))))
                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__branch_rs1_value
                    : ((2U == (7U & (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_116 
                                             >> 0x0000000eU))))
                        ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__branch_rs1_value 
                           | ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
                               << 0x0000001eU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[0U] 
                                                  >> 2U)))
                        : ((3U == (7U & (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_116 
                                                 >> 0x0000000eU))))
                            ? ((~ vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__branch_rs1_value) 
                               & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
                                   << 0x0000001eU) 
                                  | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[0U] 
                                     >> 2U))) : ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[0U] 
                                                  << 0x0000001eU) 
                                                 | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                                                    >> 2U))))) 
                  >> 0x00000014U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
            = ((0xff000fffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U]) 
               | (0x00fff000U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
                                 << 0x0000000aU)));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
            = ((0xf0ffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U]) 
               | (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex) 
                     << 3U) | (4U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
                                     >> 0x0000000cU))) 
                   | ((2U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                             >> 0x0000001cU)) | (1U 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                                                    >> 1U)))) 
                  << 0x00000018U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
            = ((0x0fffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U]) 
               | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_115)
                    ? ((0x00400000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U])
                        ? 6U : 4U) : ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[2U] 
                                       << 0x00000010U) 
                                      | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
                                         >> 0x00000010U))) 
                  << 0x0000001cU));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[4U] 
            = ((0xf0000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[4U]) 
               | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_115)
                    ? ((0x00400000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U])
                        ? 6U : 4U) : ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[2U] 
                                       << 0x00000010U) 
                                      | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
                                         >> 0x00000010U))) 
                  >> 4U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[4U] 
            = ((0x0fffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[4U]) 
               | (0xf0000000U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[2U] 
                                 << 0x0000000cU)));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[5U] 
            = (((0x0ffff000U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                                << 0x0000000cU)) | 
                (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[2U] 
                 >> 0x00000014U)) | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_116) 
                                     << 0x0000001cU));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[6U] 
            = (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_116) 
                >> 4U) | ((((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                             >> 0x0000001fU) ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_exe_result
                             : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_data_r) 
                           << 0x0000001eU) | ((IData)(
                                                      (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_116 
                                                       >> 0x00000020U)) 
                                              << 0x0000001cU)));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[7U] 
            = ((0x40000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[7U]) 
               | (0x7fffffffU & (((0x0fffffffU & ((
                                                   (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                                                    >> 0x0000001fU)
                                                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_exe_result
                                                    : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_data_r) 
                                                  >> 2U)) 
                                  | ((IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_116 
                                              >> 0x00000020U)) 
                                     >> 4U)) | (0x30000000U 
                                                & (((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                                                     >> 0x0000001fU)
                                                     ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_exe_result
                                                     : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_data_r) 
                                                   >> 2U)))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[7U] 
            = ((0x3fffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[7U]) 
               | (0x40000000U & ((0x40000000U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                                                 >> 1U)) 
                                 | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_hit) 
                                    << 0x0000001eU))));
    }
    if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
          | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)) 
         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_data_r = 0U;
    } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_data_r 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data
            [(0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_lvb_query_addr_isolated 
                             >> 2U))];
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data[__VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag[__VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag__v1;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data[__VdlyDim0__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v1] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data__v1;
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rob_valid_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rob_tag_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[0U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[4U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[5U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[2U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[6U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[7U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[8U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[1U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[9U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[10U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[3U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[11U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[0U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[0U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[1U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[2U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[3U];
    }
    vlSelfRef.perf_fs_redirect_kind = (3U & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs)
                                               ? 2U
                                               : 1U) 
                                             | (- (IData)((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)))));
    vlSelfRef.perf_fs_redirect_target = ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)
                                          ? vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack
                                         [(7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                                                 - (IData)(1U)))]
                                          : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs)
                                              ? vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__jal_target
                                              : __VdfgRegularize_h6e95ff9d_0_43));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_lookup_hit 
        = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs) 
            | (((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)
                 ? vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack
                [(7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                        - (IData)(1U)))] : __VdfgRegularize_h6e95ff9d_0_43) 
               == vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_target
               [(0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                                >> 2U))])) & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_valid 
                                               >> (0x0000001fU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                                                      >> 2U))) 
                                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_tag
                                                 [(0x0000001fU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                                                      >> 2U))] 
                                                 == 
                                                 (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                                                  >> 7U))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[0U] 
        = (IData)((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.perf_fs_return_pc))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[1U] 
        = (IData)(((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
                     << 0x00000020U) | (QData)((IData)(vlSelfRef.perf_fs_return_pc))) 
                   >> 0x00000020U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[2U] 
        = ((0xfffffffeU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[2U]) 
           | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
              & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[2U] 
        = ((1U & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[2U]) 
           | ((IData)((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U])) 
                        << 0x0000003fU) | (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U])) 
                                            << 0x0000001fU) 
                                           | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U])) 
                                              >> 1U)))) 
              << 1U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[3U] 
        = (((IData)((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U])) 
                      << 0x0000003fU) | (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U])) 
                                          << 0x0000001fU) 
                                         | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U])) 
                                            >> 1U)))) 
            >> 0x0000001fU) | ((IData)(((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U])) 
                                          << 0x0000003fU) 
                                         | (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U])) 
                                             << 0x0000001fU) 
                                            | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U])) 
                                               >> 1U))) 
                                        >> 0x00000020U)) 
                               << 1U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[4U] 
        = ((0xfffffffcU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[4U]) 
           | (((IData)(((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U])) 
                          << 0x0000003fU) | (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U])) 
                                              << 0x0000001fU) 
                                             | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U])) 
                                                >> 1U))) 
                        >> 0x00000020U)) >> 0x0000001fU) 
              | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__predict_taken) 
                 << 1U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[4U] 
        = ((3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[4U]) 
           | ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack
               [(7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                       - (IData)(1U)))] & (- (IData)((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)))) 
              << 2U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[5U] 
        = ((0x0003fffcU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[5U]) 
           | (0x0003ffffU & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack
                              [(7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                                      - (IData)(1U)))] 
                              & (- (IData)((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)))) 
                             >> 0x0000001eU)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[5U] 
        = ((3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[5U]) 
           | (0x0003ffffU & ((((((2U & ((~ ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_unsigned_zero) 
                                            | ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_system_wait) 
                                               | ((0x6fU 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
                                                  | ((0x10500073U 
                                                      == vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r) 
                                                     | (((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                          >> 0x0000000eU) 
                                                         & (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_csr)) 
                                                        | ((IData)(
                                                                   (0x0000100fU 
                                                                    == 
                                                                    (0x0000707fU 
                                                                     & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r))) 
                                                           | ((0x17U 
                                                               == 
                                                               (0x0000007fU 
                                                                & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
                                                              | (0x37U 
                                                                 == 
                                                                 (0x0000007fU 
                                                                  & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)))))))))) 
                                        << 1U)) | ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_store) 
                                                   | ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_eq_branch) 
                                                      | ((0x33U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
                                                         | (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_rel_branch))))) 
                                << 0x0000000eU) | (
                                                   (((IData)(Vstudent_top__ConstPool__TABLE_h045ad2ee_0
                                                             [
                                                             ((((((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_system_wait) 
                                                                  << 4U) 
                                                                 | (((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_csr) 
                                                                     << 3U) 
                                                                    | ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_store) 
                                                                       << 2U))) 
                                                                | ((((3U 
                                                                      == 
                                                                      (0x0000007fU 
                                                                       & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
                                                                     & ((IData)(__VdfgRegularize_h6e95ff9d_0_100) 
                                                                        | (IData)(__VdfgRegularize_h6e95ff9d_0_15))) 
                                                                    << 1U) 
                                                                   | (IData)(
                                                                             (0x00000067U 
                                                                              == 
                                                                              (0x0000707fU 
                                                                               & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r))))) 
                                                               << 4U) 
                                                              | ((((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_rel_branch) 
                                                                   << 3U) 
                                                                  | ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_unsigned_zero) 
                                                                     << 2U)) 
                                                                 | (((IData)(
                                                                             ((0x00000063U 
                                                                               == 
                                                                               (0x01f0007fU 
                                                                                & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
                                                                              & (IData)(__VdfgRegularize_h6e95ff9d_0_15))) 
                                                                     << 1U) 
                                                                    | (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_eq_branch))))]) 
                                                     << 2U) 
                                                    << 9U) 
                                                   | (((IData)(vlSelfRef.perf_pred_sample_local) 
                                                       << 0x0000000aU) 
                                                      | ((IData)(vlSelfRef.perf_pred_sample_gshare) 
                                                         << 9U)))) 
                              | ((0x000001feU & (((IData)(vlSelfRef.perf_pred_sample_btb_hit)
                                                   ? 
                                                  ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                    << 0x00000019U) 
                                                   | (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                      >> 7U))
                                                   : (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx)) 
                                                 << 1U)) 
                                 | (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict))) 
                             << 2U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_target
            : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_replay_pending_valid)
                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_replay_pending_target
                : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid)
                    ? ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_payload_split)
                        ? ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_actual_taken)
                            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_branch_target
                            : vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_fallthrough)
                        : vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_legacy_target)
                    : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid)
                        ? (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid) 
                            & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_redirect_btic_hit_r))
                            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_seq_pc
                            : vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_target)
                        : vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ex 
        = ((IData)(vlSelfRef.perf_ds_valid) & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_70)) 
                                               | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_mid) 
                                                  | (IData)(__VdfgRegularize_h6e95ff9d_0_14))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid 
        = (0x0000000fU & (((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U] 
                            << 0x0000001bU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U] 
                                               >> 5U)) 
                          & (- (IData)(((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid) 
                                        & ((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_valid_r) 
                                               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_dram_load_r))) 
                                           | (IData)(student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_low_mul)))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_forward_hit 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_tag 
            == (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
                >> 6U)) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_same_idx));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_nonmul_result 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_dram_load_r)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_load_result
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[1U]);
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs2 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_106) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_11));
    __VdfgRegularize_h6e95ff9d_0_71 = ((0U != (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x00000034U)))) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_106));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs1 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_109) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_10));
    __VdfgRegularize_h6e95ff9d_0_73 = ((0U != (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x0000002fU)))) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_109));
    if ((0U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_count))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[0U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[0U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[1U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[1U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[2U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[2U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[3U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[3U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[4U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[4U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[5U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[5U];
    } else {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[0U] 
            = student_top__DOT__perf_fq_head[0U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[1U] 
            = student_top__DOT__perf_fq_head[1U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[2U] 
            = student_top__DOT__perf_fq_head[2U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[3U] 
            = student_top__DOT__perf_fq_head[3U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[4U] 
            = student_top__DOT__perf_fq_head[4U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_bus[5U] 
            = student_top__DOT__perf_fq_head[5U];
    }
    if ((2U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_count))) {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_read_ptr) {
            student_top__DOT__perf_fq_next[0U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[0U];
            student_top__DOT__perf_fq_next[1U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[1U];
            student_top__DOT__perf_fq_next[2U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[2U];
            student_top__DOT__perf_fq_next[3U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[3U];
            student_top__DOT__perf_fq_next[4U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[4U];
            student_top__DOT__perf_fq_next[5U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus[5U];
        } else {
            student_top__DOT__perf_fq_next[0U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[0U];
            student_top__DOT__perf_fq_next[1U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[1U];
            student_top__DOT__perf_fq_next[2U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[2U];
            student_top__DOT__perf_fq_next[3U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[3U];
            student_top__DOT__perf_fq_next[4U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[4U];
            student_top__DOT__perf_fq_next[5U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus[5U];
        }
    } else {
        student_top__DOT__perf_fq_next[0U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[0U];
        student_top__DOT__perf_fq_next[1U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[1U];
        student_top__DOT__perf_fq_next[2U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[2U];
        student_top__DOT__perf_fq_next[3U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[3U];
        student_top__DOT__perf_fq_next[4U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[4U];
        student_top__DOT__perf_fq_next[5U] = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus[5U];
    }
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx 
        = (0x000000ffU & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history) 
                          ^ (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                             >> 2U)));
    vlSelfRef.perf_btb_hit = (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid
                              [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                               >> 2U))] 
                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag
                                 [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                                  >> 2U))] 
                                 == (0x000000ffU & 
                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                      >> 8U))));
    __VdfgRegularize_h6e95ff9d_0_9 = ((IData)(__VdfgRegularize_h6e95ff9d_0_25) 
                                      | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext) 
                                         | ((IData)(__VdfgRegularize_h6e95ff9d_0_6) 
                                            | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op) 
                                               | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_control) 
                                                  | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ex) 
                                                     | ((IData)(__VdfgRegularize_h6e95ff9d_0_2) 
                                                        | ((0U 
                                                            == 
                                                            (0x0000001fU 
                                                             & (IData)(
                                                                       (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                        >> 0x00000027U)))) 
                                                           | (0U 
                                                              == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_count))))))))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_rf_data 
        = ((IData)(student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_low_mul)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_low_result_r
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_nonmul_result);
    __VdfgRegularize_h6e95ff9d_0_34 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs2) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs1));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_rf_data 
        = ((0x40000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[7U])
            ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[7U] 
                << 2U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[6U] 
                          >> 0x0000001eU)) : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U]);
    __VdfgRegularize_h6e95ff9d_0_47 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_dest) 
                                       == (0x0000001fU 
                                           & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_dram_load 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
            >> 6U) & (0x2004U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U] 
                                  >> 0x00000012U)));
    __VdfgRegularize_h6e95ff9d_0_107 = ((0x0000001fU 
                                         & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x00000034U))));
    __VdfgRegularize_h6e95ff9d_0_110 = ((0x0000001fU 
                                         & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x0000002fU))));
    student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_mul 
        = (IData)(((0x00800000U == (0x3f801000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[6U])) 
                   & (0x33U == (0x0000007fU & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[6U] 
                                                << 2U) 
                                               | (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[5U] 
                                                  >> 0x0000001eU))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken 
        = (((0U == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind
             [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                              >> 2U))]) | (((2U == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind
                                             [(0x0000003fU 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                                  >> 2U))]) 
                                            & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr))) 
                                           | ((vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir
                                               [(0x0000003fU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                                    >> 2U))] 
                                               >> 1U) 
                                              & (1U 
                                                 == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind
                                                 [(0x0000003fU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                                      >> 2U))])))) 
           & (IData)(vlSelfRef.perf_btb_hit));
    __VdfgRegularize_h6e95ff9d_0_98 = ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_9)) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__sidecar_result_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_dram_load)
            ? ((4U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U])
                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank1_rdata
                : vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank0_rdata)
            : (vlSelfRef.student_top__DOT__bridge_inst__DOT__perip_rdata_r 
               & (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mmio_rd_valid_r)))));
    __VdfgRegularize_h6e95ff9d_0_23 = ((0U != (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x00000034U)))) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_107));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_107) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_11));
    __VdfgRegularize_h6e95ff9d_0_24 = ((0U != (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x0000002fU)))) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_110));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_110) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_10));
    __VdfgRegularize_h6e95ff9d_0_57 = (1U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
                                              >> 6U) 
                                             | (IData)(student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_mul)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid) 
           | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid) 
              | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_replay_pending_valid)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
              >> 0x00000017U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
              >> 0x00000018U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_alu_rs1_shadow 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_98) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_31));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_alu_rs2_shadow 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_98) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_30));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rd_is_link 
        = ((1U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                                  >> 0x0000001aU))) 
           | (5U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                                    >> 0x0000001aU))));
    vlSelfRef.perf_load_is_stack = (2U == (0x0000001fU 
                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                              >> 2U)));
    vlSelfRef.perf_branch_local_pred = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[3U] 
                                              >> 0x0000000bU));
    vlSelfRef.perf_branch_gshare_pred = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[3U] 
                                               >> 0x0000000aU));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_116 = (((QData)((IData)(
                                                                   (0x0007ffffU 
                                                                    & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U]))) 
                                                   << 0x0000000fU) 
                                                  | (QData)((IData)(
                                                                    (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                                                                     >> 0x00000011U))));
    vlSelfRef.perf_mext_op = (7U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                                    >> 0x0000001aU));
    vlSelfRef.perf_branch_pred_taken = (1U & (~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[1U] 
                                                 >> 0x00000018U)));
    __VdfgRegularize_h6e95ff9d_0_53 = (1U & ((0U == 
                                              (0x0000001fU 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                                  >> 7U)))
                                              ? (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs1 
                                                 >> 0x0000001fU)
                                              : VL_LTS_III(32, student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs1, student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs2)));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr 
        = (1U & ((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                     >> 0x00000017U)) & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                                         >> 0x00000010U)));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_beq 
        = (IData)((0x00400000U == (0x00780000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U])));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bne 
        = (IData)((0x00480000U == (0x00780000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U])));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_blt 
        = (IData)((0x00500000U == (0x00780000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U])));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bge 
        = (IData)((0x00580000U == (0x00780000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U])));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bltu 
        = (IData)((0x00600000U == (0x00780000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U])));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bgeu 
        = (IData)((0x00680000U == (0x00780000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U])));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_cache_load_data 
        = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3) 
            << 0x00000012U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[3U] 
                               >> 0x0000000eU));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul 
        = (IData)((0x20000000U == (0x30000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U])));
    vlSelfRef.perf_mext_is_div = (3U == (3U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                                               >> 0x0000001cU)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_half 
        = (0x0000ffffU & ((2U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U])
                           ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw 
                              >> 0x00000010U) : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_byte 
        = (0x000000ffU & ((0U == (3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U]))
                           ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw
                           : ((1U == (3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U]))
                               ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw 
                                  >> 8U) : ((2U == 
                                             (3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U]))
                                             ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw 
                                                >> 0x00000010U)
                                             : (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw 
                                                >> 0x00000018U)))));
    __VdfgRegularize_h6e95ff9d_0_102 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2) 
                                        | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_fwd_valid 
        = (0x0000000fU & ((- (IData)((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
                                            >> 5U)))) 
                          & (- (IData)(((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid) 
                                        & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_57)) 
                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
                                              >> 5U)))))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_57));
    vlSelfRef.perf_redirect_wait = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid) 
                                    | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__reset 
        = vlSelfRef.w_clk_rst;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT____Vcellinp__u_bht__train_kill 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit) 
           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit));
    __VdfgRegularize_h6e95ff9d_0_37 = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid));
    __VdfgRegularize_h6e95ff9d_0_59 = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)) 
                                             & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (1U 
                                                & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                                                   & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_65 = ((0U 
                                                  == 
                                                  (3U 
                                                   & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                                                       << 1U) 
                                                      | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                         >> 0x0000001fU)))) 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                                    >> 0x00000018U));
    vlSelfRef.perf_store_wstrb = Vstudent_top__ConstPool__TABLE_h7e98a94c_0
        [((0x0000000cU & ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                   >> 0x0000000fU)) 
                          << 2U)) | (3U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                                            << 1U) 
                                           | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                              >> 0x0000001fU))))];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_sw 
        = ((2U == (3U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                          << 1U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                    >> 0x0000001fU)))) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
              >> 0x00000016U));
    __VdfgRegularize_h6e95ff9d_0_64 = ((1U == (3U & 
                                               ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                                                 << 1U) 
                                                | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                   >> 0x0000001fU)))) 
                                       & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                          >> 0x00000018U));
    vlSelfRef.perf_branch_pc = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[0U];
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_offset 
        = (((- (IData)((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                              >> 0x0000000bU)))) << 0x0000000cU) 
           | (0x00000fffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U]));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_memory_timing_sensitive 
        = (IData)((0U != (0x01400000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U])));
    __VdfgRegularize_h6e95ff9d_0_108 = ((0x0000001fU 
                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                            >> 0x0000000cU)) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x00000034U))));
    __VdfgRegularize_h6e95ff9d_0_111 = ((0x0000001fU 
                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                            >> 0x0000000cU)) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x0000002fU))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_52 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                                    >> 0x00000017U));
    __VdfgRegularize_h6e95ff9d_0_40 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                       & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                          >> 0x00000018U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lw 
        = ((2U == (3U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                          << 1U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                    >> 0x0000001fU)))) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
              >> 0x00000018U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ras_commit_push 
        = ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rd_is_link) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
              >> 0x00000010U));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_51 = (1U 
                                                 & (~ 
                                                    ((3U 
                                                      == (IData)(vlSelfRef.perf_mext_op)) 
                                                     | (2U 
                                                        == (IData)(vlSelfRef.perf_mext_op)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ras_commit_pop 
        = ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr) 
           & ((~ (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rd_is_link)) 
              & ((1U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                        >> 2U))) | 
                 (5U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                        >> 2U))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_branch 
        = ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_beq) 
           | ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bne) 
              | ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_blt) 
                 | ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bge) 
                    | ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bltu) 
                       | (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bgeu))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_taken_cmp 
        = (((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_eq) 
            & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_beq)) 
           | (((~ (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_eq)) 
               & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bne)) 
              | (((IData)(__VdfgRegularize_h6e95ff9d_0_53) 
                  & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_blt)) 
                 | (((~ (IData)(__VdfgRegularize_h6e95ff9d_0_53)) 
                     & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bge)) 
                    | (((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bltu) 
                        & ((0U != (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                                  >> 7U))) 
                           & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_ltu))) 
                       | (((~ (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_ltu)) 
                           | (0U == (0x0000001fU & 
                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                      >> 7U)))) & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bgeu)))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((0U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage)) 
              & (IData)(vlSelfRef.perf_mext_is_div)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mext_result 
        = (((0x08000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U])
             ? ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero)
                 ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_orig_rs1
                 : (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_r_neg)
                      ? ((IData)(1U) + (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_rem)))
                      : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_rem)) 
                    & (- (IData)((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow)))))))
             : (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow)
                  ? 0x80000000U : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_q_neg)
                                    ? ((IData)(1U) 
                                       + (~ vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot))
                                    : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot)) 
                | (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero))))) 
           & (- (IData)((IData)(vlSelfRef.perf_mext_is_div))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy 
        = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_done)) 
           & (IData)(vlSelfRef.perf_mext_is_div));
    __VdfgRegularize_h6e95ff9d_0_74 = ((0x0fU == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_fwd_valid)) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_24));
    __VdfgRegularize_h6e95ff9d_0_72 = ((0x0fU == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_fwd_valid)) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_23));
    __VdfgRegularize_h6e95ff9d_0_45 = ((0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_fwd_valid)) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ws_csr_pending 
        = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
               >> 0x00000015U) & (IData)(__VdfgRegularize_h6e95ff9d_0_37)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__rf_we 
        = (0x0000000fU & (((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                            << 0x0000001bU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                                               >> 5U)) 
                          & (- (IData)((IData)(__VdfgRegularize_h6e95ff9d_0_37)))));
    __VdfgRegularize_h6e95ff9d_0_62 = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid)) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_59));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_59));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__m2_to_ws_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid) 
           & ((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_replay_pending_valid) 
                  & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_lvp_spec_r))) 
              & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid)) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_csr_pending 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
               >> 0x00000018U) & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_csr_pending 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[3U] 
               >> 0x00000015U) & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)));
    __VdfgRegularize_h6e95ff9d_0_38 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0));
    student_top__DOT__Core_cpu__DOT__m2_lw_fast_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid) 
           & ((IData)(__VdfgRegularize_h6e95ff9d_0_58) 
              & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lb 
        = ((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
               >> 0x0000001eU)) & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_65));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lhu 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
            >> 0x0000001eU) & (IData)(__VdfgRegularize_h6e95ff9d_0_64));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lh 
        = ((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
               >> 0x0000001eU)) & (IData)(__VdfgRegularize_h6e95ff9d_0_64));
    vlSelfRef.perf_branch_backward = (((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[1U] 
                                        << 8U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                                  >> 0x00000018U)) 
                                      < vlSelfRef.perf_branch_pc);
    __VdfgRegularize_h6e95ff9d_0_63 = ((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rob_valid_r) 
                                           | ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                               >> 0x0000001dU) 
                                              | (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_memory_timing_sensitive)))) 
                                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_valid));
    if ((0x00001000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[3U])) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mem_rs2_value 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_cache_load_data;
        vlSelfRef.perf_mext_rs2 = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_cache_load_data;
    } else {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mem_rs2_value 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rs2_value_r;
        vlSelfRef.perf_mext_rs2 = (((IData)(__VdfgRegularize_h6e95ff9d_0_63) 
                                    & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_dest) 
                                        == (0x0000001fU 
                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                               >> 7U))) 
                                       & (0U != (0x0000001fU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                                    >> 7U)))))
                                    ? student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_data
                                    : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_mul_rs2_shadow_r)
                                        ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_mul_shadow_data_r
                                        : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_rs2_shadow_r)
                                            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_data_r
                                            : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rs2_value_r)));
    }
    if ((0x00002000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[3U])) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__branch_rs1_value 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_cache_load_data;
        vlSelfRef.perf_mext_rs1 = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_cache_load_data;
    } else {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__branch_rs1_value 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rs1_value_r;
        vlSelfRef.perf_mext_rs1 = (((IData)(__VdfgRegularize_h6e95ff9d_0_63) 
                                    & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_dest) 
                                        == (0x0000001fU 
                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                               >> 2U))) 
                                       & (0U != (0x0000001fU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                                    >> 2U)))))
                                    ? student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_data
                                    : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_mul_rs1_shadow_r)
                                        ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_mul_shadow_data_r
                                        : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_rs1_shadow_r)
                                            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_data_r
                                            : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rs1_value_r)));
    }
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs2 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_108) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_11));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_111) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_10));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_hit 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_40) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lw) 
              & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_60) 
                 & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_valid_r) 
                    & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_table_valid_r) 
                       & ((~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_current_store_valid_r) 
                               & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_current_store_word_r) 
                                  == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_word_r))) 
                              | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_registered_store_valid_r) 
                                  & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_word_r) 
                                     == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_registered_store_word_r))) 
                                 | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_fill_conflict_valid_r) 
                                    & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_word_r) 
                                       == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_fill_conflict_word_r)))))) 
                          & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_tag_r) 
                             == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_tag_r))))))));
    vlSelfRef.perf_seg_wdata = ((2U == (3U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                                               << 1U) 
                                              | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                 >> 0x0000001fU))))
                                 ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mem_rs2_value
                                 : ((1U == (3U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                                                   << 1U) 
                                                  | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                     >> 0x0000001fU))))
                                     ? ((1U & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                       >> 0x00000010U)))
                                         ? VL_SHIFTL_III(32,32,32, vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mem_rs2_value, 0x00000010U)
                                         : (0x0000ffffU 
                                            & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mem_rs2_value))
                                     : ((0U == (3U 
                                                & (IData)(
                                                          (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                           >> 0x0000000fU))))
                                         ? (0x000000ffU 
                                            & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mem_rs2_value)
                                         : (((1U == 
                                              (3U & (IData)(
                                                            (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                             >> 0x0000000fU))))
                                              ? (0x000000ffU 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mem_rs2_value)
                                              : (0x00ffff00U 
                                                 & (((2U 
                                                      == 
                                                      (3U 
                                                       & (IData)(
                                                                 (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                                  >> 0x0000000fU))))
                                                      ? 
                                                     (0x000000ffU 
                                                      & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mem_rs2_value)
                                                      : 
                                                     (VL_SHIFTL_III(32,32,32, vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mem_rs2_value, 0x00000018U) 
                                                      >> 0x00000010U)) 
                                                    << 8U))) 
                                            << 8U))));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_target 
        = (0xfffffffeU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__branch_rs1_value 
                          + student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_offset));
    vlSelfRef.perf_mext_busy = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0 
        = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid)) 
                 | ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy)) 
                    & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_ms_pending 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_45) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_ms_pending 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_45) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1));
    __VdfgRegularize_h6e95ff9d_0_114 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                                        | (0U == (3U 
                                                  & vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT____Vcellinp__load_branch_checkpoint__reset 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT____Vcellinp__u_bht__train_kill));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__ws_arch_write 
        = ((0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__rf_we)) 
           & (0U != (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write 
        = ((0U != (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])) 
           & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)) 
              & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__rf_we))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy)) 
              & (IData)(__VdfgRegularize_h6e95ff9d_0_62)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mul_to_m1_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_valid_r) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__m1_dram_load_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_dram_load));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__lvb_fill_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m2_to_ws_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_58));
    vlSelfRef.perf_branch_valid = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_branch) 
                                    & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))) 
                                   | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_push 
        = ((2U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_count)) 
           & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
               | (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_count))) 
              & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
           & ((2U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_count)) 
              & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)));
    vlSelfRef.perf_jalr_valid = ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr) 
                                 & (IData)(__VdfgRegularize_h6e95ff9d_0_38));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_csr_pending 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
            >> 1U) & (IData)(__VdfgRegularize_h6e95ff9d_0_38));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_mismatch_r 
        = ((IData)(student_top__DOT__Core_cpu__DOT__m2_lw_fast_valid) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_valid_r) 
              & (((0x000000ffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_predicted_data_r) 
                  != (0x000000ffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r)) 
                 | (((0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_predicted_data_r 
                                     >> 8U)) != (0x000000ffU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r 
                                                    >> 8U))) 
                    | (((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_predicted_data_r 
                         >> 0x00000018U) != (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r 
                                             >> 0x00000018U)) 
                       | ((0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_predicted_data_r 
                                          >> 0x00000010U)) 
                          != (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r 
                                             >> 0x00000010U))))))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs2 
        = ((IData)(student_top__DOT__Core_cpu__DOT__m2_lw_fast_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_71));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_blk_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid) 
           & (((~ (IData)(student_top__DOT__Core_cpu__DOT__m2_lw_fast_valid)) 
               & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_dram_load_r)) 
              | ((~ (IData)(student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_low_mul)) 
                 & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_valid_r))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs1 
        = ((IData)(student_top__DOT__Core_cpu__DOT__m2_lw_fast_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_73));
    vlSelfRef.perf_load_kind = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lh)
                                  ? 1U : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lhu)
                                           ? 2U : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lb)
                                                    ? 3U
                                                    : 4U))) 
                                & (- (IData)((1U & 
                                              (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lw))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_115 = ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_memory_timing_sensitive) 
                                                  & (((0U 
                                                       != 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                                   >> 0x0000000fU)))) 
                                                      & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_sw) 
                                                         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lw))) 
                                                     | ((IData)(
                                                                (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                                 >> 0x0000000fU)) 
                                                        & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lh) 
                                                           | ((1U 
                                                               == 
                                                               (3U 
                                                                & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                                                                    << 1U) 
                                                                   | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                                      >> 0x0000001fU)))) 
                                                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                                                 >> 0x00000016U))))));
    vlSelfRef.perf_load_stall_kind = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type)
                                       ? 1U : ((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we) 
                                                 & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1)) 
                                                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem))
                                                ? 2U
                                                : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we)
                                                    ? 3U
                                                    : 
                                                   (4U 
                                                    & (- (IData)((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext)))))));
    __VdfgRegularize_h6e95ff9d_0_4 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs2) 
                                      | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_res_from_mem_eff 
        = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_hit)) 
                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                    >> 0x00000018U)));
    vlSelfRef.perf_store_data = vlSelfRef.perf_seg_wdata;
    __VdfgRegularize_h6e95ff9d_0_39 = (1U & (~ ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                                                 >> 0x00000019U) 
                                                & (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_target 
                                                   == 
                                                   ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                                                     << 7U) 
                                                    | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[1U] 
                                                       >> 0x00000019U))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_allow 
        = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_valid)) 
                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0)));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_early_match 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__early_shadow_consumer) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_valid) 
              & ((0U != (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                >> 0x00000034U)))) 
                 & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_ms_pending) 
                    & ((IData)(__VdfgRegularize_h6e95ff9d_0_47) 
                       & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_dest) 
                          == (0x0000001fU & (IData)(
                                                    (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                     >> 0x00000034U)))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_addr_early_match 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_valid) 
           & ((0U != (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                             >> 0x0000002fU)))) 
              & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_ms_pending) 
                 & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_dest) 
                     == (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                >> 0x0000002fU)))) 
                    & (IData)(__VdfgRegularize_h6e95ff9d_0_47)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[0U] 
        = (IData)((((QData)((IData)((1U & (~ (IData)(__VdfgRegularize_h6e95ff9d_0_114))))) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[1U] 
        = ((0x00000014U & ((- (IData)((IData)(__VdfgRegularize_h6e95ff9d_0_114))) 
                           << 1U)) | (IData)(((((QData)((IData)(
                                                                (1U 
                                                                 & (~ (IData)(__VdfgRegularize_h6e95ff9d_0_114))))) 
                                                << 0x00000020U) 
                                               | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc))) 
                                              >> 0x00000020U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[2U] 
        = (0xfffffffeU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[2U]);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[2U] 
        = ((1U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[2U]) 
           | (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
              << 1U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[3U] 
        = ((0x00007ffeU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[3U]) 
           | (0x00007fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                             >> 0x0000001fU)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[3U] 
        = ((1U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[3U]) 
           | (0x00007ffeU & (((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx) 
                              << 7U) | ((((4U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser
                                                  [
                                                  (0x0000003fU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                                      >> 2U))] 
                                                  >> 1U) 
                                                 << 2U)) 
                                          | ((((1U 
                                                == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir
                                                [(0x0000003fU 
                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                                     >> 2U))]) 
                                               | (2U 
                                                  == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir
                                                  [
                                                  (0x0000003fU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                                      >> 2U))])) 
                                              << 1U) 
                                             | ((0U 
                                                 == vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                                                 [student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx]) 
                                                | (3U 
                                                   == vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                                                   [student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx])))) 
                                         << 4U) | (
                                                   ((4U 
                                                     & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                                                         [student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx] 
                                                         >> 1U) 
                                                        << 2U)) 
                                                    | (((IData)(vlSelfRef.perf_btb_hit) 
                                                        << 1U) 
                                                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken))) 
                                                   << 1U)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_commit_valid 
        = ((~ ((0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__rf_we)) 
               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT____Vcellinp__load_branch_checkpoint__reset))) 
           & (IData)(student_top__DOT__Core_cpu__DOT__sidecar_result_valid));
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid) {
        vlSelfRef.perf_branch_taken = Vstudent_top__ConstPool__TABLE_h92301f38_0
            [(((vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r 
                == vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r) 
               << 5U) | ((VL_LTS_III(32, vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r, vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r) 
                          << 4U) | (((vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r 
                                      < vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r) 
                                     << 3U) | (7U & 
                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__inst_r 
                                                >> 0x0000000cU)))))];
        vlSelfRef.perf_retire_pc = (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo);
        vlSelfRef.perf_retire_inst = vlSelfRef.perf_issue_inst;
    } else {
        vlSelfRef.perf_branch_taken = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_taken_cmp;
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_commit_valid) {
            vlSelfRef.perf_retire_pc = vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__pc_r;
            vlSelfRef.perf_retire_inst = vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r;
        } else {
            vlSelfRef.perf_retire_pc = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[0U];
            vlSelfRef.perf_retire_inst = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[6U] 
                                           << 5U) | 
                                          (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[5U] 
                                           >> 0x0000001bU));
        }
    }
    vlSelfRef.perf_store_valid = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                   >> 0x00000016U) 
                                  & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ras_commit_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin) 
              & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ras_commit_pop) 
                  | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ras_commit_push)) 
                 & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mul_to_m0_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul));
    vlSelfRef.perf_load_valid = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                  >> 0x00000018U) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid));
    student_top__DOT__Core_cpu__DOT____Vcellinp__id_stage__m1_mul_low_valid 
        = ((0U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_op_r)) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mul_to_m1_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__m1_lw_fast_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m1_dram_load_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
               >> 0x0000000bU) & (0U == (3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U]))));
    vlSelfRef.perf_pred_sample_valid = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_push) 
                                        & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_pop 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_push) 
           & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_spec_pop 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_spec_push 
        = ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_rd_is_link) 
           & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs) 
               | (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jalr_fs)) 
              & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_control_fire 
        = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs) 
            | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type) 
               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect))) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin 
        = (1U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push) 
                 | ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid)) 
                    | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid))));
    vlSelfRef.perf_fs_redirect = (((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict) 
                                   | (((~ (3U == (3U 
                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                     >> 1U)))) 
                                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs)) 
                                      | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type) 
                                          & ((~ (IData)(vlSelfRef.perf_pred_sample_btb_hit)) 
                                             & (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken))) 
                                         | (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__gshare_direction_fix)))) 
                                  & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push));
    __VdfgRegularize_h6e95ff9d_0_104 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_csr_pending) 
                                        | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_csr_pending) 
                                           | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_csr_pending) 
                                              | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ws_csr_pending))));
    __VdfgRegularize_h6e95ff9d_0_103 = ((((0x00000fffU 
                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
                                              >> 2U)) 
                                          == (0x00000fffU 
                                              & (IData)(
                                                        (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                         >> 0x00000034U)))) 
                                         & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_csr_pending)) 
                                        | ((((0x00000fffU 
                                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
                                                 >> 0x0000000cU)) 
                                             == (0x00000fffU 
                                                 & (IData)(
                                                           (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                            >> 0x00000034U)))) 
                                            & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_csr_pending)) 
                                           | ((((0x00000fffU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                    >> 9U)) 
                                                == 
                                                (0x00000fffU 
                                                 & (IData)(
                                                           (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                            >> 0x00000034U)))) 
                                               & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ws_csr_pending)) 
                                              | (((0x00000fffU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[3U] 
                                                      >> 9U)) 
                                                  == 
                                                  (0x00000fffU 
                                                   & (IData)(
                                                             (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                              >> 0x00000034U)))) 
                                                 & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_csr_pending)))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs2 
        = ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                    >> 0x00000030U)) & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs2));
    __VdfgRegularize_h6e95ff9d_0_94 = ((IData)(__VdfgRegularize_h6e95ff9d_0_34) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_blk_valid));
    __VdfgRegularize_h6e95ff9d_0_19 = ((0U != (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid)) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_blk_valid));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs1 
        = ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                    >> 0x00000031U)) & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs1));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
               >> 0x0000000fU) | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_115)));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
        = ((0x10000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U])
            ? (0xfffff000U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                              << 4U)) : ((0x20000000U 
                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U])
                                          ? 4U : vlSelfRef.perf_mext_rs1));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2 
        = ((0x08000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U])
            ? student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_offset
            : ((0x04000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U])
                ? (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                  >> 7U)) : ((0x02000000U 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U])
                                              ? vlSelfRef.perf_branch_pc
                                              : (vlSelfRef.perf_mext_rs2 
                                                 & (- (IData)(
                                                              (1U 
                                                               & (~ 
                                                                  (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                                   >> 0x0000001cU)))))))));
    __VdfgRegularize_h6e95ff9d_0_61 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy) 
                                       | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_res_from_mem_eff) 
                                          | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul)));
    vlSelfRef.perf_jalr_mispredict = ((IData)(__VdfgRegularize_h6e95ff9d_0_39) 
                                      & (IData)(vlSelfRef.perf_jalr_valid));
    student_top__DOT__Core_cpu__DOT__es_br_taken = 
        ((IData)(__VdfgRegularize_h6e95ff9d_0_38) & 
         ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid)) 
          & (((IData)(__VdfgRegularize_h6e95ff9d_0_39) 
              & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr)) 
             | (((IData)(vlSelfRef.perf_branch_pred_taken) 
                 != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_taken_cmp)) 
                & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_branch)))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_early_match 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__early_shadow_consumer) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_addr_early_match));
    vlSelfRef.perf_retire_we = (0x0000000fU & ((- (IData)(
                                                          (1U 
                                                           & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid))))) 
                                               & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__rf_we) 
                                                  | (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_commit_valid))))));
    vlSelfRef.perf_retire_dest = (0x0000001fU & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_commit_valid)
                                                   ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_dest)
                                                   : vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]) 
                                                 & (- (IData)(
                                                              (1U 
                                                               & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid)))))));
    vlSelfRef.perf_retire_data = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_commit_valid)
                                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_r
                                    : vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U]) 
                                  & (- (IData)((1U 
                                                & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid))))));
    __VdfgRegularize_h6e95ff9d_0_105 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_commit_valid) 
                                        | (IData)(__VdfgRegularize_h6e95ff9d_0_37));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_commit_valid)
            ? (0x000001e000000000ULL | (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_dest)) 
                                         << 0x00000020U) 
                                        | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_r))))
            : (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__rf_we)) 
                << 0x00000025U) | (0x0000001fffffffffULL 
                                   & (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])) 
                                       << 0x00000020U) 
                                      | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U]))))));
    vlSelfRef.perf_mext_start = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mul_to_m0_valid) 
                                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start));
    __VdfgRegularize_h6e95ff9d_0_36 = ((IData)(vlSelfRef.perf_ds_valid) 
                                       & (IData)(vlSelfRef.perf_load_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_hazard_rs2 
        = ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                    >> 0x00000030U)) & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_consumer) 
                                        & ((IData)(student_top__DOT__Core_cpu__DOT____Vcellinp__id_stage__m1_mul_low_valid) 
                                           & (IData)(__VdfgRegularize_h6e95ff9d_0_23))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_hazard_rs1 
        = ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                    >> 0x00000031U)) & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_consumer) 
                                        & ((IData)(student_top__DOT__Core_cpu__DOT____Vcellinp__id_stage__m1_mul_low_valid) 
                                           & (IData)(__VdfgRegularize_h6e95ff9d_0_24))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
               >> 0x0000001fU) & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_pending_valid) 
                                  & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m1_lw_fast_valid))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_hazard_rs2 
        = ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                    >> 0x00000030U)) & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_consumer) 
                                        & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m1_lw_fast_valid) 
                                           & (IData)(__VdfgRegularize_h6e95ff9d_0_23))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_hazard_rs1 
        = ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                    >> 0x00000031U)) & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_consumer) 
                                        & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m1_lw_fast_valid) 
                                           & (IData)(__VdfgRegularize_h6e95ff9d_0_24))));
    vlSelfRef.perf_fusion_pair_visible = ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_pop) 
                                            & (0x00002003U 
                                               == (0x0000707fU 
                                                   & student_top__DOT__perf_fq_head[1U]))) 
                                           & (0x00201013U 
                                              == (0x01f0707fU 
                                                  & student_top__DOT__perf_fq_next[1U]))) 
                                          & (((((2U 
                                                 == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_count)) 
                                                | ((1U 
                                                    == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_count)) 
                                                   & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push))) 
                                               & (0U 
                                                  != 
                                                  (0x0000001fU 
                                                   & (student_top__DOT__perf_fq_head[1U] 
                                                      >> 7U)))) 
                                              & ((0x0000001fU 
                                                  & (student_top__DOT__perf_fq_next[1U] 
                                                     >> 0x0000000fU)) 
                                                 == 
                                                 (0x0000001fU 
                                                  & (student_top__DOT__perf_fq_head[1U] 
                                                     >> 7U)))) 
                                             & ((0x0000001fU 
                                                 & (student_top__DOT__perf_fq_next[1U] 
                                                    >> 7U)) 
                                                == 
                                                (0x0000001fU 
                                                 & (student_top__DOT__perf_fq_head[1U] 
                                                    >> 7U)))));
    vlSelfRef.perf_prefetch_supply = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid) 
                                      & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin) 
                                         & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_response_held) 
                                            & ((~ (IData)(vlSelfRef.perf_fs_redirect)) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)))));
    vlSelfRef.perf_prefetch_capture = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid) 
                                       & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid)) 
                                          & ((~ (IData)(vlSelfRef.perf_fs_redirect)) 
                                             & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin)) 
                                                & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_response_held)) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin 
        = (1U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT____Vcellinp__u_bht__train_kill) 
                 | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin) 
                    | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid) 
                       | ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid)) 
                          | (IData)(vlSelfRef.perf_fs_redirect))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_hazard_rs2 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_consumer) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs2));
    __VdfgRegularize_h6e95ff9d_0_97 = ((IData)(__VdfgRegularize_h6e95ff9d_0_19) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs2));
    __VdfgRegularize_h6e95ff9d_0_20 = ((IData)(__VdfgRegularize_h6e95ff9d_0_19) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs1));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_hazard_rs1 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_consumer) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs1));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
               >> 0x00000016U) & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex)) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__xor_result 
        = (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
           ^ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_b 
        = ((0U != (7U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                          << 1U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                    >> 0x0000001fU))))
            ? (~ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2)
            : student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2);
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_fwd_valid 
        = (0x0000000fU & (- (IData)(((~ (IData)(__VdfgRegularize_h6e95ff9d_0_61)) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_52)))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_blk_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_61));
    vlSelfRef.perf_branch_mispredict = ((IData)(vlSelfRef.perf_branch_valid) 
                                        & (IData)(student_top__DOT__Core_cpu__DOT__es_br_taken));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__br_bus 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__mispredict)
            ? (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__mispredict)) 
                << 0x00000020U) | (QData)((IData)((Vstudent_top__ConstPool__TABLE_h92301f38_0
                                                   [
                                                   (((vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r 
                                                      == vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r) 
                                                     << 5U) 
                                                    | ((VL_LTS_III(32, vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r, vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r) 
                                                        << 4U) 
                                                       | (((vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r 
                                                            < vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r) 
                                                           << 3U) 
                                                          | (7U 
                                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__inst_r 
                                                                >> 0x0000000cU)))))]
                                                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__target_r
                                                    : 
                                                   ((IData)(4U) 
                                                    + vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__pc_r)))))
            : (((QData)((IData)(student_top__DOT__Core_cpu__DOT__es_br_taken)) 
                << 0x00000020U) | (QData)((IData)(((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr)
                                                    ? student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_target
                                                    : 
                                                   ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[1U] 
                                                     << 8U) 
                                                    | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                                       >> 0x00000018U)))))));
    vlSelfRef.perf_retire_valid = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid) 
                                   | (IData)(__VdfgRegularize_h6e95ff9d_0_105));
    vlSelfRef.perf_retire_extra = ((IData)(__VdfgRegularize_h6e95ff9d_0_105) 
                                   & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs2_value 
        = ((IData)(((0x000001e000000000ULL == (0x000001e000000000ULL 
                                               & vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus)) 
                    & ((0U != (0x0000001fU & (IData)(
                                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                      >> 0x00000034U)))) 
                       & ((0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                                  >> 0x00000020U))) 
                          == (0x0000001fU & (IData)(
                                                    (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                     >> 0x00000034U)))))))
            ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus)
            : (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
               [(0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                        >> 0x00000034U)))] 
               & (- (IData)((0U != (0x0000001fU & (IData)(
                                                          (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                           >> 0x00000034U))))))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs1_value 
        = ((IData)(((0x000001e000000000ULL == (0x000001e000000000ULL 
                                               & vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus)) 
                    & ((0U != (0x0000001fU & (IData)(
                                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                      >> 0x0000002fU)))) 
                       & ((0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus 
                                                  >> 0x00000020U))) 
                          == (0x0000001fU & (IData)(
                                                    (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                     >> 0x0000002fU)))))))
            ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_to_rf_bus)
            : (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
               [(0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                        >> 0x0000002fU)))] 
               & (- (IData)((0U != (0x0000001fU & (IData)(
                                                          (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                           >> 0x0000002fU))))))));
    vlSelfRef.perf_load_next_independent = ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_4)) 
                                            & (IData)(__VdfgRegularize_h6e95ff9d_0_36));
    vlSelfRef.perf_load_next_dependent = ((IData)(__VdfgRegularize_h6e95ff9d_0_4) 
                                          & (IData)(__VdfgRegularize_h6e95ff9d_0_36));
    vlSelfRef.perf_load_next_is_load = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem) 
                                        & (IData)(__VdfgRegularize_h6e95ff9d_0_36));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_unresolved_rs1 
        = ((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_hazard_rs1) 
               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_hazard_rs1))) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1));
    vlSelfRef.perf_btb_predict = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin) 
                                  & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken));
    __VdfgRegularize_h6e95ff9d_0_96 = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_hazard_rs2)) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs2));
    __VdfgRegularize_h6e95ff9d_0_32 = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_hazard_rs1)) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs1));
    vlSelfRef.student_top__DOT__perip_wen = ((~ (IData)(vlSelfRef.perf_load_is_dram)) 
                                             & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen));
    student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen 
        = ((IData)(vlSelfRef.perf_load_is_dram) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__add_sub_result 
        = (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
           + (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_b 
              + (IData)((QData)((IData)((0U != (7U 
                                                & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                    << 1U) 
                                                   | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                                      >> 0x0000001fU)))))))));
    vlSelfRef.perf_ds_ready_fwd_mask = ((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_blk_valid) 
                                          & ((0x0fU 
                                              == (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid)) 
                                             & (IData)(__VdfgRegularize_h6e95ff9d_0_34))) 
                                         << 3U) | (
                                                   (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid) 
                                                     & ((0x0fU 
                                                         == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_fwd_valid)) 
                                                        & (IData)(__VdfgRegularize_h6e95ff9d_0_102))) 
                                                    << 1U) 
                                                   | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_blk_valid) 
                                                      & ((0x0fU 
                                                          == (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_fwd_valid)) 
                                                         & (IData)(__VdfgRegularize_h6e95ff9d_0_4)))));
    __VdfgRegularize_h6e95ff9d_0_101 = ((IData)(__VdfgRegularize_h6e95ff9d_0_4) 
                                        & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_blk_valid));
    __VdfgRegularize_h6e95ff9d_0_18 = ((0U != (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_fwd_valid)) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_blk_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_lvb_query_addr_isolated 
        = (0x0003ffffU & (student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs1_value 
                          + ((0x0003f000U & ((- (IData)(
                                                        (1U 
                                                         & (IData)(
                                                                   (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                    >> 0x0000003fU))))) 
                                             << 0x0000000cU)) 
                             | (0x00000fffU & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x00000034U))))));
    __VdfgRegularize_h6e95ff9d_0_95 = ((((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_hazard_rs2) 
                                             | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_hazard_rs2))) 
                                         & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2)) 
                                        | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_unresolved_rs1)) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m2_pending 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_96) 
           | (IData)(__VdfgRegularize_h6e95ff9d_0_97));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_m2_pending 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_20) 
           | (IData)(__VdfgRegularize_h6e95ff9d_0_32));
    vlSelfRef.perf_seg_write = ((0x80200020U == vlSelfRef.perf_load_addr) 
                                & (IData)(vlSelfRef.student_top__DOT__perip_wen));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea 
        = ((- (IData)(((~ (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                   >> 0x00000011U))) 
                       & (IData)(student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen)))) 
           & (IData)(vlSelfRef.perf_store_wstrb));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea 
        = ((- (IData)(((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                >> 0x00000011U)) & (IData)(student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen)))) 
           & (IData)(vlSelfRef.perf_store_wstrb));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_fast_result 
        = ((0U != (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                   >> 0x0000001eU)) ? student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__add_sub_result
            : (((- (IData)((0U != (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                   >> 0x0000001eU)))) 
                & student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__add_sub_result) 
               | ((1U & ((- (IData)((1U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U]))) 
                         & (((~ (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__xor_result 
                                 >> 0x0000001fU)) & 
                             (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__add_sub_result 
                              >> 0x0000001fU)) | ((~ 
                                                   (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2 
                                                    >> 0x0000001fU)) 
                                                  & (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
                                                     >> 0x0000001fU))))) 
                  | ((1U & ((- (IData)((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                              >> 1U)))) 
                            & (~ (IData)((1ULL & (((QData)((IData)(
                                                                   (0U 
                                                                    != 
                                                                    (7U 
                                                                     & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                                         << 1U) 
                                                                        | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                                                           >> 0x0000001fU)))))) 
                                                   + 
                                                   ((QData)((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_b)) 
                                                    + (QData)((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a)))) 
                                                  >> 0x00000020U)))))) 
                     | ((student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
                         & (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2 
                            & (- (IData)((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                >> 2U)))))) 
                        | (((student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
                             | student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2) 
                            & (- (IData)((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                >> 3U))))) 
                           | ((student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__xor_result 
                               & (- (IData)((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                   >> 4U))))) 
                              | (((IData)(((((QData)((IData)(
                                                             (- (IData)(
                                                                        ((student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
                                                                          >> 0x0000001fU) 
                                                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                                            >> 7U)))))) 
                                             << 0x00000020U) 
                                            | (QData)((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a))) 
                                           >> (0x0000001fU 
                                               & student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2))) 
                                  & (- (IData)((0U 
                                                != 
                                                (3U 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                    >> 6U)))))) 
                                 | ((student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
                                     << (0x0000001fU 
                                         & student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2)) 
                                    & (- (IData)((1U 
                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                     >> 5U)))))))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_exe_result 
        = ((0x20000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U])
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mext_result
            : ((0x20000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U])
                ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
                    << 0x0000001eU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[0U] 
                                       >> 2U)) : ((0x00010000U 
                                                   & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U])
                                                   ? 
                                                  ((IData)(4U) 
                                                   + vlSelfRef.perf_branch_pc)
                                                   : 
                                                  ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_memory_timing_sensitive)
                                                    ? vlSelfRef.perf_load_addr
                                                    : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_fast_result))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_es_pending 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_18) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs2));
    __VdfgRegularize_h6e95ff9d_0_112 = ((IData)(__VdfgRegularize_h6e95ff9d_0_18) 
                                        & (IData)(__VdfgRegularize_h6e95ff9d_0_4));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_es_pending 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_18) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_shadow_match 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_valid) 
           & ((0U != (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                             >> 0x00000034U)))) 
              & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m2_pending) 
                 & ((IData)(__VdfgRegularize_h6e95ff9d_0_46) 
                    & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_dest) 
                       == (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                  >> 0x00000034U))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_shadow_match 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_valid) 
           & ((0U != (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                             >> 0x0000002fU)))) 
              & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_m2_pending) 
                 & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_dest) 
                     == (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                >> 0x0000002fU)))) 
                    & (IData)(__VdfgRegularize_h6e95ff9d_0_46)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_rs2_pending 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_es_pending) 
           | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_ms_pending) 
              | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs2) 
                 | (IData)(__VdfgRegularize_h6e95ff9d_0_97))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__equality_branch_wait 
        = (IData)(((0x0000200000000000ULL == (0x0000e00000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi)) 
                   & ((IData)(__VdfgRegularize_h6e95ff9d_0_95) 
                      | ((IData)(__VdfgRegularize_h6e95ff9d_0_32) 
                         | ((IData)(__VdfgRegularize_h6e95ff9d_0_96) 
                            | (((IData)(__VdfgRegularize_h6e95ff9d_0_19) 
                                & (IData)(__VdfgRegularize_h6e95ff9d_0_34)) 
                               | (IData)(__VdfgRegularize_h6e95ff9d_0_112)))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_rs1_pending 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_es_pending) 
           | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_ms_pending) 
              | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs1) 
                 | (IData)(__VdfgRegularize_h6e95ff9d_0_20))));
    vlSelfRef.perf_snapshot_producers = ((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_m2_pending) 
                                           | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m2_pending)) 
                                          << 3U) | 
                                         ((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_ms_pending) 
                                            | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_ms_pending)) 
                                           << 1U) | 
                                          ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_es_pending) 
                                           | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_es_pending))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__signed_zero_branch_wait 
        = (((IData)(__VdfgRegularize_h6e95ff9d_0_32) 
            | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_es_pending) 
               | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid) 
                   & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_unresolved_rs1)) 
                  | (IData)(__VdfgRegularize_h6e95ff9d_0_20)))) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__signed_zero_branch));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs2_value 
        = (((1U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                  >> 0x0000002dU))))
             ? ((IData)(__VdfgRegularize_h6e95ff9d_0_72)
                 ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_rf_data
                 : student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs2_value)
             : ((3U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                      >> 0x0000002dU))))
                 ? ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_early_match)
                     ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_data
                     : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_shadow_match)
                         ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_data
                         : student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs2_value))
                 : ((IData)(__VdfgRegularize_h6e95ff9d_0_72)
                     ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_rf_data
                     : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs2)
                         ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r
                         : (((0x0fU == (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid)) 
                             & (IData)(__VdfgRegularize_h6e95ff9d_0_71))
                             ? student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_rf_data
                             : student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs2_value))))) 
           & (- (IData)((2U != (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                              >> 0x0000002dU)))))));
    vlSelfRef.perf_timing_snapshot_capture = ((IData)(vlSelfRef.perf_ds_valid) 
                                              & ((IData)(
                                                         ((0x0000600000000000ULL 
                                                           == 
                                                           (0x0000e00000000000ULL 
                                                            & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi)) 
                                                          & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_early_match) 
                                                             | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_shadow_match)))) 
                                                 | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_early_match) 
                                                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_shadow_match)) 
                                                    & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_sensitive_consumer))));
    __VdfgRegularize_h6e95ff9d_0_48 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_shadow_match)
                                        ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_data
                                        : student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs1_value);
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_snapshot_wait 
        = ((IData)(((0x0000600000000000ULL == (0x0000e00000000000ULL 
                                               & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi)) 
                    & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_es_pending) 
                       | (((~ (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_shadow_match)) 
                           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m2_pending)) 
                          | ((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m1_reg_match) 
                                 | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_early_match))) 
                             & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_ms_pending)))))) 
           | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_es_pending) 
               | (((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_shadow_match)) 
                   & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_m2_pending)) 
                  | ((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m1_reg_match) 
                         | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_early_match))) 
                     & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_ms_pending)))) 
              & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_sensitive_consumer)));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_value 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_early_match)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_data
            : __VdfgRegularize_h6e95ff9d_0_48);
    vlSelfRef.perf_timing_snapshot_wait = ((IData)(vlSelfRef.perf_ds_valid) 
                                           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_snapshot_wait));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ready_go 
        = (1U & (~ ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_snapshot_wait) 
                    | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__equality_branch_wait) 
                       | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__signed_zero_branch_wait) 
                          | ((IData)(__VdfgRegularize_h6e95ff9d_0_95) 
                             | ((IData)(__VdfgRegularize_h6e95ff9d_0_101) 
                                | ((IData)(__VdfgRegularize_h6e95ff9d_0_94) 
                                   | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext) 
                                       & ((~ (IData)(
                                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                      >> 0x0000002eU))) 
                                          & (IData)(__VdfgRegularize_h6e95ff9d_0_112))) 
                                      | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we) 
                                          & ((0U != (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_fwd_valid)) 
                                             & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs2))) 
                                         | ((IData)(
                                                    ((0x0000c00000000000ULL 
                                                      == 
                                                      (0x0000e00000000000ULL 
                                                       & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi)) 
                                                     & (IData)(__VdfgRegularize_h6e95ff9d_0_103))) 
                                            | (IData)(
                                                      ((0x0000e00000000000ULL 
                                                        == 
                                                        (0x0000e00000000000ULL 
                                                         & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi)) 
                                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_104))))))))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs1_value 
        = ((((1U == (7U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                   >> 0x0000002dU)))) 
             | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__signed_zero_branch))
             ? ((IData)(__VdfgRegularize_h6e95ff9d_0_74)
                 ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_rf_data
                 : student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs1_value)
             : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_sensitive_consumer)
                 ? student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_value
                 : ((IData)(__VdfgRegularize_h6e95ff9d_0_74)
                     ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_rf_data
                     : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs1)
                         ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r
                         : (((0x0fU == (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid)) 
                             & (IData)(__VdfgRegularize_h6e95ff9d_0_73))
                             ? student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_rf_data
                             : student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rf_rs1_value))))) 
           & (- (IData)((1U & (~ (IData)((0x0000400000000000ULL 
                                          == (0x0002e00000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[0U] 
        = (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[1U] 
        = (((((((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sub) 
                  << 3U) | (((IData)(__VdfgRegularize_h6e95ff9d_0_86) 
                             | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u) 
                                | (IData)(__VdfgRegularize_h6e95ff9d_0_6))) 
                            << 2U)) | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op) 
                                        << 1U) | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u))) 
               << 0x0000000bU) | ((((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi) 
                                      | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti) 
                                         | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu) 
                                            | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi) 
                                               | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori) 
                                                  | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori) 
                                                     | (IData)(__VdfgRegularize_h6e95ff9d_0_6))))))) 
                                     << 3U) | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slli) 
                                                | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srli) 
                                                   | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srai))) 
                                               << 2U)) 
                                   | (((vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[23U] 
                                        | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl)) 
                                       << 1U) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem))) 
                                  << 7U)) | ((0x00000040U 
                                              & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_25)) 
                                                 << 6U)) 
                                             | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we) 
                                                << 5U))) 
            << 0x00000011U) | ((0x0001f000U & ((IData)(
                                                       (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                        >> 0x00000027U)) 
                                               << 0x0000000cU)) 
                               | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[2U] 
        = ((0xf0000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[2U]) 
           | ((0x0fffff00U & ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                       >> 0x0000002cU)) 
                              << 8U)) | ((((((IData)(__VdfgRegularize_h6e95ff9d_0_76) 
                                             << 3U) 
                                            | ((IData)(__VdfgRegularize_h6e95ff9d_0_77) 
                                               << 2U)) 
                                           | (((IData)(__VdfgRegularize_h6e95ff9d_0_78) 
                                               << 1U) 
                                              | (IData)(__VdfgRegularize_h6e95ff9d_0_82))) 
                                          << 4U) | 
                                         ((((IData)(__VdfgRegularize_h6e95ff9d_0_83) 
                                            << 3U) 
                                           | ((IData)(__VdfgRegularize_h6e95ff9d_0_84) 
                                              << 2U)) 
                                          | (((IData)(__VdfgRegularize_h6e95ff9d_0_85) 
                                              << 1U) 
                                             | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slt) 
                                                | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti)))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[2U] 
        = ((0x8fffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[2U]) 
           | (0xf0000000U & (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_mem_unsigned) 
                              << 0x0000001eU) | ((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl) 
                                                   << 1U) 
                                                  | vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[55U]) 
                                                 << 0x0000001cU))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[2U] 
        = ((0x7fffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[2U]) 
           | ((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sw) 
                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw))
                ? 2U : (1U & (- (IData)(((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sh) 
                                         | (IData)(__VdfgRegularize_h6e95ff9d_0_99)))))) 
              << 0x0000001fU));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[3U] 
        = ((0xfffffffeU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[3U]) 
           | ((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sw) 
                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw))
                ? 2U : (1U & (- (IData)(((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sh) 
                                         | (IData)(__VdfgRegularize_h6e95ff9d_0_99)))))) 
              >> 1U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[3U] 
        = ((0xfffffffdU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[3U]) 
           | ((((0U != (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                               >> 0x0000002fU)))) 
                & (IData)(__VdfgRegularize_h6e95ff9d_0_75)) 
               | (IData)(__VdfgRegularize_h6e95ff9d_0_26)) 
              << 1U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[3U] 
        = ((3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[3U]) 
           | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw)
                ? student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_value
                : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs)
                    ? (student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_value 
                       | student_top__DOT__Core_cpu__DOT__csr_rdata)
                    : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc)
                        ? ((~ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_value) 
                           & student_top__DOT__Core_cpu__DOT__csr_rdata)
                        : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi)
                            ? (0x0000001fU & (IData)(
                                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                      >> 0x0000002fU)))
                            : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi)
                                ? (student_top__DOT__Core_cpu__DOT__csr_rdata 
                                   | (0x0000001fU & (IData)(
                                                            (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                             >> 0x0000002fU))))
                                : ((~ (0x0000001fU 
                                       & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                  >> 0x0000002fU)))) 
                                   & student_top__DOT__Core_cpu__DOT__csr_rdata)))))) 
              << 2U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[4U] 
        = ((0xfffffffcU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[4U]) 
           | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw)
                ? student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_value
                : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs)
                    ? (student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_value 
                       | student_top__DOT__Core_cpu__DOT__csr_rdata)
                    : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc)
                        ? ((~ student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_value) 
                           & student_top__DOT__Core_cpu__DOT__csr_rdata)
                        : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi)
                            ? (0x0000001fU & (IData)(
                                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                      >> 0x0000002fU)))
                            : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi)
                                ? (student_top__DOT__Core_cpu__DOT__csr_rdata 
                                   | (0x0000001fU & (IData)(
                                                            (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                             >> 0x0000002fU))))
                                : ((~ (0x0000001fU 
                                       & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                  >> 0x0000002fU)))) 
                                   & student_top__DOT__Core_cpu__DOT__csr_rdata)))))) 
              >> 0x0000001eU));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[4U] 
        = ((3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[4U]) 
           | ((IData)((((QData)((IData)((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ex) 
                                          << 1U) | 
                                         (0x30200073U 
                                          == vlSelfRef.perf_issue_inst)))) 
                        << 0x0000002cU) | (((QData)((IData)(
                                                            (0x00000fffU 
                                                             & (IData)(
                                                                       (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                        >> 0x00000034U))))) 
                                            << 0x00000020U) 
                                           | (QData)((IData)(student_top__DOT__Core_cpu__DOT__csr_rdata))))) 
              << 2U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[5U] 
        = ((0xffff0000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[5U]) 
           | (((IData)((((QData)((IData)((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ex) 
                                           << 1U) | 
                                          (0x30200073U 
                                           == vlSelfRef.perf_issue_inst)))) 
                         << 0x0000002cU) | (((QData)((IData)(
                                                             (0x00000fffU 
                                                              & (IData)(
                                                                        (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                         >> 0x00000034U))))) 
                                             << 0x00000020U) 
                                            | (QData)((IData)(student_top__DOT__Core_cpu__DOT__csr_rdata))))) 
               >> 0x0000001eU) | ((IData)(((((QData)((IData)(
                                                             (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ex) 
                                                               << 1U) 
                                                              | (0x30200073U 
                                                                 == vlSelfRef.perf_issue_inst)))) 
                                             << 0x0000002cU) 
                                            | (((QData)((IData)(
                                                                (0x00000fffU 
                                                                 & (IData)(
                                                                           (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                            >> 0x00000034U))))) 
                                                << 0x00000020U) 
                                               | (QData)((IData)(student_top__DOT__Core_cpu__DOT__csr_rdata)))) 
                                           >> 0x00000020U)) 
                                  << 2U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[5U] 
        = ((0x0000ffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[5U]) 
           | (((IData)(__VdfgRegularize_h6e95ff9d_0_70)
                ? ((0x00000073U == vlSelfRef.perf_issue_inst)
                    ? 0x0000000bU : ((0x00100073U == vlSelfRef.perf_issue_inst)
                                      ? 3U : (IData)(
                                                     (student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_mid 
                                                      >> 1U))))
                : 2U) << 0x00000010U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[6U] 
        = ((0xffff0000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[6U]) 
           | (((IData)(__VdfgRegularize_h6e95ff9d_0_70)
                ? ((0x00000073U == vlSelfRef.perf_issue_inst)
                    ? 0x0000000bU : ((0x00100073U == vlSelfRef.perf_issue_inst)
                                      ? 3U : (IData)(
                                                     (student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_mid 
                                                      >> 1U))))
                : 2U) >> 0x00000010U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[6U] 
        = ((0x0000ffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[6U]) 
           | (((IData)(__VdfgRegularize_h6e95ff9d_0_14)
                ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)
                : (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi) 
                    << 0x0000001fU) | (0x7fffffffU 
                                       & (IData)((student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_mid 
                                                  >> 0x00000021U))))) 
              << 0x00000010U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[7U] 
        = ((0xffff0000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[7U]) 
           | (((IData)(__VdfgRegularize_h6e95ff9d_0_14)
                ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)
                : (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi) 
                    << 0x0000001fU) | (0x7fffffffU 
                                       & (IData)((student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_mid 
                                                  >> 0x00000021U))))) 
              >> 0x00000010U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[7U] 
        = ((0xfff8ffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[7U]) 
           | (0xffff0000U & (((0x00100073U == vlSelfRef.perf_issue_inst) 
                              << 0x00000012U) | (((0x00000073U 
                                                   == vlSelfRef.perf_issue_inst) 
                                                  << 0x00000011U) 
                                                 | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl) 
                                                    << 0x00000010U)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[7U] 
        = ((0x0007ffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[7U]) 
           | (vlSelfRef.perf_issue_inst << 0x00000013U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[8U] 
        = ((0xfff80000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[8U]) 
           | (vlSelfRef.perf_issue_inst >> 0x0000000dU));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[8U] 
        = ((0xff07ffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[8U]) 
           | (0xfff80000U & ((((IData)(vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[111U]) 
                               << 4U) << 0x00000013U) 
                             | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type) 
                                 << 0x00000016U) | 
                                (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bne)
                                   ? 1U : ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_blt)
                                            ? 2U : 
                                           ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bge)
                                             ? 3U : 
                                            ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bltu)
                                              ? 4U : 
                                             (5U & 
                                              (- (IData)((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bgeu)))))))) 
                                 << 0x00000013U)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[8U] 
        = ((0x00ffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[8U]) 
           | (((((- (IData)((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                           >> 0x0000003fU))))) 
                 << 0x0000000dU) | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b) 
                                    << 1U)) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
              << 0x00000018U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[9U] 
        = ((0xff000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[9U]) 
           | (((((- (IData)((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                           >> 0x0000003fU))))) 
                 << 0x0000000dU) | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b) 
                                    << 1U)) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
              >> 8U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[9U] 
        = ((0x00ffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[9U]) 
           | ((IData)((((QData)((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext)) 
                        << 0x00000025U) | (((QData)((IData)(
                                                            (7U 
                                                             & (IData)(
                                                                       (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                        >> 0x0000002cU))))) 
                                            << 0x00000022U) 
                                           | (0x00000003ffffffffULL 
                                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                                 >> 1U))))) 
              << 0x00000018U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[10U] 
        = ((0xc0000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[10U]) 
           | (((IData)((((QData)((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext)) 
                         << 0x00000025U) | (((QData)((IData)(
                                                             (7U 
                                                              & (IData)(
                                                                        (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                         >> 0x0000002cU))))) 
                                             << 0x00000022U) 
                                            | (0x00000003ffffffffULL 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                                  >> 1U))))) 
               >> 8U) | ((IData)(((((QData)((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext)) 
                                    << 0x00000025U) 
                                   | (((QData)((IData)(
                                                       (7U 
                                                        & (IData)(
                                                                  (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                   >> 0x0000002cU))))) 
                                       << 0x00000022U) 
                                      | (0x00000003ffffffffULL 
                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                            >> 1U)))) 
                                  >> 0x00000020U)) 
                         << 0x00000018U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[10U] 
        = (0x3fffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[10U]);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[11U] 
        = ((0xffffc000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[11U]) 
           | (0x00000ffcU & ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                      >> 0x00000023U)) 
                             << 2U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[11U] 
        = ((0x00003fffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[11U]) 
           | ((IData)((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data
                                      [(0x0000000fU 
                                        & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[0U] 
                                           >> 2U))]))) 
              << 0x0000000eU));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[12U] 
        = ((0xffff8000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[12U]) 
           | (((IData)((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data
                                       [(0x0000000fU 
                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[0U] 
                                            >> 2U))]))) 
               >> 0x00000012U) | ((IData)(((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data
                                                           [
                                                           (0x0000000fU 
                                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[0U] 
                                                               >> 2U))])) 
                                           >> 0x00000020U)) 
                                  << 0x0000000eU)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[12U] 
        = ((0x00007fffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[12U]) 
           | (((((- (IData)((1U & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm) 
                                   >> 0x0000000bU)))) 
                 << 0x0000000cU) | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm)) 
               + ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_addr_early_match)
                   ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_data
                   : __VdfgRegularize_h6e95ff9d_0_48)) 
              << 0x0000000fU));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_bus[13U] 
        = (((((- (IData)((1U & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm) 
                                >> 0x0000000bU)))) 
              << 0x0000000cU) | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm)) 
            + ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_addr_early_match)
                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_data
                : __VdfgRegularize_h6e95ff9d_0_48)) 
           >> 0x00000011U);
    __VdfgRegularize_h6e95ff9d_0_113 = (1U & (~ ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ready_go) 
                                                 | (0U 
                                                    == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_count)))));
    __VdfgRegularize_h6e95ff9d_0_35 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ready_go) 
                                       & (IData)(vlSelfRef.perf_ds_valid));
    vlSelfRef.perf_load_stall = ((IData)(__VdfgRegularize_h6e95ff9d_0_113) 
                                 & (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_snapshot_wait) 
                                     & (((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_valid_r)) 
                                         & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_blk_valid)) 
                                        | ((~ (IData)(student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_mul)) 
                                           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid)))) 
                                    | ((IData)(__VdfgRegularize_h6e95ff9d_0_4) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_40))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_valid 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_35) 
           & ((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid) 
                  & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid) 
                      & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_writes_dest) 
                         & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_dest) 
                            == (0x0000001fU & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x00000027U)))))) 
                     | (((~ (IData)(student_top__DOT__Core_cpu__DOT__sidecar_result_valid)) 
                         & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_sidecar_raw) 
                            | (IData)(__VdfgRegularize_h6e95ff9d_0_9))) 
                        | ((IData)(student_top__DOT__Core_cpu__DOT__sidecar_result_valid) 
                           & ((~ ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_9)) 
                                  | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_consumer))) 
                              & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_sidecar_raw))))))) 
              & ((~ ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid)) 
                     & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_valid))) 
                 & (IData)(__VdfgRegularize_h6e95ff9d_0_62))));
    vlSelfRef.perf_load_stall_sp = (IData)(((0x0001000000000000ULL 
                                             == (0x000f800000000000ULL 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo)) 
                                            & (IData)(vlSelfRef.perf_load_stall)));
    vlSelfRef.perf_load_fusion_stall = ((IData)(vlSelfRef.perf_load_stall) 
                                        & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lw) 
                                           & ((vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U] 
                                               | ((~ (IData)(vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[1U])) 
                                                  & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U])) 
                                              & (((vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U] 
                                                   & (IData)(__VdfgRegularize_h6e95ff9d_0_108)) 
                                                  | (IData)(__VdfgRegularize_h6e95ff9d_0_111)) 
                                                 & ((0U 
                                                     == (IData)(vlSelfRef.perf_load_stall_kind)) 
                                                    & ((0U 
                                                        != 
                                                        (0x0000001fU 
                                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                                            >> 0x0000000cU))) 
                                                       & ((0x0000001fU 
                                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                                              >> 0x0000000cU)) 
                                                          == 
                                                          (0x0000001fU 
                                                           & (IData)(
                                                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                      >> 0x00000027U))))))))));
    vlSelfRef.perf_csr_stall = ((IData)(__VdfgRegularize_h6e95ff9d_0_113) 
                                & ((~ (IData)(vlSelfRef.perf_load_stall)) 
                                   & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op) 
                                      | (IData)(__VdfgRegularize_h6e95ff9d_0_2))));
    vlSelfRef.perf_issue = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0) 
                            & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_valid));
    vlSelfRef.perf_ds_stall_reasons = (((((IData)(__VdfgRegularize_h6e95ff9d_0_35) 
                                          & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_valid)) 
                                             & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0))) 
                                         << 0x0000000aU) 
                                        | ((((IData)(vlSelfRef.perf_ds_valid) 
                                             & ((IData)(__VdfgRegularize_h6e95ff9d_0_104) 
                                                & (IData)(__VdfgRegularize_h6e95ff9d_0_2))) 
                                            << 9U) 
                                           | (((IData)(vlSelfRef.perf_ds_valid) 
                                               & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op) 
                                                  & (IData)(__VdfgRegularize_h6e95ff9d_0_103))) 
                                              << 8U))) 
                                       | (((((IData)(vlSelfRef.perf_ds_valid) 
                                             & (IData)(__VdfgRegularize_h6e95ff9d_0_94)) 
                                            << 7U) 
                                           | ((((IData)(vlSelfRef.perf_ds_valid) 
                                                & ((IData)(__VdfgRegularize_h6e95ff9d_0_102) 
                                                   & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid))) 
                                               << 5U) 
                                              | (((IData)(vlSelfRef.perf_ds_valid) 
                                                  & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__signed_zero_branch_wait)) 
                                                 << 4U))) 
                                          | (((((IData)(vlSelfRef.perf_ds_valid) 
                                                & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__equality_branch_wait)) 
                                               << 3U) 
                                              | ((IData)(vlSelfRef.perf_timing_snapshot_wait) 
                                                 << 2U)) 
                                             | ((((IData)(vlSelfRef.perf_ds_valid) 
                                                  & (IData)(__VdfgRegularize_h6e95ff9d_0_101)) 
                                                 << 1U) 
                                                | ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0)) 
                                                   & (IData)(__VdfgRegularize_h6e95ff9d_0_35))))));
    __VdfgRegularize_h6e95ff9d_0_66 = (((IData)(__VdfgRegularize_h6e95ff9d_0_9)
                                         ? ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_allow) 
                                            & (((~ (IData)(
                                                           (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                                            >> 0x00000031U))) 
                                                | ((~ 
                                                    (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_direct_dest) 
                                                      == 
                                                      (0x0000001fU 
                                                       & (IData)(
                                                                 (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                  >> 0x0000002fU)))) 
                                                     & (IData)(__VdfgRegularize_h6e95ff9d_0_67))) 
                                                   | (0U 
                                                      == 
                                                      (0x0000001fU 
                                                       & (IData)(
                                                                 (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                  >> 0x0000002fU)))))) 
                                               & ((0U 
                                                   == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count)) 
                                                  & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__control_pending)) 
                                                     & ((~ 
                                                         ((IData)(
                                                                  (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                                                   >> 0x00000030U)) 
                                                          & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_direct_dest) 
                                                              == 
                                                              (0x0000001fU 
                                                               & (IData)(
                                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                          >> 0x00000034U)))) 
                                                             & (IData)(__VdfgRegularize_h6e95ff9d_0_67)))) 
                                                        | (0U 
                                                           == 
                                                           (0x0000001fU 
                                                            & (IData)(
                                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                                       >> 0x00000034U)))))))))
                                         : (4U > (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count))) 
                                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_valid));
    vlSelfRef.perf_csr_data_stall = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op) 
                                     & (IData)(vlSelfRef.perf_csr_stall));
    vlSelfRef.perf_csr_system_stall = ((IData)(__VdfgRegularize_h6e95ff9d_0_2) 
                                       & (IData)(vlSelfRef.perf_csr_stall));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__alloc_fire 
        = ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_9)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_66));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__direct_fire 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_9) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_66));
}
