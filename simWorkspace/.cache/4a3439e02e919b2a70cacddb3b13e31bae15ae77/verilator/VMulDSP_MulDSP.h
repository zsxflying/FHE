// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VMulDSP.h for the primary calling header

#ifndef VERILATED_VMULDSP_MULDSP_H_
#define VERILATED_VMULDSP_MULDSP_H_  // guard

#include "verilated.h"


class VMulDSP__Syms;

class alignas(VL_CACHE_LINE_BYTES) VMulDSP_MulDSP final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(resetn,0,0);
    CData/*1:0*/ a1;
    CData/*1:0*/ __PVT__a1_s0;
    CData/*1:0*/ __PVT__a1_s1;
    CData/*1:0*/ __PVT__a1_s2;
    SData/*10:0*/ b1;
    SData/*10:0*/ __PVT__b1_s0;
    SData/*8:0*/ __PVT___zz_out1;
    SData/*8:0*/ __PVT__out1;
    SData/*10:0*/ __PVT__b1_s1;
    SData/*10:0*/ __PVT__b1_s2;
    SData/*12:0*/ a1b1;
    VL_IN(io_in0,27,0);
    VL_IN(io_in1,27,0);
    IData/*18:0*/ __PVT___zz_a1b0_2;
    IData/*25:0*/ a0;
    IData/*16:0*/ b0;
    IData/*16:0*/ __PVT___zz_out0;
    IData/*16:0*/ __PVT___zz_out0_1;
    IData/*16:0*/ __PVT__out0;
    IData/*25:0*/ __PVT__a0_s0;
    IData/*16:0*/ __PVT__b0_s0;
    IData/*16:0*/ __PVT__b0_s1;
    IData/*28:0*/ a1b0;
    IData/*16:0*/ __PVT__out2;
    IData/*27:0*/ test0;
    IData/*18:0*/ test1;
    IData/*27:0*/ test2;
    VL_OUT64(io_dout,55,0);
    QData/*42:0*/ a0b0;
    QData/*36:0*/ a0b1;

    // INTERNAL VARIABLES
    VMulDSP__Syms* const vlSymsp;

    // CONSTRUCTORS
    VMulDSP_MulDSP(VMulDSP__Syms* symsp, const char* v__name);
    ~VMulDSP_MulDSP();
    VL_UNCOPYABLE(VMulDSP_MulDSP);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
