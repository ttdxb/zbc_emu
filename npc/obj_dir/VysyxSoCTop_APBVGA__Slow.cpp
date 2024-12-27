// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_APBVGA.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_APBVGA___ctor_var_reset(VysyxSoCTop_APBVGA* vlSelf);

VysyxSoCTop_APBVGA::VysyxSoCTop_APBVGA(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_APBVGA___ctor_var_reset(this);
}

void VysyxSoCTop_APBVGA::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_APBVGA::~VysyxSoCTop_APBVGA() {
}
