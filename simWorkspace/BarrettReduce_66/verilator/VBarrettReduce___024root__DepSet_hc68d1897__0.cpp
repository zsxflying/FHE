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
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_60 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_59;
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
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_59 
        = (0x1ffU & (IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_58));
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
    vlSelf->BarrettReduce__DOT__din_s0_delay_5 = vlSelf->BarrettReduce__DOT__din_s0_delay_4;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_32 
        = (0x1ffU & (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_31));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_4 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_3;
    vlSelf->BarrettReduce__DOT__q_s0_delay_4 = vlSelf->BarrettReduce__DOT__q_s0_delay_3;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_14 
        = (0x1ffU & (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_13));
    vlSelf->BarrettReduce__DOT__din_s0_delay_4 = vlSelf->BarrettReduce__DOT__din_s0_delay_3;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_24 
        = (0xffU & (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_23));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_31 
        = (0xfffffffffULL & ((QData)((IData)((0x3fffffffU 
                                              & (vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_27 
                                                 * (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_30))))) 
                             + (0x7ffffffffULL & (vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_23 
                                                  >> 8U))));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_3 
        = (0x1ffffU & (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_2));
    vlSelf->BarrettReduce__DOT__q_s0_delay_3 = vlSelf->BarrettReduce__DOT__q_s0_delay_2;
    vlSelf->BarrettReduce__DOT__din_s0_delay_3 = vlSelf->BarrettReduce__DOT__din_s0_delay_2;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_27 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_18;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_30 
        = vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_22;
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_23 
        = (0x7ffffffffffULL & ((0x3ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_19)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_20)))) 
                               + (0x7ffffffffULL & 
                                  (vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_13 
                                   >> 9U))));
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
        = (0x1ffffffU & (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_68 
                         >> 2U));
}

