// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VBarrettReduce.h for the primary calling header

#include "VBarrettReduce__pch.h"
#include "VBarrettReduce___024root.h"

void VBarrettReduce___024root___eval_act(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_act\n"); );
}

VL_INLINE_OPT void VBarrettReduce___024root___nba_sequent__TOP__0(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_7 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_6;
    vlSelf->BarrettReduce__DOT__q_s2 = vlSelf->BarrettReduce__DOT__q_s1;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_17 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_16;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_105 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_104;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_115 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_114;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_124 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_123;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_26 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_25;
    vlSelf->BarrettReduce__DOT__sub0 = (0x7fffffffffULL 
                                        & (vlSelf->BarrettReduce__DOT__din_s1 
                                           - (((QData)((IData)(
                                                               (0x1fU 
                                                                & (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_33)))) 
                                               << 0x22U) 
                                              | vlSelf->BarrettReduce__DOT__mul1__DOT____VdfgTmp_he77cbd07__0)));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_6 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_5;
    vlSelf->BarrettReduce__DOT__q_s1 = vlSelf->BarrettReduce__DOT__q_s0_delay_5;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_16 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_15;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_104 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_103;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_114 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_113;
    vlSelf->__VdfgTmp_h0d9e86ed__0 = (((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_124) 
                                       << 0xeU) | (
                                                   ((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_115) 
                                                    << 5U) 
                                                   | (0x1fU 
                                                      & ((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_105) 
                                                         >> 3U))));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_123 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_122;
    vlSelf->BarrettReduce__DOT__mul1__DOT____VdfgTmp_he77cbd07__0 
        = (((QData)((IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_26)) 
            << 0x1aU) | (QData)((IData)((((IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_17) 
                                          << 0x11U) 
                                         | vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_7))));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_25 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_24;
    vlSelf->BarrettReduce__DOT__sub1 = (0x7fffffffffULL 
                                        & (vlSelf->BarrettReduce__DOT__sub0 
                                           - vlSelf->BarrettReduce__DOT__q_s2));
    vlSelf->BarrettReduce__DOT__din_s1 = vlSelf->BarrettReduce__DOT__din_s0_delay_5;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_33 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_32;
    vlSelf->io_dout = (0x3fffffffffULL & ((1U & (IData)(
                                                        (vlSelf->BarrettReduce__DOT__sub1 
                                                         >> 0x26U)))
                                           ? vlSelf->BarrettReduce__DOT__sub1
                                           : vlSelf->BarrettReduce__DOT__sub0));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_5 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_4;
    vlSelf->BarrettReduce__DOT__q_s0_delay_5 = vlSelf->BarrettReduce__DOT__q_s0_delay_4;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_15 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_14;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_103 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_102;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_113 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_112;
    vlSelf->BarrettReduce__DOT__din_s0_delay_5 = vlSelf->BarrettReduce__DOT__din_s0_delay_4;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_32 
        = (0x1ffU & (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_31));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_4 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_3;
    vlSelf->BarrettReduce__DOT__q_s0_delay_4 = vlSelf->BarrettReduce__DOT__q_s0_delay_3;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_14 
        = (0x1ffU & (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_13));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_102 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_101;
    vlSelf->BarrettReduce__DOT__din_s0_delay_4 = vlSelf->BarrettReduce__DOT__din_s0_delay_3;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_24 
        = (0xffU & (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_23));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_31 
        = (0x1fffffffffULL & ((QData)((IData)((0x3fffffffU 
                                               & (vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_27 
                                                  * (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_30))))) 
                              + (0xfffffffffULL & (vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_23 
                                                   >> 8U))));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_3 
        = (0x1ffffU & (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_2));
    vlSelf->BarrettReduce__DOT__q_s0_delay_3 = vlSelf->BarrettReduce__DOT__q_s0_delay_2;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_101 
        = (0xffU & (IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_100));
    vlSelf->BarrettReduce__DOT__din_s0_delay_3 = vlSelf->BarrettReduce__DOT__din_s0_delay_2;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_27 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_18;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_30 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_22;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_23 
        = (0xfffffffffffULL & ((0x7ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_19)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_20)))) 
                               + VL_SHIFTR_QQI(44,44,32, vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_13, 9U)));
    vlSelf->BarrettReduce__DOT__q_s0_delay_2 = vlSelf->BarrettReduce__DOT__q_s0_delay_1;
    vlSelf->BarrettReduce__DOT__din_s0_delay_2 = vlSelf->BarrettReduce__DOT__din_s0_delay_1;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_18 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_8;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_22 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_12;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_20 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_10;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_13 
        = (0xfffffffffffULL & ((0x7ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_8)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_11)))) 
                               + (QData)((IData)((0x3ffffffU 
                                                  & (IData)(
                                                            (vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_2 
                                                             >> 0x11U)))))));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_19 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_9;
}

