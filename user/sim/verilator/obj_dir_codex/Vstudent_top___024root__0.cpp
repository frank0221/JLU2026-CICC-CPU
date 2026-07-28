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

extern const VlWide<15>/*479:0*/ Vstudent_top__ConstPool__CONST_h26bdbfff_0;
extern const VlUnpacked<CData/*3:0*/, 16> Vstudent_top__ConstPool__TABLE_h7e98a94c_0;

void Vstudent_top___024root___nba_sequent__TOP__1(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___nba_sequent__TOP__1\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jalr_fs;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jalr_fs = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_rd_is_link;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_rd_is_link = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken = 0;
    CData/*7:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_csr_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_csr_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m0_csr_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m0_csr_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_csr_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_csr_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_csr_pending;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_csr_pending = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_late_timing_hazard;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_late_timing_hazard = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_add;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_add = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltu;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltu = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_and;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_and = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_or;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_or = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xor;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xor = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sll;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sll = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srl;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srl = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sra;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sra = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrci;
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrci = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ready_go;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ready_go = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_rs1_bank0;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_rs1_bank0 = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_rs2_bank0;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_rs2_bank0 = 0;
    QData/*32:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1 = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__beq_judge;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__beq_judge = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__blt_judge;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__blt_judge = 0;
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__bltu_judge;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__bltu_judge = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_offset;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_offset = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__add_sub_result;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__add_sub_result = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__xor_result;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__xor_result = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_b;
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_b = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_0;
    __VdfgRegularize_h6e95ff9d_0_0 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_9;
    __VdfgRegularize_h6e95ff9d_0_9 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_11;
    __VdfgRegularize_h6e95ff9d_0_11 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_13;
    __VdfgRegularize_h6e95ff9d_0_13 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_14;
    __VdfgRegularize_h6e95ff9d_0_14 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_15;
    __VdfgRegularize_h6e95ff9d_0_15 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_16;
    __VdfgRegularize_h6e95ff9d_0_16 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_17;
    __VdfgRegularize_h6e95ff9d_0_17 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_18;
    __VdfgRegularize_h6e95ff9d_0_18 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_19;
    __VdfgRegularize_h6e95ff9d_0_19 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_20;
    __VdfgRegularize_h6e95ff9d_0_20 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_27;
    __VdfgRegularize_h6e95ff9d_0_27 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_28;
    __VdfgRegularize_h6e95ff9d_0_28 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_34;
    __VdfgRegularize_h6e95ff9d_0_34 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_35;
    __VdfgRegularize_h6e95ff9d_0_35 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_41;
    __VdfgRegularize_h6e95ff9d_0_41 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_42;
    __VdfgRegularize_h6e95ff9d_0_42 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_43;
    __VdfgRegularize_h6e95ff9d_0_43 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_44;
    __VdfgRegularize_h6e95ff9d_0_44 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_45;
    __VdfgRegularize_h6e95ff9d_0_45 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_46;
    __VdfgRegularize_h6e95ff9d_0_46 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_47;
    __VdfgRegularize_h6e95ff9d_0_47 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_49;
    __VdfgRegularize_h6e95ff9d_0_49 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_51;
    __VdfgRegularize_h6e95ff9d_0_51 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_53;
    __VdfgRegularize_h6e95ff9d_0_53 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_54;
    __VdfgRegularize_h6e95ff9d_0_54 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_55;
    __VdfgRegularize_h6e95ff9d_0_55 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_57;
    __VdfgRegularize_h6e95ff9d_0_57 = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc;
    __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc = 0;
    CData/*2:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr = 0;
    CData/*7:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history = 0;
    CData/*7:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__speculative_history;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__speculative_history = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid = 0;
    VlWide<15>/*466:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r;
    VL_ZERO_W(467, __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r);
    CData/*1:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage = 0;
    QData/*32:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_r = 0;
    QData/*32:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a1_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a1_r = 0;
    QData/*32:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_r = 0;
    QData/*32:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b1_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b1_r = 0;
    QData/*32:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a_r = 0;
    QData/*32:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b_r = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_bank_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_bank_r = 0;
    CData/*0:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r = 0;
    CData/*5:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt = 0;
    IData/*31:0*/ __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot = 0;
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
    CData/*7:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v0 = 0;
    CData/*7:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v1;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v1 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 = 0;
    CData/*7:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 = 0;
    IData/*21:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 = 0;
    CData/*7:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 = 0;
    CData/*7:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0 = 0;
    CData/*2:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0 = 0;
    IData/*31:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1 = 0;
    CData/*2:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1 = 0;
    CData/*0:0*/ __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1 = 0;
    CData/*7:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1 = 0;
    CData/*7:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1 = 0;
    CData/*1:0*/ __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v2;
    __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v2 = 0;
    CData/*7:0*/ __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v2;
    __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v2 = 0;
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
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_4;
    VlWide<4>/*127:0*/ __Vtemp_5;
    VlWide<6>/*191:0*/ __Vtemp_6;
    VlWide<3>/*95:0*/ __Vtemp_8;
    VlWide<4>/*127:0*/ __Vtemp_9;
    VlWide<3>/*95:0*/ __Vtemp_13;
    VlWide<3>/*95:0*/ __Vtemp_14;
    VlWide<3>/*95:0*/ __Vtemp_16;
    VlWide<3>/*95:0*/ __Vtemp_17;
    VlWide<3>/*95:0*/ __Vtemp_18;
    // Body
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__speculative_history 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__speculative_history;
    __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a1_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a1_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b1_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b1_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_bank_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_bank_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 = 0U;
    __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc;
    __VdlySet__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0 = 0U;
    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus;
    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt;
    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r;
    __Vdly__student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count;
    __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count;
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[0U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[0U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[1U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[1U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[2U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[2U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[6U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[6U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[8U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[8U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[9U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[9U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[11U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[11U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[12U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[12U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U];
    __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[14U] 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[14U];
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00000100U, vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i)) {
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0 
                = (0x000000ffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i);
            vlSelfRef.__VdlyCommitQueuestudent_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht.enqueue(1U, (IData)(__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v0));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i 
                = ((IData)(1U) + vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i);
        }
    } else if (vlSelfRef.perf_branch_valid) {
        if (((IData)(vlSelfRef.perf_branch_taken) & 
             (3U != vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
              [(0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                               >> 9U))]))) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                                               [(0x000000ffU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                                    >> 9U))])));
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1 
                = (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                  >> 9U));
            vlSelfRef.__VdlyCommitQueuestudent_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht.enqueue(__VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1, (IData)(__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v1));
        } else if (((~ (IData)(vlSelfRef.perf_branch_taken)) 
                    & (0U != vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                       [(0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                        >> 9U))]))) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v2 
                = (3U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                                 [(0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                                  >> 9U))]) 
                         - (IData)(1U)));
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v2 
                = (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                  >> 9U));
            vlSelfRef.__VdlyCommitQueuestudent_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht.enqueue(__VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v2, (IData)(__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht__v2));
        }
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_i = 0U;
        while (VL_GTS_III(32, 0x00000100U, vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_i)) {
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v0 
                = (0x000000ffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_i);
            vlSelfRef.__VdlyCommitQueuestudent_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid.enqueue(0U, (IData)(__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v0));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_i 
                = ((IData)(1U) + vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_i);
        }
    } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_en_r) {
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v1 
            = (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                              >> 2U));
        vlSelfRef.__VdlyCommitQueuestudent_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid.enqueue(1U, (IData)(__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid__v1));
    }
    if ((1U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0 
            = (0x000000ffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata);
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0 
            = (0x00007fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                              >> 3U));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1 
            = (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata 
                              >> 8U));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1 
            = (0x00007fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                              >> 3U));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v1 = 1U;
    }
    if ((4U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2 
            = (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata 
                              >> 0x10U));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2 
            = (0x00007fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                              >> 3U));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v2 = 1U;
    }
    if ((8U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3 
            = (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata 
               >> 0x18U);
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3 
            = (0x00007fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                              >> 3U));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem__v3 = 1U;
    }
    if ((1U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0 
            = (0x000000ffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata);
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0 
            = (0x00007fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                              >> 3U));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1 
            = (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata 
                              >> 8U));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1 
            = (0x00007fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                              >> 3U));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v1 = 1U;
    }
    if ((4U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2 
            = (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata 
                              >> 0x10U));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2 
            = (0x00007fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                              >> 3U));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v2 = 1U;
    }
    if ((8U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3 
            = (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata 
               >> 0x18U);
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3 
            = (0x00007fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                              >> 3U));
        __VdlySet__student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem__v3 = 1U;
    }
    if (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid)) 
          | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
        __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid = 0U;
    } else if (vlSelfRef.perf_fs_redirect) {
        __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid = 1U;
    } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid) 
                & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin))) {
        __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid = 0U;
    }
    if ((IData)((0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rf_we)))) {
        __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0 
            = (0x000000ffU & ((1U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rf_we))
                               ? vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U]
                               : vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                              [(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])]));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0 
            = (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]);
        __VdlySet__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v0 = 1U;
        __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v1 
            = (0x000000ffU & ((2U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rf_we))
                               ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U] 
                                   << 0x00000018U) 
                                  | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U] 
                                     >> 8U)) : (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                                                [(0x0000001fU 
                                                  & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])] 
                                                >> 8U)));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v1 
            = (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]);
        __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v2 
            = (0x000000ffU & ((4U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rf_we))
                               ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U] 
                                   << 0x00000010U) 
                                  | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U] 
                                     >> 0x00000010U))
                               : (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                                  [(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])] 
                                  >> 0x10U)));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v2 
            = (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]);
        __VdlyVal__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v3 
            = (0x000000ffU & ((8U & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rf_we))
                               ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U] 
                                   << 8U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U] 
                                             >> 0x00000018U))
                               : (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                                  [(0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])] 
                                  >> 0x18U)));
        __VdlyDim0__student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf__v3 
            = (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]);
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__es_allowin) {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_valid) {
            __Vtemp_1[1U] = (((IData)((0x00000003ffffffffULL 
                                       & (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[5U])) 
                                           << 0x0000001fU) 
                                          | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[4U])) 
                                             >> 1U)))) 
                              << 7U) | (IData)(((((QData)((IData)(
                                                                  (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[0U] 
                                                                   + 
                                                                   (((- (IData)(
                                                                                (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                                >> 0x0000001fU))) 
                                                                     << 0x0000000dU) 
                                                                    | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b) 
                                                                       << 1U))))) 
                                                  << 7U) 
                                                 | (QData)((IData)(
                                                                   ((((((IData)(vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[111U]) 
                                                                        << 1U) 
                                                                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_beq)) 
                                                                      << 5U) 
                                                                     | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bne) 
                                                                         << 4U) 
                                                                        | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_blt) 
                                                                           << 3U))) 
                                                                    | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bge) 
                                                                        << 2U) 
                                                                       | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bltu) 
                                                                           << 1U) 
                                                                          | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bgeu))))))) 
                                                >> 0x00000020U)));
            __Vtemp_2[2U] = (((IData)((QData)((IData)(
                                                      ((0x0000ff00U 
                                                        & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[5U] 
                                                           << 5U)) 
                                                       | (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__direct_mul_load_hazard) 
                                                             & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1)) 
                                                            << 7U) 
                                                           | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__direct_mul_load_hazard) 
                                                               & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2)) 
                                                              << 6U)) 
                                                          | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext) 
                                                              << 3U) 
                                                             | (7U 
                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                   >> 0x0000000cU)))))))) 
                              << 9U) | (((IData)((0x00000003ffffffffULL 
                                                  & (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[5U])) 
                                                      << 0x0000001fU) 
                                                     | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[4U])) 
                                                        >> 1U)))) 
                                         >> 0x00000019U) 
                                        | ((IData)(
                                                   ((0x00000003ffffffffULL 
                                                     & (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[5U])) 
                                                         << 0x0000001fU) 
                                                        | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[4U])) 
                                                           >> 1U))) 
                                                    >> 0x00000020U)) 
                                           << 7U)));
            __Vtemp_2[3U] = (((IData)((QData)((IData)(
                                                      ((0x0000ff00U 
                                                        & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[5U] 
                                                           << 5U)) 
                                                       | (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__direct_mul_load_hazard) 
                                                             & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1)) 
                                                            << 7U) 
                                                           | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__direct_mul_load_hazard) 
                                                               & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2)) 
                                                              << 6U)) 
                                                          | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext) 
                                                              << 3U) 
                                                             | (7U 
                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                   >> 0x0000000cU)))))))) 
                              >> 0x00000017U) | ((IData)(
                                                         ((QData)((IData)(
                                                                          ((0x0000ff00U 
                                                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[5U] 
                                                                               << 5U)) 
                                                                           | (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__direct_mul_load_hazard) 
                                                                                & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1)) 
                                                                                << 7U) 
                                                                               | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__direct_mul_load_hazard) 
                                                                                & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2)) 
                                                                                << 6U)) 
                                                                              | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext) 
                                                                                << 3U) 
                                                                                | (7U 
                                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                                >> 0x0000000cU))))))) 
                                                          >> 0x00000020U)) 
                                                 << 9U));
            __Vtemp_4[0U] = (((IData)((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)) 
                                        << 0x00000020U) 
                                       | (QData)((IData)(
                                                         ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw)
                                                           ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value
                                                           : 
                                                          ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs)
                                                            ? 
                                                           (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value 
                                                            | vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)
                                                            : 
                                                           ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc)
                                                             ? 
                                                            ((~ vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value) 
                                                             & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)
                                                             : 
                                                            ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi)
                                                              ? 
                                                             (0x0000001fU 
                                                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                 >> 0x0000000fU))
                                                              : 
                                                             ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi)
                                                               ? 
                                                              (vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata 
                                                               | (0x0000001fU 
                                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                     >> 0x0000000fU)))
                                                               : 
                                                              ((~ 
                                                                (0x0000001fU 
                                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                    >> 0x0000000fU))) 
                                                               & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)))))))))) 
                              << 7U) | ((((((((0U != 
                                               (0x0000001fU 
                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                   >> 0x0000000fU))) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_30)) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_12)) 
                                            << 3U) 
                                           | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw) 
                                              << 2U)) 
                                          | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lh) 
                                              << 1U) 
                                             | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lhu))) 
                                         << 3U) | (
                                                   ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lb) 
                                                    << 2U) 
                                                   | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lbu) 
                                                       << 1U) 
                                                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sw)))));
            __Vtemp_4[1U] = (((IData)((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)) 
                                        << 0x00000020U) 
                                       | (QData)((IData)(
                                                         ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw)
                                                           ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value
                                                           : 
                                                          ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs)
                                                            ? 
                                                           (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value 
                                                            | vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)
                                                            : 
                                                           ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc)
                                                             ? 
                                                            ((~ vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value) 
                                                             & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)
                                                             : 
                                                            ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi)
                                                              ? 
                                                             (0x0000001fU 
                                                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                 >> 0x0000000fU))
                                                              : 
                                                             ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi)
                                                               ? 
                                                              (vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata 
                                                               | (0x0000001fU 
                                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                     >> 0x0000000fU)))
                                                               : 
                                                              ((~ 
                                                                (0x0000001fU 
                                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                    >> 0x0000000fU))) 
                                                               & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)))))))))) 
                              >> 0x00000019U) | ((IData)(
                                                         ((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)) 
                                                            << 0x00000020U) 
                                                           | (QData)((IData)(
                                                                             ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw)
                                                                               ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value
                                                                               : 
                                                                              ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs)
                                                                                ? 
                                                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value 
                                                                                | vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)
                                                                                : 
                                                                               ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc)
                                                                                 ? 
                                                                                ((~ vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value) 
                                                                                & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)
                                                                                 : 
                                                                                ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi)
                                                                                 ? 
                                                                                (0x0000001fU 
                                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                                >> 0x0000000fU))
                                                                                 : 
                                                                                ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi)
                                                                                 ? 
                                                                                (vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata 
                                                                                | (0x0000001fU 
                                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                                >> 0x0000000fU)))
                                                                                 : 
                                                                                ((~ 
                                                                                (0x0000001fU 
                                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                                >> 0x0000000fU))) 
                                                                                & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata))))))))) 
                                                          >> 0x00000020U)) 
                                                 << 7U));
            __Vtemp_5[2U] = (((IData)((((QData)((IData)(
                                                        ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_29)
                                                          ? 
                                                         ((0x00000073U 
                                                           == vlSelfRef.perf_issue_inst)
                                                           ? 0x0000000bU
                                                           : 
                                                          ((0x00100073U 
                                                            == vlSelfRef.perf_issue_inst)
                                                            ? 3U
                                                            : 
                                                           ((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[3U] 
                                                             << 0x0000001fU) 
                                                            | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[2U] 
                                                               >> 1U))))
                                                          : 2U))) 
                                        << 0x0000000eU) 
                                       | (QData)((IData)(
                                                         ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_valid) 
                                                            & ((~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_29)) 
                                                               | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[2U] 
                                                                  | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7)))) 
                                                           << 0x0000000dU) 
                                                          | (((0x30200073U 
                                                               == vlSelfRef.perf_issue_inst) 
                                                              << 0x0000000cU) 
                                                             | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                >> 0x00000014U))))))) 
                              << 7U) | ((IData)(((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw)
                                                                      ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value
                                                                      : 
                                                                     ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs)
                                                                       ? 
                                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value 
                                                                       | vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)
                                                                       : 
                                                                      ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc)
                                                                        ? 
                                                                       ((~ vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value) 
                                                                        & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata)
                                                                        : 
                                                                       ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi)
                                                                         ? 
                                                                        (0x0000001fU 
                                                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                            >> 0x0000000fU))
                                                                         : 
                                                                        ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi)
                                                                          ? 
                                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata 
                                                                          | (0x0000001fU 
                                                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                                >> 0x0000000fU)))
                                                                          : 
                                                                         ((~ 
                                                                           (0x0000001fU 
                                                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                               >> 0x0000000fU))) 
                                                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata))))))))) 
                                                 >> 0x00000020U)) 
                                        >> 0x00000019U));
            __Vtemp_5[3U] = (((IData)((((QData)((IData)(
                                                        ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_29)
                                                          ? 
                                                         ((0x00000073U 
                                                           == vlSelfRef.perf_issue_inst)
                                                           ? 0x0000000bU
                                                           : 
                                                          ((0x00100073U 
                                                            == vlSelfRef.perf_issue_inst)
                                                            ? 3U
                                                            : 
                                                           ((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[3U] 
                                                             << 0x0000001fU) 
                                                            | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[2U] 
                                                               >> 1U))))
                                                          : 2U))) 
                                        << 0x0000000eU) 
                                       | (QData)((IData)(
                                                         ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_valid) 
                                                            & ((~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_29)) 
                                                               | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[2U] 
                                                                  | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7)))) 
                                                           << 0x0000000dU) 
                                                          | (((0x30200073U 
                                                               == vlSelfRef.perf_issue_inst) 
                                                              << 0x0000000cU) 
                                                             | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                >> 0x00000014U))))))) 
                              >> 0x00000019U) | ((IData)(
                                                         ((((QData)((IData)(
                                                                            ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_29)
                                                                              ? 
                                                                             ((0x00000073U 
                                                                               == vlSelfRef.perf_issue_inst)
                                                                               ? 0x0000000bU
                                                                               : 
                                                                              ((0x00100073U 
                                                                                == vlSelfRef.perf_issue_inst)
                                                                                ? 3U
                                                                                : 
                                                                               ((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[3U] 
                                                                                << 0x0000001fU) 
                                                                                | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[2U] 
                                                                                >> 1U))))
                                                                              : 2U))) 
                                                            << 0x0000000eU) 
                                                           | (QData)((IData)(
                                                                             ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_valid) 
                                                                                & ((~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_29)) 
                                                                                | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[2U] 
                                                                                | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7)))) 
                                                                               << 0x0000000dU) 
                                                                              | (((0x30200073U 
                                                                                == vlSelfRef.perf_issue_inst) 
                                                                                << 0x0000000cU) 
                                                                                | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                                >> 0x00000014U)))))) 
                                                          >> 0x00000020U)) 
                                                 << 7U));
            __Vtemp_6[4U] = (((IData)((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl)) 
                                        << 0x00000020U) 
                                       | (QData)((IData)(
                                                         ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7)
                                                           ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[0U]
                                                           : 
                                                          ((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[4U] 
                                                            << 0x0000001fU) 
                                                           | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[3U] 
                                                              >> 1U))))))) 
                              >> 0x0000000bU) | (((IData)(
                                                          (((QData)((IData)(vlSelfRef.perf_issue_inst)) 
                                                            << 2U) 
                                                           | (QData)((IData)(
                                                                             (((0x00100073U 
                                                                                == vlSelfRef.perf_issue_inst) 
                                                                               << 1U) 
                                                                              | (0x00000073U 
                                                                                == vlSelfRef.perf_issue_inst)))))) 
                                                  << 0x00000016U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl)) 
                                                               << 0x00000020U) 
                                                              | (QData)((IData)(
                                                                                ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7)
                                                                                 ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[0U]
                                                                                 : 
                                                                                ((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[4U] 
                                                                                << 0x0000001fU) 
                                                                                | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[3U] 
                                                                                >> 1U)))))) 
                                                             >> 0x00000020U)) 
                                                    << 0x00000015U)));
            __Vtemp_6[5U] = (((0x001fffffU & ((IData)(
                                                      (((QData)((IData)(vlSelfRef.perf_issue_inst)) 
                                                        << 2U) 
                                                       | (QData)((IData)(
                                                                         (((0x00100073U 
                                                                            == vlSelfRef.perf_issue_inst) 
                                                                           << 1U) 
                                                                          | (0x00000073U 
                                                                             == vlSelfRef.perf_issue_inst)))))) 
                                              >> 0x0000000aU)) 
                              | ((IData)(((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl)) 
                                            << 0x00000020U) 
                                           | (QData)((IData)(
                                                             ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7)
                                                               ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[0U]
                                                               : 
                                                              ((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[4U] 
                                                                << 0x0000001fU) 
                                                               | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[3U] 
                                                                  >> 1U)))))) 
                                          >> 0x00000020U)) 
                                 >> 0x0000000bU)) | 
                             ((0x00200000U & ((IData)(
                                                      (((QData)((IData)(vlSelfRef.perf_issue_inst)) 
                                                        << 2U) 
                                                       | (QData)((IData)(
                                                                         (((0x00100073U 
                                                                            == vlSelfRef.perf_issue_inst) 
                                                                           << 1U) 
                                                                          | (0x00000073U 
                                                                             == vlSelfRef.perf_issue_inst)))))) 
                                              >> 0x0000000aU)) 
                              | ((IData)(((((QData)((IData)(vlSelfRef.perf_issue_inst)) 
                                            << 2U) 
                                           | (QData)((IData)(
                                                             (((0x00100073U 
                                                                == vlSelfRef.perf_issue_inst) 
                                                               << 1U) 
                                                              | (0x00000073U 
                                                                 == vlSelfRef.perf_issue_inst))))) 
                                          >> 0x00000020U)) 
                                 << 0x00000016U)));
            __Vtemp_8[1U] = (IData)((((QData)((IData)(
                                                      ((((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sh) 
                                                           << 3U) 
                                                          | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sb) 
                                                             << 2U)) 
                                                         | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl) 
                                                             << 1U) 
                                                            | vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[55U])) 
                                                        << 0x0000001cU) 
                                                       | ((0x0fffff00U 
                                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                              >> 4U)) 
                                                          | ((((((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31) 
                                                                 << 3U) 
                                                                | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_32) 
                                                                   << 2U)) 
                                                               | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_33) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_36))) 
                                                              << 4U) 
                                                             | ((((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_37) 
                                                                  << 3U) 
                                                                 | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_38) 
                                                                    << 2U)) 
                                                                | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_39) 
                                                                    << 1U) 
                                                                   | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slt) 
                                                                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti))))))))) 
                                      << 0x00000020U) 
                                     | (QData)((IData)(
                                                       (((((((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sub) 
                                                               << 3U) 
                                                              | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_40) 
                                                                  | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u) 
                                                                     | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2))) 
                                                                 << 2U)) 
                                                             | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op) 
                                                                 << 1U) 
                                                                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u))) 
                                                            << 0x0000000bU) 
                                                           | ((((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi) 
                                                                  | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti) 
                                                                     | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu) 
                                                                        | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi) 
                                                                           | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori) 
                                                                              | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori) 
                                                                                | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2))))))) 
                                                                 << 3U) 
                                                                | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slli) 
                                                                    | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srai) 
                                                                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srli))) 
                                                                   << 2U)) 
                                                               | (((vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[23U] 
                                                                    | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl)) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem))) 
                                                              << 7U)) 
                                                          | ((0x00000040U 
                                                              & ((~ 
                                                                  ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type) 
                                                                   | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we) 
                                                                      | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1) 
                                                                         | ((0x10500073U 
                                                                             == vlSelfRef.perf_issue_inst) 
                                                                            | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence_i) 
                                                                               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence))))))) 
                                                                 << 6U)) 
                                                             | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we) 
                                                                 << 5U) 
                                                                | (0x0000001fU 
                                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                      >> 0x00000014U))))) 
                                                         << 0x00000011U) 
                                                        | ((0x0001f000U 
                                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                               << 5U)) 
                                                           | (0x00000fffU 
                                                              & (((- (IData)(
                                                                             ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lb) 
                                                                              | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lh) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lbu) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lhu) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi) 
                                                                                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr)))))))))))))) 
                                                                  & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                      << 0x0000000cU) 
                                                                     | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                        >> 0x00000014U))) 
                                                                 | (((- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we))) 
                                                                     & ((0x00000fe0U 
                                                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                            >> 0x00000014U)) 
                                                                        | (0x0000001fU 
                                                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                              >> 7U)))) 
                                                                    | ((- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type))) 
                                                                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b)))))))))));
            __Vtemp_8[2U] = (IData)(((((QData)((IData)(
                                                       ((((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sh) 
                                                            << 3U) 
                                                           | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sb) 
                                                              << 2U)) 
                                                          | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl) 
                                                              << 1U) 
                                                             | vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[55U])) 
                                                         << 0x0000001cU) 
                                                        | ((0x0fffff00U 
                                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                               >> 4U)) 
                                                           | ((((((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31) 
                                                                  << 3U) 
                                                                 | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_32) 
                                                                    << 2U)) 
                                                                | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_33) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_36))) 
                                                               << 4U) 
                                                              | ((((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_37) 
                                                                   << 3U) 
                                                                  | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_38) 
                                                                     << 2U)) 
                                                                 | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_39) 
                                                                     << 1U) 
                                                                    | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slt) 
                                                                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti))))))))) 
                                       << 0x00000020U) 
                                      | (QData)((IData)(
                                                        (((((((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sub) 
                                                                << 3U) 
                                                               | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_40) 
                                                                   | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u) 
                                                                      | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2))) 
                                                                  << 2U)) 
                                                              | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op) 
                                                                  << 1U) 
                                                                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u))) 
                                                             << 0x0000000bU) 
                                                            | ((((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi) 
                                                                   | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti) 
                                                                      | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu) 
                                                                         | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi) 
                                                                            | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori) 
                                                                               | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori) 
                                                                                | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2))))))) 
                                                                  << 3U) 
                                                                 | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slli) 
                                                                     | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srai) 
                                                                        | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srli))) 
                                                                    << 2U)) 
                                                                | (((vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[23U] 
                                                                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl)) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem))) 
                                                               << 7U)) 
                                                           | ((0x00000040U 
                                                               & ((~ 
                                                                   ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type) 
                                                                    | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we) 
                                                                       | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1) 
                                                                          | ((0x10500073U 
                                                                              == vlSelfRef.perf_issue_inst) 
                                                                             | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence_i) 
                                                                                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence))))))) 
                                                                  << 6U)) 
                                                              | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we) 
                                                                  << 5U) 
                                                                 | (0x0000001fU 
                                                                    & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                       >> 0x00000014U))))) 
                                                          << 0x00000011U) 
                                                         | ((0x0001f000U 
                                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                << 5U)) 
                                                            | (0x00000fffU 
                                                               & (((- (IData)(
                                                                              ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lb) 
                                                                               | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lh) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lbu) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lhu) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi) 
                                                                                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr)))))))))))))) 
                                                                   & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                       << 0x0000000cU) 
                                                                      | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                         >> 0x00000014U))) 
                                                                  | (((- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we))) 
                                                                      & ((0x00000fe0U 
                                                                          & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                             >> 0x00000014U)) 
                                                                         | (0x0000001fU 
                                                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                               >> 7U)))) 
                                                                     | ((- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type))) 
                                                                        & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b)))))))))) 
                                     >> 0x00000020U));
            __Vtemp_9[0U] = (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_22) 
                              & ((0U != (0x0000001fU 
                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                            >> 0x00000014U))) 
                                 & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_52)))
                              ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_rf_data
                              : (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_23) 
                                  & ((0U != (0x0000001fU 
                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                >> 0x00000014U))) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_48)))
                                  ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[1U]
                                  : (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24) 
                                      & ((0U != (0x0000001fU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                    >> 0x00000014U))) 
                                         & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_50)))
                                      ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U]
                                      : (((0x0fU == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid)) 
                                          & ((0U != 
                                              (0x0000001fU 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                  >> 0x00000014U))) 
                                             & ((0x0000001fU 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U]) 
                                                == 
                                                (0x0000001fU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                    >> 0x00000014U)))))
                                          ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[1U]
                                          : (((0x0fU 
                                               == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rf_we)) 
                                              & ((0U 
                                                  != 
                                                  (0x0000001fU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                      >> 0x00000014U))) 
                                                 & ((0x0000001fU 
                                                     & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]) 
                                                    == 
                                                    (0x0000001fU 
                                                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                        >> 0x00000014U)))))
                                              ? vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U]
                                              : (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                                                 [(0x0000001fU 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                      >> 0x00000014U))] 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000001fU 
                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                   >> 0x00000014U)))))))))));
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[0U] 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[0U];
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[1U] 
                = __Vtemp_9[0U];
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[2U] 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value;
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                = __Vtemp_8[1U];
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                = __Vtemp_8[2U];
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
                = __Vtemp_4[0U];
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[6U] 
                = __Vtemp_4[1U];
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
                = __Vtemp_5[2U];
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[8U] 
                = (((IData)((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl)) 
                              << 0x00000020U) | (QData)((IData)(
                                                                ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7)
                                                                  ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[0U]
                                                                  : 
                                                                 ((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[4U] 
                                                                   << 0x0000001fU) 
                                                                  | (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[3U] 
                                                                     >> 1U))))))) 
                    << 0x00000015U) | __Vtemp_5[3U]);
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[9U] 
                = __Vtemp_6[4U];
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                = (((IData)((((QData)((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[0U] 
                                               + ((
                                                   (- (IData)(
                                                              (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                               >> 0x0000001fU))) 
                                                   << 0x0000000dU) 
                                                  | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b) 
                                                     << 1U))))) 
                              << 7U) | (QData)((IData)(
                                                       ((((((IData)(vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[111U]) 
                                                            << 1U) 
                                                           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_beq)) 
                                                          << 5U) 
                                                         | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bne) 
                                                             << 4U) 
                                                            | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_blt) 
                                                               << 3U))) 
                                                        | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bge) 
                                                            << 2U) 
                                                           | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bltu) 
                                                               << 1U) 
                                                              | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bgeu)))))))) 
                    << 0x00000018U) | __Vtemp_6[5U]);
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[11U] 
                = (((IData)((((QData)((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[0U] 
                                               + ((
                                                   (- (IData)(
                                                              (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                               >> 0x0000001fU))) 
                                                   << 0x0000000dU) 
                                                  | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b) 
                                                     << 1U))))) 
                              << 7U) | (QData)((IData)(
                                                       ((((((IData)(vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[111U]) 
                                                            << 1U) 
                                                           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_beq)) 
                                                          << 5U) 
                                                         | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bne) 
                                                             << 4U) 
                                                            | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_blt) 
                                                               << 3U))) 
                                                        | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bge) 
                                                            << 2U) 
                                                           | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bltu) 
                                                               << 1U) 
                                                              | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bgeu)))))))) 
                    >> 8U) | (__Vtemp_1[1U] << 0x00000018U));
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[12U] 
                = ((__Vtemp_1[1U] >> 8U) | (__Vtemp_2[2U] 
                                            << 0x00000018U));
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                = ((__Vtemp_2[2U] >> 8U) | (__Vtemp_2[3U] 
                                            << 0x00000018U));
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[14U] 
                = (__Vtemp_2[3U] >> 8U);
        } else {
            VL_ASSIGN_W(467, __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r, Vstudent_top__ConstPool__CONST_h26bdbfff_0);
        }
    }
    vlSelfRef.student_top__DOT__bridge_inst__DOT__perip_addr_r 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr;
    vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_rdata_r 
        = ((((((((2U & (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                        >> 0x0000001eU)) | (1U & VL_REDXOR_32(
                                                              (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                               >> 0x0000001eU)))) 
                << 6U) | (((2U & (VL_REDXOR_32((vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                >> 0x0000001dU)) 
                                  << 1U)) | (1U & VL_REDXOR_32(
                                                               (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                >> 0x0000001cU)))) 
                          << 4U)) | ((((2U & (VL_REDXOR_32(
                                                           (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                            >> 0x0000001bU)) 
                                              << 1U)) 
                                       | (1U & VL_REDXOR_32(
                                                            (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                             >> 0x0000001aU)))) 
                                      << 2U) | ((2U 
                                                 & (VL_REDXOR_32(
                                                                 (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                  >> 0x00000019U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & VL_REDXOR_32(
                                                                  (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                   >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (VL_REDXOR_32(
                                                        (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                         >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & VL_REDXOR_32(
                                                         (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                          >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (VL_REDXOR_32(
                                                             (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                              >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & VL_REDXOR_32(
                                                                (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                 >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (VL_REDXOR_32(
                                                          (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                           >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & VL_REDXOR_32(
                                                           (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                            >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (VL_REDXOR_32(
                                                                (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                 >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & VL_REDXOR_32(
                                                                 (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                  >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (VL_REDXOR_32((vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                      >> 0x0000000fU)) 
                        << 1U)) | (1U & VL_REDXOR_32(
                                                     (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                      >> 0x0000000eU)))) 
                << 6U) | (((2U & (VL_REDXOR_32((vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                >> 0x0000000dU)) 
                                  << 1U)) | (1U & VL_REDXOR_32(
                                                               (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                >> 0x0000000cU)))) 
                          << 4U)) | ((((2U & (VL_REDXOR_32(
                                                           (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                            >> 0x0000000bU)) 
                                              << 1U)) 
                                       | (1U & VL_REDXOR_32(
                                                            (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                             >> 0x0000000aU)))) 
                                      << 2U) | ((2U 
                                                 & (VL_REDXOR_32(
                                                                 (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                  >> 9U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & VL_REDXOR_32(
                                                                  (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                   >> 8U)))))) 
             << 8U) | (((((2U & (VL_REDXOR_32((vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                               >> 7U)) 
                                 << 1U)) | (1U & VL_REDXOR_32(
                                                              (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                               >> 6U)))) 
                         << 6U) | (((2U & (VL_REDXOR_32(
                                                        (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                         >> 5U)) 
                                           << 1U)) 
                                    | (1U & VL_REDXOR_32(
                                                         (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                          >> 4U)))) 
                                   << 4U)) | ((((2U 
                                                 & (VL_REDXOR_32(
                                                                 (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                  >> 3U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & VL_REDXOR_32(
                                                                  (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                   >> 2U)))) 
                                               << 2U) 
                                              | ((2U 
                                                  & (VL_REDXOR_32(
                                                                  (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
                                                                   >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & VL_REDXOR_32(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2)))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank0_rdata 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem_dout;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank1_rdata 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem_dout;
    vlSelfRef.student_top__DOT__bridge_inst__DOT__mmio_rdata_r 
        = (((0x80200000U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)
             ? (IData)(vlSelfRef.virtual_sw) : ((0x80200004U 
                                                 == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)
                                                 ? (IData)(
                                                           (vlSelfRef.virtual_sw 
                                                            >> 0x00000020U))
                                                 : 
                                                ((0x80200010U 
                                                  == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)
                                                  ? (IData)(vlSelfRef.virtual_key)
                                                  : 
                                                 ((0x80200020U 
                                                   == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)
                                                   ? vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata
                                                   : 0xdeadbeefU)))) 
           & (- (IData)((1U & (~ (IData)(vlSelfRef.student_top__DOT__perip_wen))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mmio_rd_valid_r 
        = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_load_request) 
            & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_allow)) 
           & (0x2004U != (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                          >> 0x00000012U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid 
        = ((1U & (~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                      | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                     | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)))) 
           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid));
    if ((1U & (~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                   | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                  | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))))) {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__abs_rs2;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_orig_rs1 
                = vlSelfRef.perf_mext_rs1;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_r_neg 
                = ((~ (IData)(vlSelfRef.perf_mext_op)) 
                   & (vlSelfRef.perf_mext_rs1 >> 0x0000001fU));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_q_neg 
                = (1U & ((~ (IData)(vlSelfRef.perf_mext_op)) 
                         & ((vlSelfRef.perf_mext_rs1 
                             ^ vlSelfRef.perf_mext_rs2) 
                            >> 0x1fU)));
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)))) {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_en_r) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 
                = (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                   >> 0x0aU);
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 
                = (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0 = 1U;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_target_r;
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 
                = (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0 = 1U;
            __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_kind_r;
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 
                = (0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                                  >> 2U));
            __VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0 = 1U;
        }
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) {
        __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__speculative_history = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc = 0x80000000U;
        __Vdly__student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count = 0U;
    } else {
        if (vlSelfRef.perf_branch_valid) {
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history 
                = ((0x000000feU & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history) 
                                   << 1U)) | (IData)(vlSelfRef.perf_branch_taken));
        }
        if (((IData)(vlSelfRef.perf_branch_valid) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__br_taken))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__speculative_history 
                = ((0x000000feU & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history) 
                                   << 1U)) | (IData)(vlSelfRef.perf_branch_taken));
        } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__btb_spec_update_en) {
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__speculative_history 
                = ((0x000000feU & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__speculative_history) 
                                   << 1U)) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__btb_lookup_cond_taken));
        }
        if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_push_commit) 
             & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_commit))) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0 
                = ((IData)(4U) + vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_pc_r);
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0 
                = (7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                         - (IData)(1U)));
            __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0 = 1U;
        } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_push_commit) {
            __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1 
                = ((IData)(4U) + vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_pc_r);
            __VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr;
            __VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1 = 1U;
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr 
                = (7U & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr)));
        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_commit) 
                    & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr)))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr 
                = (7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                         - (IData)(1U)));
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin) {
            __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)
                    ? ((IData)(4U) + (0xfffffffcU & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r))
                    : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)
                        ? ((IData)(4U) + (0xfffffffcU 
                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r))
                        : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid)
                            ? ((IData)(4U) + vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_target)
                            : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid)
                                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_seq_pc
                                : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken)
                                    ? ((2U == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind
                                        [(0x000000ffU 
                                          & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                             >> 2U))])
                                        ? vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack
                                       [(7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                                               - (IData)(1U)))]
                                        : vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target
                                       [(0x000000ffU 
                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                            >> 2U))])
                                    : ((IData)(4U) 
                                       + vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc))))));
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
                         , '#',4,(IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rf_we)
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U]
                         , '#',1,(IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)
                         , '#',1,vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit);
            __Vdly__student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count 
                = ((IData)(1U) + vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count);
        }
        if (VL_UNLIKELY(((((VL_TESTPLUSARGS_I("trace_fetch"s) 
                            && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_valid)) 
                           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_allowin)) 
                          & VL_GTS_III(32, 0x00000078U, vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count))))) {
            VL_WRITEF_NX("[fetch] %0d pc=%08x inst=%08x pred_taken=%0d btb_hit=%0d redir=%0d target=%08x\n",7
                         , '~',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_pc_r
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r
                         , '#',1,(1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__predict_taken)))
                         , '#',1,(1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                        >> 2U)), '#',1,(IData)(vlSelfRef.perf_fs_redirect)
                         , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_redirect_target_next);
            __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count 
                = ((IData)(1U) + vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count);
        }
    }
    if ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
          | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_load_forward_valid_r = 0U;
    } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_allowin) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_load_forward_valid_r 
            = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid) 
               & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__store_load_word_hit));
    }
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid) 
         & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_allowin))) {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__store_load_word_hit) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_load_forward_data_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_wdata_r;
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_addr_r 
                = vlSelfRef.perf_load_addr;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_wstrb_r 
                = Vstudent_top__ConstPool__TABLE_h7e98a94c_0
                [((0x0000000cU & (vlSelfRef.perf_load_addr 
                                  << 2U)) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_access_size))];
        }
    }
    vlSelfRef.__VdlyCommitQueuestudent_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht.commit(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht);
    if ((1U & (~ ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                    | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid)) 
                   | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                  | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))))) {
        if (vlSelfRef.perf_fs_redirect) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_target 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_redirect_target_next;
        }
    }
    if ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
          | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_r = 0ULL;
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a1_r = 0ULL;
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_r = 0ULL;
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b1_r = 0ULL;
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a_r = 0ULL;
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b_r = 0ULL;
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_bank_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_prod_r = 0ULL;
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r2 = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_issued_r = 0U;
    } else {
        if (((((0U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage)) 
               & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid)) 
              & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul)) 
             & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_input_ready))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_comb;
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a1_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_comb;
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_comb;
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b1_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_comb;
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_bank_r = 0U;
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r 
                = (0U == (IData)(vlSelfRef.perf_mext_op));
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage = 1U;
        } else if ((1U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage))) {
            if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_bank_r) {
                __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a_r 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a1_r;
                __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b_r 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b1_r;
            } else {
                __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a_r 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_r;
                __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b_r 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_r;
            }
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r2 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r;
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage = 2U;
        } else if ((2U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage))) {
            VL_EXTENDS_WQ(66,33, __Vtemp_13, vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a_r);
            __Vtemp_14[0U] = __Vtemp_13[0U];
            __Vtemp_14[1U] = __Vtemp_13[1U];
            __Vtemp_14[2U] = (3U & __Vtemp_13[2U]);
            VL_EXTENDS_WQ(66,33, __Vtemp_16, vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b_r);
            __Vtemp_17[0U] = __Vtemp_16[0U];
            __Vtemp_17[1U] = __Vtemp_16[1U];
            __Vtemp_17[2U] = (3U & __Vtemp_16[2U]);
            VL_MULS_WWW(66, __Vtemp_18, __Vtemp_14, __Vtemp_17);
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_prod_r 
                = (((QData)((IData)(__Vtemp_18[1U])) 
                    << 0x00000020U) | (QData)((IData)(__Vtemp_18[0U])));
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage = 3U;
        } else if (((3U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage)) 
                    & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_allowin))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage = 0U;
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start) {
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt 
                = (((0U == vlSelfRef.perf_mext_rs2) 
                    | ((1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__abs_rs2) 
                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start_overflow)))
                    ? 0x21U : 1U);
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__abs_rs1;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_rem = 0ULL;
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot 
                = ((1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__abs_rs2)
                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__abs_rs1
                    : 0U);
        } else if (((1U <= (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt)) 
                    & (0x1fU >= (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt)))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt 
                = (0x0000003fU & ((IData)(2U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt)));
            if ((1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero)) 
                       & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow))))) {
                __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot 
                    = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot 
                        << 2U) | (3U & (~ ((2U & ((IData)(
                                                          (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1 
                                                           >> 0x00000020U)) 
                                                  << 1U)) 
                                           | (1U & (IData)(
                                                           (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_2 
                                                            >> 0x00000020U)))))));
                vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_rem 
                    = ((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_2 
                                      >> 0x00000020U)))
                        ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_2
                        : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_2);
                vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd 
                    = VL_SHIFTL_III(32,32,32, vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd_1, 1U);
            }
        } else if (((0x21U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt)) 
                    & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_allowin))) {
            __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt = 0U;
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_allowin) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_issued_r = 0U;
        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_valid) 
                    & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_r))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_issued_r = 1U;
        }
    }
    vlSelfRef.__VdlyCommitQueuestudent_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid.commit(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid);
    if ((1U & (~ (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                   | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                  | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))))) {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__br_taken) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_target 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr)
                    ? (0xfffffffeU & vlSelfRef.perf_load_addr)
                    : ((IData)(vlSelfRef.perf_branch_taken)
                        ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[11U] 
                            << 1U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                      >> 0x0000001fU))
                        : ((IData)(4U) + vlSelfRef.perf_branch_pc)));
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start_overflow;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero 
                = (0U == vlSelfRef.perf_mext_rs2);
        }
    }
    if ((1U & (~ ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                    | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid)) 
                   | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                  | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))))) {
        if (vlSelfRef.perf_fs_redirect) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_seq_pc 
                = ((IData)(4U) + vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_redirect_target_next);
        }
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__speculative_history 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__speculative_history;
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag[__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target[__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target__v0;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc 
        = __Vdly__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid 
        = __Vdly__student_top__DOT__Core_cpu__DOT__fs_redirect_valid;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count 
        = __Vdly__student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count;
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a1_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a1_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b1_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b1_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_bank_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_bank_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt;
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) {
        __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus = 0x00001800U;
        __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r = 0xbfc00380U;
        __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mcause = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtval = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mscratch = 0U;
        __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt = 0ULL;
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
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus 
        = __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt 
        = __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r 
        = __Vdly__student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__btb_spec_update_en 
        = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin) 
            & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken)) 
           & (1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind
              [(0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                               >> 2U))]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_en_r 
        = ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset))) 
           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_control_fire));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid 
        = ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset))) 
           && (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m2_to_ws_valid));
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_valid = 0U;
    } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_allowin) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_valid 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_valid;
    }
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_valid) 
         & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_allowin))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[0U] 
            = (IData)((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
                        << 0x00000020U) | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_pc_r))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
            = (IData)(((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
                         << 0x00000020U) | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_pc_r))) 
                       >> 0x00000020U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[2U] 
            = ((0xfffffffeU & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[2U]) 
               | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
                  & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U]));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[2U] 
            = ((1U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[2U]) 
               | ((IData)((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U])) 
                            << 0x0000003fU) | (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U])) 
                                                << 0x0000001fU) 
                                               | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U])) 
                                                  >> 1U)))) 
                  << 1U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[3U] 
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
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[4U] 
            = ((0xfffffffcU & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[4U]) 
               | (((IData)(((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U])) 
                              << 0x0000003fU) | (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U])) 
                                                  << 0x0000001fU) 
                                                 | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U])) 
                                                    >> 1U))) 
                            >> 0x00000020U)) >> 0x0000001fU) 
                  | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__predict_taken) 
                     << 1U)));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[4U] 
            = ((3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[4U]) 
               | ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack
                   [(7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                           - (IData)(1U)))] & (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)))) 
                  << 2U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[5U] 
            = ((0x000007fcU & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[5U]) 
               | (0x000007ffU & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack
                                  [(7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                                          - (IData)(1U)))] 
                                  & (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)))) 
                                 >> 0x0000001eU)));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[5U] 
            = ((3U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[5U]) 
               | (0x000007ffU & (((0x000001feU & ((
                                                   (4U 
                                                    & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U])
                                                    ? 
                                                   ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                     << 0x0000001dU) 
                                                    | (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                       >> 3U))
                                                    : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx)) 
                                                  << 1U)) 
                                  | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)) 
                                 << 2U)));
    }
    if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)))) {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_control_fire) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_target_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__btb_update_target;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_kind_r 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect)
                    ? 2U : (1U & (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type)))));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_pc_r;
        }
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 0U;
    } else {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__es_allowin) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_valid;
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 0U;
        } else if (vlSelfRef.perf_fs_redirect) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 0U;
        } else if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) 
                    | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 0U;
        } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin) {
            if (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid) {
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 1U;
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[0U];
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[1U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[1U];
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[2U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[2U];
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[3U];
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_pc_r 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r[0U];
            } else {
                vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = 0U;
            }
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)))) {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid) {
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
    if (vlSelfRef.w_clk_rst) {
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 = 0U;
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d1 = 0U;
    } else {
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 
            = vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d1;
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d1 
            = (vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin 
               ^ VL_SHIFTR_III(32,32,32, vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin, 1U));
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem_dout 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem
        [(0x00007fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                         >> 3U))];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem_dout 
        = vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem
        [(0x00007fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                         >> 3U))];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd_1 
        = VL_SHIFTL_III(32,32,32, vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd, 1U);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1 
        = (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_rem)) 
            << 1U) | (QData)((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd 
                                      >> 0x0000001fU))));
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__m2_to_ws_valid) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[0U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[1U];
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
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind[__VdlyDim0__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v0;
    }
    if (__VdlySet__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[__VdlyDim0__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1] 
            = __VdlyVal__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack__v1;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr 
        = __Vdly__student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr;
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
        = (0x00000001ffffffffULL & (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1 
                                    - (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor))));
    if ((((((((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset)) 
              & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid))) 
             & (~ (IData)(vlSelfRef.perf_fs_redirect))) 
            & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit))) 
           & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) 
          & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin)) 
         & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
            = vlSelfRef.student_top__DOT__instruction;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b 
        = ((((2U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                    >> 0x0000001eU)) | (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                              >> 7U))) 
            << 0x0000000aU) | ((0x000003f0U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                               >> 0x00000015U)) 
                               | (0x0000000fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                 >> 8U))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_rdata 
        = ((0x0300U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                        >> 0x00000014U)) ? (0x00001800U 
                                            | (0xffffe7ffU 
                                               & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus))
            : ((0x0305U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                            >> 0x00000014U)) ? vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r
                : ((0x0340U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                >> 0x00000014U)) ? vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mscratch
                    : ((0x0341U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                    >> 0x00000014U))
                        ? vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r
                        : ((0x0342U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                        >> 0x00000014U))
                            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mcause
                            : ((0x0343U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                            >> 0x00000014U))
                                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtval
                                : ((0x0c00U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                >> 0x00000014U))
                                    ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt)
                                    : ((0x0c80U == 
                                        (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                         >> 0x00000014U))
                                        ? (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt 
                                                   >> 0x00000020U))
                                        : ((0x0b00U 
                                            == (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                >> 0x00000014U))
                                            ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt)
                                            : ((IData)(
                                                       (vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt 
                                                        >> 0x00000020U)) 
                                               & (- (IData)(
                                                            (0x0b80U 
                                                             == 
                                                             (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                              >> 0x00000014U))))))))))))));
    vlSelfRef.perf_issue_inst = vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U];
    vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[vlSelfRef.__VdfgBinToOneHot_Pre_ha8957302_0_1] = 0U;
    vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                   >> 0x00000019U)] = 1U;
    vlSelfRef.__VdfgBinToOneHot_Pre_ha8957302_0_1 = 
        (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
         >> 0x00000019U);
    vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[vlSelfRef.__VdfgBinToOneHot_Pre_ha8957302_0_0] = 0U;
    vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[(0x0000007fU 
                                                   & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])] = 1U;
    vlSelfRef.__VdfgBinToOneHot_Pre_ha8957302_0_0 = 
        (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U]);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_2 
        = (((QData)((IData)(((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1 
                                            >> 0x00000020U)))
                              ? (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1)
                              : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1)))) 
            << 1U) | (QData)((IData)((VL_SHIFTL_III(32,32,32, vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd, 1U) 
                                      >> 0x0000001fU))));
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[0U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[1U] 
            = ((0x00000040U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])
                ? ((0x00000800U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])
                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw
                    : ((0x00000200U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])
                        ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_half)
                        : ((0x00000400U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])
                            ? (((- (IData)((1U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_half) 
                                                  >> 0x0000000fU)))) 
                                << 0x00000010U) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_half))
                            : ((0x00000080U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])
                                ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_byte)
                                : ((0x00000100U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U])
                                    ? (((- (IData)(
                                                   (1U 
                                                    & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_byte) 
                                                       >> 7U)))) 
                                        << 8U) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_byte))
                                    : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw)))))
                : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U]);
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
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid = 0U;
    } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid) {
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
    if ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
          | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
         | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_r = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_valid = 0U;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid = 0U;
    } else {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_allowin) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_r 
                = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid) 
                   & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen));
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_valid 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid;
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__br_taken) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid = 1U;
        } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid = 0U;
        }
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid = 0U;
    } else if (vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_to_ms_valid;
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = ((0x00000073U 
                                                 == vlSelfRef.perf_issue_inst) 
                                                | (0x00100073U 
                                                   == vlSelfRef.perf_issue_inst));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[23U] 
           | vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[55U]);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti 
        = (IData)(((0x00002000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence 
        = (IData)(((0U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[15U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi 
        = (IData)(((0U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu 
        = (IData)(((0x00003000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi 
        = (IData)(((0x00007000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori 
        = (IData)(((0x00006000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori 
        = (IData)(((0x00004000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slli 
        = (IData)(((0x00001000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U] 
                      & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U])));
    __VdfgRegularize_h6e95ff9d_0_35 = (IData)(((0x00005000U 
                                                == 
                                                (0x00007000U 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[19U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw 
        = (IData)(((0x00001000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[115U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs 
        = (IData)(((0x00002000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[115U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc 
        = (IData)(((0x00003000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[115U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr 
        = (IData)(((0U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[103U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw 
        = (IData)(((0x00002000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[3U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lh 
        = (IData)(((0x00001000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[3U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lhu 
        = (IData)(((0x00005000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[3U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lb 
        = (IData)(((0U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[3U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lbu 
        = (IData)(((0x00004000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[3U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence_i 
        = (IData)(((0x00001000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[15U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_beq 
        = (IData)(((0U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[99U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bne 
        = (IData)(((0x00001000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[99U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_blt 
        = (IData)(((0x00004000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[99U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bge 
        = (IData)(((0x00005000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[99U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bltu 
        = (IData)(((0x00006000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[99U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bgeu 
        = (IData)(((0x00007000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[99U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sw 
        = (IData)(((0x00002000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[35U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sh 
        = (IData)(((0x00001000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[35U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sb 
        = (IData)(((0U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[35U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi 
        = (IData)(((0x00005000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[115U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi 
        = (IData)(((0x00006000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[115U]));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrci 
        = (IData)(((0x00007000U == (0x00007000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                   & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[115U]));
    __VdfgRegularize_h6e95ff9d_0_46 = (IData)(((0x00002000U 
                                                == 
                                                (0x00007000U 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_41 = (IData)(((0x00001000U 
                                                == 
                                                (0x00007000U 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_42 = (IData)(((0x00004000U 
                                                == 
                                                (0x00007000U 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_43 = (IData)(((0x00006000U 
                                                == 
                                                (0x00007000U 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_44 = (IData)(((0x00007000U 
                                                == 
                                                (0x00007000U 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_45 = (IData)(((0x00003000U 
                                                == 
                                                (0x00007000U 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_14 = (IData)(((0U 
                                                == 
                                                (0x00007000U 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    __VdfgRegularize_h6e95ff9d_0_13 = (IData)(((0x00005000U 
                                                == 
                                                (0x00007000U 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                                               & vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[51U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_2 
        = (0x00000001ffffffffULL & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_2 
                                    - (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor))));
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_irom_allow) {
        vlSelfRef.student_top__DOT__instruction = vlSelfRef.student_top__DOT__Mem_IROM__DOT__mem
            [(0x00000fffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                             >> 2U))];
    }
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_rd_is_link 
        = ((1U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                  >> 7U))) | (5U == 
                                              (0x0000001fU 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                  >> 7U))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx 
        = (0x000000ffU & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history) 
                          ^ (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_pc_r 
                             >> 2U)));
    vlSelfRef.perf_fetch_empty = (1U & (~ ((IData)(vlSelfRef.w_clk_rst) 
                                           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
           & (0x63U == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
           & (0x6fU == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jalr_fs 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
           & (0x67U == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = ((0x30200073U 
                                                 == vlSelfRef.perf_issue_inst) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srli 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_35));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srai 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[32U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_35));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[111U] 
           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw) 
           | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lh) 
              | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lhu) 
                 | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lbu) 
                    | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lb)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_beq) 
           | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bne) 
              | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_blt) 
                 | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bltu) 
                    | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bge) 
                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bgeu))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sb) 
           | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sh) 
              | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sw)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_12 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi) 
                                                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw));
    __VdfgRegularize_h6e95ff9d_0_34 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrci));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slt 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_46));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sll 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_41));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xor 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_42));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_or 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_43));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_and 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_44));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltu 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_45));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sub 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[32U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_14));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_add 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_14));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srl 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[0U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_13));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sra 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[32U] 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_13));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext 
        = (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1[1U] 
           & ((IData)(__VdfgRegularize_h6e95ff9d_0_14) 
              | ((IData)(__VdfgRegularize_h6e95ff9d_0_41) 
                 | ((IData)(__VdfgRegularize_h6e95ff9d_0_46) 
                    | ((IData)(__VdfgRegularize_h6e95ff9d_0_45) 
                       | ((IData)(__VdfgRegularize_h6e95ff9d_0_42) 
                          | ((IData)(__VdfgRegularize_h6e95ff9d_0_13) 
                             | ((IData)(__VdfgRegularize_h6e95ff9d_0_43) 
                                | (IData)(__VdfgRegularize_h6e95ff9d_0_44)))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid 
        = (0x0000000fU & (((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U] 
                            << 0x0000001bU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U] 
                                               >> 5U)) 
                          & (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid)))));
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_to_ms_valid) 
         & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin))) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[0U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[0U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[1U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[2U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[3U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[4U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[4U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[5U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[5U];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[6U] 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[6U];
    }
    if (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid) 
         & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_allowin))) {
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_wdata_r 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wdata;
        }
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[0U] 
            = (IData)((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_rf_data)) 
                        << 0x00000020U) | (QData)((IData)(vlSelfRef.perf_branch_pc))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[1U] 
            = (IData)(((((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_rf_data)) 
                         << 0x00000020U) | (QData)((IData)(vlSelfRef.perf_branch_pc))) 
                       >> 0x00000020U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[2U] 
            = ((0xfffff000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[2U]) 
               | ((0x00000f80U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
                                  << 6U)) | ((0x00000060U 
                                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                                 >> 0x00000012U)) 
                                             | (0x0000001fU 
                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                                   >> 0x0000000cU)))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[2U] 
            = ((0x00000fffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[2U]) 
               | (((1U == (7U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                 >> 4U))) ? vlSelfRef.perf_mext_rs1
                    : ((2U == (7U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                     >> 4U))) ? (((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
                                                   << 0x00000019U) 
                                                  | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[6U] 
                                                     >> 7U)) 
                                                 | vlSelfRef.perf_mext_rs1)
                        : ((3U == (7U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                         >> 4U))) ? 
                           ((~ vlSelfRef.perf_mext_rs1) 
                            & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
                                << 0x00000019U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[6U] 
                                                   >> 7U)))
                            : ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[6U] 
                                << 0x00000019U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
                                                   >> 7U))))) 
                  << 0x0000000cU));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[3U] 
            = ((0xfffff000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[3U]) 
               | (((1U == (7U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                 >> 4U))) ? vlSelfRef.perf_mext_rs1
                    : ((2U == (7U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                     >> 4U))) ? (((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
                                                   << 0x00000019U) 
                                                  | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[6U] 
                                                     >> 7U)) 
                                                 | vlSelfRef.perf_mext_rs1)
                        : ((3U == (7U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                         >> 4U))) ? 
                           ((~ vlSelfRef.perf_mext_rs1) 
                            & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
                                << 0x00000019U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[6U] 
                                                   >> 7U)))
                            : ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[6U] 
                                << 0x00000019U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
                                                   >> 7U))))) 
                  >> 0x00000014U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[3U] 
            = ((0xff000fffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[3U]) 
               | (0x00fff000U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
                                 << 5U)));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[3U] 
            = ((0xf0ffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[3U]) 
               | (((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex) 
                     << 3U) | (4U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
                                     >> 0x00000011U))) 
                   | ((2U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                             >> 0x0000001cU)) | (1U 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
                                                    >> 6U)))) 
                  << 0x00000018U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[3U] 
            = ((0x0fffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[3U]) 
               | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_56)
                    ? ((0x00400000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U])
                        ? 6U : 4U) : ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[8U] 
                                       << 0x0000000bU) 
                                      | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
                                         >> 0x00000015U))) 
                  << 0x0000001cU));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[4U] 
            = ((0xf0000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[4U]) 
               | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_56)
                    ? ((0x00400000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U])
                        ? 6U : 4U) : ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[8U] 
                                       << 0x0000000bU) 
                                      | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
                                         >> 0x00000015U))) 
                  >> 4U));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[4U] 
            = ((0x0fffffffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[4U]) 
               | (0xf0000000U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[8U] 
                                 << 7U)));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[5U] 
            = (((0x0fffff80U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[9U] 
                                << 7U)) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[8U] 
                                           >> 0x00000019U)) 
               | ((IData)((0x00000003ffffffffULL & 
                           (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U])) 
                             << 0x0000000aU) | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[9U])) 
                                                >> 0x00000016U)))) 
                  << 0x0000001cU));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[6U] 
            = (0x3fffffffU & (((IData)((0x00000003ffffffffULL 
                                        & (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U])) 
                                            << 0x0000000aU) 
                                           | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[9U])) 
                                              >> 0x00000016U)))) 
                               >> 4U) | ((IData)(((0x00000003ffffffffULL 
                                                   & (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U])) 
                                                       << 0x0000000aU) 
                                                      | ((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[9U])) 
                                                         >> 0x00000016U))) 
                                                  >> 0x00000020U)) 
                                         << 0x0000001cU)));
    }
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken 
        = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                 [vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx] 
                 >> 1U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__btb_update_target 
        = ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs)
            ? (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_pc_r 
               + ((((0x00000ffeU & ((- (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                >> 0x0000001fU))) 
                                    << 1U)) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                               >> 0x0000001fU)) 
                   << 0x00000014U) | ((((0x000001feU 
                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                            >> 0x0000000bU)) 
                                        | (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                 >> 0x00000014U))) 
                                       << 0x0000000bU) 
                                      | (0x000007feU 
                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                            >> 0x00000014U)))))
            : (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_pc_r 
               + (((- (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                               >> 0x0000001fU))) << 0x0000000dU) 
                  | ((((2U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                              >> 0x0000001eU)) | (1U 
                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                     >> 7U))) 
                      << 0x0000000bU) | ((0x000007e0U 
                                          & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                             >> 0x00000014U)) 
                                         | (0x0000001eU 
                                            & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                               >> 7U)))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect 
        = ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jalr_fs) 
           & ((~ (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_rd_is_link)) 
              & ((1U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                        >> 0x0000000fU))) 
                 | (5U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                          >> 0x0000000fU))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem) 
                                                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_30 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs) 
                                                 | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc) 
                                                    | (IData)(__VdfgRegularize_h6e95ff9d_0_34)));
    __VdfgRegularize_h6e95ff9d_0_18 = (1U & (~ (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[111U] 
                                                | (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[55U] 
                                                   | (vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0[23U] 
                                                      | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence_i) 
                                                         | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1) 
                                                            | ((0x10500073U 
                                                                == vlSelfRef.perf_issue_inst) 
                                                               | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi) 
                                                                  | ((0U 
                                                                      == 
                                                                      (0x0000001fU 
                                                                       & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                          >> 0x0000000fU))) 
                                                                     | (IData)(__VdfgRegularize_h6e95ff9d_0_34)))))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_33 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slli) 
                                                 | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sll));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_36 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xor) 
                                                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_37 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_or) 
                                                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_38 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_and) 
                                                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_39 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltu) 
                                                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_40 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_add) 
                                                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_32 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srli) 
                                                 | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srl));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srai) 
                                                 | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sra));
    __VdfgRegularize_h6e95ff9d_0_16 = ((0U != (0x0000001fU 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                  >> 0x00000014U))) 
                                       & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_add) 
                                          | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sub) 
                                             | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slt) 
                                                | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltu) 
                                                   | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_and) 
                                                      | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_or) 
                                                         | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xor) 
                                                            | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sll) 
                                                               | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srl) 
                                                                  | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sra) 
                                                                     | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we) 
                                                                        | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext) 
                                                                           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type))))))))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__predict_taken 
        = (1U & ((4U & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U])
                  ? (~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                        >> 1U)) : (~ (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
              & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op 
        = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_12) 
           | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_30));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_29 = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_40) 
                                                 | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sub) 
                                                    | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slt) 
                                                       | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_39) 
                                                          | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti) 
                                                             | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_38) 
                                                                | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_37) 
                                                                   | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_36) 
                                                                      | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_33) 
                                                                         | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_32) 
                                                                            | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31) 
                                                                               | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type) 
                                                                                | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2) 
                                                                                | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_12) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc) 
                                                                                | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrci) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence) 
                                                                                | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence_i) 
                                                                                | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1) 
                                                                                | ((0x10500073U 
                                                                                == vlSelfRef.perf_issue_inst) 
                                                                                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext)))))))))))))))))))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw 
        = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_valid) 
            & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_load_forward_valid_r))
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_load_forward_data_r
            : (((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
                 >> 6U) & (0x2004U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U] 
                                       >> 0x00000012U)))
                ? ((4U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U])
                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank1_rdata
                    : vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank0_rdata)
                : (((vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_rdata_r 
                     & (- (IData)((0x80200050U == vlSelfRef.student_top__DOT__bridge_inst__DOT__perip_addr_r)))) 
                    | (vlSelfRef.student_top__DOT__bridge_inst__DOT__mmio_rdata_r 
                       & ((- (IData)((0x80200000U == vlSelfRef.student_top__DOT__bridge_inst__DOT__perip_addr_r))) 
                          | ((- (IData)((0x80200004U 
                                         == vlSelfRef.student_top__DOT__bridge_inst__DOT__perip_addr_r))) 
                             | ((- (IData)((0x80200010U 
                                            == vlSelfRef.student_top__DOT__bridge_inst__DOT__perip_addr_r))) 
                                | (- (IData)((0x80200020U 
                                              == vlSelfRef.student_top__DOT__bridge_inst__DOT__perip_addr_r)))))))) 
                   & (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mmio_rd_valid_r))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24 = (0x0fU 
                                                 == 
                                                 (0x0000000fU 
                                                  & ((- (IData)(
                                                                (1U 
                                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
                                                                    >> 5U)))) 
                                                     & (- (IData)(
                                                                  ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid) 
                                                                   & (0x00000020U 
                                                                      == 
                                                                      (0x00000060U 
                                                                       & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]))))))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
              >> 6U));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_50 = ((0x0000001fU 
                                                  & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
                                                 == 
                                                 (0x0000001fU 
                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                     >> 0x00000014U)));
    __VdfgRegularize_h6e95ff9d_0_51 = ((0x0000001fU 
                                        & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
                                       == (0x0000001fU 
                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                              >> 0x0000000fU)));
    vlSelfRef.perf_fs_redirect_kind = (3U & (((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs)
                                               ? 2U
                                               : 1U) 
                                             | (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_redirect_target_next 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack
           [(7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                   - (IData)(1U)))] : vlSelfRef.student_top__DOT__Core_cpu__DOT__btb_update_target);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
              >> 0x00000017U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
              >> 0x00000018U));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2 
        = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_50) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_16));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_18) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_51));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_allowin 
        = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_valid)) 
                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[0U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[0U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[1U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[1U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[2U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[2U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[6U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[6U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[8U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[8U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[9U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[9U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[11U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[11U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[12U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[12U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[14U] 
        = __Vdly__student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[14U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__reset 
        = vlSelfRef.w_clk_rst;
    __VdfgRegularize_h6e95ff9d_0_11 = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)) 
                                             & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)
            ? (0xfffffffcU & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r)
            : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)
                ? (0xfffffffcU & vlSelfRef.student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r)
                : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid)
                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_target
                    : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid)
                        ? vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_target
                        : vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc))));
    vlSelfRef.perf_retire_valid = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                                   & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid));
    __VdfgRegularize_h6e95ff9d_0_0 = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit)) 
                                            & (~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit))));
    __VdfgRegularize_h6e95ff9d_0_15 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2) 
                                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_23 = (0x0fU 
                                                 == 
                                                 (0x0000000fU 
                                                  & (- (IData)(
                                                               ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_valid) 
                                                                & (0x00000020U 
                                                                   == 
                                                                   (0x00000060U 
                                                                    & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[2U])))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_48 = ((0x0000001fU 
                                                  & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[2U]) 
                                                 == 
                                                 (0x0000001fU 
                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                     >> 0x00000014U)));
    __VdfgRegularize_h6e95ff9d_0_49 = ((0x0000001fU 
                                        & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[2U]) 
                                       == (0x0000001fU 
                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                              >> 0x0000000fU)));
    vlSelfRef.perf_load_is_stack = (2U == (0x0000001fU 
                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                              >> 7U)));
    vlSelfRef.perf_load_kind = (((0x00000010U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U])
                                  ? 1U : ((8U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U])
                                           ? 2U : (
                                                   (4U 
                                                    & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U])
                                                    ? 3U
                                                    : 4U))) 
                                & (- (IData)((1U & 
                                              (~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
                                                  >> 5U))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_input_ready 
        = (1U & ((~ (0U != (3U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                  >> 7U)))) | (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid))));
    vlSelfRef.perf_mext_op = (7U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                    >> 1U));
    vlSelfRef.perf_branch_pred_taken = (1U & (~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[11U] 
                                                 >> 0x0000001fU)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr 
        = (1U & ((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                     >> 0x0000001eU)) & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[9U] 
                                         >> 0x00000015U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_access_size 
        = ((((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
              >> 0x0000001fU) | (0U != (0x00000018U 
                                        & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U])))
             ? 1U : 2U) & (- (IData)((1U & (~ ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                >> 0x0000001eU) 
                                               | (0U 
                                                  != 
                                                  (3U 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
                                                      >> 1U)))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_52 = ((0x0000001fU 
                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                                     >> 0x0000000cU)) 
                                                 == 
                                                 (0x0000001fU 
                                                  & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                     >> 0x00000014U)));
    __VdfgRegularize_h6e95ff9d_0_53 = ((0x0000001fU 
                                        & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                           >> 0x0000000cU)) 
                                       == (0x0000001fU 
                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                              >> 0x0000000fU)));
    vlSelfRef.perf_branch_pc = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[0U];
    vlSelfRef.perf_mext_is_div = (3U == (3U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                               >> 3U)));
    vlSelfRef.perf_mext_rs2 = ((0x00020000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U])
                                ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[14U] 
                                    << 0x0000000dU) 
                                   | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                      >> 0x00000013U))
                                : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[1U]);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul 
        = (IData)((0x00000010U == (0x00000018U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U])));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_offset 
        = (((- (IData)((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                              >> 0x0000000bU)))) << 0x0000000cU) 
           | (0x00000fffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U]));
    vlSelfRef.perf_mext_rs1 = ((0x00040000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U])
                                ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[14U] 
                                    << 0x0000000dU) 
                                   | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                      >> 0x00000013U))
                                : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[2U]);
    __VdfgRegularize_h6e95ff9d_0_9 = (IData)((0U != 
                                              (0x01400000U 
                                               & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U])));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_11));
    vlSelfRef.perf_btb_hit = (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid
                              [(0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                               >> 2U))] 
                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag
                                 [(0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                                  >> 2U))] 
                                 == (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                     >> 0x0000000aU)));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx 
        = (0x000000ffU & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__speculative_history) 
                          ^ (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                             >> 2U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rf_we 
        = (0x0000000fU & (((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                            << 0x0000001bU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U] 
                                               >> 5U)) 
                          & (- (IData)((IData)(vlSelfRef.perf_retire_valid)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ws_csr_pending 
        = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit)) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
               >> 0x00000015U) & (IData)(vlSelfRef.perf_retire_valid)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_0));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_csr_pending 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
               >> 0x00000018U) & (IData)(__VdfgRegularize_h6e95ff9d_0_0)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_to_ms_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_0));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__m2_to_ws_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_0));
    __VdfgRegularize_h6e95ff9d_0_3 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                      & (IData)(__VdfgRegularize_h6e95ff9d_0_0));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_store_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_valid) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_r) 
              & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_issued_r)) 
                 & (IData)(__VdfgRegularize_h6e95ff9d_0_0))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__direct_mul_load_hazard 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext) 
           & ((IData)(__VdfgRegularize_h6e95ff9d_0_15) 
              & ((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                     >> 0x0000000eU)) & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_late_timing_hazard 
        = ((((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2) 
             & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1)) 
            | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr) 
                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type)) 
               & (IData)(__VdfgRegularize_h6e95ff9d_0_15))) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_18) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_53));
    vlSelfRef.perf_branch_backward = (((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[11U] 
                                        << 1U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                                  >> 0x0000001fU)) 
                                      < vlSelfRef.perf_branch_pc);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((0U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt)) 
              & (IData)(vlSelfRef.perf_mext_is_div)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__abs_rs2 
        = (((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                >> 1U)) & (vlSelfRef.perf_mext_rs2 
                           >> 0x0000001fU)) ? ((IData)(1U) 
                                               + (~ vlSelfRef.perf_mext_rs2))
            : vlSelfRef.perf_mext_rs2);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_rs2_bank0 
        = ((0x00000080U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U])
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[1U]
            : vlSelfRef.perf_mext_rs2);
    __VdfgRegularize_h6e95ff9d_0_57 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                       & ((0U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage)) 
                                          & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul)));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2 
        = ((0x08000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U])
            ? student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_offset
            : ((0x04000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U])
                ? (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                  >> 0x00000011U)) : 
               ((0x02000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U])
                 ? vlSelfRef.perf_branch_pc : (vlSelfRef.perf_mext_rs2 
                                               & (- (IData)(
                                                            (1U 
                                                             & (~ 
                                                                (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                                 >> 0x0000001cU)))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__abs_rs1 
        = (((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                >> 1U)) & (vlSelfRef.perf_mext_rs1 
                           >> 0x0000001fU)) ? ((IData)(1U) 
                                               + (~ vlSelfRef.perf_mext_rs1))
            : vlSelfRef.perf_mext_rs1);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start_overflow 
        = ((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
               >> 1U)) & ((0x80000000U == vlSelfRef.perf_mext_rs1) 
                          & (0xffffffffU == vlSelfRef.perf_mext_rs2)));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_rs1_bank0 
        = ((0x00000100U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U])
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[1U]
            : vlSelfRef.perf_mext_rs1);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__beq_judge 
        = (vlSelfRef.perf_mext_rs1 == vlSelfRef.perf_mext_rs2);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__blt_judge 
        = VL_LTS_III(32, vlSelfRef.perf_mext_rs1, vlSelfRef.perf_mext_rs2);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__bltu_judge 
        = (vlSelfRef.perf_mext_rs1 < vlSelfRef.perf_mext_rs2);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
        = ((0x10000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U])
            ? (0xfffff000U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                              << 4U)) : ((0x20000000U 
                                          & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U])
                                          ? 4U : vlSelfRef.perf_mext_rs1));
    vlSelfRef.perf_load_addr = (vlSelfRef.perf_mext_rs1 
                                + student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_offset);
    __VdfgRegularize_h6e95ff9d_0_55 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                                       | (0U == (3U 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__btb_lookup_cond_taken 
        = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                 [student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx] 
                 >> 1U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_commit 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_push_commit 
        = ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_rd_is_link) 
           & (((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs) 
               | (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jalr_fs)) 
              & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_valid)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_control_fire 
        = (((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs) 
            | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type) 
               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect))) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_valid));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m0_csr_pending 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[3U] 
            >> 0x00000018U) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_to_ms_valid));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_csr_pending 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[3U] 
            >> 0x00000015U) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m2_to_ws_valid));
    vlSelfRef.perf_branch_valid = ((0U != (0x0000003fU 
                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                              >> 0x00000018U))) 
                                   & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
    vlSelfRef.perf_jalr_valid = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr) 
                                 & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_csr_pending 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
            >> 6U) & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
    vlSelfRef.perf_load_stall_kind = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type)
                                       ? 1U : ((((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we) 
                                                 & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1)) 
                                                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem))
                                                ? 2U
                                                : ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we)
                                                    ? 3U
                                                    : 
                                                   (4U 
                                                    & (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext)))))));
    __VdfgRegularize_h6e95ff9d_0_4 = (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_52) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_16)) 
                                      | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_comb 
        = (((QData)((IData)(((student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_rs2_bank0 
                              >> 0x0000001fU) & (~ 
                                                 ((3U 
                                                   == (IData)(vlSelfRef.perf_mext_op)) 
                                                  | (2U 
                                                     == (IData)(vlSelfRef.perf_mext_op))))))) 
            << 0x00000020U) | (QData)((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_rs2_bank0)));
    vlSelfRef.perf_mext_start = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start) 
                                 | (IData)(__VdfgRegularize_h6e95ff9d_0_57));
    vlSelfRef.perf_mul_load_bypass = ((IData)(__VdfgRegularize_h6e95ff9d_0_57) 
                                      & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_input_ready) 
                                         & (0U != (3U 
                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                                      >> 7U)))));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_b 
        = ((0U != (7U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                          << 1U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                    >> 0x0000001fU))))
            ? (~ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2)
            : student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_comb 
        = (((QData)((IData)(((3U != (IData)(vlSelfRef.perf_mext_op)) 
                             & (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_rs1_bank0 
                                >> 0x0000001fU)))) 
            << 0x00000020U) | (QData)((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_rs1_bank0)));
    vlSelfRef.perf_branch_taken = (1U & (((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                           >> 0x0000001dU) 
                                          & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__beq_judge)) 
                                         | (((~ (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__beq_judge)) 
                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                                >> 0x0000001cU)) 
                                            | (((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                                 >> 0x0000001bU) 
                                                & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__blt_judge)) 
                                               | (((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                                    >> 0x00000019U) 
                                                   & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__bltu_judge)) 
                                                  | (((~ (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__bltu_judge)) 
                                                      & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                                         >> 0x00000018U)) 
                                                     | ((~ (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__blt_judge)) 
                                                        & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                                           >> 0x0000001aU))))))));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__xor_result 
        = (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
           ^ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2);
    vlSelfRef.perf_load_is_dram = (0x2004U == (vlSelfRef.perf_load_addr 
                                               >> 0x00000012U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wdata 
        = ((2U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_access_size))
            ? vlSelfRef.perf_mext_rs2 : ((1U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_access_size))
                                          ? ((2U & vlSelfRef.perf_load_addr)
                                              ? VL_SHIFTL_III(32,32,32, vlSelfRef.perf_mext_rs2, 0x00000010U)
                                              : (0x0000ffffU 
                                                 & vlSelfRef.perf_mext_rs2))
                                          : ((0U == 
                                              (3U & vlSelfRef.perf_load_addr))
                                              ? (0x000000ffU 
                                                 & vlSelfRef.perf_mext_rs2)
                                              : (((1U 
                                                   == 
                                                   (3U 
                                                    & vlSelfRef.perf_load_addr))
                                                   ? 
                                                  (0x000000ffU 
                                                   & vlSelfRef.perf_mext_rs2)
                                                   : 
                                                  (0x00ffff00U 
                                                   & (((2U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.perf_load_addr))
                                                        ? 
                                                       (0x000000ffU 
                                                        & vlSelfRef.perf_mext_rs2)
                                                        : 
                                                       (VL_SHIFTL_III(32,32,32, vlSelfRef.perf_mext_rs2, 0x00000018U) 
                                                        >> 0x00000010U)) 
                                                      << 8U))) 
                                                 << 8U))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wstrb 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_store_valid)
            ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_wstrb_r)
            : Vstudent_top__ConstPool__TABLE_h7e98a94c_0
           [((0x0000000cU & (vlSelfRef.perf_load_addr 
                             << 2U)) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_access_size))]);
    __VdfgRegularize_h6e95ff9d_0_19 = (1U & (~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[12U] 
                                                   == 
                                                   (0xfffffffeU 
                                                    & vlSelfRef.perf_load_addr)))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_56 = ((IData)(__VdfgRegularize_h6e95ff9d_0_9) 
                                                 & ((vlSelfRef.perf_load_addr 
                                                     & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
                                                         >> 4U) 
                                                        | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                           >> 0x0000001fU))) 
                                                    | ((0U 
                                                        != 
                                                        (3U 
                                                         & vlSelfRef.perf_load_addr)) 
                                                       & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
                                                           >> 5U) 
                                                          | vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U]))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken 
        = (((0U == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind
             [(0x000000ffU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                              >> 2U))]) | (((1U == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind
                                             [(0x000000ffU 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                                  >> 2U))]) 
                                            & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__btb_lookup_cond_taken)) 
                                           | ((2U == vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind
                                               [(0x000000ffU 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                                    >> 2U))]) 
                                              & (0U 
                                                 != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr))))) 
           & (IData)(vlSelfRef.perf_btb_hit));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__add_sub_result 
        = (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
           + (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_b 
              + (IData)((QData)((IData)((0U != (7U 
                                                & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                    << 1U) 
                                                   | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                                      >> 0x0000001fU)))))))));
    vlSelfRef.perf_jalr_mispredict = ((IData)(__VdfgRegularize_h6e95ff9d_0_19) 
                                      & (IData)(vlSelfRef.perf_jalr_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__br_taken 
        = ((((IData)(__VdfgRegularize_h6e95ff9d_0_19) 
             & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr)) 
            | (((IData)(vlSelfRef.perf_branch_pred_taken) 
                != (IData)(vlSelfRef.perf_branch_taken)) 
               & (0U != (0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                        >> 0x00000018U))))) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
               >> 0x00000014U) | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_56)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[0U] 
        = (IData)((((QData)((IData)((1U & (~ (IData)(__VdfgRegularize_h6e95ff9d_0_55))))) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[1U] 
        = ((0x00000014U & ((- (IData)((IData)(__VdfgRegularize_h6e95ff9d_0_55))) 
                           << 1U)) | (IData)(((((QData)((IData)(
                                                                (1U 
                                                                 & (~ (IData)(__VdfgRegularize_h6e95ff9d_0_55))))) 
                                                << 0x00000020U) 
                                               | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc))) 
                                              >> 0x00000020U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[2U] 
        = (0xfffffffeU & vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[2U]);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[2U] 
        = ((1U & vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[2U]) 
           | ((IData)((((QData)((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx)) 
                        << 0x00000022U) | (((QData)((IData)(vlSelfRef.perf_btb_hit)) 
                                            << 0x00000021U) 
                                           | (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken)) 
                                               << 0x00000020U) 
                                              | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc)))))) 
              << 1U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ps_to_fs_bus[3U] 
        = (0x000007ffU & (((IData)((((QData)((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx)) 
                                     << 0x00000022U) 
                                    | (((QData)((IData)(vlSelfRef.perf_btb_hit)) 
                                        << 0x00000021U) 
                                       | (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken)) 
                                           << 0x00000020U) 
                                          | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc)))))) 
                           >> 0x0000001fU) | ((IData)(
                                                      ((((QData)((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx)) 
                                                         << 0x00000022U) 
                                                        | (((QData)((IData)(vlSelfRef.perf_btb_hit)) 
                                                            << 0x00000021U) 
                                                           | (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken)) 
                                                               << 0x00000020U) 
                                                              | (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc))))) 
                                                       >> 0x00000020U)) 
                                              << 1U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_rf_data 
        = ((0x00000010U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U])
            ? ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul)
                ? ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r2)
                    ? (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_prod_r)
                    : (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_prod_r 
                               >> 0x00000020U))) : 
               ((4U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U])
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
                    | (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero))))))
            : ((0x20000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U])
                ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
                    << 0x00000019U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[6U] 
                                       >> 7U)) : ((0x00200000U 
                                                   & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[9U])
                                                   ? 
                                                  ((IData)(4U) 
                                                   + vlSelfRef.perf_branch_pc)
                                                   : 
                                                  (((- (IData)(
                                                               (0U 
                                                                != 
                                                                (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                                                 >> 0x0000001eU)))) 
                                                    & student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__add_sub_result) 
                                                   | ((1U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U]))) 
                                                          & (((~ 
                                                               (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__xor_result 
                                                                >> 0x0000001fU)) 
                                                              & (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__add_sub_result 
                                                                 >> 0x0000001fU)) 
                                                             | ((~ 
                                                                 (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2 
                                                                  >> 0x0000001fU)) 
                                                                & (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
                                                                   >> 0x0000001fU))))) 
                                                      | ((1U 
                                                          & ((- (IData)(
                                                                        (1U 
                                                                         & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                                            >> 1U)))) 
                                                             & (~ (IData)(
                                                                          (1ULL 
                                                                           & (((QData)((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (7U 
                                                                                & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                                                << 1U) 
                                                                                | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                                                                >> 0x0000001fU)))))) 
                                                                               + 
                                                                               ((QData)((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_b)) 
                                                                                + (QData)((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a)))) 
                                                                              >> 0x00000020U)))))) 
                                                         | ((student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
                                                             & (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2 
                                                                & (- (IData)(
                                                                             (1U 
                                                                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                                                >> 2U)))))) 
                                                            | (((student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
                                                                 | student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2) 
                                                                & (- (IData)(
                                                                             (1U 
                                                                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                                                >> 3U))))) 
                                                               | ((student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__xor_result 
                                                                   & (- (IData)(
                                                                                (1U 
                                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                                                >> 4U))))) 
                                                                  | (((IData)(
                                                                              ((((QData)((IData)(
                                                                                (- (IData)(
                                                                                ((student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
                                                                                >> 0x0000001fU) 
                                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                                                >> 7U)))))) 
                                                                                << 0x00000020U) 
                                                                                | (QData)((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a))) 
                                                                               >> 
                                                                               (0x0000001fU 
                                                                                & student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2))) 
                                                                      & (- (IData)(
                                                                                (0U 
                                                                                != 
                                                                                (3U 
                                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                                                >> 6U)))))) 
                                                                     | ((student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
                                                                         << 
                                                                         (0x0000001fU 
                                                                          & student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2)) 
                                                                        & (- (IData)(
                                                                                (1U 
                                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                                                >> 5U)))))))))))))));
    vlSelfRef.perf_branch_mispredict = ((IData)(vlSelfRef.perf_branch_valid) 
                                        & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__br_taken));
    __VdfgRegularize_h6e95ff9d_0_28 = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex)) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_0));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
               >> 0x00000016U) & (IData)(__VdfgRegularize_h6e95ff9d_0_28)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__es_load_request 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((IData)(__VdfgRegularize_h6e95ff9d_0_9) 
              & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen)) 
                 & (IData)(__VdfgRegularize_h6e95ff9d_0_28))));
    __VdfgRegularize_h6e95ff9d_0_20 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_store_valid) 
                                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_load_request));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__store_load_word_hit 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_20) 
           & (((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_addr_r 
                >> 2U) == (vlSelfRef.perf_load_addr 
                           >> 2U)) & (0x0fU == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_wstrb_r))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_allow 
        = (1U & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_20)) 
                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__store_load_word_hit)));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ready_go 
        = (1U & ((~ ((0x21U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt)) 
                     & (IData)(vlSelfRef.perf_mext_is_div))) 
                 & ((~ ((3U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage)) 
                        & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul))) 
                    & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_9)) 
                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_allow)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ready_go) 
              & (IData)(__VdfgRegularize_h6e95ff9d_0_11)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__es_allowin 
        = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid)) 
                 | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_allowin) 
                    & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ready_go))));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy 
        = (1U & ((~ (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ready_go)) 
                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                    >> 4U)));
    vlSelfRef.perf_load_valid = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                  >> 0x00000018U) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_to_ms_valid));
    vlSelfRef.perf_mext_busy = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy));
    __VdfgRegularize_h6e95ff9d_0_27 = (1U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                              >> 0x00000018U) 
                                             | (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy)));
    __VdfgRegularize_h6e95ff9d_0_17 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_valid) 
                                       & (IData)(vlSelfRef.perf_load_valid));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_22 = (0x0fU 
                                                 == 
                                                 (0x0000000fU 
                                                  & (- (IData)(
                                                               ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                                                & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_27)) 
                                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                                                      >> 0x00000017U)))))));
    __VdfgRegularize_h6e95ff9d_0_47 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_late_timing_hazard) 
                                       | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                           & ((IData)(__VdfgRegularize_h6e95ff9d_0_27) 
                                              & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__direct_mul_load_hazard)) 
                                                 & (IData)(__VdfgRegularize_h6e95ff9d_0_4)))) 
                                          | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid) 
                                              & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__direct_mul_load_hazard)) 
                                                 & (IData)(__VdfgRegularize_h6e95ff9d_0_15))) 
                                             | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_valid) 
                                                 & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[2U] 
                                                     >> 6U) 
                                                    & (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_48) 
                                                        & (IData)(__VdfgRegularize_h6e95ff9d_0_16)) 
                                                       | ((IData)(__VdfgRegularize_h6e95ff9d_0_18) 
                                                          & (IData)(__VdfgRegularize_h6e95ff9d_0_49))))) 
                                                | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op) 
                                                    & ((((0x00000fffU 
                                                          & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
                                                             >> 7U)) 
                                                         == 
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                          >> 0x00000014U)) 
                                                        & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_csr_pending)) 
                                                       | ((((0x00000fffU 
                                                             & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[3U] 
                                                                >> 0x0000000cU)) 
                                                            == 
                                                            (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                             >> 0x00000014U)) 
                                                           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m0_csr_pending)) 
                                                          | ((((0x00000fffU 
                                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[3U] 
                                                                   >> 0x0000000cU)) 
                                                               == 
                                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                >> 0x00000014U)) 
                                                              & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_csr_pending)) 
                                                             | ((((0x00000fffU 
                                                                   & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
                                                                      >> 9U)) 
                                                                  == 
                                                                  (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                   >> 0x00000014U)) 
                                                                 & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ws_csr_pending)) 
                                                                | (((0x00000fffU 
                                                                     & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[3U] 
                                                                        >> 9U)) 
                                                                    == 
                                                                    (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                                     >> 0x00000014U)) 
                                                                   & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_csr_pending))))))) 
                                                   | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_csr_pending) 
                                                       | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m0_csr_pending) 
                                                          | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_csr_pending) 
                                                             | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_csr_pending) 
                                                                | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ws_csr_pending))))) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)))))));
    vlSelfRef.perf_load_next_independent = ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_4)) 
                                            & (IData)(__VdfgRegularize_h6e95ff9d_0_17));
    vlSelfRef.perf_load_next_dependent = ((IData)(__VdfgRegularize_h6e95ff9d_0_4) 
                                          & (IData)(__VdfgRegularize_h6e95ff9d_0_17));
    vlSelfRef.perf_load_next_is_load = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem) 
                                        & (IData)(__VdfgRegularize_h6e95ff9d_0_17));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value 
        = (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_22) 
            & ((0U != (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                      >> 0x0000000fU))) 
               & (IData)(__VdfgRegularize_h6e95ff9d_0_53)))
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_rf_data
            : (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_23) 
                & ((0U != (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                          >> 0x0000000fU))) 
                   & (IData)(__VdfgRegularize_h6e95ff9d_0_49)))
                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[1U]
                : (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24) 
                    & ((0U != (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                              >> 0x0000000fU))) 
                       & (IData)(__VdfgRegularize_h6e95ff9d_0_51)))
                    ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U]
                    : (((0x0fU == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid)) 
                        & ((0U != (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                  >> 0x0000000fU))) 
                           & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U]) 
                              == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                 >> 0x0000000fU)))))
                        ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[1U]
                        : (((0x0fU == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__rf_we)) 
                            & ((0U != (0x0000001fU 
                                       & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                          >> 0x0000000fU))) 
                               & ((0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U]) 
                                  == (0x0000001fU & 
                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                       >> 0x0000000fU)))))
                            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[1U]
                            : (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf
                               [(0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                >> 0x0000000fU))] 
                               & (- (IData)((0U != 
                                             (0x0000001fU 
                                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                 >> 0x0000000fU)))))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_valid) 
           & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_47)) 
              & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid)) 
                 & (IData)(__VdfgRegularize_h6e95ff9d_0_11))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_allowin 
        = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_valid)) 
                 | ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_47)) 
                    & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_allowin))));
    __VdfgRegularize_h6e95ff9d_0_54 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_valid) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_47));
    vlSelfRef.perf_issue = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__es_allowin) 
                            & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_to_es_valid));
    vlSelfRef.perf_fs_redirect = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_allowin) 
                                  & ((((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                           >> 1U)) 
                                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)) 
                                      | (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type) 
                                          & ((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                 >> 2U)) 
                                             & (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken))) 
                                         | ((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                >> 1U)) 
                                            & (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs)))) 
                                     & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_to_ds_valid)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin 
        = (1U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid) 
                 | ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid)) 
                    | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_allowin))));
    vlSelfRef.perf_load_stall = (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_late_timing_hazard) 
                                  | ((IData)(__VdfgRegularize_h6e95ff9d_0_4) 
                                     & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                        & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                           >> 0x00000018U)))) 
                                 & (IData)(__VdfgRegularize_h6e95ff9d_0_54));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_irom_allow 
        = (1U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit) 
                 | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit) 
                    | ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid)) 
                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin)))));
    vlSelfRef.perf_load_stall_sp = (IData)(((0x00010000U 
                                             == (0x000f8000U 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U])) 
                                            & (IData)(vlSelfRef.perf_load_stall)));
    vlSelfRef.perf_csr_stall = ((IData)(__VdfgRegularize_h6e95ff9d_0_54) 
                                & ((~ (IData)(vlSelfRef.perf_load_stall)) 
                                   & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op) 
                                      | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_irom_allow) 
           | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid) 
              | (IData)(vlSelfRef.perf_fs_redirect)));
    vlSelfRef.perf_csr_data_stall = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op) 
                                     & (IData)(vlSelfRef.perf_csr_stall));
    vlSelfRef.perf_csr_system_stall = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1) 
                                       & (IData)(vlSelfRef.perf_csr_stall));
    vlSelfRef.perf_btb_predict = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin) 
                                  & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken));
}

