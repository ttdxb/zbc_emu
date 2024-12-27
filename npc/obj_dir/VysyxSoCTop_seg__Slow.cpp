// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_seg.h"

void VysyxSoCTop_seg___ctor_var_reset(VysyxSoCTop_seg* vlSelf);

VysyxSoCTop_seg::VysyxSoCTop_seg(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_seg___ctor_var_reset(this);
}

void VysyxSoCTop_seg::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_seg::~VysyxSoCTop_seg() {
}
