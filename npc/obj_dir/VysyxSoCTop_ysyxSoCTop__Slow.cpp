// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyxSoCTop.h"

void VysyxSoCTop_ysyxSoCTop___ctor_var_reset(VysyxSoCTop_ysyxSoCTop* vlSelf);

VysyxSoCTop_ysyxSoCTop::VysyxSoCTop_ysyxSoCTop(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_ysyxSoCTop___ctor_var_reset(this);
}

void VysyxSoCTop_ysyxSoCTop::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_ysyxSoCTop::~VysyxSoCTop_ysyxSoCTop() {
}
