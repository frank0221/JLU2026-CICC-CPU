// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vstudent_top.h for the primary calling header

#include "Vstudent_top__pch.h"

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

void Vstudent_top___024root___nba_sequent__TOP__3(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___nba_sequent__TOP__3\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin 
        = vlSelfRef.__Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin;
}

void Vstudent_top___024root___nba_sequent__TOP__2(Vstudent_top___024root* vlSelf);

void Vstudent_top___024root___eval_nba(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_nba\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    SData/*15:0*/ __Vinline__nba_sequent__TOP__1___Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms;
    __Vinline__nba_sequent__TOP__1___Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms = 0;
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
    if ((4ULL & vlSelfRef.__VnbaTriggered[0U])) {
        __Vinline__nba_sequent__TOP__1___Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms 
            = vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms;
        vlSelfRef.__Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin 
            = vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin;
        if (vlSelfRef.w_clk_rst) {
            __Vinline__nba_sequent__TOP__1___Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms = 0U;
            vlSelfRef.__Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin = 0U;
        } else {
            __Vinline__nba_sequent__TOP__1___Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms 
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
            = __Vinline__nba_sequent__TOP__1___Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms;
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d2 
            = ((1U & (~ (IData)(vlSelfRef.w_clk_rst))) 
               && (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d1));
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d1 
            = ((1U & (~ (IData)(vlSelfRef.w_clk_rst))) 
               && (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__cnt_enable_cpu));
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vstudent_top___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vstudent_top___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered[0U])) {
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin 
            = vlSelfRef.__Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin;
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

void Vstudent_top___024root___eval_triggers_vec__act(Vstudent_top___024root* vlSelf);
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

bool Vstudent_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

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

#ifdef VL_DEBUG
VL_ATTR_COLD void Vstudent_top___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vstudent_top___024root___eval_phase__ico(Vstudent_top___024root* vlSelf);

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
            VL_FATAL_MT("E:\\riscv2026\\2026JYD-digital_twin\\user\\src\\new\\student_top.sv", 23, "", "DIDNOTCONVERGE: Input combinational region did not converge after '--converge-limit' of 10000 tries");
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
            VL_FATAL_MT("E:\\riscv2026\\2026JYD-digital_twin\\user\\src\\new\\student_top.sv", 23, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vstudent_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("E:\\riscv2026\\2026JYD-digital_twin\\user\\src\\new\\student_top.sv", 23, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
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
