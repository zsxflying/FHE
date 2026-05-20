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
    CData/*7:0*/ MulDSP__DOT___zz_io_dout_24;
    CData/*7:0*/ MulDSP__DOT___zz_io_dout_25;
    CData/*7:0*/ MulDSP__DOT___zz_io_dout_26;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactContinue;
    SData/*8:0*/ MulDSP__DOT___zz_io_dout_14;
    SData/*8:0*/ MulDSP__DOT___zz_io_dout_15;
    SData/*8:0*/ MulDSP__DOT___zz_io_dout_16;
    SData/*8:0*/ MulDSP__DOT___zz_io_dout_17;
    SData/*8:0*/ MulDSP__DOT___zz_io_dout_32;
    SData/*8:0*/ MulDSP__DOT___zz_io_dout_33;
    VL_OUTW(io_dout,101,0,4);
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_3;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_4;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_5;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_6;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_7;
    IData/*25:0*/ MulDSP__DOT___zz_io_dout_8;
    IData/*24:0*/ MulDSP__DOT___zz_io_dout_9;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_10;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_11;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_12;
    IData/*25:0*/ MulDSP__DOT___zz_io_dout_18;
    IData/*24:0*/ MulDSP__DOT___zz_io_dout_19;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_20;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_21;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_22;
    IData/*25:0*/ MulDSP__DOT___zz_io_dout_27;
    IData/*24:0*/ MulDSP__DOT___zz_io_dout_28;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_29;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_30;
    IData/*24:0*/ MulDSP__DOT___zz_io_dout_34;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_35;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_36;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_38;
    IData/*24:0*/ MulDSP__DOT___zz_io_dout_39;
    IData/*16:0*/ MulDSP__DOT___zz_io_dout_40;
    IData/*31:0*/ __VactIterCount;
    VL_IN64(io_in0,50,0);
    VL_IN64(io_in1,50,0);
    QData/*42:0*/ MulDSP__DOT___zz_io_dout_2;
    QData/*43:0*/ MulDSP__DOT___zz_io_dout_13;
    QData/*42:0*/ MulDSP__DOT___zz_io_dout_23;
    QData/*43:0*/ MulDSP__DOT___zz_io_dout_31;
    QData/*42:0*/ MulDSP__DOT___zz_io_dout_37;
    QData/*41:0*/ MulDSP__DOT___zz_io_dout_41;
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