VL_INLINE_OPT void VBarrettReduce___024root___nba_sequent__TOP__1(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___nba_sequent__TOP__1\n"); );
    // Body
    vlSelf->BarrettReduce__DOT__din_s0 = vlSelf->BarrettReduce__DOT___zz_din_s0_6;
    vlSelf->BarrettReduce__DOT__q_s0 = vlSelf->BarrettReduce__DOT__io_q_delay_7;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_65 
        = (0x1ffffU & (IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_64));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_68 
        = (0x7ffffffU & ((vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_66 
                          * (IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_67)) 
                         + (IData)((vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_64 
                                    >> 0x11U))));
    vlSelf->BarrettReduce__DOT___zz_din_s0_6 = vlSelf->BarrettReduce__DOT___zz_din_s0_5;
    vlSelf->BarrettReduce__DOT__io_q_delay_7 = vlSelf->BarrettReduce__DOT__io_q_delay_6;
    vlSelf->__VdfgTmp_h2e657641__0 = ((vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_65 
                                       << 7U) | (0x7fU 
                                                 & ((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_60) 
                                                    >> 2U)));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_67 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_63;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_66 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_61;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_64 
        = (0xfffffffffffULL & ((0x7ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_61)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_62)))) 
                               + (QData)((IData)((0xfffffffU 
                                                  & (IData)(
                                                            (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_58 
                                                             >> 9U)))))));
    vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout 
        = ((0x3000000U & (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_68 
                          << 0x18U)) | vlSelf->__VdfgTmp_h2e657641__0);
    vlSelf->BarrettReduce__DOT___zz_din_s0_5 = vlSelf->BarrettReduce__DOT___zz_din_s0_4;
    vlSelf->BarrettReduce__DOT__io_q_delay_6 = vlSelf->BarrettReduce__DOT__io_q_delay_5;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_63 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_57;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_62 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_56;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_61 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_55;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_58 
        = (0x1fffffffffULL & ((QData)((IData)((0x7ffffffU 
                                               & (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_54 
                                                  * (IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_57))))) 
                              + (0xfffffffffULL & (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_50 
                                                   >> 8U))));
    vlSelf->BarrettReduce__DOT___zz_din_s0_4 = vlSelf->BarrettReduce__DOT___zz_din_s0_3;
    vlSelf->BarrettReduce__DOT__io_q_delay_5 = vlSelf->BarrettReduce__DOT__io_q_delay_4;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_56 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_48;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_55 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_46;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_57 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_49;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_54 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_45;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_50 
        = (0xfffffffffffULL & ((0x7ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_46)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_47)))) 
                               + VL_SHIFTR_QQI(44,44,32, vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_40, 9U)));
    vlSelf->BarrettReduce__DOT___zz_din_s0_3 = vlSelf->BarrettReduce__DOT___zz_din_s0_2;
    vlSelf->BarrettReduce__DOT__io_q_delay_4 = vlSelf->BarrettReduce__DOT__io_q_delay_3;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_48 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_38;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_49 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_39;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_45 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_35;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_46 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_36;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_47 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_37;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_40 
        = (0xfffffffffffULL & ((0x7ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_35)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_38)))) 
                               + VL_SHIFTR_QQI(44,44,32, vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_29, 8U)));
    vlSelf->BarrettReduce__DOT___zz_din_s0_2 = vlSelf->BarrettReduce__DOT___zz_din_s0_1;
    vlSelf->BarrettReduce__DOT__io_q_delay_3 = vlSelf->BarrettReduce__DOT__io_q_delay_2;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_39 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_28;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_36 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_24;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_37 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_26;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_35 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_23;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_38 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_27;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_29 
        = (0xfffffffffffULL & ((0x7ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_24)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_25)))) 
                               + VL_SHIFTR_QQI(44,44,32, vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_16, 9U)));
    vlSelf->BarrettReduce__DOT___zz_din_s0_1 = vlSelf->BarrettReduce__DOT___zz_din_s0;
    vlSelf->BarrettReduce__DOT__io_q_delay_2 = vlSelf->BarrettReduce__DOT__io_q_delay_1;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_28 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_15;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_26 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_13;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_23 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_10;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_27 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_14;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_24 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_11;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_25 
        = vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_12;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_16 
        = (0xfffffffffffULL & ((0x7ffffffffffULL & 
                                ((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_10)) 
                                 * (QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_13)))) 
                               + (QData)((IData)((0x3ffffffU 
                                                  & (IData)(
                                                            (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_2 
                                                             >> 0x11U)))))));
}

VL_INLINE_OPT void VBarrettReduce___024root___nba_sequent__TOP__2(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___nba_sequent__TOP__2\n"); );
    // Body
    vlSelf->BarrettReduce__DOT___zz_din_s0 = (0x7fffffffffULL 
                                              & (((QData)((IData)(
                                                                  vlSelf->io_din[1U])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   vlSelf->io_din[0U]))));
    vlSelf->BarrettReduce__DOT__io_q_delay_1 = vlSelf->io_q;
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_15 
        = (1U & (IData)((vlSelf->io_mu >> 0x33U)));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_14 
        = (0x1ffffU & (IData)((vlSelf->io_mu >> 0x22U)));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_11 
        = (0x3ffffffU & ((vlSelf->io_din[2U] << 0xbU) 
                         | (vlSelf->io_din[1U] >> 0x15U)));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_12 
        = (0x1ffffU & (IData)(vlSelf->io_mu));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_10 
        = (0x3ffffffU & ((vlSelf->io_din[1U] << 5U) 
                         | (vlSelf->io_din[0U] >> 0x1bU)));
    vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_13 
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
            VL_FATAL_MT("/Users/rick/SpinalCode/Automorphism/tmp/job_67/BarrettReduce.v", 6, "", "NBA region did not converge.");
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
                VL_FATAL_MT("/Users/rick/SpinalCode/Automorphism/tmp/job_67/BarrettReduce.v", 6, "", "Active region did not converge.");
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
    if (VL_UNLIKELY((vlSelf->io_din[2U] & 0xffff8000U))) {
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
