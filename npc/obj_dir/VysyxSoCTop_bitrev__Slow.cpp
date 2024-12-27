// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_bitrev.h"

void VysyxSoCTop_bitrev___ctor_var_reset(VysyxSoCTop_bitrev* vlSelf);

VysyxSoCTop_bitrev::VysyxSoCTop_bitrev(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_bitrev___ctor_var_reset(this);
}

void VysyxSoCTop_bitrev::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_bitrev::~VysyxSoCTop_bitrev() {
}
