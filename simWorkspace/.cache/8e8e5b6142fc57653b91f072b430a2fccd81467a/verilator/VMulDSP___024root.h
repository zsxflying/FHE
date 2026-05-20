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
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_13;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_27;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_32;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_33;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_34;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_35;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_36;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_37;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_40;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_51;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_61;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_66;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_67;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_68;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_70;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_76;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_81;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactDidInit;
        CData/*0:0*/ __VactContinue;
        SData/*15:0*/ MulDSP__DOT___zz_io_dout_16;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_18;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_19;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_20;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_21;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_22;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_23;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_24;
        SData/*15:0*/ MulDSP__DOT___zz_io_dout_30;
        SData/*15:0*/ MulDSP__DOT___zz_io_dout_43;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_45;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_46;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_47;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_48;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_49;
        SData/*15:0*/ MulDSP__DOT___zz_io_dout_54;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_56;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_57;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_58;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_59;
        SData/*15:0*/ MulDSP__DOT___zz_io_dout_64;
        SData/*15:0*/ MulDSP__DOT___zz_io_dout_72;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_74;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_75;
        SData/*15:0*/ MulDSP__DOT___zz_io_dout_78;
        SData/*15:0*/ MulDSP__DOT___zz_io_dout_82;
        VL_OUTW(io_dout,109,0,4);
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_3;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_4;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_5;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_6;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_7;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_8;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_9;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_10;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_11;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_12;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_14;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_15;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_25;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_26;
    };
    struct {
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_28;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_29;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_38;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_39;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_41;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_42;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_50;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_52;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_53;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_60;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_62;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_63;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_69;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_71;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_77;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_80;
        IData/*24:0*/ MulDSP__DOT___zz_io_dout_83;
        IData/*31:0*/ __VactIterCount;
        VL_IN64(io_in0,59,0);
        VL_IN64(io_in1,49,0);
        QData/*42:0*/ MulDSP__DOT___zz_io_dout_2;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_17;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_31;
        QData/*42:0*/ MulDSP__DOT___zz_io_dout_44;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_55;
        QData/*35:0*/ MulDSP__DOT___zz_io_dout_65;
        QData/*42:0*/ MulDSP__DOT___zz_io_dout_73;
        QData/*34:0*/ MulDSP__DOT___zz_io_dout_79;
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
