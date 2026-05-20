// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VBarrettReduce.h for the primary calling header

#ifndef VERILATED_VBARRETTREDUCE___024ROOT_H_
#define VERILATED_VBARRETTREDUCE___024ROOT_H_  // guard

#include "verilated.h"


class VBarrettReduce__Syms;

class alignas(VL_CACHE_LINE_BYTES) VBarrettReduce___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(reset,0,0);
    CData/*7:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_7;
    CData/*7:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_13;
    CData/*7:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_18;
    CData/*6:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_7;
    CData/*6:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_13;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactContinue;
    SData/*12:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_9;
    SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_11;
    SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_12;
    VL_IN(io_q,29,0);
    VL_OUT(io_dout,29,0);
    IData/*30:0*/ BarrettReduce__DOT___zz_din_s0;
    IData/*30:0*/ BarrettReduce__DOT___zz_din_s0_1;
    IData/*30:0*/ BarrettReduce__DOT___zz_din_s0_2;
    IData/*30:0*/ BarrettReduce__DOT__din_s0;
    IData/*29:0*/ BarrettReduce__DOT__io_q_delay_1;
    IData/*29:0*/ BarrettReduce__DOT__io_q_delay_2;
    IData/*29:0*/ BarrettReduce__DOT__io_q_delay_3;
    IData/*29:0*/ BarrettReduce__DOT__q_s0;
    IData/*30:0*/ BarrettReduce__DOT__din_s0_delay_1;
    IData/*30:0*/ BarrettReduce__DOT__din_s0_delay_2;
    IData/*30:0*/ BarrettReduce__DOT__din_s0_delay_3;
    IData/*30:0*/ BarrettReduce__DOT__din_s1;
    IData/*29:0*/ BarrettReduce__DOT__q_s0_delay_1;
    IData/*29:0*/ BarrettReduce__DOT__q_s0_delay_2;
    IData/*29:0*/ BarrettReduce__DOT__q_s0_delay_3;
    IData/*29:0*/ BarrettReduce__DOT__q_s1;
    IData/*30:0*/ BarrettReduce__DOT__sub0;
    IData/*29:0*/ BarrettReduce__DOT__q_s2;
    IData/*30:0*/ BarrettReduce__DOT__sub1;
    IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_6;
    IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_8;
    IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_9;
    IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_14;
    IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_15;
    IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_17;
    IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_19;
    IData/*24:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_20;
    IData/*25:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout;
    IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_3;
    IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_4;
    IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_5;
    IData/*25:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_6;
    IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_8;
    IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_14;
    IData/*31:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_16;
    IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_17;
    IData/*25:0*/ BarrettReduce__DOT__mul1__DOT____VdfgTmp_h3f9dec0e__0;
    IData/*31:0*/ __VactIterCount;
    VL_IN64(io_din,60,0);
    VL_IN64(io_mu,33,0);
    QData/*42:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_2;
    QData/*43:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_10;
    QData/*35:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_16;
    QData/*42:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_2;
    QData/*39:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_10;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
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
