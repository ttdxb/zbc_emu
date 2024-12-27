// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_APBPSRAM.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_APBPSRAM___ctor_var_reset(VysyxSoCTop_APBPSRAM* vlSelf);

VysyxSoCTop_APBPSRAM::VysyxSoCTop_APBPSRAM(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_APBPSRAM___ctor_var_reset(this);
}

void VysyxSoCTop_APBPSRAM::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_APBPSRAM::~VysyxSoCTop_APBPSRAM() {
}