VL_INLINE_OPT void VBarrettReduce___024root___nba_sequent__TOP__1(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___nba_sequent__TOP__1\n"); );
    // Body
    vlSelf->BarrettReduce__DOT__q_s0_delay_1 = vlSelf->BarrettReduce__DOT__q_s0;
    vlSelf->BarrettReduce__DOT__din_s0_delay_1 = vlSelf->BarrettReduce__DOT__din_s0;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_12 
        = (0xfU & (IData)((vlSelf->BarrettReduce__DOT__q_s0 
                           >> 0x22U)));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_10 
        = (0x1ffffU & (IData)(vlSelf->BarrettReduce__DOT__q_s0));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_8 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_11 
        = (0x1ffffU & (IData)((vlSelf->BarrettReduce__DOT__q_s0 
                               >> 0x11U)));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_2 
        = (0x7ffffffffffULL & ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout)) 
                               * (QData)((IData)((0x1ffffU 
                                                  & (IData)(vlSelf->BarrettReduce__DOT__q_s0))))));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_9 
        = (((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_139) 
            << 0x16U) | ((vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_136 
                          << 5U) | (0x1fU & ((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_131) 
                                             >> 4U))));
    vlSelf->BarrettReduce__DOT__din_s0 = vlSelf->BarrettReduce__DOT___zz_din_s0_10;
    vlSelf->BarrettReduce__DOT__q_s0 = vlSelf->BarrettReduce__DOT__io_q_delay_11;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_131 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_130;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_136 
        = (0x1ffffU & vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_135);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_139 
        = (0xfU & ((7U & ((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_137) 
                          * (IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_138))) 
                   + (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_135 
                      >> 0x11U)));
    vlSelf->BarrettReduce__DOT___zz_din_s0_10 = vlSelf->BarrettReduce__DOT___zz_din_s0_9;
    vlSelf->BarrettReduce__DOT__io_q_delay_11 = vlSelf->BarrettReduce__DOT__io_q_delay_10;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout 
        = ((0x3c00000U & ((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_131) 
                          << 0x16U)) | vlSelf->__VdfgTmp_h0d9e86ed__0);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_138 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_134;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_137 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_132;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_130 
        = (0x1ffU & vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_129);
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_135 
        = (0x1fffffU & ((0x3ffffU & ((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_132) 
                                     * vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_133)) 
                        + (0xfffffU & (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_129 
                                       >> 9U))));
    vlSelf->BarrettReduce__DOT___zz_din_s0_9 = vlSelf->BarrettReduce__DOT___zz_din_s0_8;
    vlSelf->BarrettReduce__DOT__io_q_delay_10 = vlSelf->BarrettReduce__DOT__io_q_delay_9;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_134 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_128;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_133 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_127;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_132 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_126;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_122 
        = (0xffU & (IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_121));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_129 
        = (0x1fffffffU & ((0xfffffffU & (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_125 
                                         * (IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_128))) 
                          + (0xfffffffU & (IData)((vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_121 
                                                   >> 8U)))));
    vlSelf->BarrettReduce__DOT___zz_din_s0_8 = vlSelf->BarrettReduce__DOT___zz_din_s0_7;
    vlSelf->BarrettReduce__DOT__io_q_delay_9 = vlSelf->BarrettReduce__DOT__io_q_delay_8;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_127 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_119;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_126 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_117;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_128 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_120;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_125 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_116;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_112 
        = (0x1ffU & (IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_111));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_121 
        = (0xfffffffffULL & ((QData)((IData)((0x3ffffU 
                                              & ((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_117) 
                                                 * vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_118)))) 
                             + (0x7ffffffffULL & (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_111 
                                                  >> 9U))));
    vlSelf->BarrettReduce__DOT___zz_din_s0_7 = vlSelf->BarrettReduce__DOT___zz_din_s0_6;
    vlSelf->BarrettReduce__DOT__io_q_delay_8 = vlSelf->BarrettReduce__DOT__io_q_delay_7;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_119 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_109;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_120 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_110;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_116 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_106;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_117 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_107;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_118 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_108;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_111 
        = (0xfffffffffffULL & ((0x7ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_106)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_109)))) 
                               + (QData)((IData)((0x1fffffffU 
                                                  & (IData)(
                                                            (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_100 
                                                             >> 8U)))))));
    vlSelf->BarrettReduce__DOT___zz_din_s0_6 = vlSelf->BarrettReduce__DOT___zz_din_s0_5;
    vlSelf->BarrettReduce__DOT__io_q_delay_7 = vlSelf->BarrettReduce__DOT__io_q_delay_6;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_110 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_99;
}

