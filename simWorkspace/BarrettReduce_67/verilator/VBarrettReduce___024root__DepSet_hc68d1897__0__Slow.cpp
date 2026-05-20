// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VBarrettReduce.h for the primary calling header

#include "VBarrettReduce__pch.h"
#include "VBarrettReduce___024root.h"

VL_ATTR_COLD void VBarrettReduce___024root___eval_static(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_static\n"); );
}

VL_ATTR_COLD void VBarrettReduce___024root___eval_initial(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void VBarrettReduce___024root___eval_final(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VBarrettReduce___024root___dump_triggers__stl(VBarrettReduce___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VBarrettReduce___024root___eval_phase__stl(VBarrettReduce___024root* vlSelf);

VL_ATTR_COLD void VBarrettReduce___024root___eval_settle(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            VBarrettReduce___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/Users/rick/SpinalCode/Automorphism/tmp/job_68/BarrettReduce.v", 6, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VBarrettReduce___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VBarrettReduce___024root___dump_triggers__stl(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VBarrettReduce___024root___stl_sequent__TOP__0(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->BarrettReduce__DOT__mul1__DOT____VdfgTmp_he77cbd07__0 
        = (((QData)((IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_26)) 
            << 0x1aU) | (QData)((IData)((((IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_17) 
                                          << 0x11U) 
                                         | vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_7))));
    vlSelf->BarrettReduce__DOT__sub1 = (0x7fffffffffULL 
                                        & (vlSelf->BarrettReduce__DOT__sub0 
                                           - vlSelf->BarrettReduce__DOT__q_s2));
    vlSelf->__VdfgTmp_h0d9e86ed__0 = (((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_124) 
                                       << 0xeU) | (
                                                   ((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_115) 
                                                    << 5U) 
                                                   | (0x1fU 
                                                      & ((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_105) 
                                                         >> 3U))));
    vlSelf->io_dout = (0x3fffffffffULL & ((1U & (IData)(
                                                        (vlSelf->BarrettReduce__DOT__sub1 
                                                         >> 0x26U)))
                                           ? vlSelf->BarrettReduce__DOT__sub1
                                           : vlSelf->BarrettReduce__DOT__sub0));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout 
        = ((0x3c00000U & ((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_131) 
                          << 0x16U)) | vlSelf->__VdfgTmp_h0d9e86ed__0);
}

VL_ATTR_COLD void VBarrettReduce___024root___eval_stl(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VBarrettReduce___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void VBarrettReduce___024root___eval_triggers__stl(VBarrettReduce___024root* vlSelf);

VL_ATTR_COLD bool VBarrettReduce___024root___eval_phase__stl(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VBarrettReduce___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VBarrettReduce___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VBarrettReduce___024root___dump_triggers__act(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VBarrettReduce___024root___dump_triggers__nba(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VBarrettReduce___024root___ctor_var_reset(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___ctor_var_reset\n"); );
    // Body
    VL_RAND_RESET_W(80, vlSelf->io_din);
    vlSelf->io_q = VL_RAND_RESET_Q(38);
    vlSelf->io_mu = VL_RAND_RESET_Q(53);
    vlSelf->io_dout = VL_RAND_RESET_Q(38);
    vlSelf->clk = 0;
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->BarrettReduce__DOT___zz_din_s0 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT___zz_din_s0_1 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT___zz_din_s0_2 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT___zz_din_s0_3 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT___zz_din_s0_4 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT___zz_din_s0_5 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT___zz_din_s0_6 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT___zz_din_s0_7 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT___zz_din_s0_8 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT___zz_din_s0_9 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT___zz_din_s0_10 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT__din_s0 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT__io_q_delay_1 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__io_q_delay_2 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__io_q_delay_3 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__io_q_delay_4 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__io_q_delay_5 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__io_q_delay_6 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__io_q_delay_7 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__io_q_delay_8 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__io_q_delay_9 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__io_q_delay_10 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__io_q_delay_11 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__q_s0 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__din_s0_delay_1 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT__din_s0_delay_2 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT__din_s0_delay_3 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT__din_s0_delay_4 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT__din_s0_delay_5 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT__din_s1 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT__q_s0_delay_1 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__q_s0_delay_2 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__q_s0_delay_3 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__q_s0_delay_4 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__q_s0_delay_5 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__q_s1 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__sub0 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT__q_s2 = VL_RAND_RESET_Q(38);
    vlSelf->BarrettReduce__DOT__sub1 = VL_RAND_RESET_Q(39);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_2 = VL_RAND_RESET_Q(43);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_14 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_15 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_16 = VL_RAND_RESET_I(1);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_17 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_18 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_19 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_20 = VL_RAND_RESET_I(2);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_21 = VL_RAND_RESET_Q(44);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_32 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_33 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_34 = VL_RAND_RESET_I(1);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_35 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_36 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_37 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_38 = VL_RAND_RESET_I(2);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_39 = VL_RAND_RESET_Q(44);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_49 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_50 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_51 = VL_RAND_RESET_I(1);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_52 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_53 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_54 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_55 = VL_RAND_RESET_I(2);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_56 = VL_RAND_RESET_Q(44);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_65 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_66 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_67 = VL_RAND_RESET_I(1);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_68 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_69 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_70 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_71 = VL_RAND_RESET_I(2);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_72 = VL_RAND_RESET_Q(44);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_80 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_81 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_82 = VL_RAND_RESET_I(1);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_83 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_84 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_85 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_86 = VL_RAND_RESET_I(2);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_87 = VL_RAND_RESET_Q(37);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_94 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_95 = VL_RAND_RESET_I(1);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_96 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_97 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_98 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_99 = VL_RAND_RESET_I(2);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_100 = VL_RAND_RESET_Q(37);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_101 = VL_RAND_RESET_I(8);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_102 = VL_RAND_RESET_I(8);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_103 = VL_RAND_RESET_I(8);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_104 = VL_RAND_RESET_I(8);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_105 = VL_RAND_RESET_I(8);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_106 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_107 = VL_RAND_RESET_I(1);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_108 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_109 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_110 = VL_RAND_RESET_I(2);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_111 = VL_RAND_RESET_Q(44);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_112 = VL_RAND_RESET_I(9);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_113 = VL_RAND_RESET_I(9);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_114 = VL_RAND_RESET_I(9);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_115 = VL_RAND_RESET_I(9);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_116 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_117 = VL_RAND_RESET_I(1);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_118 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_119 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_120 = VL_RAND_RESET_I(2);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_121 = VL_RAND_RESET_Q(36);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_122 = VL_RAND_RESET_I(8);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_123 = VL_RAND_RESET_I(8);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_124 = VL_RAND_RESET_I(8);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_125 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_126 = VL_RAND_RESET_I(1);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_127 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_128 = VL_RAND_RESET_I(2);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_129 = VL_RAND_RESET_I(29);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_130 = VL_RAND_RESET_I(9);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_131 = VL_RAND_RESET_I(9);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_132 = VL_RAND_RESET_I(1);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_133 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_134 = VL_RAND_RESET_I(2);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_135 = VL_RAND_RESET_I(21);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_136 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_137 = VL_RAND_RESET_I(1);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_138 = VL_RAND_RESET_I(2);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_139 = VL_RAND_RESET_I(4);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_2 = VL_RAND_RESET_Q(43);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_3 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_4 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_5 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_6 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_7 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_8 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_9 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_10 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_11 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_12 = VL_RAND_RESET_I(4);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_13 = VL_RAND_RESET_Q(44);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_14 = VL_RAND_RESET_I(9);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_15 = VL_RAND_RESET_I(9);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_16 = VL_RAND_RESET_I(9);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_17 = VL_RAND_RESET_I(9);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_18 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_19 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_20 = VL_RAND_RESET_I(17);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_22 = VL_RAND_RESET_I(4);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_23 = VL_RAND_RESET_Q(44);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_24 = VL_RAND_RESET_I(8);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_25 = VL_RAND_RESET_I(8);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_26 = VL_RAND_RESET_I(8);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_27 = VL_RAND_RESET_I(26);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_30 = VL_RAND_RESET_I(4);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_31 = VL_RAND_RESET_Q(37);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_32 = VL_RAND_RESET_I(9);
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_33 = VL_RAND_RESET_I(9);
    vlSelf->BarrettReduce__DOT__mul1__DOT____VdfgTmp_he77cbd07__0 = 0;
    vlSelf->__VdfgTmp_h0d9e86ed__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__VactDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
