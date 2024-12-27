// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_AXI4Fragmenter.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_AXI4Fragmenter___ctor_var_reset(VysyxSoCTop_AXI4Fragmenter* vlSelf);

VysyxSoCTop_AXI4Fragmenter::VysyxSoCTop_AXI4Fragmenter(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_AXI4Fragmenter___ctor_var_reset(this);
}

void VysyxSoCTop_AXI4Fragmenter::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_AXI4Fragmenter::~VysyxSoCTop_AXI4Fragmenter() {
}
