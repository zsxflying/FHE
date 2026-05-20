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
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_15;
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_28;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_30;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_31;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_32;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_33;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_34;
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_39;
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_49;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_51;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_52;
        CData/*7:0*/ MulDSP__DOT___zz_io_dout_53;
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_57;
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_63;
        CData/*0:0*/ MulDSP__DOT___zz_io_dout_67;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactDidInit;
        CData/*0:0*/ __VactContinue;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_17;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_18;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_19;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_20;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_21;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_22;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_41;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_42;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_43;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_44;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_59;
        SData/*8:0*/ MulDSP__DOT___zz_io_dout_60;
        VL_OUTW(io_dout,103,0,4);
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_3;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_4;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_5;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_6;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_7;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_8;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_9;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_10;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_11;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_12;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_13;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_14;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_23;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_24;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_25;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_26;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_27;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_35;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_36;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_37;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_38;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_45;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_46;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_47;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_48;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_54;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_55;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_56;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_61;
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_62;
    };
    struct {
        IData/*16:0*/ MulDSP__DOT___zz_io_dout_65;
        IData/*25:0*/ MulDSP__DOT___zz_io_dout_66;
        IData/*26:0*/ MulDSP__DOT___zz_io_dout_68;
        IData/*31:0*/ __VactIterCount;
        VL_IN64(io_in0,51,0);
        VL_IN64(io_in1,51,0);
        QData/*42:0*/ MulDSP__DOT___zz_io_dout_2;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_16;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_29;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_40;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_50;
        QData/*36:0*/ MulDSP__DOT___zz_io_dout_58;
        QData/*43:0*/ MulDSP__DOT___zz_io_dout_64;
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
