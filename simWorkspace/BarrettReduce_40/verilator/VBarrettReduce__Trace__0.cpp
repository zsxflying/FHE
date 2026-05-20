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
        bufp->chgQData(oldp+0,((((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_41)) 
                                 << 0xdU) | (QData)((IData)(
                                                            (0x1fffU 
                                                             & (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_38 
                                                                >> 4U)))))),45);
        bufp->chgQData(oldp+2,((((QData)((IData)((0x1ffU 
                                                  & vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_17))) 
                                 << 0x1aU) | (QData)((IData)(vlSelf->BarrettReduce__DOT__mul1__DOT____VdfgTmp_h3f9dec0e__0)))),35);
        bufp->chgQData(oldp+4,(vlSelf->BarrettReduce__DOT__din_s0),35);
        bufp->chgQData(oldp+6,(vlSelf->BarrettReduce__DOT__io_q_delay_1),34);
        bufp->chgQData(oldp+8,(vlSelf->BarrettReduce__DOT__io_q_delay_2),34);
        bufp->chgQData(oldp+10,(vlSelf->BarrettReduce__DOT__io_q_delay_3),34);
        bufp->chgQData(oldp+12,(vlSelf->BarrettReduce__DOT__io_q_delay_4),34);
        bufp->chgQData(oldp+14,(vlSelf->BarrettReduce__DOT__io_q_delay_5),34);
        bufp->chgQData(oldp+16,(vlSelf->BarrettReduce__DOT__q_s0),34);
        bufp->chgQData(oldp+18,(vlSelf->BarrettReduce__DOT__din_s0_delay_1),35);
        bufp->chgQData(oldp+20,(vlSelf->BarrettReduce__DOT__din_s0_delay_2),35);
        bufp->chgQData(oldp+22,(vlSelf->BarrettReduce__DOT__din_s0_delay_3),35);
        bufp->chgQData(oldp+24,(vlSelf->BarrettReduce__DOT__din_s1),35);
        bufp->chgQData(oldp+26,(vlSelf->BarrettReduce__DOT__q_s0_delay_1),34);
        bufp->chgQData(oldp+28,(vlSelf->BarrettReduce__DOT__q_s0_delay_2),34);
        bufp->chgQData(oldp+30,(vlSelf->BarrettReduce__DOT__q_s0_delay_3),34);
        bufp->chgQData(oldp+32,(vlSelf->BarrettReduce__DOT__q_s1),34);
        bufp->chgQData(oldp+34,(vlSelf->BarrettReduce__DOT__sub0),35);
        bufp->chgQData(oldp+36,(vlSelf->BarrettReduce__DOT__q_s2),34);
        bufp->chgQData(oldp+38,(vlSelf->BarrettReduce__DOT__sub1),35);
        bufp->chgBit(oldp+40,((1U & (~ (IData)((vlSelf->BarrettReduce__DOT__sub1 
                                                >> 0x22U))))));
    }
    bufp->chgWData(oldp+41,(vlSelf->io_din),73);
    bufp->chgQData(oldp+44,(vlSelf->io_q),34);
    bufp->chgQData(oldp+46,(vlSelf->io_mu),46);
    bufp->chgQData(oldp+48,(vlSelf->io_dout),34);
    bufp->chgBit(oldp+50,(vlSelf->clk));
    bufp->chgBit(oldp+51,(vlSelf->reset));
    bufp->chgQData(oldp+52,((0x3fffffffffffULL & (((QData)((IData)(
                                                                   vlSelf->io_din[2U])) 
                                                   << 0x25U) 
                                                  | (((QData)((IData)(
                                                                      vlSelf->io_din[1U])) 
                                                      << 5U) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->io_din[0U])) 
                                                        >> 0x1bU))))),46);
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
