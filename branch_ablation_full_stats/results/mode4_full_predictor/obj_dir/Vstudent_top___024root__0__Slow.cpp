// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vstudent_top.h for the primary calling header

#include "Vstudent_top__pch.h"

VL_ATTR_COLD void Vstudent_top___024root___eval_static(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_static\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgBinToOneHot_Pre_ha8957302_0_0 = 0U;
    vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0.fill(0U);
    vlSelfRef.__VdfgBinToOneHot_Pre_ha8957302_0_1 = 0U;
    vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1.fill(0U);
    vlSelfRef.__Vtrigprevexpr___TOP__w_cpu_clk__0 = vlSelfRef.w_cpu_clk;
    vlSelfRef.__Vtrigprevexpr___TOP__w_clk_50Mhz__0 
        = vlSelfRef.w_clk_50Mhz;
    vlSelfRef.__Vtrigprevexpr___TOP__w_clk_rst__0 = vlSelfRef.w_clk_rst;
    vlSelfRef.__Vtrigprevexpr___TOP__virtual_key__0 
        = vlSelfRef.virtual_key;
    vlSelfRef.__Vtrigprevexpr___TOP__virtual_sw__0 
        = vlSelfRef.virtual_sw;
    vlSelfRef.__Vtrigprevexpr___TOP__w_cpu_clk__1 = vlSelfRef.w_cpu_clk;
    vlSelfRef.__Vtrigprevexpr___TOP__w_clk_rst__1 = vlSelfRef.w_clk_rst;
    vlSelfRef.__Vtrigprevexpr___TOP__w_clk_50Mhz__1 
        = vlSelfRef.w_clk_50Mhz;
}

VL_ATTR_COLD void Vstudent_top___024root___eval_static__TOP(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_static__TOP\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgBinToOneHot_Pre_ha8957302_0_0 = 0U;
    vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_0.fill(0U);
    vlSelfRef.__VdfgBinToOneHot_Pre_ha8957302_0_1 = 0U;
    vlSelfRef.__VdfgBinToOneHot_Tab_ha8957302_0_1.fill(0U);
}

VL_ATTR_COLD void Vstudent_top___024root___eval_initial__TOP(Vstudent_top___024root* vlSelf);

VL_ATTR_COLD void Vstudent_top___024root___eval_initial(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_initial\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vstudent_top___024root___eval_initial__TOP(vlSelf);
}

VL_ATTR_COLD void Vstudent_top___024root___eval_initial__TOP(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_initial__TOP\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT____VlemExpr_0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i;
    student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT____VlemExpr_0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i;
    student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i = 0;
    IData/*31:0*/ student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i;
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i = 0;
    IData/*31:0*/ student_top__DOT__Mem_IROM__DOT____VlemExpr_0;
    IData/*31:0*/ student_top__DOT__Mem_IROM__DOT__i;
    student_top__DOT__Mem_IROM__DOT__i = 0;
    IData/*31:0*/ student_top__DOT__bridge_inst__DOT__counter_inst__DOT____VlemExpr_0;
    IData/*31:0*/ __Vilp1;
    IData/*31:0*/ __Vilp2;
    // Body
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin = 1U;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m1_reg_match = 0U;
    vlSelfRef.perf_mul_load_bypass = 0U;
    student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00008000U, student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i)) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem[(0x00007fffU 
                                                                                & student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i)] = 0U;
        student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i 
            = ((IData)(1U) + student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i);
    }
    student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00010000U, student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i)) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__image[(0x0000ffffU 
                                                                                & student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i)] = 0U;
        student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i 
            = ((IData)(1U) + student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i);
    }
    student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT____VlemExpr_0 
        = VL_VALUEPLUSARGS_INN(64, "dram=%s"s, vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__image_path);
    if (VL_UNLIKELY((student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT____VlemExpr_0))) {
        VL_WRITEF_NX("[verilator] load DRAM bank 0: %s\n",1
                     , 'S',&(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__image_path));
        VL_READMEM_N(true, 32, 65536, 0, vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__image_path
                     ,  &(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__image)
                     , 0, ~0ULL);
        student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00008000U, student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i)) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem[(0x00007fffU 
                                                                                & student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i)] 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__image
                [(0x0000ffffU & VL_SHIFTL_III(16,32,32, student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i, 1U))];
            student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i 
                = ((IData)(1U) + student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__i);
        }
    } else {
        VL_WRITEF_NX("[verilator] no +dram=<hex> image supplied; DRAM is zero-filled\n",0);
    }
    student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00008000U, student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i)) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem[(0x00007fffU 
                                                                                & student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i)] = 0U;
        student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i 
            = ((IData)(1U) + student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i);
    }
    student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00010000U, student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i)) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__image[(0x0000ffffU 
                                                                                & student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i)] = 0U;
        student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i 
            = ((IData)(1U) + student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i);
    }
    student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT____VlemExpr_0 
        = VL_VALUEPLUSARGS_INN(64, "dram=%s"s, vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__image_path);
    if (VL_UNLIKELY((student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT____VlemExpr_0))) {
        VL_WRITEF_NX("[verilator] load DRAM bank 1: %s\n",1
                     , 'S',&(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__image_path));
        VL_READMEM_N(true, 32, 65536, 0, vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__image_path
                     ,  &(vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__image)
                     , 0, ~0ULL);
        student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00008000U, student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i)) {
            vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem[(0x00007fffU 
                                                                                & student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i)] 
                = vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__image
                [(0x0000ffffU & ((IData)(1U) + VL_SHIFTL_III(16,32,32, student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i, 1U)))];
            student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i 
                = ((IData)(1U) + student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__i);
        }
    } else {
        VL_WRITEF_NX("[verilator] no +dram=<hex> image supplied; DRAM is zero-filled\n",0);
    }
    __Vilp1 = 0U;
    while ((__Vilp1 <= 0x0000003fU)) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser[__Vilp1] = 1U;
        __Vilp1 = ((IData)(1U) + __Vilp1);
    }
    __Vilp2 = 0U;
    while ((__Vilp2 <= 0x0000003fU)) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir[__Vilp2] = 1U;
        __Vilp2 = ((IData)(1U) + __Vilp2);
    }
    VL_WRITEF_NX("[bp-config] BR_PRED_MODE=4 (0:none,1:BTFNT,2:GShare,3:GShare+BTB,4:full)\n",0);
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00000100U, student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i)) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht[(0x000000ffU 
                                                                                & student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i)] = 1U;
        student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i 
            = ((IData)(1U) + student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i);
    }
    student_top__DOT__Mem_IROM__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00001000U, student_top__DOT__Mem_IROM__DOT__i)) {
        vlSelfRef.student_top__DOT__Mem_IROM__DOT__mem[(0x00000fffU 
                                                        & student_top__DOT__Mem_IROM__DOT__i)] = 0U;
        student_top__DOT__Mem_IROM__DOT__i = ((IData)(1U) 
                                              + student_top__DOT__Mem_IROM__DOT__i);
    }
    student_top__DOT__Mem_IROM__DOT____VlemExpr_0 = VL_VALUEPLUSARGS_INN(64, "irom=%s"s, 
                                                                         vlSelfRef.student_top__DOT__Mem_IROM__DOT__image_path);
    if (VL_UNLIKELY((student_top__DOT__Mem_IROM__DOT____VlemExpr_0))) {
        VL_WRITEF_NX("[verilator] load IROM: %s\n",1
                     , 'S',&(vlSelfRef.student_top__DOT__Mem_IROM__DOT__image_path));
        VL_READMEM_N(true, 32, 4096, 0, vlSelfRef.student_top__DOT__Mem_IROM__DOT__image_path
                     ,  &(vlSelfRef.student_top__DOT__Mem_IROM__DOT__mem)
                     , 0, ~0ULL);
    } else {
        VL_WRITEF_NX("[verilator] no +irom=<hex> image supplied; IROM is zero-filled\n",0);
    }
    student_top__DOT__bridge_inst__DOT__counter_inst__DOT____VlemExpr_0 
        = VL_VALUEPLUSARGS_INI(32, "counter-div=%d"s, 
                               vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms_limit);
    if ((! student_top__DOT__bridge_inst__DOT__counter_inst__DOT____VlemExpr_0)) {
        vlSelfRef.student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms_limit = 0x0000c34fU;
    }
}