void Vstudent_top___024root___nba_sequent__TOP__2(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___nba_sequent__TOP__2\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    SData/*15:0*/ __Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms;
    __Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms = 0;
    // Body
    __Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms 
        = vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms;
    if (vlSelfRef.w_clk_rst) {
        __Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms = 0U;
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin = 0U;
    } else {
        __Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms 
            = ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d2)
                ? (((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms) 
                    == (0x0000ffffU & vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms_limit))
                    ? 0U : (0x0000ffffU & ((IData)(1U) 
                                           + (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms))))
                : 0U);
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin 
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

void Vstudent_top___024root___nba_sequent__TOP__3(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___nba_sequent__TOP__3\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen;
    student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen = 0;
    // Body
    if (vlSelfRef.w_clk_rst) {
        vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_enable_cpu = 0U;
    } else if (vlSelfRef.student_top__DOT__perip_wen) {
        if (VL_TESTPLUSARGS_I("trace_mmio"s)) {
            if (VL_UNLIKELY(((0x80200040U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)))) {
                VL_WRITEF_NX("[mmio] t=%0t LED <= 0x%08x\n",3, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata);
            } else if (VL_UNLIKELY(((0x80200020U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)))) {
                VL_WRITEF_NX("[mmio] t=%0t SEG <= 0x%08x\n",3, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata);
            } else if ((0x80200050U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)) {
                VL_WRITEF_NX("[mmio] t=%0t CNT <= 0x%08x\n",3, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata);
            } else {
                VL_WRITEF_NX("[mmio] t=%0t [0x%08x] <= 0x%08x\n",4, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr
                             , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata);
            }
        }
        if ((0x80200040U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)) {
            vlSelfRef.student_top__DOT__bridge_inst__DOT__LED 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata;
        } else if ((0x80200020U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)) {
            vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata;
        } else if ((0x80200050U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)) {
            if ((0x80000000U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata)) {
                vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_enable_cpu = 1U;
            } else if ((0xffffffffU == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata)) {
                vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_enable_cpu = 0U;
            }
        }
    }
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_store_valid) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_wdata_r;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_addr_r;
        vlSelfRef.virtual_led = vlSelfRef.student_top__DOT__bridge_inst__DOT__LED;
        vlSelfRef.student_top__DOT__perip_wen = (0x2004U 
                                                 != 
                                                 (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                                                  >> 0x00000012U));
        student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen 
            = (0x2004U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                           >> 0x00000012U));
    } else {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wdata;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
            = vlSelfRef.perf_load_addr;
        vlSelfRef.virtual_led = vlSelfRef.student_top__DOT__bridge_inst__DOT__LED;
        vlSelfRef.student_top__DOT__perip_wen = 0U;
        student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen = 0U;
    }
    vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wstrb) 
           & (- (IData)(((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                             >> 2U)) & (IData)(student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wstrb) 
           & (- (IData)(((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                          >> 2U) & (IData)(student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen)))));
}

