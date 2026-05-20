// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VMulDSP.h for the primary calling header

#ifndef VERILATED_VMULDSP___024ROOT_H_
#define VERILATED_VMULDSP___024ROOT_H_  // guard

#include "verilated.h"
class VMulDSP_MulDSP;


class VMulDSP__Syms;

class alignas(VL_CACHE_LINE_BYTES) VMulDSP___024root final : public VerilatedModule {
  public:
    // CELLS
    VMulDSP_MulDSP* MulDSP;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(resetn,0,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactContinue;
    VL_IN(io_in0,27,0);
    VL_IN(io_in1,27,0);
    IData/*31:0*/ __VactIterCount;
    VL_OUT64(io_dout,55,0);
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VMulDSP__Syms* const vlSymsp;

    // CONSTRUCTORS
    VMulDSP___024root(VMulDSP__Syms* symsp, const char* v__name);
    ~VMulDSP___024root();
    VL_UNCOPYABLE(VMulDSP___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
