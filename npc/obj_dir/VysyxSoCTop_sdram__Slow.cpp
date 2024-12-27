// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_sdram.h"

void VysyxSoCTop_sdram___ctor_var_reset(VysyxSoCTop_sdram* vlSelf);

VysyxSoCTop_sdram::VysyxSoCTop_sdram(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_sdram___ctor_var_reset(this);
}

void VysyxSoCTop_sdram::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_sdram::~VysyxSoCTop_sdram() {
}