VL_ATTR_COLD void Vstudent_top___024root___eval_final(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_final\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vstudent_top___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vstudent_top___024root___eval_phase__stl(Vstudent_top___024root* vlSelf);

VL_ATTR_COLD void Vstudent_top___024root___eval_settle(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_settle\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vstudent_top___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("E:\\riscv2026\\2026JYD-digital_twin\\user\\src\\new\\student_top.sv", 23, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vstudent_top___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD void Vstudent_top___024root___eval_triggers_vec__stl(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_triggers_vec__stl\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
}

VL_ATTR_COLD bool Vstudent_top___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vstudent_top___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vstudent_top___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vstudent_top___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___trigger_anySet__stl\n"); );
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

extern const VlUnpacked<CData/*3:0*/, 16> Vstudent_top__ConstPool__TABLE_h7e98a94c_0;
extern const VlWide<16>/*511:0*/ Vstudent_top__ConstPool__CONST_h05e6b4a0_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vstudent_top__ConstPool__TABLE_h92301f38_0;
extern const VlUnpacked<CData/*2:0*/, 512> Vstudent_top__ConstPool__TABLE_h045ad2ee_0;

VL_ATTR_COLD void Vstudent_top___024root___stl_sequent__TOP__0(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___stl_sequent__TOP__0\n"); );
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
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_3;
    VlWide<3>/*95:0*/ __Vtemp_4;
    VlWide<3>/*95:0*/ __Vtemp_6;
    VlWide<3>/*95:0*/ __Vtemp_7;
    VlWide<3>/*95:0*/ __Vtemp_8;
    // Body
    vlSelfRef.perf_fs_return_valid = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid;
    vlSelfRef.perf_fs_return_inst = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r;
    vlSelfRef.perf_load_is_stack = (2U == (0x0000001fU 
                                           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                              >> 2U)));
    vlSelfRef.perf_pred_sample_local_weak = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                   >> 5U));
    vlSelfRef.perf_pred_sample_gshare_strong = (1U 
                                                & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                   >> 4U));
    vlSelfRef.perf_branch_local_pred = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[3U] 
                                              >> 0x0000000bU));
    vlSelfRef.perf_branch_gshare_pred = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[3U] 
                                               >> 0x0000000aU));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__side_imm_i 
        = (((- (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r 
                        >> 0x0000001fU))) << 0x0000000cU) 
           | (vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r 
              >> 0x00000014U));
    vlSelfRef.virtual_led = vlSelfRef.student_top__DOT__bridge_inst__DOT__LED;
    vlSelfRef.perf_fetch_empty = (1U & (~ ((IData)(vlSelfRef.w_clk_rst) 
                                           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid))));
    vlSelfRef.perf_pred_sample_chooser = ((2U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                 >> 5U)) 
                                          | (1U & vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser
                                             [(0x0000003fU 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                                                  >> 2U))]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_observed_stride 
        = (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_data 
           - vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_last);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_116 = (((QData)((IData)(
                                                                   (0x0007ffffU 
                                                                    & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U]))) 
                                                   << 0x0000000fU) 
                                                  | (QData)((IData)(
                                                                    (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                                                                     >> 0x00000011U))));
    vlSelfRef.perf_mext_op = (7U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                                    >> 0x0000001aU));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_write_stride 
        = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_stride_match)
             ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_stride
             : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_observed_stride) 
           & (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_tag_hit))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__commit_fire 
        = ((0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count)) 
           & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid) 
               >> (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head)) 
              & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_done) 
                  >> (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head)) 
                 & (0U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1 
        = (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_rem)) 
            << 1U) | (QData)((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd 
                                      >> 0x0000001fU))));
    __Vtemp_2[0U] = (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p0_r);
    __Vtemp_2[1U] = (((- (IData)((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p0_r 
                                                >> 0x00000021U))))) 
                      << 2U) | (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p0_r 
                                        >> 0x00000020U)));
    __Vtemp_2[2U] = ((- (IData)((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p0_r 
                                               >> 0x00000021U))))) 
                     >> 0x0000001eU);
    __Vtemp_3[0U] = (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p1_r 
                             << 0x00000010U));
    __Vtemp_3[1U] = (((- (IData)((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p1_r 
                                                >> 0x00000021U))))) 
                      << 0x00000012U) | (IData)(((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p1_r 
                                                  << 0x00000010U) 
                                                 >> 0x00000020U)));
    __Vtemp_3[2U] = (3U & ((- (IData)((1U & (IData)(
                                                    (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p1_r 
                                                     >> 0x00000021U))))) 
                           >> 0x0000000eU));
    VL_ADD_W(3, __Vtemp_4, __Vtemp_2, __Vtemp_3);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_lo[0U] 
        = __Vtemp_4[0U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_lo[1U] 
        = __Vtemp_4[1U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_lo[2U] 
        = (3U & __Vtemp_4[2U]);
    __Vtemp_6[0U] = 0U;
    __Vtemp_6[1U] = (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p3_r);
    __Vtemp_6[2U] = (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p3_r 
                             >> 0x00000020U));
    __Vtemp_7[0U] = (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p2_r 
                             << 0x00000010U));
    __Vtemp_7[1U] = (((- (IData)((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p2_r 
                                                >> 0x00000021U))))) 
                      << 0x00000012U) | (IData)(((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p2_r 
                                                  << 0x00000010U) 
                                                 >> 0x00000020U)));
    __Vtemp_7[2U] = (3U & ((- (IData)((1U & (IData)(
                                                    (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p2_r 
                                                     >> 0x00000021U))))) 
                           >> 0x0000000eU));
    VL_ADD_W(3, __Vtemp_8, __Vtemp_6, __Vtemp_7);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_hi[0U] 
        = __Vtemp_8[0U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_hi[1U] 
        = __Vtemp_8[1U];
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_hi[2U] 
        = (3U & __Vtemp_8[2U]);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_54 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_tag_hit) 
                                                 & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_stride_match));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_valid_r));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_same_idx 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_valid) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx) 
              == (0x0000000fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
                                 >> 2U))));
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
    if ((0x00000010U & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__count))) {
        if ((0x00000010U & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__count))) {
            vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans = 0x55U;
        }
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit1 
            = (0x0000000fU & vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata);
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit2 
            = (0x0000000fU & (vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
                              >> 8U));
        vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit3 
            = (0x0000000fU & (vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
                              >> 0x10U));
        if (1U) {
            vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit4 
                = (0x0000000fU & (vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_wdata 
                                  >> 0x18U));
        }
    } else {
        vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans = 0xaaU;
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
    vlSelfRef.perf_load_addr = (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                        >> 0x0000000fU));
    __VdfgRegularize_h6e95ff9d_0_67 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_valid) 
                                       & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_rob_valid)) 
                                          & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_direct_writes_dest)));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rd_is_link 
        = ((1U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                                  >> 0x0000001aU))) 
           | (5U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                                    >> 0x0000001aU))));
    vlSelfRef.perf_branch_pred_taken = (1U & (~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[1U] 
                                                 >> 0x00000018U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_rf_data 
        = ((0x40000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[7U])
            ? ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[7U] 
                << 2U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[6U] 
                          >> 0x0000001eU)) : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U]);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_sw 
        = ((2U == (3U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                          << 1U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                    >> 0x0000001fU)))) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
              >> 0x00000016U));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_system_wait 
        = ((0x00000073U == vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r) 
           | ((0x00100073U == vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r) 
              | (0x30200073U == vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr 
        = (1U & ((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                     >> 0x00000017U)) & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
                                         >> 0x00000010U)));
    __VdfgRegularize_h6e95ff9d_0_64 = ((1U == (3U & 
                                               ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                                                 << 1U) 
                                                | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                                   >> 0x0000001fU)))) 
                                       & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                          >> 0x00000018U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
           & (0x6fU == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)));
    __VdfgRegularize_h6e95ff9d_0_15 = ((4U == (7U & 
                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                >> 0x0000000cU))) 
                                       | (5U == (7U 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                    >> 0x0000000cU))));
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
    vlSelfRef.perf_branch_pc = vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[0U];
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
    vlSelfRef.perf_fs_return_pc = vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U];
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__branch_cp_valid) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r) 
              & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r)));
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
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_offset 
        = (((- (IData)((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                              >> 0x0000000bU)))) << 0x0000000cU) 
           | (0x00000fffU & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U]));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs1 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_br_rs1_shadow_r)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_branch_shadow_data_r
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rs1_value_r);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs2 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_br_rs2_shadow_r)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_branch_shadow_data_r
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rs2_value_r);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r 
        = ((4U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_addr_r)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_bank1_raw_r
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_bank0_raw_r);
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
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx 
        = (0x000000ffU & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history) 
                          ^ ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                              << 0x0000001eU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[0U] 
                                                 >> 2U))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_mid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_mid)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo1_mid
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo0_mid);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_memory_timing_sensitive 
        = (IData)((0U != (0x01400000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U])));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_cache_load_data 
        = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3) 
            << 0x00000012U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[3U] 
                               >> 0x0000000eU));
    vlSelfRef.perf_pred_sample_btb_hit = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                >> 2U));
    vlSelfRef.perf_ds_valid = (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_count));
    student_top__DOT__Core_cpu__DOT__sidecar_result_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid) 
           | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid) 
              | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_replay_pending_valid)));
    __VdfgRegularize_h6e95ff9d_0_46 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_dest) 
                                       == (0x0000001fU 
                                           & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U]));
    __VdfgRegularize_h6e95ff9d_0_47 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_dest) 
                                       == (0x0000001fU 
                                           & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_dram_load 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
            >> 6U) & (0x2004U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U] 
                                  >> 0x00000012U)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_52 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                                    >> 0x00000017U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul 
        = (IData)((0x20000000U == (0x30000000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U])));
    vlSelfRef.perf_load_is_dram = (0x2004U == (0x00003fffU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 
                                                          >> 0x00000021U))));
    __VdfgRegularize_h6e95ff9d_0_40 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                       & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                          >> 0x00000018U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lw 
        = ((2U == (3U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[3U] 
                          << 1U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                                    >> 0x0000001fU)))) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
              >> 0x00000018U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_done 
        = ((3U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage)) 
           & (0x21U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt)));
    vlSelfRef.perf_mext_is_div = (3U == (3U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                                               >> 0x0000001cU)));
    student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_mul 
        = (IData)(((0x00800000U == (0x3f801000U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[6U])) 
                   & (0x33U == (0x0000007fU & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[6U] 
                                                << 2U) 
                                               | (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[5U] 
                                                  >> 0x0000001eU))))));
    student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_low_mul 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_valid_r) 
           & (0U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_op_r)));
    __VdfgRegularize_h6e95ff9d_0_58 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_dram_load_r) 
                                       & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_aligned_lw_r));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
              >> 0x00000017U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
              >> 0x00000018U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_hi)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo1_hi
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo0_hi);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_lo)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo1_lo
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo0_lo);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_51 = (1U 
                                                 & (~ 
                                                    ((3U 
                                                      == (IData)(vlSelfRef.perf_mext_op)) 
                                                     | (2U 
                                                        == (IData)(vlSelfRef.perf_mext_op)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1 
        = (0x00000001ffffffffULL & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1 
                                    - (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mul_to_m1_low_result 
        = (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_lo[0U] 
           + vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_hi[0U]);
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_write_conf 
        = (3U & ((- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_54))) 
                 & (((IData)(1U) + (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_conf)) 
                    | (- (IData)((3U == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_conf)))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_forward_hit 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_tag 
            == (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[0U] 
                >> 6U)) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_same_idx));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lb 
        = ((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
               >> 0x0000001eU)) & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_65));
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
    vlSelfRef.perf_store_addr = vlSelfRef.perf_load_addr;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ras_commit_push 
        = ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rd_is_link) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[3U] 
              >> 0x00000010U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ras_commit_pop 
        = ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr) 
           & ((~ (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rd_is_link)) 
              & ((1U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                        >> 2U))) | 
                 (5U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                        >> 2U))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lhu 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
            >> 0x0000001eU) & (IData)(__VdfgRegularize_h6e95ff9d_0_64));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lh 
        = ((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
               >> 0x0000001eU)) & (IData)(__VdfgRegularize_h6e95ff9d_0_64));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_branch 
        = ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_beq) 
           | ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bne) 
              | ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_blt) 
                 | ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bge) 
                    | ((IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bltu) 
                       | (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_bgeu))))));
    vlSelfRef.perf_branch_backward = (((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[1U] 
                                        << 8U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                                  >> 0x00000018U)) 
                                      < vlSelfRef.perf_branch_pc);
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_early_idx 
        = (0x000000ffU & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history) 
                          ^ (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                             >> 2U)));
    __VdfgRegularize_h6e95ff9d_0_114 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                                        | (0U == (3U 
                                                  & vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc)));
    vlSelfRef.perf_btb_hit = (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid
                              [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                               >> 2U))] 
                              & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag
                                 [(0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                                  >> 2U))] 
                                 == (0x000000ffU & 
                                     (vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc 
                                      >> 8U))));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect 
        = ((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jalr_fs) 
           & ((~ (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_rd_is_link)) 
              & ((1U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                        >> 0x0000000fU))) 
                 | (5U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                          >> 0x0000000fU))))));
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
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_eq 
        = (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs1 
           == student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs2);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_ltu 
        = (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs1 
           < student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs2);
    __VdfgRegularize_h6e95ff9d_0_53 = (1U & ((0U == 
                                              (0x0000001fU 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[0U] 
                                                  >> 7U)))
                                              ? (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs1 
                                                 >> 0x0000001fU)
                                              : VL_LTS_III(32, student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs1, student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_cmp_rs2)));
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
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken 
        = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                 [student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx] 
                 >> 1U));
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
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__gshare_direction_fix 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type) 
           & ((IData)(vlSelfRef.perf_pred_sample_btb_hit) 
              & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                  >> 6U) & ((1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                   >> 1U)) != (1U & 
                                               (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                                >> 3U))))));
    vlSelfRef.perf_redirect_wait = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_redirect_valid) 
                                    | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_dram_load)
            ? ((4U & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[1U])
                ? vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank1_rdata
                : vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_bank0_rdata)
            : (vlSelfRef.student_top__DOT__bridge_inst__DOT__perip_rdata_r 
               & (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mmio_rd_valid_r)))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_60 = ((IData)(vlSelfRef.perf_load_is_dram) 
                                                 & (0ULL 
                                                    == 
                                                    (0x0000000000018000ULL 
                                                     & vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3)));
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
    __VdfgRegularize_h6e95ff9d_0_57 = (1U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U] 
                                              >> 6U) 
                                             | (IData)(student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_mul)));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid 
        = (0x0000000fU & (((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U] 
                            << 0x0000001bU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U] 
                                               >> 5U)) 
                          & (- (IData)(((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid) 
                                        & ((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_valid_r) 
                                               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_dram_load_r))) 
                                           | (IData)(student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_low_mul)))))));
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
    __VdfgRegularize_h6e95ff9d_0_107 = ((0x0000001fU 
                                         & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x00000034U))));
    vlSelfRef.perf_issue_inst = (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                         >> 0x00000020U));
    __VdfgRegularize_h6e95ff9d_0_110 = ((0x0000001fU 
                                         & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r[2U]) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x0000002fU))));
    __VdfgRegularize_h6e95ff9d_0_106 = ((0x0000001fU 
                                         & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U]) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x00000034U))));
    __VdfgRegularize_h6e95ff9d_0_11 = ((0U != (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x00000034U)))) 
                                       & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                                                  >> 0x00000030U)));
    __VdfgRegularize_h6e95ff9d_0_109 = ((0x0000001fU 
                                         & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U]) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x0000002fU))));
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
    vlSelfRef.virtual_seg = vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output;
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
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
              & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr))));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_hazard_store 
        = ((0x23U == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_100));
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
    __VdfgRegularize_h6e95ff9d_0_43 = (((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                                            >> 3U)) 
                                        & (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__gshare_direction_fix))
                                        ? ((IData)(4U) 
                                           + vlSelfRef.perf_fs_return_pc)
                                        : vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_branch_target);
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
    vlSelfRef.perf_mext_busy = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
                                & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0 
        = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid)) 
                 | ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy)) 
                    & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin))));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT____Vcellinp__load_branch_checkpoint__reset 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT____Vcellinp__u_bht__train_kill));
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
    __VdfgRegularize_h6e95ff9d_0_93 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_consumer) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__sidecar_result_valid));
    __VdfgRegularize_h6e95ff9d_0_23 = ((0U != (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x00000034U)))) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_107));
    __VdfgRegularize_h6e95ff9d_0_14 = ((0x00000073U 
                                        == vlSelfRef.perf_issue_inst) 
                                       | (0x00100073U 
                                          == vlSelfRef.perf_issue_inst));
    __VdfgRegularize_h6e95ff9d_0_24 = ((0U != (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x0000002fU)))) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_110));
    __VdfgRegularize_h6e95ff9d_0_71 = ((0U != (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x00000034U)))) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_106));
    __VdfgRegularize_h6e95ff9d_0_30 = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_dest) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x00000034U)))) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_11));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs2 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_106) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_11));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_107) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_11));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs2 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_108) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_11));
    __VdfgRegularize_h6e95ff9d_0_73 = ((0U != (0x0000001fU 
                                               & (IData)(
                                                         (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                          >> 0x0000002fU)))) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_109));
    __VdfgRegularize_h6e95ff9d_0_31 = (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_dest) 
                                        == (0x0000001fU 
                                            & (IData)(
                                                      (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                       >> 0x0000002fU)))) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_10));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_111) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_10));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs1 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_109) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_10));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_110) 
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1[1U] 
               >> 0x0000000fU) | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_115)));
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
    vlSelfRef.perf_fs_redirect_kind = (3U & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs)
                                               ? 2U
                                               : 1U) 
                                             | (- (IData)((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_nonmul_result 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_dram_load_r)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_load_result
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[1U]);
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
    vlSelfRef.perf_store_data = vlSelfRef.perf_seg_wdata;
    __VdfgRegularize_h6e95ff9d_0_39 = (1U & (~ ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                                                 >> 0x00000019U) 
                                                & (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__jalr_target 
                                                   == 
                                                   ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[2U] 
                                                     << 7U) 
                                                    | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2[1U] 
                                                       >> 0x00000019U))))));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_res_from_mem_eff 
        = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_hit)) 
                 & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                    >> 0x00000018U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_allow 
        = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_valid)) 
                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0)));
    __VdfgRegularize_h6e95ff9d_0_45 = ((0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_fwd_valid)) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__ws_arch_write 
        = ((0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__rf_we)) 
           & (0U != (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write 
        = ((0U != (0x0000001fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[2U])) 
           & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ws_rob_valid)) 
              & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__rf_we))));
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
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_blk_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid) 
           & (((~ (IData)(student_top__DOT__Core_cpu__DOT__m2_lw_fast_valid)) 
               & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_dram_load_r)) 
              | ((~ (IData)(student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_low_mul)) 
                 & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_valid_r))));
    __VdfgRegularize_h6e95ff9d_0_72 = ((0x0fU == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_fwd_valid)) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_23));
    __VdfgRegularize_h6e95ff9d_0_2 = ((0x30200073U 
                                       == vlSelfRef.perf_issue_inst) 
                                      | (IData)(__VdfgRegularize_h6e95ff9d_0_14));
    __VdfgRegularize_h6e95ff9d_0_74 = ((0x0fU == (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_fwd_valid)) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_24));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs2 
        = ((IData)(student_top__DOT__Core_cpu__DOT__m2_lw_fast_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_71));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_br_rs2_shadow 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_93) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_30));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs1 
        = ((IData)(student_top__DOT__Core_cpu__DOT__m2_lw_fast_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_73));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_br_rs1_shadow 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_93) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_31));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_sidecar_raw 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__sidecar_valid) 
           & ((IData)(__VdfgRegularize_h6e95ff9d_0_30) 
              | (IData)(__VdfgRegularize_h6e95ff9d_0_31)));
    __VdfgRegularize_h6e95ff9d_0_4 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs2) 
                                      | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1));
    __VdfgRegularize_h6e95ff9d_0_34 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs2) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs1));
    __VdfgRegularize_h6e95ff9d_0_102 = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2) 
                                        | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
               >> 0x00000016U) & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex)) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_rf_data 
        = ((IData)(student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_low_mul)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_low_result_r
            : vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_nonmul_result);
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
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__xor_result 
        = (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
           ^ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_b 
        = ((0U != (7U & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[2U] 
                          << 1U) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0[1U] 
                                    >> 0x0000001fU))))
            ? (~ student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2)
            : student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_rs2);
    student_top__DOT__Core_cpu__DOT__es_br_taken = 
        ((IData)(__VdfgRegularize_h6e95ff9d_0_38) & 
         ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__redirect_pkt_valid)) 
          & (((IData)(__VdfgRegularize_h6e95ff9d_0_39) 
              & (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr)) 
             | (((IData)(vlSelfRef.perf_branch_pred_taken) 
                 != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_taken_cmp)) 
                & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_branch)))));
    __VdfgRegularize_h6e95ff9d_0_61 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy) 
                                       | ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_res_from_mem_eff) 
                                          | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul)));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_ms_pending 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_45) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_ms_pending 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_45) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1));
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
    vlSelfRef.perf_jalr_mispredict = ((IData)(__VdfgRegularize_h6e95ff9d_0_39) 
                                      & (IData)(vlSelfRef.perf_jalr_valid));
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
    __VdfgRegularize_h6e95ff9d_0_19 = ((0U != (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid)) 
                                       | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_blk_valid));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs2 
        = ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                    >> 0x00000030U)) & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs2));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs1 
        = ((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi 
                    >> 0x00000031U)) & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_match_rs1));
    __VdfgRegularize_h6e95ff9d_0_94 = ((IData)(__VdfgRegularize_h6e95ff9d_0_34) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_blk_valid));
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
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_fwd_valid 
        = (0x0000000fU & (- (IData)(((~ (IData)(__VdfgRegularize_h6e95ff9d_0_61)) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_52)))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_blk_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_61));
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
    vlSelfRef.perf_mext_start = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mul_to_m0_valid) 
                                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start));
    __VdfgRegularize_h6e95ff9d_0_36 = ((IData)(vlSelfRef.perf_ds_valid) 
                                       & (IData)(vlSelfRef.perf_load_valid));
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
    __VdfgRegularize_h6e95ff9d_0_97 = ((IData)(__VdfgRegularize_h6e95ff9d_0_19) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs2));
    __VdfgRegularize_h6e95ff9d_0_20 = ((IData)(__VdfgRegularize_h6e95ff9d_0_19) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_hazard_rs1));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_hazard_rs2 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_consumer) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs2));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_hazard_rs1 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_consumer) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs1));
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
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_early_match 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__early_shadow_consumer) 
           & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_addr_early_match));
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
    vlSelfRef.perf_load_next_independent = ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_4)) 
                                            & (IData)(__VdfgRegularize_h6e95ff9d_0_36));
    vlSelfRef.perf_load_next_dependent = ((IData)(__VdfgRegularize_h6e95ff9d_0_4) 
                                          & (IData)(__VdfgRegularize_h6e95ff9d_0_36));
    vlSelfRef.perf_load_next_is_load = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem) 
                                        & (IData)(__VdfgRegularize_h6e95ff9d_0_36));
    vlSelfRef.perf_btb_predict = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__fs_allowin) 
                                  & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken));
    __VdfgRegularize_h6e95ff9d_0_96 = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_hazard_rs2)) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs2));
    __VdfgRegularize_h6e95ff9d_0_32 = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_hazard_rs1)) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs1));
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
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_unresolved_rs1 
        = ((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_hazard_rs1) 
               | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_hazard_rs1))) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1));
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
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m2_pending 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_96) 
           | (IData)(__VdfgRegularize_h6e95ff9d_0_97));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_m2_pending 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_20) 
           | (IData)(__VdfgRegularize_h6e95ff9d_0_32));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_ex 
        = ((IData)(vlSelfRef.perf_ds_valid) & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_70)) 
                                               | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_mid) 
                                                  | (IData)(__VdfgRegularize_h6e95ff9d_0_14))));
    __VdfgRegularize_h6e95ff9d_0_95 = ((((~ ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_hazard_rs2) 
                                             | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_hazard_rs2))) 
                                         & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2)) 
                                        | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_unresolved_rs1)) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_rs2_pending 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_es_pending) 
           | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_ms_pending) 
              | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs2) 
                 | (IData)(__VdfgRegularize_h6e95ff9d_0_97))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sched_rs1_pending 
        = ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_es_pending) 
           | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_ms_pending) 
              | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_fast_hazard_rs1) 
                 | (IData)(__VdfgRegularize_h6e95ff9d_0_20))));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__signed_zero_branch_wait 
        = (((IData)(__VdfgRegularize_h6e95ff9d_0_32) 
            | ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_es_pending) 
               | (((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_blk_valid) 
                   & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_unresolved_rs1)) 
                  | (IData)(__VdfgRegularize_h6e95ff9d_0_20)))) 
           & (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__signed_zero_branch));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_shadow_match 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_valid) 
           & ((0U != (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                             >> 0x00000034U)))) 
              & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m2_pending) 
                 & ((IData)(__VdfgRegularize_h6e95ff9d_0_46) 
                    & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_dest) 
                       == (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                  >> 0x00000034U))))))));
    vlSelfRef.perf_snapshot_producers = ((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_m2_pending) 
                                           | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m2_pending)) 
                                          << 3U) | 
                                         ((((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_ms_pending) 
                                            | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_ms_pending)) 
                                           << 1U) | 
                                          ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_es_pending) 
                                           | (IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_es_pending))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_shadow_match 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_valid) 
           & ((0U != (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                             >> 0x0000002fU)))) 
              & ((IData)(student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_m2_pending) 
                 & (((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_dest) 
                     == (0x0000001fU & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo 
                                                >> 0x0000002fU)))) 
                    & (IData)(__VdfgRegularize_h6e95ff9d_0_46)))));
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
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__equality_branch_wait 
        = (IData)(((0x0000200000000000ULL == (0x0000e00000000000ULL 
                                              & vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi)) 
                   & ((IData)(__VdfgRegularize_h6e95ff9d_0_95) 
                      | ((IData)(__VdfgRegularize_h6e95ff9d_0_32) 
                         | ((IData)(__VdfgRegularize_h6e95ff9d_0_96) 
                            | (((IData)(__VdfgRegularize_h6e95ff9d_0_19) 
                                & (IData)(__VdfgRegularize_h6e95ff9d_0_34)) 
                               | (IData)(__VdfgRegularize_h6e95ff9d_0_112)))))));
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
    __VdfgRegularize_h6e95ff9d_0_98 = ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_9)) 
                                       & (IData)(student_top__DOT__Core_cpu__DOT__sidecar_result_valid));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_alu_rs1_shadow 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_98) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_31));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ds_sidecar_alu_rs2_shadow 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_98) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_30));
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

