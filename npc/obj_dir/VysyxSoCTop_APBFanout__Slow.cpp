// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_APBFanout.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_APBFanout___ctor_var_reset(VysyxSoCTop_APBFanout* vlSelf);

VysyxSoCTop_APBFanout::VysyxSoCTop_APBFanout(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_APBFanout___ctor_var_reset(this);
}

void VysyxSoCTop_APBFanout::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_APBFanout::~VysyxSoCTop_APBFanout() {
}
