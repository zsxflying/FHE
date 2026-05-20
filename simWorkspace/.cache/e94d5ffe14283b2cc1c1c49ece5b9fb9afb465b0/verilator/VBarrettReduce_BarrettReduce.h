// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VBarrettReduce.h for the primary calling header

#ifndef VERILATED_VBARRETTREDUCE_BARRETTREDUCE_H_
#define VERILATED_VBARRETTREDUCE_BARRETTREDUCE_H_  // guard

#include "verilated.h"
class VBarrettReduce_MulDSP;
class VBarrettReduce_MulDSP_1;


class VBarrettReduce__Syms;

class alignas(VL_CACHE_LINE_BYTES) VBarrettReduce_BarrettReduce final : public VerilatedModule {
  public:
    // CELLS
    VBarrettReduce_MulDSP* mul0;
    VBarrettReduce_MulDSP_1* mul1;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(resetn,0,0);
    VL_IN(io_q,31,0);
    VL_OUT(io_dout,31,0);
    IData/*31:0*/ __PVT__io_q_delay_1;
    IData/*31:0*/ __PVT__io_q_delay_2;
    IData/*31:0*/ __PVT__io_q_delay_3;
    IData/*31:0*/ __PVT__io_q_delay_4;
    IData/*31:0*/ __PVT__io_q_delay_5;
    IData/*31:0*/ __PVT__q_s0;
    IData/*31:0*/ __PVT__q_s0_delay_1;
    IData/*31:0*/ __PVT__q_s0_delay_2;
    IData/*31:0*/ __PVT__q_s0_delay_3;
    IData/*31:0*/ __PVT__q_s1;
    IData/*31:0*/ __PVT__q_s2;
    VL_IN64(io_din,63,0);
    VL_IN64(io_mu,36,0);
    QData/*36:0*/ test;
    QData/*32:0*/ __PVT___zz_din_s0;
    QData/*32:0*/ __PVT___zz_din_s0_1;
    QData/*32:0*/ __PVT___zz_din_s0_2;
    QData/*32:0*/ __PVT___zz_din_s0_3;
    QData/*32:0*/ __PVT___zz_din_s0_4;
    QData/*32:0*/ __PVT__din_s0;
    QData/*32:0*/ __PVT__din_s0_delay_1;
    QData/*32:0*/ __PVT__din_s0_delay_2;
    QData/*32:0*/ __PVT__din_s0_delay_3;
    QData/*32:0*/ __PVT__din_s1;
    QData/*32:0*/ sub0;
    QData/*32:0*/ sub1;

    // INTERNAL VARIABLES
    VBarrettReduce__Syms* const vlSymsp;

    // CONSTRUCTORS
    VBarrettReduce_BarrettReduce(VBarrettReduce__Syms* symsp, const char* v__name);
    ~VBarrettReduce_BarrettReduce();
    VL_UNCOPYABLE(VBarrettReduce_BarrettReduce);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
