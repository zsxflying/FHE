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
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(reset,0,0);
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_15;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_28;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_39;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_49;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_57;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_63;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_67;
        CData/*3:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_12;
        CData/*3:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_22;
        CData/*7:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_24;
        CData/*7:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_25;
        CData/*7:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_26;
        CData/*3:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_30;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactDidInit;
        CData/*0:0*/ __VactContinue;
        SData/*8:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_59;
        SData/*8:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_60;
        SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_14;
        SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_15;
        SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_16;
        SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_17;
        SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_32;
        SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_33;
        VL_INW(io_din,78,0,3);
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_10;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_11;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_12;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_13;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_14;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_23;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_24;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_25;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_26;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_27;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_35;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_36;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_37;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_38;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_45;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_46;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_47;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_48;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_54;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_55;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_56;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_61;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_62;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_65;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_66;
        IData/*26:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_68;
        IData/*25:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_3;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_4;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_5;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_6;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_7;
        IData/*25:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_8;
        IData/*24:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_9;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_10;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_11;
    };
    struct {
        IData/*25:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_18;
        IData/*24:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_19;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_20;
        IData/*25:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_27;
        IData/*23:0*/ __VdfgTmp_h2e657641__0;
        IData/*31:0*/ __VactIterCount;
        VL_IN64(io_q,37,0);
        VL_IN64(io_mu,51,0);
        VL_OUT64(io_dout,37,0);
        QData/*38:0*/ BarrettReduce__DOT___zz_din_s0;
        QData/*38:0*/ BarrettReduce__DOT___zz_din_s0_1;
        QData/*38:0*/ BarrettReduce__DOT___zz_din_s0_2;
        QData/*38:0*/ BarrettReduce__DOT___zz_din_s0_3;
        QData/*38:0*/ BarrettReduce__DOT___zz_din_s0_4;
        QData/*38:0*/ BarrettReduce__DOT___zz_din_s0_5;
        QData/*38:0*/ BarrettReduce__DOT___zz_din_s0_6;
        QData/*38:0*/ BarrettReduce__DOT__din_s0;
        QData/*37:0*/ BarrettReduce__DOT__io_q_delay_1;
        QData/*37:0*/ BarrettReduce__DOT__io_q_delay_2;
        QData/*37:0*/ BarrettReduce__DOT__io_q_delay_3;
        QData/*37:0*/ BarrettReduce__DOT__io_q_delay_4;
        QData/*37:0*/ BarrettReduce__DOT__io_q_delay_5;
        QData/*37:0*/ BarrettReduce__DOT__io_q_delay_6;
        QData/*37:0*/ BarrettReduce__DOT__io_q_delay_7;
        QData/*37:0*/ BarrettReduce__DOT__q_s0;
        QData/*38:0*/ BarrettReduce__DOT__din_s0_delay_1;
        QData/*38:0*/ BarrettReduce__DOT__din_s0_delay_2;
        QData/*38:0*/ BarrettReduce__DOT__din_s0_delay_3;
        QData/*38:0*/ BarrettReduce__DOT__din_s0_delay_4;
        QData/*38:0*/ BarrettReduce__DOT__din_s0_delay_5;
        QData/*38:0*/ BarrettReduce__DOT__din_s1;
        QData/*37:0*/ BarrettReduce__DOT__q_s0_delay_1;
        QData/*37:0*/ BarrettReduce__DOT__q_s0_delay_2;
        QData/*37:0*/ BarrettReduce__DOT__q_s0_delay_3;
        QData/*37:0*/ BarrettReduce__DOT__q_s0_delay_4;
        QData/*37:0*/ BarrettReduce__DOT__q_s0_delay_5;
        QData/*37:0*/ BarrettReduce__DOT__q_s1;
        QData/*38:0*/ BarrettReduce__DOT__sub0;
        QData/*37:0*/ BarrettReduce__DOT__q_s2;
        QData/*38:0*/ BarrettReduce__DOT__sub1;
        QData/*42:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_2;
        QData/*43:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_16;
        QData/*43:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_29;
        QData/*43:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_40;
        QData/*43:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_50;
        QData/*36:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_58;
        QData/*43:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_64;
        QData/*42:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_2;
        QData/*43:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_13;
        QData/*42:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_23;
        QData/*35:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_31;
        QData/*33:0*/ BarrettReduce__DOT__mul1__DOT____VdfgTmp_he77cbd07__0;
        VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    };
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
