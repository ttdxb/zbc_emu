// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_CPU.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_CPU___ctor_var_reset(VysyxSoCTop_CPU* vlSelf);

VysyxSoCTop_CPU::VysyxSoCTop_CPU(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_CPU___ctor_var_reset(this);
}

void VysyxSoCTop_CPU::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_CPU::~VysyxSoCTop_CPU() {
}
