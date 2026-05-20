// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VBarrettReduce__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

VBarrettReduce::VBarrettReduce(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VBarrettReduce__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , reset{vlSymsp->TOP.reset}
    , io_q{vlSymsp->TOP.io_q}
    , io_dout{vlSymsp->TOP.io_dout}
    , io_din{vlSymsp->TOP.io_din}
    , io_mu{vlSymsp->TOP.io_mu}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VBarrettReduce::VBarrettReduce(const char* _vcname__)
    : VBarrettReduce(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VBarrettReduce::~VBarrettReduce() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VBarrettReduce___024root___eval_debug_assertions(VBarrettReduce___024root* vlSelf);
#endif  // VL_DEBUG
void VBarrettReduce___024root___eval_static(VBarrettReduce___024root* vlSelf);
void VBarrettReduce___024root___eval_initial(VBarrettReduce___024root* vlSelf);
void VBarrettReduce___024root___eval_settle(VBarrettReduce___024root* vlSelf);
void VBarrettReduce___024root___eval(VBarrettReduce___024root* vlSelf);

void VBarrettReduce::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VBarrettReduce::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VBarrettReduce___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VBarrettReduce___024root___eval_static(&(vlSymsp->TOP));
        VBarrettReduce___024root___eval_initial(&(vlSymsp->TOP));
        VBarrettReduce___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VBarrettReduce___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VBarrettReduce::eventsPending() { return false; }

uint64_t VBarrettReduce::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VBarrettReduce::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VBarrettReduce___024root___eval_final(VBarrettReduce___024root* vlSelf);

VL_ATTR_COLD void VBarrettReduce::final() {
    VBarrettReduce___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VBarrettReduce::hierName() const { return vlSymsp->name(); }
const char* VBarrettReduce::modelName() const { return "VBarrettReduce"; }
unsigned VBarrettReduce::threads() const { return 1; }
void VBarrettReduce::prepareClone() const { contextp()->prepareClone(); }
void VBarrettReduce::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> VBarrettReduce::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void VBarrettReduce___024root__trace_init_top(VBarrettReduce___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    VBarrettReduce___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VBarrettReduce___024root*>(voidSelf);
    VBarrettReduce__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    VBarrettReduce___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void VBarrettReduce___024root__trace_register(VBarrettReduce___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void VBarrettReduce::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'VBarrettReduce::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    VBarrettReduce___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
