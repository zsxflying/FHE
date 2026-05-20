// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VBarrettReduce.h for the primary calling header

#include "VBarrettReduce__pch.h"
#include "VBarrettReduce__Syms.h"
#include "VBarrettReduce___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VBarrettReduce___024root___dump_triggers__act(VBarrettReduce___024root* vlSelf);
#endif  // VL_DEBUG

void VBarrettReduce___024root___eval_triggers__act(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clk__0))));
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(0U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VBarrettReduce___024root___dump_triggers__act(vlSelf);
    }
#endif
}
