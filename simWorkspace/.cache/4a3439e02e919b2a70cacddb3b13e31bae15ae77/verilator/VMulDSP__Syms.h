// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VMULDSP__SYMS_H_
#define VERILATED_VMULDSP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VMulDSP.h"

// INCLUDE MODULE CLASSES
#include "VMulDSP___024root.h"
#include "VMulDSP_MulDSP.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VMulDSP__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VMulDSP* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VMulDSP___024root              TOP;
    VMulDSP_MulDSP                 TOP__MulDSP;

    // SCOPE NAMES
    VerilatedScope __Vscope_MulDSP;
    VerilatedScope __Vscope_TOP;

    // CONSTRUCTORS
    VMulDSP__Syms(VerilatedContext* contextp, const char* namep, VMulDSP* modelp);
    ~VMulDSP__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
