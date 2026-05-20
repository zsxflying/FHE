// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VBarrettReduce.h for the primary calling header

#ifndef VERILATED_VBARRETTREDUCE_MULDSP_1_H_
#define VERILATED_VBARRETTREDUCE_MULDSP_1_H_  // guard

#include "verilated.h"


class VBarrettReduce__Syms;

class alignas(VL_CACHE_LINE_BYTES) VBarrettReduce_MulDSP_1 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__resetn,0,0);
    SData/*9:0*/ __PVT___zz_io_dout_7;
    SData/*14:0*/ __PVT___zz_io_dout_9;
    SData/*8:0*/ __PVT___zz_io_dout_11;
    SData/*8:0*/ __PVT___zz_io_dout_12;
    SData/*9:0*/ __PVT___zz_io_dout_13;
    VL_IN(__PVT__io_in1,31,0);
    IData/*16:0*/ __PVT___zz_io_dout_3;
    IData/*16:0*/ __PVT___zz_io_dout_4;
    IData/*16:0*/ __PVT___zz_io_dout_5;
    IData/*25:0*/ __PVT___zz_io_dout_6;
    IData/*16:0*/ __PVT___zz_io_dout_8;
    IData/*16:0*/ __PVT___zz_io_dout_14;
    IData/*16:0*/ __PVT___zz_io_dout_17;
    IData/*25:0*/ __VdfgTmp_h3f9dec0e__0;
    VL_IN64(__PVT__io_in0,35,0);
    VL_OUT64(io_dout,32,0);
    QData/*42:0*/ __PVT___zz_io_dout_2;
    QData/*41:0*/ __PVT___zz_io_dout_10;
    QData/*33:0*/ __PVT___zz_io_dout_16;

    // INTERNAL VARIABLES
    VBarrettReduce__Syms* const vlSymsp;

    // CONSTRUCTORS
    VBarrettReduce_MulDSP_1(VBarrettReduce__Syms* symsp, const char* v__name);
    ~VBarrettReduce_MulDSP_1();
    VL_UNCOPYABLE(VBarrettReduce_MulDSP_1);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
