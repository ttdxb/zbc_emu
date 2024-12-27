// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_psram_top_apb.h"

void VysyxSoCTop_psram_top_apb___ctor_var_reset(VysyxSoCTop_psram_top_apb* vlSelf);

VysyxSoCTop_psram_top_apb::VysyxSoCTop_psram_top_apb(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_psram_top_apb___ctor_var_reset(this);
}

void VysyxSoCTop_psram_top_apb::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_psram_top_apb::~VysyxSoCTop_psram_top_apb() {
}
