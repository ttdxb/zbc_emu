// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_APBGPIO.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_APBGPIO___ctor_var_reset(VysyxSoCTop_APBGPIO* vlSelf);

VysyxSoCTop_APBGPIO::VysyxSoCTop_APBGPIO(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_APBGPIO___ctor_var_reset(this);
}

void VysyxSoCTop_APBGPIO::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_APBGPIO::~VysyxSoCTop_APBGPIO() {
}
