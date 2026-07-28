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
    IData/*31:0*/ student_top__DOT__Mem_IROM__DOT____VlemExpr_0;
    IData/*31:0*/ student_top__DOT__Mem_IROM__DOT__i;
    student_top__DOT__Mem_IROM__DOT__i = 0;
    IData/*31:0*/ student_top__DOT__bridge_inst__DOT__counter_inst__DOT____VlemExpr_0;
    // Body
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin = 1U;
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
            VL_FATAL_MT("C:\\Users\\CodexSandboxOnline\\.codex\\.sandbox\\cwd\\7d0bb1e8c027d7f7\\user\\src\\new\\student_top.sv", 23, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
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

extern const VlWide<16>/*511:0*/ Vstudent_top__ConstPool__CONST_h05e6b4a0_0;
extern const VlUnpacked<CData/*3:0*/, 16> Vstudent_top__ConstPool__TABLE_h7e98a94c_0;

VL_ATTR_COLD void Vstudent_top___024root___stl_sequent__TOP__0(Vstudent_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstudent_top___024root___stl_sequent__TOP__0\n"); );
    Vstudent_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen;
    student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen = 0;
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
    // Body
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b 
        = ((((2U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                    >> 0x0000001eU)) | (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                              >> 7U))) 
            << 0x0000000aU) | ((0x000003f0U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                               >> 0x00000015U)) 
                               | (0x0000000fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r[1U] 
                                                 >> 8U))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd_1 
        = VL_SHIFTL_III(32,32,32, vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd, 1U);
    vlSelfRef.virtual_led = vlSelfRef.student_top__DOT__bridge_inst__DOT__LED;
    vlSelfRef.perf_fetch_empty = (1U & (~ ((IData)(vlSelfRef.w_clk_rst) 
                                           | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid))));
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
    vlSelfRef.perf_mext_op = (7U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                    >> 1U));
    if ((0x00000010U & (IData)(vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_driver__DOT__count))) {
        vlSelfRef.student_top__DOT__bridge_inst__DOT____Vcellout__seg_driver__ans = 0x55U;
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
    vlSelfRef.perf_branch_pred_taken = (1U & (~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[11U] 
                                                 >> 0x0000001fU)));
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
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_23 = (0x0fU 
                                                 == 
                                                 (0x0000000fU 
                                                  & (- (IData)(
                                                               ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_valid) 
                                                                & (0x00000020U 
                                                                   == 
                                                                   (0x00000060U 
                                                                    & vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r[2U])))))));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr 
        = (1U & ((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                     >> 0x0000001eU)) & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[9U] 
                                         >> 0x00000015U)));
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1 
        = (((QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_rem)) 
            << 1U) | (QData)((IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd 
                                      >> 0x0000001fU))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
           & (0x63U == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx 
        = (0x000000ffU & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history) 
                          ^ (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_pc_r 
                             >> 2U)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid 
        = (0x0000000fU & (((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U] 
                            << 0x0000001bU) | (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r[2U] 
                                               >> 5U)) 
                          & (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid)))));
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
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
           & (0x6fU == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_allowin 
        = (1U & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_valid)) 
                 | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_allowin)));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_rd_is_link 
        = ((1U == (0x0000001fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                  >> 7U))) | (5U == 
                                              (0x0000001fU 
                                               & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r 
                                                  >> 7U))));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jalr_fs 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
           & (0x67U == (0x0000007fU & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r)));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_mret_commit 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
              >> 0x00000017U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_ex_commit 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ws_valid) 
           & (vlSelfRef.student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r[3U] 
              >> 0x00000018U));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1 
        = (0x00000001ffffffffULL & (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1 
                                    - (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor))));
    student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken 
        = (1U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht
                 [vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx] 
                 >> 1U));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_input_ready 
        = (1U & ((~ (0U != (3U & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[13U] 
                                  >> 7U)))) | (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid))));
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
    vlSelfRef.virtual_seg = vlSelfRef.student_top__DOT__bridge_inst__DOT__seg_output;
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_2 
        = (((QData)((IData)(((1U & (IData)((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1 
                                            >> 0x00000020U)))
                              ? (IData)(student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_1)
                              : (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1)))) 
            << 1U) | (QData)((IData)((VL_SHIFTL_III(32,32,32, vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd, 1U) 
                                      >> 0x0000001fU))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__predict_taken 
        = (1U & ((4U & vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U])
                  ? (~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r[3U] 
                        >> 1U)) : (~ (IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_predict_taken))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect) 
           & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid) 
              & (0U != (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr))));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__ms_to_ws_valid 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_11));
    __VdfgRegularize_h6e95ff9d_0_55 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__reset) 
                                       | (0U == (3U 
                                                 & vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc)));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_2 
        = (0x00000001ffffffffULL & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_2 
                                    - (QData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dsor))));
    vlSelfRef.perf_fs_redirect_kind = (3U & (((IData)(student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_jal_fs)
                                               ? 2U
                                               : 1U) 
                                             | (- (IData)((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_redirect_target_next 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict)
            ? vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack
           [(7U & ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr) 
                   - (IData)(1U)))] : vlSelfRef.student_top__DOT__Core_cpu__DOT__btb_update_target);
    student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__add_sub_result 
        = (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_a 
           + (student_top__DOT__Core_cpu__DOT__exe_stage__DOT__u_alu__DOT__adder_b 
              + (IData)((QData)((IData)((0U != (7U 
                                                & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[4U] 
                                                    << 1U) 
                                                   | (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
                                                      >> 0x0000001fU)))))))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[7U] 
               >> 0x00000014U) | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_56)));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__br_taken 
        = ((((IData)(__VdfgRegularize_h6e95ff9d_0_19) 
             & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr)) 
            | (((IData)(vlSelfRef.perf_branch_pred_taken) 
                != (IData)(vlSelfRef.perf_branch_taken)) 
               & (0U != (0x0000003fU & (vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[10U] 
                                        >> 0x00000018U))))) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_csr_pending 
        = ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[5U] 
            >> 6U) & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
    if (vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_store_valid) {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_wdata_r;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wstrb 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_wstrb_r;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_addr_r;
    } else {
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wdata 
            = vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wdata;
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wstrb 
            = Vstudent_top__ConstPool__TABLE_h7e98a94c_0
            [((0x0000000cU & (vlSelfRef.perf_load_addr 
                              << 2U)) | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_access_size))];
        vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
            = vlSelfRef.perf_load_addr;
    }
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
    __VdfgRegularize_h6e95ff9d_0_28 = ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex)) 
                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_0));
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
    vlSelfRef.perf_jalr_mispredict = ((IData)(__VdfgRegularize_h6e95ff9d_0_19) 
                                      & (IData)(vlSelfRef.perf_jalr_valid));
    vlSelfRef.perf_branch_mispredict = ((IData)(vlSelfRef.perf_branch_valid) 
                                        & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__br_taken));
    vlSelfRef.student_top__DOT__perip_wen = ((0x2004U 
                                              != (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                                                  >> 0x00000012U)) 
                                             & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_store_valid));
    student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen 
        = ((0x2004U == (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                        >> 0x00000012U)) & (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__m0_store_valid));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op 
        = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_12) 
           | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_30));
    student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_hazard_rs1 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_18) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_53));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_18) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_51));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2 
        = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_50) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_16));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r[3U] 
               >> 0x00000016U) & (IData)(__VdfgRegularize_h6e95ff9d_0_28)));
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
    vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wstrb) 
           & (- (IData)(((~ (vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                             >> 2U)) & (IData)(student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen)))));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_wstrb) 
           & (- (IData)(((vlSelfRef.student_top__DOT__Core_cpu__DOT__mem_port_addr 
                          >> 2U) & (IData)(student_top__DOT__Core_cpu__DOT____Vcellinp__dram_inst__dram_wen)))));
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
    __VdfgRegularize_h6e95ff9d_0_15 = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2) 
                                       | (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1));
    vlSelfRef.student_top__DOT__Core_cpu__DOT__es_load_request 
        = ((IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid) 
           & ((IData)(__VdfgRegularize_h6e95ff9d_0_9) 
              & ((~ (IData)(vlSelfRef.student_top__DOT__Core_cpu__DOT__data_sram_wen)) 
                 & (IData)(__VdfgRegularize_h6e95ff9d_0_28))));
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
    vlSelf->perf_load_stall_kind = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7935182552864653646ull);
    vlSelf->perf_csr_data_stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 413239316083504022ull);
    vlSelf->perf_csr_system_stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1786903813248124647ull);
    vlSelf->perf_issue_inst = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7052664506575122883ull);
    vlSelf->perf_retire_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8520980770307818407ull);
    vlSelf->perf_mul_load_bypass = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9182399897493854230ull);
    vlSelf->perf_btb_hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6510133702063201166ull);
    vlSelf->perf_btb_predict = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6164692180262813136ull);
    vlSelf->perf_fs_redirect = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14213793921827931907ull);
    vlSelf->perf_fs_redirect_kind = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4460372584354246786ull);
    vlSelf->perf_load_stall_sp = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6201002977661784145ull);
    vlSelf->perf_load_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5091156541140014232ull);
    vlSelf->perf_load_is_dram = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5269188818249776068ull);
    vlSelf->perf_load_is_stack = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16419933330453124599ull);
    vlSelf->perf_load_kind = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6584463109007770231ull);
    vlSelf->perf_load_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1411359533543821317ull);
    vlSelf->perf_load_next_independent = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16780822929391863542ull);
    vlSelf->perf_load_next_dependent = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10476411164402853801ull);
    vlSelf->perf_load_next_is_load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3780708369915172886ull);
    vlSelf->student_top__DOT__instruction = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15904110129478310101ull);
    vlSelf->student_top__DOT__perip_wen = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17865887855750318680ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 601106219660748461ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__csr_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14516352510965969695ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__fs_allowin = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 795652668856460220ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ds_allowin = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18356434805533776501ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__es_allowin = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14317464446666898290ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__m0_allowin = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12369749138218273006ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ms_allowin = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12173559614575352665ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__fs_irom_allow = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 419380759439945755ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__fs_to_ds_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6861078492191424186ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ds_to_es_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12671178022004992875ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__es_to_ms_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 362044839443957884ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__m0_to_ms_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12717100031254120374ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__ms_to_ws_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17551026389505425619ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__m2_to_ws_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11531998779984933078ull);
    VL_SCOPED_RAND_RESET_W(107, vlSelf->student_top__DOT__Core_cpu__DOT__ps_to_fs_bus, __VscopeHash, 16193943030194160175ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__fs_redirect_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15929718294917667941ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__fs_redirect_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9582738473821739020ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__fs_redirect_seq_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8745811512189889687ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__btb_update_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7073624720708181815ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__btb_lookup_cond_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14719222688636906035ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__btb_spec_update_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3578523100153500938ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__data_sram_wen = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10542285406376909414ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__data_sram_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10227692144193068300ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__dram_bank0_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4361611557674541608ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__dram_bank1_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12310791262708645106ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mmio_rd_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15345859412285028967ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__m0_store_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3469658312128340159ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__es_load_request = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1441090547763245859ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__store_load_word_hit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12676511334545658698ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_port_allow = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4036337354320815300ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_port_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6049707563533423697ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_port_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14435808157151415115ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_port_wstrb = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8857321227658745046ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank0_wea = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5268349759941706992ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__bank1_wea = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7217031765912011903ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem_dout = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9862004900574656902ull);
    for (int __Vi0 = 0; __Vi0 < 32768; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13127408750271415240ull);
    }
    for (int __Vi0 = 0; __Vi0 < 65536; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank0__DOT__bank__DOT__image[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4075063038780390684ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem_dout = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8830164065855206320ull);
    for (int __Vi0 = 0; __Vi0 < 32768; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18233545961519579733ull);
    }
    for (int __Vi0 = 0; __Vi0 < 65536; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__dram_inst__DOT__Mem_DRAM_Bank1__DOT__bank__DOT__image[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16533406052025568820ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__ps_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4534102305448060643ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_predict_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 426232951784511949ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__seq_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14785719578621921136ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_valid[__Vi0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4835261046022241356ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_tag[__Vi0] = VL_SCOPED_RAND_RESET_I(22, __VscopeHash, 9119578795509348897ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_target[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2589059968172255361ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_kind[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10218950140548193446ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_en_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 200793568117769576ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_pc_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17438346424206038036ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_target_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5962381679275282026ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_update_kind_r = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4371628871676253486ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__btb_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 975982185787615828ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__br_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2448024574591721783ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10828856205980875170ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__pre_if_stage__DOT__redirect_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11671775782598775960ull);
    VL_SCOPED_RAND_RESET_W(107, vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ps_to_fs_bus_r, __VscopeHash, 13187042147784532495ull);
    VL_SCOPED_RAND_RESET_W(107, vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_bus_r, __VscopeHash, 8013869804768127884ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_pc_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17519042177651370350ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__predict_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17334233552917213641ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_predict = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1510275180946126166ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fr_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2712365953252053411ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 625664338507497872ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__if2_allowin = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4607269315936377519ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_inst_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16149304286649375270ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__inst_b_type = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6226088719795524555ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_push_commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9426506794594999885ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_detect = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3063636375410881498ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_pop_commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5179835871977314838ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_stack[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4140421346223028056ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__ras_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 14618599148580938481ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__global_history = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3444734092130483579ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__speculative_history = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12081403440426925481ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__bht_current_idx = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8753941599281265893ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_redirect_target_next = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1077799973296635635ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fs_control_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14042320636838736201ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__fetch_trace_count = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13765807076828149930ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__bht[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6379929680120532599ull);
    }
    vlSelf->student_top__DOT__Core_cpu__DOT__if_stage__DOT__u_bht__DOT__i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1407001877360622919ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__csr_op = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11919989518873597387ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jl = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7963932785604420466ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_jalr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3183078043876284264ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_b_type = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14685525969737897739ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_beq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17512147937913404114ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bne = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8567628855129325025ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_blt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4380037520845744882ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bltu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18187888730479634420ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bge = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6682152409174346275ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_bgeu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16155298113986290962ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 331006614345371219ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8415057549696914131ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lhu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 640576205045658801ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15599729926580972236ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_lbu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1464466354665294652ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 821148824763387566ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9970792852267707774ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11144457053895033932ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_is_imm_u = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6062988315573967402ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__res_from_mem = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3676281763345284422ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__mem_we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8865575901327794770ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__rs1_value = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7191578797466163940ull);
    VL_SCOPED_RAND_RESET_W(171, vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__fs_to_ds_bus_r, __VscopeHash, 13157789009720959322ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__is_mext = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3014917755229545567ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ds_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14950014896463623358ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ws_csr_pending = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2571188088846940477ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3291966036057942300ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__ms_hazard_rs2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15969884219988359558ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__direct_mul_load_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14925690481878547652ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__imm_b = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 15336064901869173716ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_addi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4293837600721652889ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3754850122286339734ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2426372278118467547ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slti = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18361787979476347246ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_sltiu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9911274299564507094ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_andi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10807354393243322237ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_ori = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8925427704792785789ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_xori = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3376923965766889441ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_slli = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8256468928681668743ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srli = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14718297065930334229ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_srai = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8477624978720779516ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8972014277855370840ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrs = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9682620698073481899ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrc = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9351389452444934896ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrwi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5515073440932763640ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_csrrsi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4235122349336245419ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11343706707804974577ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__inst_fence_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12507780204870923403ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__es_rf_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2841196146082175206ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__m2_fwd_valid = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17114152941496409554ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__rf_we = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7472669344602193741ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->student_top__DOT__Core_cpu__DOT__id_stage__DOT__u_regfile__DOT__rf[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5683304957396006112ull);
    }
    VL_SCOPED_RAND_RESET_W(467, vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__ds_to_es_bus_r, __VscopeHash, 17155703325625492619ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_ex = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6662357446819170740ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15911720866922422549ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_is_mul = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 899202783888224291ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_comb = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 7789733346391429078ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_comb = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 6432023184794453293ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a0_r = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 15688470289531061459ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a1_r = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 3531637070996222227ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b0_r = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 1702193855471634075ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b1_r = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 15706089749621741303ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_a_r = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 17252390665564347205ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_b_r = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 1446623797039846162ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_bank_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8222712754417480109ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_prod_r = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 3287036867205002160ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13240151224448832235ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_is_low_r2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5685070193957123461ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_stage = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10620614410186409057ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__mul_input_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9477658232918156796ull);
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
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7482916287360726822ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__abs_rs1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1582478343334585383ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__abs_rs2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13729187257103574683ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_start_overflow = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13860226378515285696ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_1 = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 7755463727900746480ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_dvnd_1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13621477417619958382ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_shifted_2 = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 7948218718770126338ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__div_trial_2 = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 16822037594426528593ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_inst_jalr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3533392361335244106ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__exe_stage__DOT__es_access_size = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 13787679361804716029ull);
    VL_SCOPED_RAND_RESET_W(222, vlSelf->student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_bus_r, __VscopeHash, 3312937039045802144ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13408543168905988470ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17511121249169834348ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_issued_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17045152247017677957ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_addr_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1308487989750779149ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_wdata_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10462638089877142419ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_store_wstrb_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14901857338972076616ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_load_forward_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9504032131197894284ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_req_stage__DOT__m0_load_forward_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16884134335828374942ull);
    VL_SCOPED_RAND_RESET_W(222, vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__es_to_ms_bus_r, __VscopeHash, 9086137861954977850ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_raw = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10857413448119948468ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_half = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 644907455244172143ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_load_byte = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17660516745903065819ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_stage__DOT__ms_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8233062912227615389ull);
    VL_SCOPED_RAND_RESET_W(224, vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_bus_r, __VscopeHash, 8347092335888264699ull);
    vlSelf->student_top__DOT__Core_cpu__DOT__mem_resp_stage__DOT__m2_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5867524981753764568ull);
    VL_SCOPED_RAND_RESET_W(224, vlSelf->student_top__DOT__Core_cpu__DOT__wb_stage__DOT__ms_to_ws_bus_r, __VscopeHash, 17342780668238379093ull);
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
    vlSelf->student_top__DOT__bridge_inst__DOT__perip_addr_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8342348792061309833ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__mmio_rdata_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9115419590128383987ull);
    vlSelf->student_top__DOT__bridge_inst__DOT__cnt_rdata_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8866559865355367353ull);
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
    vlSelf->__VdfgRegularize_h6e95ff9d_0_1 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_2 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_7 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_12 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_22 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_23 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_24 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_29 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_30 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_31 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_32 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_33 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_36 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_37 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_38 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_39 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_40 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_48 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_50 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_52 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_56 = 0;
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
