// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_mem_2048x32.h"

void VysyxSoCTop_mem_2048x32___ctor_var_reset(VysyxSoCTop_mem_2048x32* vlSelf);

VysyxSoCTop_mem_2048x32::VysyxSoCTop_mem_2048x32(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_mem_2048x32___ctor_var_reset(this);
}

void VysyxSoCTop_mem_2048x32::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_mem_2048x32::~VysyxSoCTop_mem_2048x32() {
}