extern const VlWide<16>/*511:0*/ Vstudent_top__ConstPool__CONST_h05e6b4a0_0;

void Vstudent_top___024root___nba_comb__TOP__0(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___nba_comb__TOP__0\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0x00000010U & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__count))) {
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit1 
            = (0x0000000fU & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata);
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit2 
            = (0x0000000fU & (vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
                              >> 8U));
        if (1U) {
            vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit3 
                = (0x0000000fU & (vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
                                  >> 0x10U));
        }
        if ((0x00000010U & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__count))) {
            vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit4 
                = (0x0000000fU & (vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
                                  >> 0x18U));
        }
    } else {
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit1 
            = (0x0000000fU & (vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
                              >> 4U));
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit2 
            = (0x0000000fU & (vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
                              >> 0x0cU));
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit3 
            = (0x0000000fU & (vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
                              >> 0x14U));
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit4 
            = (vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
               >> 0x1cU);
    }
    vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output 
        = ((0x000000ffffffff00ULL & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output) 
           | (IData)((IData)((0x0000007fU & (((0U == 
                                               (0x0000001fU 
                                                & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit1) 
                                                   << 5U)))
                                               ? 0U
                                               : (Vstudent_top__ConstPool__CONST_h05e6b4a0_0
                                                  [
                                                  (((IData)(6U) 
                                                    + 
                                                    ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit1) 
                                                     << 5U)) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x00000020U) 
                                                   - 
                                                   (0x0000001fU 
                                                    & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit1) 
                                                       << 5U))))) 
                                             | (Vstudent_top__ConstPool__CONST_h05e6b4a0_0
                                                [(0x07ffffffU 
                                                  & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit1))] 
                                                >> 
                                                (0x0000001fU 
                                                 & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit1) 
                                                    << 5U))))))));
    vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output 
        = ((0x000000fffffc03ffULL & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output) 
           | ((QData)((IData)((0x0000007fU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit2) 
                                                    << 5U)))
                                                ? 0U
                                                : (Vstudent_top__ConstPool__CONST_h05e6b4a0_0
                                                   [
                                                   (((IData)(6U) 
                                                     + 
                                                     ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit2) 
                                                      << 5U)) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit2) 
                                                        << 5U))))) 
                                              | (Vstudent_top__ConstPool__CONST_h05e6b4a0_0
                                                 [(0x07ffffffU 
                                                   & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit2))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit2) 
                                                     << 5U))))))) 
              << 0x0000000aU));
    vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output 
        = ((0x000000fff00fffffULL & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output) 
           | ((QData)((IData)((0x0000007fU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit3) 
                                                    << 5U)))
                                                ? 0U
                                                : (Vstudent_top__ConstPool__CONST_h05e6b4a0_0
                                                   [
                                                   (((IData)(6U) 
                                                     + 
                                                     ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit3) 
                                                      << 5U)) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit3) 
                                                        << 5U))))) 
                                              | (Vstudent_top__ConstPool__CONST_h05e6b4a0_0
                                                 [(0x07ffffffU 
                                                   & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit3))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit3) 
                                                     << 5U))))))) 
              << 0x00000014U));
    vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output 
        = ((0x000000c03fffffffULL & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output) 
           | ((QData)((IData)((0x0000007fU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit4) 
                                                    << 5U)))
                                                ? 0U
                                                : (Vstudent_top__ConstPool__CONST_h05e6b4a0_0
                                                   [
                                                   (((IData)(6U) 
                                                     + 
                                                     ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit4) 
                                                      << 5U)) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit4) 
                                                        << 5U))))) 
                                              | (Vstudent_top__ConstPool__CONST_h05e6b4a0_0
                                                 [(0x07ffffffU 
                                                   & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit4))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit4) 
                                                     << 5U))))))) 
              << 0x0000001eU));
    vlSelfRef.virtual_seg = vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output;
}

