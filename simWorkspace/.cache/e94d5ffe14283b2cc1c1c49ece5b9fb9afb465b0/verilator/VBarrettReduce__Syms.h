// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VBARRETTREDUCE__SYMS_H_
#define VERILATED_VBARRETTREDUCE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VBarrettReduce.h"

// INCLUDE MODULE CLASSES
#include "VBarrettReduce___024root.h"
#include "VBarrettReduce_BarrettReduce.h"
#include "VBarrettReduce_MulDSP_1.h"
#include "VBarrettReduce_MulDSP.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VBarrettReduce__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VBarrettReduce* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VBarrettReduce___024root       TOP;
    VBarrettReduce_BarrettReduce   TOP__BarrettReduce;
    VBarrettReduce_MulDSP          TOP__BarrettReduce__mul0;
    VBarrettReduce_MulDSP_1        TOP__BarrettReduce__mul1;

    // SCOPE NAMES
    VerilatedScope __Vscope_BarrettReduce;
    VerilatedScope __Vscope_BarrettReduce__mul0;
    VerilatedScope __Vscope_BarrettReduce__mul1;
    VerilatedScope __Vscope_TOP;

    // CONSTRUCTORS
    VBarrettReduce__Syms(VerilatedContext* contextp, const char* namep, VBarrettReduce* modelp);
    ~VBarrettReduce__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
