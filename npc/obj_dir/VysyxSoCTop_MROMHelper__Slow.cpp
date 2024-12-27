// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_MROMHelper.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_MROMHelper___ctor_var_reset(VysyxSoCTop_MROMHelper* vlSelf);

VysyxSoCTop_MROMHelper::VysyxSoCTop_MROMHelper(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_MROMHelper___ctor_var_reset(this);
}

void VysyxSoCTop_MROMHelper::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_MROMHelper::~VysyxSoCTop_MROMHelper() {
}