VL_INLINE_OPT void VBarrettReduce___024root___nba_sequent__TOP__2(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___nba_sequent__TOP__2\n"); );
    // Body
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_107 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_95;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_108 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_97;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_109 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_98;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_106 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_94;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_100 
        = (0x1fffffffffULL & ((QData)((IData)((0x3ffffU 
                                               & ((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_95) 
                                                  * vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_96)))) 
                              + (0xfffffffffULL & (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_87 
                                                   >> 1U))));
    vlSelf->BarrettReduce__DOT___zz_din_s0_5 = vlSelf->BarrettReduce__DOT___zz_din_s0_4;
    vlSelf->BarrettReduce__DOT__io_q_delay_6 = vlSelf->BarrettReduce__DOT__io_q_delay_5;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_99 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_86;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_97 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_84;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_98 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_85;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_94 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_81;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_95 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_82;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_96 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_83;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_87 
        = (0x1fffffffffULL & ((QData)((IData)((0xfffffffU 
                                               & (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_80 
                                                  * (IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_86))))) 
                              + (0xfffffffffULL & (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_72 
                                                   >> 8U))));
    vlSelf->BarrettReduce__DOT___zz_din_s0_4 = vlSelf->BarrettReduce__DOT___zz_din_s0_3;
    vlSelf->BarrettReduce__DOT__io_q_delay_5 = vlSelf->BarrettReduce__DOT__io_q_delay_4;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_84 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_69;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_85 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_70;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_81 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_66;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_82 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_67;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_83 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_68;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_86 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_71;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_80 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_65;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_72 
        = (0xfffffffffffULL & ((0x7ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_66)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_69)))) 
                               + VL_SHIFTR_QQI(44,44,32, vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_56, 9U)));
    vlSelf->BarrettReduce__DOT___zz_din_s0_3 = vlSelf->BarrettReduce__DOT___zz_din_s0_2;
    vlSelf->BarrettReduce__DOT__io_q_delay_4 = vlSelf->BarrettReduce__DOT__io_q_delay_3;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_70 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_54;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_67 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_51;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_68 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_52;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_71 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_55;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_65 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_49;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_66 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_50;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_69 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_53;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_56 
        = (0xfffffffffffULL & ((0x7ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_49)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_54)))) 
                               + VL_SHIFTR_QQI(44,44,32, vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_39, 8U)));
    vlSelf->BarrettReduce__DOT___zz_din_s0_2 = vlSelf->BarrettReduce__DOT___zz_din_s0_1;
    vlSelf->BarrettReduce__DOT__io_q_delay_3 = vlSelf->BarrettReduce__DOT__io_q_delay_2;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_51 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_34;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_52 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_35;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_55 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_38;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_50 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_33;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_53 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_36;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_54 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_37;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_49 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_32;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_39 
        = (0xfffffffffffULL & ((0x7ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_33)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_35)))) 
                               + VL_SHIFTR_QQI(44,44,32, vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_21, 9U)));
    vlSelf->BarrettReduce__DOT___zz_din_s0_1 = vlSelf->BarrettReduce__DOT___zz_din_s0;
    vlSelf->BarrettReduce__DOT__io_q_delay_2 = vlSelf->BarrettReduce__DOT__io_q_delay_1;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_34 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_16;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_38 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_20;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_36 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_18;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_37 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_19;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_32 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_14;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_33 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_15;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_35 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_17;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_21 
        = (0xfffffffffffULL & ((0x7ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_14)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_18)))) 
                               + (QData)((IData)((0x3ffffffU 
                                                  & (IData)(
                                                            (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_2 
                                                             >> 0x11U)))))));
}

