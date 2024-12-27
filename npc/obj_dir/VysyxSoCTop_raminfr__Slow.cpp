// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_raminfr.h"

void VysyxSoCTop_raminfr___ctor_var_reset(VysyxSoCTop_raminfr* vlSelf);

VysyxSoCTop_raminfr::VysyxSoCTop_raminfr(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_raminfr___ctor_var_reset(this);
}

void VysyxSoCTop_raminfr::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_raminfr::~VysyxSoCTop_raminfr() {
}
