// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_APBSPI.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_APBSPI___ctor_var_reset(VysyxSoCTop_APBSPI* vlSelf);

VysyxSoCTop_APBSPI::VysyxSoCTop_APBSPI(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_APBSPI___ctor_var_reset(this);
}

void VysyxSoCTop_APBSPI::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_APBSPI::~VysyxSoCTop_APBSPI() {
}
