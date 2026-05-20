// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VBarrettReduce.h for the primary calling header

#ifndef VERILATED_VBARRETTREDUCE_MULDSP_H_
#define VERILATED_VBARRETTREDUCE_MULDSP_H_  // guard

#include "verilated.h"


class VBarrettReduce__Syms;

class alignas(VL_CACHE_LINE_BYTES) VBarrettReduce_MulDSP final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__resetn,0,0);
    CData/*2:0*/ __PVT___zz_io_dout_12;
    CData/*2:0*/ __PVT___zz_io_dout_22;
    CData/*2:0*/ __PVT___zz_io_dout_30;
    CData/*2:0*/ __PVT___zz_io_dout_36;
    CData/*2:0*/ __PVT___zz_io_dout_40;
    SData/*10:0*/ __PVT___zz_io_dout_9;
    SData/*10:0*/ __PVT___zz_io_dout_19;
    SData/*10:0*/ __PVT___zz_io_dout_28;
    SData/*8:0*/ __PVT___zz_io_dout_32;
    SData/*8:0*/ __PVT___zz_io_dout_33;
    SData/*10:0*/ __PVT___zz_io_dout_34;
    SData/*10:0*/ __PVT___zz_io_dout_39;
    SData/*13:0*/ __PVT___zz_io_dout_41;
    IData/*25:0*/ __PVT___zz_io_dout_8;
    IData/*16:0*/ __PVT___zz_io_dout_10;
    IData/*16:0*/ __PVT___zz_io_dout_11;
    IData/*25:0*/ __PVT___zz_io_dout_18;
    IData/*16:0*/ __PVT___zz_io_dout_20;
    IData/*16:0*/ __PVT___zz_io_dout_21;
    IData/*25:0*/ __PVT___zz_io_dout_27;
    IData/*16:0*/ __PVT___zz_io_dout_29;
    IData/*29:0*/ __PVT___zz_io_dout_31;
    IData/*16:0*/ __PVT___zz_io_dout_35;
    IData/*28:0*/ __PVT___zz_io_dout_37;
    IData/*16:0*/ __PVT___zz_io_dout_38;
    VL_IN64(__PVT__io_in0,36,0);
    VL_IN64(__PVT__io_in1,36,0);
    VL_OUT64(io_dout,35,0);
    QData/*42:0*/ __PVT___zz_io_dout_2;
    QData/*43:0*/ __PVT___zz_io_dout_13;
    QData/*35:0*/ __PVT___zz_io_dout_23;

    // INTERNAL VARIABLES
    VBarrettReduce__Syms* const vlSymsp;

    // CONSTRUCTORS
    VBarrettReduce_MulDSP(VBarrettReduce__Syms* symsp, const char* v__name);
    ~VBarrettReduce_MulDSP();
    VL_UNCOPYABLE(VBarrettReduce_MulDSP);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