void Vstudent_top___024root___eval_nba(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_nba\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    SData/*15:0*/ __Vinline__nba_sequent__TOP__2___Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms;
    __Vinline__nba_sequent__TOP__2___Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms = 0;
    CData/*0:0*/ __Vinline__nba_sequent__TOP__3_student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen;
    __Vinline__nba_sequent__TOP__3_student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen = 0;
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__count 
            = ((IData)(vlSelfRef.w_clk_rst) ? 0U : 
               (0x0000001fU & ((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__count))));
        vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans 
            = ((0x00000010U & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__count))
                ? 0x55U : 0xaaU);
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output 
            = ((0x0000003fffffffffULL & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output) 
               | ((QData)((IData)((3U & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans) 
                                         >> 6U)))) 
                  << 0x00000026U));
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output 
            = ((0x000000ffcfffffffULL & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output) 
               | ((QData)((IData)((3U & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans) 
                                         >> 4U)))) 
                  << 0x0000001cU));
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output 
            = ((0x000000fffff3ffffULL & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output) 
               | ((QData)((IData)((3U & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans) 
                                         >> 2U)))) 
                  << 0x00000012U));
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output 
            = ((0x000000fffffffcffULL & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output) 
               | ((QData)((IData)((3U & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans)))) 
                  << 8U));
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vstudent_top___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered[0U])) {
        __Vinline__nba_sequent__TOP__2___Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms 
            = vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms;
        if (vlSelfRef.w_clk_rst) {
            __Vinline__nba_sequent__TOP__2___Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms = 0U;
            vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin = 0U;
        } else {
            __Vinline__nba_sequent__TOP__2___Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms 
                = ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d2)
                    ? (((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms) 
                        == (0x0000ffffU & vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms_limit))
                        ? 0U : (0x0000ffffU & ((IData)(1U) 
                                               + (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms))))
                    : 0U);
            vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin 
                = (((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d2) 
                    & ((IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms) 
                       == (0x0000ffffU & vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms_limit)))
                    ? ((IData)(1U) + vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin)
                    : vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin);
        }
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms 
            = __Vinline__nba_sequent__TOP__2___Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms;
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d2 
            = ((1U & (~ (IData)(vlSelfRef.w_clk_rst))) 
               && (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d1));
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d1 
            = ((1U & (~ (IData)(vlSelfRef.w_clk_rst))) 
               && (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_enable_cpu));
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        if (vlSelfRef.w_clk_rst) {
            vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_enable_cpu = 0U;
        } else if (vlSelfRef.student_top__DOT__perip_wen) {
            if (VL_TESTPLUSARGS_I("trace_mmio"s)) {
                if (VL_UNLIKELY(((0x80200040U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)))) {
                    VL_WRITEF_NX("[mmio] t=%0t LED <= 0x%08x\n",3, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata);
                } else if (VL_UNLIKELY(((0x80200020U 
                                         == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)))) {
                    VL_WRITEF_NX("[mmio] t=%0t SEG <= 0x%08x\n",3, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata);
                } else if ((0x80200050U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)) {
                    VL_WRITEF_NX("[mmio] t=%0t CNT <= 0x%08x\n",3, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata);
                } else {
                    VL_WRITEF_NX("[mmio] t=%0t [0x%08x] <= 0x%08x\n",4, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr
                                 , '#',32,vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata);
                }
            }
            if ((0x80200040U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)) {
                vlSelfRef.student_top__DOT__bridge_inst__DOT__LED 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata;
            } else if ((0x80200020U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)) {
                vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
                    = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata;
            } else if ((0x80200050U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr)) {
                if ((0x80000000U == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata)) {
                    vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_enable_cpu = 1U;
                } else if ((0xffffffffU == vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata)) {
                    vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_enable_cpu = 0U;
                }
            }
        }
        if (vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_store_valid) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_wdata_r;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_addr_r;
            vlSelfRef.virtual_led = vlSelfRef.student_top__DOT__bridge_inst__DOT__LED;
            vlSelfRef.student_top__DOT__perip_wen = 
                (0x2004U != (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                             >> 0x00000012U));
            __Vinline__nba_sequent__TOP__3_student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen 
                = (0x2004U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                               >> 0x00000012U));
        } else {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wdata;
            vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                = vlSelfRef.perf_load_addr;
            vlSelfRef.virtual_led = vlSelfRef.student_top__DOT__bridge_inst__DOT__LED;
            vlSelfRef.student_top__DOT__perip_wen = 0U;
            __Vinline__nba_sequent__TOP__3_student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen = 0U;
        }
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea 
            = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wstrb) 
               & (- (IData)(((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                                 >> 2U)) & __Vinline__nba_sequent__TOP__3_student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen))));
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea 
            = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wstrb) 
               & (- (IData)(((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                              >> 2U) & __Vinline__nba_sequent__TOP__3_student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen))));
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vstudent_top___024root___nba_comb__TOP__0(vlSelf);
    }
}

