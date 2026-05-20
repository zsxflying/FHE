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
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_16;
        CData/*1:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_20;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_34;
        CData/*1:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_38;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_51;
        CData/*1:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_55;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_67;
        CData/*1:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_71;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_82;
        CData/*1:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_86;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_95;
        CData/*1:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_99;
        CData/*7:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_101;
        CData/*7:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_102;
        CData/*7:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_103;
        CData/*7:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_104;
        CData/*7:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_105;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_107;
        CData/*1:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_110;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_117;
        CData/*1:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_120;
        CData/*7:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_122;
        CData/*7:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_123;
        CData/*7:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_124;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_126;
        CData/*1:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_128;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_132;
        CData/*1:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_134;
        CData/*0:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_137;
        CData/*1:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_138;
        CData/*3:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_139;
        CData/*2:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_12;
        CData/*2:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_22;
        CData/*7:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_24;
        CData/*7:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_25;
        CData/*7:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_26;
        CData/*2:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_30;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactDidInit;
        CData/*0:0*/ __VactContinue;
        SData/*8:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_112;
        SData/*8:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_113;
        SData/*8:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_114;
        SData/*8:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_115;
        SData/*8:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_130;
        SData/*8:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_131;
        SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_14;
        SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_15;
        SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_16;
        SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_17;
        SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_32;
        SData/*8:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_33;
        VL_INW(io_din,79,0,3);
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_14;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_15;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_17;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_18;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_19;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_32;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_33;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_35;
    };
    struct {
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_36;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_37;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_49;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_50;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_52;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_53;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_54;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_65;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_66;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_68;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_69;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_70;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_80;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_81;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_83;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_84;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_85;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_94;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_96;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_97;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_98;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_106;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_108;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_109;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_116;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_118;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_119;
        IData/*25:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_125;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_127;
        IData/*28:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_129;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_133;
        IData/*20:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_135;
        IData/*16:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_136;
        IData/*25:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_3;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_4;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_5;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_6;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_7;
        IData/*25:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_8;
        IData/*25:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_9;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_10;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_11;
        IData/*25:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_18;
        IData/*25:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_19;
        IData/*16:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_20;
        IData/*25:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_27;
        IData/*21:0*/ __VdfgTmp_h0d9e86ed__0;
        IData/*31:0*/ __VactIterCount;
        VL_IN64(io_q,36,0);
        VL_IN64(io_mu,52,0);
        VL_OUT64(io_dout,36,0);
        QData/*37:0*/ BarrettReduce__DOT___zz_din_s0;
        QData/*37:0*/ BarrettReduce__DOT___zz_din_s0_1;
        QData/*37:0*/ BarrettReduce__DOT___zz_din_s0_2;
        QData/*37:0*/ BarrettReduce__DOT___zz_din_s0_3;
        QData/*37:0*/ BarrettReduce__DOT___zz_din_s0_4;
        QData/*37:0*/ BarrettReduce__DOT___zz_din_s0_5;
        QData/*37:0*/ BarrettReduce__DOT___zz_din_s0_6;
        QData/*37:0*/ BarrettReduce__DOT___zz_din_s0_7;
        QData/*37:0*/ BarrettReduce__DOT___zz_din_s0_8;
        QData/*37:0*/ BarrettReduce__DOT___zz_din_s0_9;
        QData/*37:0*/ BarrettReduce__DOT___zz_din_s0_10;
        QData/*37:0*/ BarrettReduce__DOT__din_s0;
    };
    struct {
        QData/*36:0*/ BarrettReduce__DOT__io_q_delay_1;
        QData/*36:0*/ BarrettReduce__DOT__io_q_delay_2;
        QData/*36:0*/ BarrettReduce__DOT__io_q_delay_3;
        QData/*36:0*/ BarrettReduce__DOT__io_q_delay_4;
        QData/*36:0*/ BarrettReduce__DOT__io_q_delay_5;
        QData/*36:0*/ BarrettReduce__DOT__io_q_delay_6;
        QData/*36:0*/ BarrettReduce__DOT__io_q_delay_7;
        QData/*36:0*/ BarrettReduce__DOT__io_q_delay_8;
        QData/*36:0*/ BarrettReduce__DOT__io_q_delay_9;
        QData/*36:0*/ BarrettReduce__DOT__io_q_delay_10;
        QData/*36:0*/ BarrettReduce__DOT__io_q_delay_11;
        QData/*36:0*/ BarrettReduce__DOT__q_s0;
        QData/*37:0*/ BarrettReduce__DOT__din_s0_delay_1;
        QData/*37:0*/ BarrettReduce__DOT__din_s0_delay_2;
        QData/*37:0*/ BarrettReduce__DOT__din_s0_delay_3;
        QData/*37:0*/ BarrettReduce__DOT__din_s0_delay_4;
        QData/*37:0*/ BarrettReduce__DOT__din_s0_delay_5;
        QData/*37:0*/ BarrettReduce__DOT__din_s1;
        QData/*36:0*/ BarrettReduce__DOT__q_s0_delay_1;
        QData/*36:0*/ BarrettReduce__DOT__q_s0_delay_2;
        QData/*36:0*/ BarrettReduce__DOT__q_s0_delay_3;
        QData/*36:0*/ BarrettReduce__DOT__q_s0_delay_4;
        QData/*36:0*/ BarrettReduce__DOT__q_s0_delay_5;
        QData/*36:0*/ BarrettReduce__DOT__q_s1;
        QData/*37:0*/ BarrettReduce__DOT__sub0;
        QData/*36:0*/ BarrettReduce__DOT__q_s2;
        QData/*37:0*/ BarrettReduce__DOT__sub1;
        QData/*42:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_2;
        QData/*43:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_21;
        QData/*43:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_39;
        QData/*43:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_56;
        QData/*43:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_72;
        QData/*36:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_87;
        QData/*36:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_100;
        QData/*43:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_111;
        QData/*35:0*/ BarrettReduce__DOT__mul0__DOT___zz_io_dout_121;
        QData/*42:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_2;
        QData/*43:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_13;
        QData/*43:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_23;
        QData/*36:0*/ BarrettReduce__DOT__mul1__DOT___zz_io_dout_31;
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
