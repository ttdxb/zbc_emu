// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ram_2x3.h"

void VysyxSoCTop_ram_2x3___ctor_var_reset(VysyxSoCTop_ram_2x3* vlSelf);

VysyxSoCTop_ram_2x3::VysyxSoCTop_ram_2x3(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_ram_2x3___ctor_var_reset(this);
}

void VysyxSoCTop_ram_2x3::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_ram_2x3::~VysyxSoCTop_ram_2x3() {
}