VL_ATTR_COLD void Vstudent_top___024root___eval_stl(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_stl\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vstudent_top___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD bool Vstudent_top___024root___eval_phase__stl(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___eval_phase__stl\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vstudent_top___024root___eval_triggers_vec__stl(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vstudent_top___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vstudent_top___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vstudent_top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vstudent_top___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 2> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vstudent_top___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vstudent_top___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @( w_cpu_clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @( w_clk_50Mhz)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @( w_clk_rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @( virtual_key)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @( virtual_sw)\n");
    }
    if ((1U & (IData)(triggers[1U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 64 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vstudent_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vstudent_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vstudent_top___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge w_cpu_clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge w_clk_rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge w_clk_50Mhz)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vstudent_top___024root___ctor_var_reset(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___ctor_var_reset\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->w_cpu_clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3390939006751550126ull);
    vlSelf->w_clk_50Mhz = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8005708027475929893ull);
    vlSelf->w_clk_rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12406570986955305741ull);
    vlSelf->virtual_key = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 679694191938054035ull);
    vlSelf->virtual_sw = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 5163094054793864299ull);
    vlSelf->virtual_led = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2507327525225957876ull);
    vlSelf->virtual_seg = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 5621641838766598154ull);
    vlSelf->perf_branch_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17377181582522521260ull);
    vlSelf->perf_branch_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11018763871482434239ull);
    vlSelf->perf_branch_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7145148189747685423ull);
    vlSelf->perf_branch_backward = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9672700627213596174ull);
    vlSelf->perf_branch_pred_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16468846205979873862ull);
    vlSelf->perf_branch_mispredict = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1811902386290834326ull);
    vlSelf->perf_jalr_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8991986281088568557ull);
    vlSelf->perf_jalr_mispredict = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2523352838595810350ull);
    vlSelf->perf_mext_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10624480149310556307ull);
    vlSelf->perf_mext_busy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9492832774103105512ull);
    vlSelf->perf_mext_is_div = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6397062585056172878ull);
    vlSelf->perf_mext_op = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7332470779334375527ull);
    vlSelf->perf_mext_rs1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 115882694474933889ull);
    vlSelf->perf_mext_rs2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13416473600282088808ull);
    vlSelf->perf_load_stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2275134016797175857ull);
    vlSelf->perf_csr_stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9175012823006004797ull);
    vlSelf->perf_fetch_empty = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14223915421428810615ull);
    vlSelf->perf_issue = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8822330867763957260ull);
    vlSelf->perf_timing_snapshot_wait = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12571718575763762819ull);
    vlSelf->perf_timing_snapshot_capture = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5562213259690713593ull);
    vlSelf->perf_load_stall_kind = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7935182552864653646ull);
    vlSelf->perf_load_fusion_stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11889068312180469670ull);
    vlSelf->perf_fusion_pair_visible = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14112475887470369105ull);
    vlSelf->perf_csr_data_stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 413239316083504022ull);
    vlSelf->perf_csr_system_stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1786903813248124647ull);
    vlSelf->perf_issue_inst = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7052664506575122883ull);
    vlSelf->perf_retire_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8520980770307818407ull);
    vlSelf->perf_retire_extra = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5188515166657060191ull);
    vlSelf->perf_mul_load_bypass = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9182399897493854230ull);
    vlSelf->perf_btb_hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6510133702063201166ull);
    vlSelf->perf_btb_predict = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6164692180262813136ull);
    vlSelf->perf_fs_redirect = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14213793921827931907ull);
    vlSelf->perf_fs_redirect_kind = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4460372584354246786ull);
    vlSelf->perf_fs_redirect_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12627536369437276135ull);
    vlSelf->perf_fs_return_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16193877162630170978ull);
    vlSelf->perf_fs_return_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8593615135424421789ull);
    vlSelf->perf_fs_return_inst = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12639523131754502557ull);
    vlSelf->perf_load_stall_sp = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6201002977661784145ull);
    vlSelf->perf_load_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5091156541140014232ull);
    vlSelf->perf_load_is_dram = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5269188818249776068ull);
    vlSelf->perf_load_is_stack = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16419933330453124599ull);
    vlSelf->perf_load_kind = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6584463109007770231ull);
    vlSelf->perf_load_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1411359533543821317ull);
    vlSelf->perf_load_next_independent = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16780822929391863542ull);
    vlSelf->perf_load_next_dependent = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10476411164402853801ull);
    vlSelf->perf_load_next_is_load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3780708369915172886ull);
    vlSelf->perf_seg_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5834905309681430097ull);
    vlSelf->perf_seg_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9885273607580070771ull);
    vlSelf->perf_ds_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6914187174390961244ull);
    vlSelf->perf_redirect_wait = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13882358861199080576ull);
    vlSelf->perf_snapshot_kind = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 3795663951698367181ull);
    vlSelf->perf_snapshot_producers = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17873962729274117838ull);
    vlSelf->perf_pred_sample_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2165255253214481942ull);
    vlSelf->perf_pred_sample_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6407356218771651720ull);
    vlSelf->perf_pred_sample_btb_hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7414069428461493300ull);
    vlSelf->perf_pred_sample_local = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13451952028494163698ull);
    vlSelf->perf_pred_sample_gshare = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14181329495405541381ull);
    vlSelf->perf_pred_sample_local_weak = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17687622232866971684ull);
    vlSelf->perf_pred_sample_gshare_strong = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4458685638356423181ull);
    vlSelf->perf_pred_sample_chooser = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10597425767955593756ull);
    vlSelf->perf_branch_local_pred = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11559307044835414101ull);
    vlSelf->perf_branch_gshare_pred = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5407118381492927659ull);
    vlSelf->perf_ds_stall_reasons = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6946726825238269599ull);
    vlSelf->perf_ds_ready_fwd_mask = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6155335853653412196ull);
    vlSelf->perf_store_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7119237256835214067ull);
    vlSelf->perf_store_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 458542358256085892ull);
    vlSelf->perf_store_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13812443243462113681ull);
    vlSelf->perf_store_wstrb = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7346136362641596585ull);
    vlSelf->perf_prefetch_capture = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5818266431195400443ull);
    vlSelf->perf_prefetch_supply = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12736789765599846676ull);
    vlSelf->perf_retire_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5532498298431326015ull);
    vlSelf->perf_retire_inst = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9989328977962738802ull);
    vlSelf->perf_retire_dest = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15066761471966424053ull);
    vlSelf->perf_retire_we = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 84411604349299062ull);
    vlSelf->perf_retire_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9821983196700759550ull);
    vlSelf->student_top__DOT__instruction = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15904110129478310101ull);
    vlSelf->student_top__DOT__perip_wen = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17865887855750318680ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 601106219660748461ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__fs_allowin = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 795652668856460220ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ms_allowin = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12173559614575352665ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ds_to_es_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12671178022004992875ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__es_to_ms_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 362044839443957884ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ms_to_ws_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17551026389505425619ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__m2_to_ws_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11531998779984933078ull);
    VL_SCOPED_RAND_RESET_W(111, vlSelf->student_top__DOT__Core_cpu__DOT__ps_to_fs_bus, __VscopeHash, 16193943030194160175ull);
    VL_SCOPED_RAND_RESET_W(178, vlSelf->student_top__DOT__Core_cpu__DOT__fs_to_ds_bus, __VscopeHash, 8510395192965837454ull);
    VL_SCOPED_RAND_RESET_W(431, vlSelf->student_top__DOT__Core_cpu__DOT__ds_to_es_bus, __VscopeHash, 2955777111694874622ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__sidecar_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17893703534204423ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__sidecar_dest = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14945793838549211795ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__sidecar_commit_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14644186114036611951ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ds_sidecar_br_rs1_shadow = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7403952625951859751ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ds_sidecar_br_rs2_shadow = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8710581108579851777ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ds_sidecar_alu_rs1_shadow = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5883687052114649696ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ds_sidecar_alu_rs2_shadow = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16967291252586887972ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__branch_cp_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2187646837365057174ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__branch_cp_resolve_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1401758588690428119ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ds_sched_control = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5835497919454601127ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ds_sched_writes_dest = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11464592719336121714ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ds_sched_rs1_pending = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13067009451784728370ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ds_sched_rs2_pending = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11942720843328289806ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ws_rob_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6131724716877548683ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mul_to_m0_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11085043138472488234ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mul_to_m1_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13324259257034647349ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mul_to_m1_low_result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2540033944754181915ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ws_to_rf_bus = VL_SCOPED_RAND_RESET_Q(41, __VscopeHash, 2166635074476340256ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__br_bus = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 1915845080421592494ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ras_commit_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17206060660442637440ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ras_commit_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11988523913669762158ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ras_commit_pop = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14934053572097443926ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__lvb_fill_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16219773316410897693ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__m1_lw_fast_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2577855791248624856ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__m1_dram_load_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17763619408185128409ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__fs_redirect_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15929718294917667941ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__fs_redirect_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9582738473821739020ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__fs_redirect_seq_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8745811512189889687ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__redirect_pkt_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 519221770450803174ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__data_sram_wen = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10542285406376909414ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__dram_bank0_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4361611557674541608ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__dram_bank1_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12310791262708645106ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mmio_rd_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15345859412285028967ull);
    vlSelf->student_top__DOT__Core_cpu__DOT____Vcellinp__load_branch_checkpoint__reset = 0;
    vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5268349759941706992ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7217031765912011903ull);
    for (int __Vi0 = 0; __Vi0 < 32768; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13127408750271415240ull);
    }
    for (int __Vi0 = 0; __Vi0 < 65536; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__image[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4075063038780390684ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32768; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18233545961519579733ull);
    }
    for (int __Vi0 = 0; __Vi0 < 65536; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__image[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16533406052025568820ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4534102305448060643ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 426232951784511949ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14785719578621921136ull);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid[__Vi0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4835261046022241356ull);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9119578795509348897ull);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2589059968172255361ull);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10218950140548193446ull);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_dir[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1855567045883500659ull);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__chooser[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10568789517665529463ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_en_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 200793568117769576ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17438346424206038036ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_target_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5962381679275282026ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_kind_r = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4371628871676253486ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_backward_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1052035610217597487ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_en_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15809137438513807053ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_pc_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6993772988110944558ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_taken_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4738594421149425499ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_local_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11749083086565362151ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_update_gshare_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12018858569103938628ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_entry_match = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12937821730043614371ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2481937289731849626ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10597878948698224441ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__pred_dir_pending_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2899645366014870797ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10828856205980875170ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_legacy_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4955514556273029816ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_payload_split = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2086204870522809856ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_actual_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16121486284842794432ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_branch_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14181662563494459891ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_fallthrough = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2536082164383806086ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2652629211474759893ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__recovery_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16312698625349197239ull);
    VL_SCOPED_RAND_RESET_W(111, vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r, __VscopeHash, 13187042147784532495ull);
    VL_SCOPED_RAND_RESET_W(111, vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r, __VscopeHash, 8013869804768127884ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__predict_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17334233552917213641ull);
    VL_SCOPED_RAND_RESET_W(178, vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_decoded_bus, __VscopeHash, 11864310766096806126ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2712365953252053411ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 625664338507497872ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_response_held = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11474641240126576893ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_inst_hold = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15943036129116956038ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4607269315936377519ull);
    VL_SCOPED_RAND_RESET_W(178, vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq0_bus, __VscopeHash, 1053378802757055086ull);
    VL_SCOPED_RAND_RESET_W(178, vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq1_bus, __VscopeHash, 1757092655707513922ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_read_ptr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7040326315172468989ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_write_ptr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3228122194168385393ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_count = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4125150109519069361ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1901668224736282928ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fq_pop = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8226459036293094712ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_inst[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16081101977041994624ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(111, vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_bus[__Vi0], __VscopeHash, 16302634907468106022ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_target[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8858002687183599422ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_tag[__Vi0] = VL_SCOPED_RAND_RESET_I(25, __VscopeHash, 2293786038889253428ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_valid = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1419274085758934543ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_pending = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14599008873374654847ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_source_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11041812142597650807ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_fill_target_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10241205733583765005ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_redirect_source_shadow = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11548106031930876684ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_redirect_btic_hit_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17398070499820295480ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__btic_lookup_hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16380111844226206434ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16149304286649375270ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1338511209763070279ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6226088719795524555ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3063636375410881498ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4140421346223028056ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 14618599148580938481ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_stack[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10905209906712911213ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_commit_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1357645827028501859ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_push_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3665139152519045667ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_pop_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15714307402386657016ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_update_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11327006764300282393ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_spec_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9007968695430787416ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_spec_pop = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7949284225409471915ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3444734092130483579ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT____Vcellinp__u_bht__train_kill = 0;
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__jal_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2546487542337125924ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_branch_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7334153386935800174ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_control_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14042320636838736201ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13765807076828149930ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6379929680120532599ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_en_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17070353205343001148ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_idx_r = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16194779335302426957ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__wr_taken_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13398672466516589405ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 331006614345371219ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3676281763345284422ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo0_lo = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 8378498414873572468ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo0_mid = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 13933013594788595529ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo0_hi = VL_SCOPED_RAND_RESET_Q(50, __VscopeHash, 14857070345848802959ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo1_lo = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 2053567900156777132ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo1_mid = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 16311728416418818330ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo1_hi = VL_SCOPED_RAND_RESET_Q(50, __VscopeHash, 15650185504159993184ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_lo = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 149328424212122524ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_mid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11292960268056854831ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_rptr_hi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2853064543018515151ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_wptr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9077530944706119798ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_count = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15683892245625805248ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_lo = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 13233769089739177893ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_read_hi = VL_SCOPED_RAND_RESET_Q(50, __VscopeHash, 16700171449028053783ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1732786599223558962ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_dest = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1001044237200985808ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_ms_shadow_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5910906390141785262ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13292483777988795427ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_dest = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11439916016249179839ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_es_shadow_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16020502238321640363ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs1_value = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10845360802472476203ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_bus_rs2_value = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14418735674984175608ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_hazard_rs1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18244780587863902625ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_lw_branch_hazard_rs2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 349265797118412973ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_addr_early_match = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1066313860208371874ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_use_rs1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17957345283616213855ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_use_rs2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12379943629485395525ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ws_csr_pending = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2571188088846940477ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_hazard_rs1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9027284705123415652ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_lw_fast_hazard_rs2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16197688737046623518ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_hazard_rs1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16639617915328276331ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__m1_mul_low_hazard_rs2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11252659168067378897ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs1_shadow_match = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6756004278964463721ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__timing_rs2_m1_reg_match = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 153239164880552979ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_fifo_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7228378463414305614ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__decoded_consumer_class = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1638568810787444273ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_fwd_valid = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7510833192158296124ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_rf_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6203757032387981514ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_lvb_query_addr_isolated = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 15552416831973434222ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5683304957396006112ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__pc_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7470095535010512127ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__inst_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13155228531104235112ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__target_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8640325011262813878ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__predicted_taken_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16377208253639499610ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__bht_idx_r = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3003054109163265851ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__local_pred_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 263376026161327191ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__gshare_pred_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2757096561998860295ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14454583907114531078ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3064725608351563816ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_r = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5351004253430699865ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_r = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11151205641162251113ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs1_ready_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15572910080553297158ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__rs2_ready_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10840829206982408503ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__ws_arch_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15751324021298067191ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__load_branch_checkpoint__DOT__mispredict = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1049536318772069590ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__pc_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14556948384072757346ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__inst_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14190930745011997290ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3565678486698361446ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11511710074809586386ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_r = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16539302581725562301ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_r = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5115645705234175534ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_ready_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17727838783244342802ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_ready_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9384482836883928211ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_ready_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16167866444557538588ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs1_pending_count_r = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7349917809480562661ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__rs2_pending_count_r = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9716704388677398573ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__result_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1438537457869801008ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__deferred_alu_sidecar__DOT__side_imm_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11724314664103640718ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_valid = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9248488566678505971ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_issued = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7254207030103086646ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_done = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7142230479308025174ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(431, vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_bus[__Vi0], __VscopeHash, 15054754179928885270ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_data[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14935580556132050106ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_data[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7394629148834695124ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_reg[__Vi0] = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3790327748978146756ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_reg[__Vi0] = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 40969924851400856ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_tag[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10420446579919645711ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_tag[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2666329419248816951ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_ready = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12546880140018476496ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_ready = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1184080987322381023ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src1_is_tag = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4910750466661952048ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_src2_is_tag = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2629741909694720823ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_dest[__Vi0] = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 586096038431445303ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_result[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5387496381426109583ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__head = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10421021022306751485ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__tail = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15381540390544338623ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__count = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6450635734444974237ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_valid = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18100410683169034140ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rename_tag[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3868549790642962606ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__normal_outstanding = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 2091250883459727691ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__external_pending_count[__Vi0] = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9896290030932827900ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__control_pending = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9264504643032860074ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15331821457571501841ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_rob_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14934562706441786426ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_direct_writes_dest = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18319488596087749920ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_direct_dest = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13208772022157582193ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__out_allow = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12652580184818794460ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__commit_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8507624366952175657ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__alloc_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2904558731901537799ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__direct_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11889365760758842446ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12474164144025212243ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__select_tag = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5482275469044792299ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__raw_normal_arch_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5031429020563407412ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__alu_issue_window__DOT__rob_trace_count = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13178509559407348365ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r0, __VscopeHash, 17290566952260890856ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r1, __VscopeHash, 13219009464932310303ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r2, __VscopeHash, 12746080910397127280ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r3 = VL_SCOPED_RAND_RESET_Q(47, __VscopeHash, 1505120700380873321ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rs1_value_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11960549032995098607ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rs2_value_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9588299844486829499ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_bank0_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1878495744686851351ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_bank1_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9138950340554379972ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_bank_sel_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2772460669022845739ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_shadow_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4484121036351068042ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_rs1_shadow_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5867524380336294799ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_lw_rs2_shadow_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11425642310949132504ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_mul_shadow_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1624449775244381306ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_mul_rs1_shadow_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7833834827382573246ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m1_mul_rs2_shadow_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16584683926378821990ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_branch_shadow_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12636731974650002128ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_br_rs1_shadow_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 538499276117245388ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_m2_lw_br_rs2_shadow_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7277366860852137530ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rob_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9543534869421425512ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_rob_tag_r = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10634346062092411782ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13884435409099208455ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7561664246197559507ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lhu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10488961641544601959ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_lb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 909972911892806671ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_sw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3274214689676220369ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_exe_result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4163460137658486942ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10106404983296658727ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_cache_load_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18086979609169800322ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 513498639189257803ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_res_from_mem_eff = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2156053284841120238ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6291446302514390265ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_is_lvb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14559193795480273852ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_result_is_special = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17437001556110482972ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_lvb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3510187591166276459ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__prev_special_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6269091199392826935ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p0_rs1_lo_r = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1870685394864918111ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p0_rs2_lo_r = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1224106462754974725ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p1_rs1_hi_r = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7181576773112469224ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p1_rs2_lo_r = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11736636658720009782ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p2_rs2_hi_r = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4339681944754465074ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p2_rs1_lo_r = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2797834912625693547ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs1_hi_r = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16915749209493402919ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs2_hi_r = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11596157013507152288ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__branch_rs1_value = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10373881644533780324ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mem_rs2_value = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13201271996561264477ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6662357446819170740ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15911720866922422549ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 899202783888224291ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_payload_ce0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3151116735252450318ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p1_rs1_hi = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12187498794876967437ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p2_rs2_hi = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7836549421736569600ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs1_hi = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8870894121950735056ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_p3_rs2_hi = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14164056878512065257ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_cnt = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 11754476288524601529ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_rem = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 8321591609880775699ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_quot = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12874064994925064163ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10233179533710143266ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1393727270506230968ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_orig_rs1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1129023226711052370ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_q_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15339566784058177606ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_r_neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1608456010612771456ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_by_zero = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6925885929388392038ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_overflow = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16778561247865258773ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_stage = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2806861672903273500ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7139110092423791685ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_raw_rs2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3740743460103044877ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_unsigned_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15415045090732882662ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7482916287360726822ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1 = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 4791108557872612987ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1 = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 7755463727900746480ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mext_result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8747236644579815268ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_alu_fast_result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16484164119109062378ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_mext_busy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7017771507493272903ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_branch_taken_cmp = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7951829272228526260ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_branch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13419034555215104720ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_data[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8509897801901652968ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_tag[__Vi0] = VL_SCOPED_RAND_RESET_I(11, __VscopeHash, 1337140678546584691ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_valid = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10394837784013604495ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2451436727097113263ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_addr_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 433377156666377690ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_fill_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16554075720749495761ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15913626038648560659ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_addr_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5808513614281110811ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvb_store_write_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9454091870325446841ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6784291993787801443ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_table_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3773304294551314023ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_tag_r = VL_SCOPED_RAND_RESET_I(11, __VscopeHash, 10060924629570104864ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_tag_r = VL_SCOPED_RAND_RESET_I(11, __VscopeHash, 15259637322647866634ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_req_word_r = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6778448082365516924ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_current_store_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13067061418920464519ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_current_store_word_r = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4361049106399017297ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_registered_store_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18213704379675841713ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_registered_store_word_r = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12662962032900528770ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_fill_conflict_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1956510529107996950ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_fill_conflict_word_r = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4646243663399192520ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_lvb_lookup_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13198537157858254673ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_data[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4144742549881734581ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_tag[__Vi0] = VL_SCOPED_RAND_RESET_I(26, __VscopeHash, 4222417309033937618ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_last[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4249722540850658668ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_stride[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6067240555077260186ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_conf[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8627554683474019414ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_valid = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4981665255874218419ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_cooldown[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9023969029362735643ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_pending_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7862770275262554176ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_issue_load_pc_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12669191921968631385ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9030839209684015404ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_predicted_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17806619801737243415ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_consumer_pc_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2003719691649841199ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_load_pc_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6936336004281308902ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_poison_pending_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13621866861187442676ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_poison_pending_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1260718125640279443ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_replay_pending_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13685174311275893790ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_replay_pending_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10040783032575399724ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11626265174644248642ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_verify_mismatch_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5951609882183466160ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3464683017424533084ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2959702339174089051ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_tag = VL_SCOPED_RAND_RESET_I(26, __VscopeHash, 9208538832616001297ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8321729476193370936ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_tag_hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8673978534646486696ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_last = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5740868069614178787ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_stride = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4554146823042304017ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_conf = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6041279395151037951ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7525800407362887562ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1280038651072409218ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_tag = VL_SCOPED_RAND_RESET_I(26, __VscopeHash, 2463376436664038077ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5227798980148462853ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_tag_hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9131899290684666482ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_stride = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3596966238639882520ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_observed_stride = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17502413414351481013ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_stride_match = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13257876726576615483ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_next_prediction = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8831265349884354915ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_conf = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9300620216321536777ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_a_observed_stride = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12262100179776700801ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_write_conf = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4910657580312965472ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_write_stride = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3321654347301234490ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_same_idx = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16553591839212019442ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__lvp_train_b_forward_hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11168886653807189551ull);
    VL_SCOPED_RAND_RESET_W(255, vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r, __VscopeHash, 9086137861954977850ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_rob_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1701543423266740613ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_rob_tag_r = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17741671404718395967ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5766797355686494568ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p0_r = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 3734853174268424422ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p1_r = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 8326964270884044999ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p2_r = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 3498285108649658163ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_p3_r = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 11963665956676364788ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_op_r = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4115609286356856187ull);
    VL_SCOPED_RAND_RESET_W(66, vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_lo, __VscopeHash, 694123368032668824ull);
    VL_SCOPED_RAND_RESET_W(66, vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__mul_m0_sum_hi, __VscopeHash, 14351626638885075041ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_is_dram_load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3651314315724794668ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10857413448119948468ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_half = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 644907455244172143ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_byte = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17660516745903065819ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8233062912227615389ull);
    VL_SCOPED_RAND_RESET_W(224, vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r, __VscopeHash, 8347092335888264699ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5867524981753764568ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15555047164169859ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_is_dram_load_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15142739884925636284ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_aligned_lw_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16574442310483103059ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_load_addr_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17711173384438412004ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_bank0_raw_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15644923140719731371ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_bank1_raw_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10663145999312772738ull);
    VL_SCOPED_RAND_RESET_W(66, vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_sum_lo_r, __VscopeHash, 17125469726132294860ull);
    VL_SCOPED_RAND_RESET_W(66, vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_sum_hi_r, __VscopeHash, 5532695586805450015ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_op_r = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15277459847449914400ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_mul_low_result_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3340093207815300390ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_rob_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2273852952959268061ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_rob_tag_r = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15828560272619288780ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_lvp_spec_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1182653862182929706ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_raw_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14211134244929847019ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_dram_load_result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1801130830203414585ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_nonmul_result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3526158259735419081ull);
    VL_SCOPED_RAND_RESET_W(224, vlSelf->student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r, __VscopeHash, 17342780668238379093ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9761876102694158561ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_rob_tag_r = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5934175531097123758ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__wb_stage__DOT__rf_we = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7787331959583866223ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5178216381066524055ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16343750595031902211ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14472567728376877172ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__wb_stage__DOT__commit_trace_count = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8994680928702846539ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mstatus = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3953024640839775210ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtvec_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8415801225772078987ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mepc_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6943801763496185682ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mcause = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4398517372309440075ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mtval = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3979448405352644403ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__csr_file__DOT__csr_mscratch = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11540443050576831760ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__csr_file__DOT__cycle_cnt = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11470147992557675056ull);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->student_top__DOT__Mem_IROM__DOT__mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10311935138868119664ull);
    }
    vlSelf->student_top__DOT__bridge_inst__DOT__LED = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2814749647815194744ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__seg_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2886260335233254267ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__seg_output = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 15643971827705620659ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__cnt_enable_cpu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3550040669731478264ull);
    vlSelf->student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans = 0;
    vlSelf->student_top__DOT__bridge_inst__DOT__perip_rdata_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8926819128080670400ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__seg_driver__DOT__count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15262251130574798595ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit1 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10416461399646951485ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit2 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8761362627672047698ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit3 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17380360244872806283ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__seg_driver__DOT__digit4 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10314071416268904731ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4277968973771592691ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7632637783257651170ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2093635136329005335ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_enable_cnt_d2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7633158063950246069ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18210632605881720159ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_gray_cpu_d2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2402215044398523978ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_1ms_limit = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14411095711965236417ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_1 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_51 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_52 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_54 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_60 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_65 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_115 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_116 = 0;
    vlSelf->__Vdly__student_top__DOT__bridge_inst__DOT__counter_inst__DOT__cnt_ms_bin = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__w_cpu_clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__w_clk_50Mhz__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__w_clk_rst__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__virtual_key__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__virtual_sw__0 = 0;
    vlSelf->__VicoDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__w_cpu_clk__1 = 0;
    vlSelf->__Vtrigprevexpr___TOP__w_clk_rst__1 = 0;
    vlSelf->__Vtrigprevexpr___TOP__w_clk_50Mhz__1 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
}
