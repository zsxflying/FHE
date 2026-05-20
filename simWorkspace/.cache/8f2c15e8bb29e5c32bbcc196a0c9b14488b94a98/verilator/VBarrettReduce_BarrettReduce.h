// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VBarrettReduce.h for the primary calling header

#ifndef VERILATED_VBARRETTREDUCE_BARRETTREDUCE_H_
#define VERILATED_VBARRETTREDUCE_BARRETTREDUCE_H_  // guard

#include "verilated.h"


class VBarrettReduce__Syms;

class alignas(VL_CACHE_LINE_BYTES) VBarrettReduce_BarrettReduce final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(resetn,0,0);
        CData/*2:0*/ __PVT__mul0__DOT___zz_io_dout_12;
        CData/*2:0*/ __PVT__mul0__DOT___zz_io_dout_22;
        CData/*2:0*/ __PVT__mul0__DOT___zz_io_dout_30;
        CData/*2:0*/ __PVT__mul0__DOT___zz_io_dout_36;
        CData/*2:0*/ __PVT__mul0__DOT___zz_io_dout_40;
        SData/*10:0*/ __PVT__mul0__DOT___zz_io_dout_9;
        SData/*10:0*/ __PVT__mul0__DOT___zz_io_dout_19;
        SData/*10:0*/ __PVT__mul0__DOT___zz_io_dout_28;
        SData/*8:0*/ __PVT__mul0__DOT___zz_io_dout_32;
        SData/*8:0*/ __PVT__mul0__DOT___zz_io_dout_33;
        SData/*10:0*/ __PVT__mul0__DOT___zz_io_dout_34;
        SData/*10:0*/ __PVT__mul0__DOT___zz_io_dout_39;
        SData/*13:0*/ __PVT__mul0__DOT___zz_io_dout_41;
        SData/*9:0*/ __PVT__mul1__DOT___zz_io_dout_7;
        SData/*14:0*/ __PVT__mul1__DOT___zz_io_dout_9;
        SData/*8:0*/ __PVT__mul1__DOT___zz_io_dout_11;
        SData/*8:0*/ __PVT__mul1__DOT___zz_io_dout_12;
        SData/*9:0*/ __PVT__mul1__DOT___zz_io_dout_13;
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
        IData/*25:0*/ __PVT__mul0__DOT___zz_io_dout_8;
        IData/*16:0*/ __PVT__mul0__DOT___zz_io_dout_10;
        IData/*16:0*/ __PVT__mul0__DOT___zz_io_dout_11;
        IData/*25:0*/ __PVT__mul0__DOT___zz_io_dout_18;
        IData/*16:0*/ __PVT__mul0__DOT___zz_io_dout_20;
        IData/*16:0*/ __PVT__mul0__DOT___zz_io_dout_21;
        IData/*25:0*/ __PVT__mul0__DOT___zz_io_dout_27;
        IData/*16:0*/ __PVT__mul0__DOT___zz_io_dout_29;
        IData/*29:0*/ __PVT__mul0__DOT___zz_io_dout_31;
        IData/*16:0*/ __PVT__mul0__DOT___zz_io_dout_35;
        IData/*28:0*/ __PVT__mul0__DOT___zz_io_dout_37;
        IData/*16:0*/ __PVT__mul0__DOT___zz_io_dout_38;
        IData/*25:0*/ __PVT__mul1__DOT___zz_io_dout;
        IData/*16:0*/ __PVT__mul1__DOT___zz_io_dout_3;
        IData/*16:0*/ __PVT__mul1__DOT___zz_io_dout_4;
        IData/*16:0*/ __PVT__mul1__DOT___zz_io_dout_5;
        IData/*25:0*/ __PVT__mul1__DOT___zz_io_dout_6;
        IData/*16:0*/ __PVT__mul1__DOT___zz_io_dout_8;
        IData/*16:0*/ __PVT__mul1__DOT___zz_io_dout_14;
        IData/*16:0*/ __PVT__mul1__DOT___zz_io_dout_17;
        IData/*25:0*/ mul1__DOT____VdfgTmp_h3f9dec0e__0;
        IData/*21:0*/ __VdfgTmp_hced4a8e9__0;
        VL_IN64(io_din,63,0);
        VL_IN64(io_mu,36,0);
        QData/*32:0*/ __PVT___zz_din_s0;
        QData/*32:0*/ __PVT___zz_din_s0_1;
        QData/*32:0*/ __PVT___zz_din_s0_2;
        QData/*32:0*/ __PVT___zz_din_s0_3;
        QData/*32:0*/ __PVT___zz_din_s0_4;
        QData/*32:0*/ __PVT__din_s0;
        QData/*32:0*/ __PVT__din_s0_delay_1;
    };
    struct {
        QData/*32:0*/ __PVT__din_s0_delay_2;
        QData/*32:0*/ __PVT__din_s0_delay_3;
        QData/*32:0*/ __PVT__din_s1;
        QData/*32:0*/ sub0;
        QData/*32:0*/ sub1;
        QData/*42:0*/ __PVT__mul0__DOT___zz_io_dout_2;
        QData/*43:0*/ __PVT__mul0__DOT___zz_io_dout_13;
        QData/*35:0*/ __PVT__mul0__DOT___zz_io_dout_23;
        QData/*42:0*/ __PVT__mul1__DOT___zz_io_dout_2;
        QData/*41:0*/ __PVT__mul1__DOT___zz_io_dout_10;
        QData/*33:0*/ __PVT__mul1__DOT___zz_io_dout_16;
    };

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
