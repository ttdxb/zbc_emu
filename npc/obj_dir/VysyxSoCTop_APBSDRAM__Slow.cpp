// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_APBSDRAM.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_APBSDRAM___ctor_var_reset(VysyxSoCTop_APBSDRAM* vlSelf);

VysyxSoCTop_APBSDRAM::VysyxSoCTop_APBSDRAM(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_APBSDRAM___ctor_var_reset(this);
}

void VysyxSoCTop_APBSDRAM::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_APBSDRAM::~VysyxSoCTop_APBSDRAM() {
}
