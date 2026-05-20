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
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(resetn,0,0);
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_40;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_41;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_42;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_43;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_44;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_45;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_46;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_47;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_48;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_73;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_74;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_75;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_76;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_77;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_78;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_79;
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_88;
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_89;
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_90;
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_91;
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_92;
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_93;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_101;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_102;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_103;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_104;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_105;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_122;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_123;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_124;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactDidInit;
        CData/*0:0*/ __VactContinue;
        SData/*11:0*/ MulDSP__DOT___zz_io_dout_16;
        SData/*12:0*/ MulDSP__DOT___zz_io_dout_20;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_22;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_23;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_24;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_25;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_26;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_27;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_28;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_29;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_30;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_31;
        SData/*11:0*/ MulDSP__DOT___zz_io_dout_34;
        SData/*12:0*/ MulDSP__DOT___zz_io_dout_38;
        SData/*11:0*/ MulDSP__DOT___zz_io_dout_51;
        SData/*12:0*/ MulDSP__DOT___zz_io_dout_55;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_57;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_58;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_59;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_60;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_61;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_62;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_63;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_64;
        SData/*11:0*/ MulDSP__DOT___zz_io_dout_67;
        SData/*12:0*/ MulDSP__DOT___zz_io_dout_71;
        SData/*11:0*/ MulDSP__DOT___zz_io_dout_82;
        SData/*12:0*/ MulDSP__DOT___zz_io_dout_86;
    };
    struct {
        SData/*11:0*/ MulDSP__DOT___zz_io_dout_95;
        SData/*12:0*/ MulDSP__DOT___zz_io_dout_99;
        SData/*11:0*/ MulDSP__DOT___zz_io_dout_107;
        SData/*12:0*/ MulDSP__DOT___zz_io_dout_110;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_112;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_113;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_114;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_115;
        SData/*11:0*/ MulDSP__DOT___zz_io_dout_117;
        SData/*12:0*/ MulDSP__DOT___zz_io_dout_120;
        SData/*11:0*/ MulDSP__DOT___zz_io_dout_126;
        SData/*12:0*/ MulDSP__DOT___zz_io_dout_128;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_130;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_131;
        SData/*11:0*/ MulDSP__DOT___zz_io_dout_132;
        SData/*12:0*/ MulDSP__DOT___zz_io_dout_134;
        SData/*11:0*/ MulDSP__DOT___zz_io_dout_137;
        SData/*12:0*/ MulDSP__DOT___zz_io_dout_138;
        VL_OUTW(io_dout,127,0,4);
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_3;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_4;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_5;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_6;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_7;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_8;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_9;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_10;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_11;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_12;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_13;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_14;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_15;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_17;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_18;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_19;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_32;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_33;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_35;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_36;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_37;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_49;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_50;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_52;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_53;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_54;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_65;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_66;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_68;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_69;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_70;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_80;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_81;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_83;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_84;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_85;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_94;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_96;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_97;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_98;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_106;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_108;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_109;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_116;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_118;
    };
    struct {
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_119;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_125;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_127;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_133;
        IData/*31:0*/ MulDSP__DOT___zz_io_dout_135;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_136;
        IData/*24:0*/ MulDSP__DOT___zz_io_dout_139;
        IData/*31:0*/ __VactIterCount;
        VL_IN64(io_in0,63,0);
        VL_IN64(io_in1,63,0);
        QData/*42:0*/ MulDSP__DOT___zz_io_dout_2;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_21;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_39;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_56;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_72;
        QData/*39:0*/ MulDSP__DOT___zz_io_dout_87;
        QData/*39:0*/ MulDSP__DOT___zz_io_dout_100;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_111;
        QData/*35:0*/ MulDSP__DOT___zz_io_dout_121;
        QData/*39:0*/ MulDSP__DOT___zz_io_dout_129;
    };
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