VL_INLINE_OPT void VBarrettReduce___024root___nba_sequent__TOP__3(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___nba_sequent__TOP__3\n"); );
    // Body
    vlSelf->BarrettReduce__DOT___zz_din_s0 = (0x7fffffffffULL 
                                              & (((QData)((IData)(
                                                                  vlSelf->io_din[1U])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   vlSelf->io_din[0U]))));
    vlSelf->BarrettReduce__DOT__io_q_delay_1 = vlSelf->io_q;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_16 
        = (1U & (vlSelf->io_din[2U] >> 0xfU));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_20 
        = (3U & (IData)((vlSelf->io_mu >> 0x33U)));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_19 
        = (0x1ffffU & (IData)((vlSelf->io_mu >> 0x22U)));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_15 
        = (0x3ffffffU & ((vlSelf->io_din[2U] << 0xbU) 
                         | (vlSelf->io_din[1U] >> 0x15U)));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_17 
        = (0x1ffffU & (IData)(vlSelf->io_mu));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_14 
        = (0x3ffffffU & ((vlSelf->io_din[1U] << 5U) 
                         | (vlSelf->io_din[0U] >> 0x1bU)));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_18 
        = (0x1ffffU & (IData)((vlSelf->io_mu >> 0x11U)));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_2 
        = (0x7ffffffffffULL & ((QData)((IData)((0x3ffffffU 
                                                & ((vlSelf->io_din[1U] 
                                                    << 5U) 
                                                   | (vlSelf->io_din[0U] 
                                                      >> 0x1bU))))) 
                               * (QData)((IData)((0x1ffffU 
                                                  & (IData)(vlSelf->io_mu))))));
}

void VBarrettReduce___024root___eval_nba(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VBarrettReduce___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        VBarrettReduce___024root___nba_sequent__TOP__1(vlSelf);
        VBarrettReduce___024root___nba_sequent__TOP__2(vlSelf);
        VBarrettReduce___024root___nba_sequent__TOP__3(vlSelf);
    }
}

void VBarrettReduce___024root___eval_triggers__act(VBarrettReduce___024root* vlSelf);

bool VBarrettReduce___024root___eval_phase__act(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VBarrettReduce___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VBarrettReduce___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VBarrettReduce___024root___eval_phase__nba(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VBarrettReduce___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VBarrettReduce___024root___dump_triggers__nba(VBarrettReduce___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VBarrettReduce___024root___dump_triggers__act(VBarrettReduce___024root* vlSelf);
#endif  // VL_DEBUG

void VBarrettReduce___024root___eval(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VBarrettReduce___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/Users/rick/SpinalCode/Automorphism/tmp/job_68/BarrettReduce.v", 6, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VBarrettReduce___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/Users/rick/SpinalCode/Automorphism/tmp/job_68/BarrettReduce.v", 6, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VBarrettReduce___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VBarrettReduce___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VBarrettReduce___024root___eval_debug_assertions(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->io_din[2U] & 0xffff0000U))) {
        Verilated::overWidthError("io_din");}
    if (VL_UNLIKELY((vlSelf->io_q & 0ULL))) {
        Verilated::overWidthError("io_q");}
    if (VL_UNLIKELY((vlSelf->io_mu & 0ULL))) {
        Verilated::overWidthError("io_mu");}
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
}
#endif  // VL_DEBUG
