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
        bufp->chgQData(oldp+0,((((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_20)) 
                                 << 8U) | (QData)((IData)(
                                                          (0xffU 
                                                           & (vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_17 
                                                              >> 9U)))))),33);
        bufp->chgIData(oldp+2,(((0x7c000000U & (vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_17 
                                                << 0x1aU)) 
                                | vlSelf->BarrettReduce__DOT__mul1__DOT____VdfgTmp_h3f9dec0e__0)),31);
        bufp->chgIData(oldp+3,(vlSelf->BarrettReduce__DOT__din_s0),31);
        bufp->chgIData(oldp+4,(vlSelf->BarrettReduce__DOT__io_q_delay_1),30);
        bufp->chgIData(oldp+5,(vlSelf->BarrettReduce__DOT__io_q_delay_2),30);
        bufp->chgIData(oldp+6,(vlSelf->BarrettReduce__DOT__io_q_delay_3),30);
        bufp->chgIData(oldp+7,(vlSelf->BarrettReduce__DOT__q_s0),30);
        bufp->chgIData(oldp+8,(vlSelf->BarrettReduce__DOT__din_s0_delay_1),31);
        bufp->chgIData(oldp+9,(vlSelf->BarrettReduce__DOT__din_s0_delay_2),31);
        bufp->chgIData(oldp+10,(vlSelf->BarrettReduce__DOT__din_s0_delay_3),31);
        bufp->chgIData(oldp+11,(vlSelf->BarrettReduce__DOT__din_s1),31);
        bufp->chgIData(oldp+12,(vlSelf->BarrettReduce__DOT__q_s0_delay_1),30);
        bufp->chgIData(oldp+13,(vlSelf->BarrettReduce__DOT__q_s0_delay_2),30);
        bufp->chgIData(oldp+14,(vlSelf->BarrettReduce__DOT__q_s0_delay_3),30);
        bufp->chgIData(oldp+15,(vlSelf->BarrettReduce__DOT__q_s1),30);
        bufp->chgIData(oldp+16,(vlSelf->BarrettReduce__DOT__sub0),31);
        bufp->chgIData(oldp+17,(vlSelf->BarrettReduce__DOT__q_s2),30);
        bufp->chgIData(oldp+18,(vlSelf->BarrettReduce__DOT__sub1),31);
        bufp->chgBit(oldp+19,((1U & (vlSelf->BarrettReduce__DOT__sub1 
                                     >> 0x1eU))));
    }
    bufp->chgQData(oldp+20,(vlSelf->io_din),61);
    bufp->chgIData(oldp+22,(vlSelf->io_q),30);
    bufp->chgQData(oldp+23,(vlSelf->io_mu),34);
    bufp->chgIData(oldp+25,(vlSelf->io_dout),30);
    bufp->chgBit(oldp+26,(vlSelf->clk));
    bufp->chgBit(oldp+27,(vlSelf->reset));
    bufp->chgQData(oldp+28,((0x3ffffffffULL & (vlSelf->io_din 
                                               >> 0x1bU))),34);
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
