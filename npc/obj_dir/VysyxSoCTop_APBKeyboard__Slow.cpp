// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_APBKeyboard.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_APBKeyboard___ctor_var_reset(VysyxSoCTop_APBKeyboard* vlSelf);

VysyxSoCTop_APBKeyboard::VysyxSoCTop_APBKeyboard(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_APBKeyboard___ctor_var_reset(this);
}

void VysyxSoCTop_APBKeyboard::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_APBKeyboard::~VysyxSoCTop_APBKeyboard() {
}
