// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VBarrettReduce.h for the primary calling header

#ifndef VERILATED_VBARRETTREDUCE___024ROOT_H_
#define VERILATED_VBARRETTREDUCE___024ROOT_H_  // guard

#include "verilated.h"
class VBarrettReduce_BarrettReduce;


class VBarrettReduce__Syms;

class alignas(VL_CACHE_LINE_BYTES) VBarrettReduce___024root final : public VerilatedModule {
  public:
    // CELLS
    VBarrettReduce_BarrettReduce* BarrettReduce;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(resetn,0,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactContinue;
    VL_IN(io_q,31,0);
    VL_OUT(io_dout,31,0);
    IData/*31:0*/ __VactIterCount;
    VL_IN64(io_din,63,0);
    VL_IN64(io_mu,36,0);
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VBarrettReduce__Syms* const vlSymsp;

    // CONSTRUCTORS
    VBarrettReduce___024root(VBarrettReduce__Syms* symsp, const char* v__name);
    ~VBarrettReduce___024root();
    VL_UNCOPYABLE(VBarrettReduce___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
