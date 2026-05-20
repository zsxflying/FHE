// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VMulDSP.h for the primary calling header

#ifndef VERILATED_VMULDSP___024ROOT_H_
#define VERILATED_VMULDSP___024ROOT_H_  // guard

#include "verilated.h"


class VMulDSP__Syms;

class alignas(VL_CACHE_LINE_BYTES) VMulDSP___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(resetn,0,0);
    CData/*1:0*/ MulDSP__DOT___zz_io_dout_7;
    CData/*1:0*/ MulDSP__DOT___zz_io_dout_13;
    CData/*1:0*/ MulDSP__DOT___zz_io_dout_18;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactContinue;
    SData/*10:0*/ MulDSP__DOT___zz_io_dout_9;
    SData/*8:0*/ MulDSP__DOT___zz_io_dout_11;
    SData/*8:0*/ MulDSP__DOT___zz_io_dout_12;
    SData/*10:0*/ MulDSP__DOT___zz_io_dout_15;
    SData/*10:0*/ MulDSP__DOT___zz_io_dout_19;
    SData/*12:0*/ MulDSP__DOT___zz_io_dout_20;
    VL_IN(io_in0,27,0);
    VL_IN(io_in1,27,0);
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_3;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_4;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_5;
    IData/*25:0*/ MulDSP__DOT___zz_io_dout_6;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_8;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_14;
    IData/*29:0*/ MulDSP__DOT___zz_io_dout_16;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_17;
    IData/*31:0*/ __VactIterCount;
    VL_OUT64(io_dout,55,0);
    QData/*42:0*/ MulDSP__DOT___zz_io_dout_2;
    QData/*37:0*/ MulDSP__DOT___zz_io_dout_10;
    VlTriggerVec<1> __VstlTriggered;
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
