// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyxSoCASIC.h"

void VysyxSoCTop_ysyxSoCASIC___ctor_var_reset(VysyxSoCTop_ysyxSoCASIC* vlSelf);

VysyxSoCTop_ysyxSoCASIC::VysyxSoCTop_ysyxSoCASIC(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_ysyxSoCASIC___ctor_var_reset(this);
}

void VysyxSoCTop_ysyxSoCASIC::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_ysyxSoCASIC::~VysyxSoCTop_ysyxSoCASIC() {
}
