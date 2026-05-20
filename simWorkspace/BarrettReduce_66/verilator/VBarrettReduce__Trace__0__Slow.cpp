// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VBarrettReduce__Syms.h"


VL_ATTR_COLD void VBarrettReduce___024root__trace_init_sub__TOP__0(VBarrettReduce___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declArray(c+54,0,"io_din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 78,0);
    tracep->declQuad(c+57,0,"io_q",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+59,0,"io_mu",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 51,0);
    tracep->declQuad(c+61,0,"io_dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declBit(c+63,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+64,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("BarrettReduce", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declArray(c+54,0,"io_din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 78,0);
    tracep->declQuad(c+57,0,"io_q",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+59,0,"io_mu",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 51,0);
    tracep->declQuad(c+61,0,"io_dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declBit(c+63,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+64,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+65,0,"mul0_io_in0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 51,0);
    tracep->declQuad(c+1,0,"mul0_io_dout",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 50,0);
    tracep->declQuad(c+3,0,"mul1_io_dout",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 38,0);
    tracep->declQuad(c+5,0,"din_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 38,0);
    tracep->declQuad(c+7,0,"io_q_delay_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+9,0,"io_q_delay_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+11,0,"io_q_delay_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+13,0,"io_q_delay_4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+15,0,"io_q_delay_5",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+17,0,"io_q_delay_6",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+19,0,"io_q_delay_7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+21,0,"q_s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+23,0,"din_s0_delay_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 38,0);
    tracep->declQuad(c+25,0,"din_s0_delay_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 38,0);
    tracep->declQuad(c+27,0,"din_s0_delay_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 38,0);
    tracep->declQuad(c+29,0,"din_s0_delay_4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 38,0);
    tracep->declQuad(c+31,0,"din_s0_delay_5",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 38,0);
    tracep->declQuad(c+33,0,"din_s1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 38,0);
    tracep->declQuad(c+35,0,"q_s0_delay_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+37,0,"q_s0_delay_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+39,0,"q_s0_delay_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+41,0,"q_s0_delay_4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+43,0,"q_s0_delay_5",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+45,0,"q_s1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+47,0,"sub0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 38,0);
    tracep->declQuad(c+49,0,"q_s2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+51,0,"sub1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 38,0);
    tracep->declBit(c+53,0,"carry",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mul0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declQuad(c+65,0,"io_in0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 51,0);
    tracep->declQuad(c+59,0,"io_in1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 51,0);
    tracep->declQuad(c+1,0,"io_dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 50,0);
    tracep->declBit(c+63,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+64,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("mul1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declQuad(c+1,0,"io_in0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 50,0);
    tracep->declQuad(c+21,0,"io_in1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 37,0);
    tracep->declQuad(c+3,0,"io_dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 38,0);
    tracep->declBit(c+63,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+64,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void VBarrettReduce___024root__trace_init_top(VBarrettReduce___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root__trace_init_top\n"); );
    // Body
    VBarrettReduce___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void VBarrettReduce___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void VBarrettReduce___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VBarrettReduce___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VBarrettReduce___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void VBarrettReduce___024root__trace_register(VBarrettReduce___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&VBarrettReduce___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&VBarrettReduce___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&VBarrettReduce___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&VBarrettReduce___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VBarrettReduce___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root__trace_const_0\n"); );
    // Init
    VBarrettReduce___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VBarrettReduce___024root*>(voidSelf);
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}

VL_ATTR_COLD void VBarrettReduce___024root__trace_full_0_sub_0(VBarrettReduce___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VBarrettReduce___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root__trace_full_0\n"); );
    // Init
    VBarrettReduce___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VBarrettReduce___024root*>(voidSelf);
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VBarrettReduce___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VBarrettReduce___024root__trace_full_0_sub_0(VBarrettReduce___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullQData(oldp+1,((((QData)((IData)(vlSelf->BarrettReduce__DOT__mul0__DOT___zz_io_dout_68)) 
                              << 0x18U) | (QData)((IData)(vlSelf->__VdfgTmp_h2e657641__0)))),51);
    bufp->fullQData(oldp+3,((((QData)((IData)((0x1fU 
                                               & (IData)(vlSelf->BarrettReduce__DOT__mul1__DOT___zz_io_dout_33)))) 
                              << 0x22U) | vlSelf->BarrettReduce__DOT__mul1__DOT____VdfgTmp_he77cbd07__0)),39);
    bufp->fullQData(oldp+5,(vlSelf->BarrettReduce__DOT__din_s0),39);
    bufp->fullQData(oldp+7,(vlSelf->BarrettReduce__DOT__io_q_delay_1),38);
    bufp->fullQData(oldp+9,(vlSelf->BarrettReduce__DOT__io_q_delay_2),38);
    bufp->fullQData(oldp+11,(vlSelf->BarrettReduce__DOT__io_q_delay_3),38);
    bufp->fullQData(oldp+13,(vlSelf->BarrettReduce__DOT__io_q_delay_4),38);
    bufp->fullQData(oldp+15,(vlSelf->BarrettReduce__DOT__io_q_delay_5),38);
    bufp->fullQData(oldp+17,(vlSelf->BarrettReduce__DOT__io_q_delay_6),38);
    bufp->fullQData(oldp+19,(vlSelf->BarrettReduce__DOT__io_q_delay_7),38);
    bufp->fullQData(oldp+21,(vlSelf->BarrettReduce__DOT__q_s0),38);
    bufp->fullQData(oldp+23,(vlSelf->BarrettReduce__DOT__din_s0_delay_1),39);
    bufp->fullQData(oldp+25,(vlSelf->BarrettReduce__DOT__din_s0_delay_2),39);
    bufp->fullQData(oldp+27,(vlSelf->BarrettReduce__DOT__din_s0_delay_3),39);
    bufp->fullQData(oldp+29,(vlSelf->BarrettReduce__DOT__din_s0_delay_4),39);
    bufp->fullQData(oldp+31,(vlSelf->BarrettReduce__DOT__din_s0_delay_5),39);
    bufp->fullQData(oldp+33,(vlSelf->BarrettReduce__DOT__din_s1),39);
    bufp->fullQData(oldp+35,(vlSelf->BarrettReduce__DOT__q_s0_delay_1),38);
    bufp->fullQData(oldp+37,(vlSelf->BarrettReduce__DOT__q_s0_delay_2),38);
    bufp->fullQData(oldp+39,(vlSelf->BarrettReduce__DOT__q_s0_delay_3),38);
    bufp->fullQData(oldp+41,(vlSelf->BarrettReduce__DOT__q_s0_delay_4),38);
    bufp->fullQData(oldp+43,(vlSelf->BarrettReduce__DOT__q_s0_delay_5),38);
    bufp->fullQData(oldp+45,(vlSelf->BarrettReduce__DOT__q_s1),38);
    bufp->fullQData(oldp+47,(vlSelf->BarrettReduce__DOT__sub0),39);
    bufp->fullQData(oldp+49,(vlSelf->BarrettReduce__DOT__q_s2),38);
    bufp->fullQData(oldp+51,(vlSelf->BarrettReduce__DOT__sub1),39);
    bufp->fullBit(oldp+53,((1U & (~ (IData)((vlSelf->BarrettReduce__DOT__sub1 
                                             >> 0x26U))))));
    bufp->fullWData(oldp+54,(vlSelf->io_din),79);
    bufp->fullQData(oldp+57,(vlSelf->io_q),38);
    bufp->fullQData(oldp+59,(vlSelf->io_mu),52);
    bufp->fullQData(oldp+61,(vlSelf->io_dout),38);
    bufp->fullBit(oldp+63,(vlSelf->clk));
    bufp->fullBit(oldp+64,(vlSelf->reset));
    bufp->fullQData(oldp+65,((0xfffffffffffffULL & 
                              (((QData)((IData)(vlSelf->io_din[2U])) 
                                << 0x25U) | (((QData)((IData)(
                                                              vlSelf->io_din[1U])) 
                                              << 5U) 
                                             | ((QData)((IData)(
                                                                vlSelf->io_din[0U])) 
                                                >> 0x1bU))))),52);
}
