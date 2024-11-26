// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTOP__SYMS_H_
#define VERILATED_VTOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtop.h"

// INCLUDE MODULE CLASSES
#include "Vtop___024root.h"
#include "Vtop_top.h"
#include "Vtop___024unit.h"
#include "Vtop_ysyx_23060196_XBAR.h"
#include "Vtop_ysyx_23060196_IFU.h"
#include "Vtop_ysyx_23060196_LSU.h"
#include "Vtop_ysyx_23060196_EXU.h"
#include "Vtop_ysyx_23060196_CSR.h"
#include "Vtop_ysyx_23060196_PC.h"
#include "Vtop_ysyx_23060196_WB.h"
#include "Vtop_ysyx_23060196_SRAM_AXI_LITE.h"
#include "Vtop_ysyx_23060196_UART.h"
#include "Vtop_ysyx_23060196_ARB.h"
#include "Vtop_ysyx_23060196_IDU.h"
#include "Vtop_ysyx_23060196_RegisterFile.h"
#include "Vtop_lfsr.h"
#include "Vtop_ysyx_23060196_Alu.h"
#include "Vtop_ysyx_23060196_CMP.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class Vtop__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtop* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtop___024root                 TOP;
    Vtop___024unit                 TOP____024unit;
    Vtop_top                       TOP__top;
    Vtop_ysyx_23060196_ARB         TOP__top__arb;
    Vtop_ysyx_23060196_EXU         TOP__top__exu;
    Vtop_ysyx_23060196_Alu         TOP__top__exu__alu;
    Vtop_ysyx_23060196_CMP         TOP__top__exu__cmp;
    Vtop_ysyx_23060196_IDU         TOP__top__idu;
    Vtop_ysyx_23060196_IFU         TOP__top__ifu;
    Vtop_ysyx_23060196_LSU         TOP__top__lsu;
    Vtop_ysyx_23060196_CSR         TOP__top__modcsr;
    Vtop_ysyx_23060196_PC          TOP__top__mpc;
    Vtop_ysyx_23060196_RegisterFile TOP__top__register;
    Vtop_ysyx_23060196_SRAM_AXI_LITE TOP__top__sram;
    Vtop_lfsr                      TOP__top__sram__delay_generator;
    Vtop_ysyx_23060196_UART        TOP__top__uart;
    Vtop_ysyx_23060196_WB          TOP__top__wb_module;
    Vtop_ysyx_23060196_XBAR        TOP__top__xbar;

    // CONSTRUCTORS
    Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp);
    ~Vtop__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

#endif  // guard
