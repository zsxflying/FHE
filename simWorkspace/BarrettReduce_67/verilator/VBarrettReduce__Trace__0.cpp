// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VBarrettReduce__Syms.h"


void VBarrettReduce___024root__trace_chg_0_sub_0(VBarrettReduce___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void VBarrettReduce___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root__trace_chg_0\n"); );
    // Init
    VBarrettReduce___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VBarrettReduce___024root*>(voidSelf);
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    VBarrettReduce___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void VBarrettReduce___024root__trace_chg_0_sub_0(VBarrettReduce___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgQData(oldp+0,((((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_139)) 
                                 << 0x30U) | (((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_136)) 
                                               << 0x1fU) 
                                              | (QData)((IData)(
                                                                (((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_131) 
                                                                  << 0x16U) 
                                                                 | vlSelf->__VdfgTmp_h0d9e86ed__0)))))),52);
        bufp->chgQData(oldp+2,((((QData)((IData)((0x1fU 
                                                  & (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_33)))) 
                                 << 0x22U) | vlSelf->BarrettReduce__DOT__mul1__DOT____VdfgTmp_he77cbd07__0)),39);
        bufp->chgQData(oldp+4,(vlSelf->BarrettReduce__DOT__din_s0),39);
        bufp->chgQData(oldp+6,(vlSelf->BarrettReduce__DOT__io_q_delay_1),38);
        bufp->chgQData(oldp+8,(vlSelf->BarrettReduce__DOT__io_q_delay_2),38);
        bufp->chgQData(oldp+10,(vlSelf->BarrettReduce__DOT__io_q_delay_3),38);
        bufp->chgQData(oldp+12,(vlSelf->BarrettReduce__DOT__io_q_delay_4),38);
        bufp->chgQData(oldp+14,(vlSelf->BarrettReduce__DOT__io_q_delay_5),38);
        bufp->chgQData(oldp+16,(vlSelf->BarrettReduce__DOT__io_q_delay_6),38);
        bufp->chgQData(oldp+18,(vlSelf->BarrettReduce__DOT__io_q_delay_7),38);
        bufp->chgQData(oldp+20,(vlSelf->BarrettReduce__DOT__io_q_delay_8),38);
        bufp->chgQData(oldp+22,(vlSelf->BarrettReduce__DOT__io_q_delay_9),38);
        bufp->chgQData(oldp+24,(vlSelf->BarrettReduce__DOT__io_q_delay_10),38);
        bufp->chgQData(oldp+26,(vlSelf->BarrettReduce__DOT__io_q_delay_11),38);
        bufp->chgQData(oldp+28,(vlSelf->BarrettReduce__DOT__q_s0),38);
        bufp->chgQData(oldp+30,(vlSelf->BarrettReduce__DOT__din_s0_delay_1),39);
        bufp->chgQData(oldp+32,(vlSelf->BarrettReduce__DOT__din_s0_delay_2),39);
        bufp->chgQData(oldp+34,(vlSelf->BarrettReduce__DOT__din_s0_delay_3),39);
        bufp->chgQData(oldp+36,(vlSelf->BarrettReduce__DOT__din_s0_delay_4),39);
        bufp->chgQData(oldp+38,(vlSelf->BarrettReduce__DOT__din_s0_delay_5),39);
        bufp->chgQData(oldp+40,(vlSelf->BarrettReduce__DOT__din_s1),39);
        bufp->chgQData(oldp+42,(vlSelf->BarrettReduce__DOT__q_s0_delay_1),38);
        bufp->chgQData(oldp+44,(vlSelf->BarrettReduce__DOT__q_s0_delay_2),38);
        bufp->chgQData(oldp+46,(vlSelf->BarrettReduce__DOT__q_s0_delay_3),38);
        bufp->chgQData(oldp+48,(vlSelf->BarrettReduce__DOT__q_s0_delay_4),38);
        bufp->chgQData(oldp+50,(vlSelf->BarrettReduce__DOT__q_s0_delay_5),38);
        bufp->chgQData(oldp+52,(vlSelf->BarrettReduce__DOT__q_s1),38);
        bufp->chgQData(oldp+54,(vlSelf->BarrettReduce__DOT__sub0),39);
        bufp->chgQData(oldp+56,(vlSelf->BarrettReduce__DOT__q_s2),38);
        bufp->chgQData(oldp+58,(vlSelf->BarrettReduce__DOT__sub1),39);
        bufp->chgBit(oldp+60,((1U & (~ (IData)((vlSelf->BarrettReduce__DOT__sub1 
                                                >> 0x26U))))));
    }
    bufp->chgWData(oldp+61,(vlSelf->io_din),80);
    bufp->chgQData(oldp+64,(vlSelf->io_q),38);
    bufp->chgQData(oldp+66,(vlSelf->io_mu),53);
    bufp->chgQData(oldp+68,(vlSelf->io_dout),38);
    bufp->chgBit(oldp+70,(vlSelf->clk));
    bufp->chgBit(oldp+71,(vlSelf->reset));
    bufp->chgQData(oldp+72,((0x1fffffffffffffULL & 
                             (((QData)((IData)(vlSelf->io_din[2U])) 
                               << 0x25U) | (((QData)((IData)(
                                                             vlSelf->io_din[1U])) 
                                             << 5U) 
                                            | ((QData)((IData)(
                                                               vlSelf->io_din[0U])) 
                                               >> 0x1bU))))),53);
}

void VBarrettReduce___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root__trace_cleanup\n"); );
    // Init
    VBarrettReduce___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VBarrettReduce___024root*>(voidSelf);
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