void Vstudent_top___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vstudent_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vstudent_top___024root___eval_phase__act(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_phase__act\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vstudent_top___024root___eval_triggers_vec__act(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vstudent_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vstudent_top___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void Vstudent_top___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vstudent_top___024root___eval_phase__nba(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_phase__nba\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vstudent_top___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vstudent_top___024root___eval_nba(vlSelf);
        Vstudent_top___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vstudent_top___024root___eval(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VicoIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vstudent_top___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("C:\\Users\\CodexSandboxOnline\\.codex\\.sandbox\\cwd\\7d0bb1e8c027d7f7\\user\\src\\new\\student_top.sv", 23, "", "DIDNOTCONVERGE: Input combinational region did not converge after '--converge-limit' of 10000 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        vlSelfRef.__VicoPhaseResult = Vstudent_top___024root___eval_phase__ico(vlSelf);
    } while (vlSelfRef.__VicoPhaseResult);
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vstudent_top___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("C:\\Users\\CodexSandboxOnline\\.codex\\.sandbox\\cwd\\7d0bb1e8c027d7f7\\user\\src\\new\\student_top.sv", 23, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vstudent_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("C:\\Users\\CodexSandboxOnline\\.codex\\.sandbox\\cwd\\7d0bb1e8c027d7f7\\user\\src\\new\\student_top.sv", 23, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactPhaseResult = Vstudent_top___024root___eval_phase__act(vlSelf);
        } while (vlSelfRef.__VactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vstudent_top___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vstudent_top___024root___eval_debug_assertions(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_debug_assertions\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.w_cpu_clk & 0xfeU)))) {
        Verilated::overWidthError("w_cpu_clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.w_clk_50Mhz & 0xfeU)))) {
        Verilated::overWidthError("w_clk_50Mhz");
    }
    if (VL_UNLIKELY(((vlSelfRef.w_clk_rst & 0xfeU)))) {
        Verilated::overWidthError("w_clk_rst");
    }
}
#endif  // VL_DEBUG
