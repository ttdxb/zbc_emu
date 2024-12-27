// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyxSoCFull.h"

void VysyxSoCTop_ysyxSoCFull___ctor_var_reset(VysyxSoCTop_ysyxSoCFull* vlSelf);

VysyxSoCTop_ysyxSoCFull::VysyxSoCTop_ysyxSoCFull(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_ysyxSoCFull___ctor_var_reset(this);
}

void VysyxSoCTop_ysyxSoCFull::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_ysyxSoCFull::~VysyxSoCTop_ysyxSoCFull() {
}
