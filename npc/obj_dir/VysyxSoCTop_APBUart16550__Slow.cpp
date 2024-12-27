// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_APBUart16550.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_APBUart16550___ctor_var_reset(VysyxSoCTop_APBUart16550* vlSelf);

VysyxSoCTop_APBUart16550::VysyxSoCTop_APBUart16550(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_APBUart16550___ctor_var_reset(this);
}

void VysyxSoCTop_APBUart16550::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_APBUart16550::~VysyxSoCTop_APBUart16550() {
}
