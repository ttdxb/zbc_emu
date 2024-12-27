// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_Queue2_UInt3.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_Queue2_UInt3___ctor_var_reset(VysyxSoCTop_Queue2_UInt3* vlSelf);

VysyxSoCTop_Queue2_UInt3::VysyxSoCTop_Queue2_UInt3(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_Queue2_UInt3___ctor_var_reset(this);
}

void VysyxSoCTop_Queue2_UInt3::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_Queue2_UInt3::~VysyxSoCTop_Queue2_UInt3() {
}
