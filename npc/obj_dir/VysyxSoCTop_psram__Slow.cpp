// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_psram.h"

void VysyxSoCTop_psram___ctor_var_reset(VysyxSoCTop_psram* vlSelf);

VysyxSoCTop_psram::VysyxSoCTop_psram(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_psram___ctor_var_reset(this);
}

void VysyxSoCTop_psram::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_psram::~VysyxSoCTop_psram() {
}
