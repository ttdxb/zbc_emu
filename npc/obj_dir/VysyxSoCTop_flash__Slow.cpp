// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_flash.h"

void VysyxSoCTop_flash___ctor_var_reset(VysyxSoCTop_flash* vlSelf);

VysyxSoCTop_flash::VysyxSoCTop_flash(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_flash___ctor_var_reset(this);
}

void VysyxSoCTop_flash::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_flash::~VysyxSoCTop_flash() {
}
