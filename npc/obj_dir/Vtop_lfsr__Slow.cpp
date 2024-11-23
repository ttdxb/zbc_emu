// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_lfsr.h"

void Vtop_lfsr___ctor_var_reset(Vtop_lfsr* vlSelf);

Vtop_lfsr::Vtop_lfsr(Vtop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtop_lfsr___ctor_var_reset(this);
}

void Vtop_lfsr::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtop_lfsr::~Vtop_lfsr() {
}
