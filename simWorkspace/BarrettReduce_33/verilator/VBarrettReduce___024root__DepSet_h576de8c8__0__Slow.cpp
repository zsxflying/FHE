// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VBarrettReduce.h for the primary calling header

#include "VBarrettReduce__pch.h"
#include "VBarrettReduce__Syms.h"
#include "VBarrettReduce___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VBarrettReduce___024root___dump_triggers__stl(VBarrettReduce___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void VBarrettReduce___024root___eval_triggers__stl(VBarrettReduce___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VBarrettReduce___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VBarrettReduce___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
