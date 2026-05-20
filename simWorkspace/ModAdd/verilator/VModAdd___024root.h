// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VModAdd.h for the primary calling header

#ifndef VERILATED_VMODADD___024ROOT_H_
#define VERILATED_VMODADD___024ROOT_H_  // guard

#include "verilated.h"


class VModAdd__Syms;

class alignas(VL_CACHE_LINE_BYTES) VModAdd___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(resetn,0,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __VactContinue;
    VL_IN(io_din_in0,31,0);
    VL_IN(io_din_in1,31,0);
    VL_IN(io_din_q,31,0);
    VL_OUT(io_dout_res,31,0);
    IData/*31:0*/ __VactIterCount;
    QData/*32:0*/ ModAdd__DOT__addRes;
    QData/*32:0*/ ModAdd__DOT__subRes;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<0> __VactTriggered;
    VlTriggerVec<0> __VnbaTriggered;

    // INTERNAL VARIABLES
    VModAdd__Syms* const vlSymsp;

    // CONSTRUCTORS
    VModAdd___024root(VModAdd__Syms* symsp, const char* v__name);
    ~VModAdd___024root();
    VL_UNCOPYABLE(VModAdd___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
