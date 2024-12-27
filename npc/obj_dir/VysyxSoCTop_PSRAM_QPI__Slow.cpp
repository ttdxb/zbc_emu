// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_PSRAM_QPI.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_PSRAM_QPI___ctor_var_reset(VysyxSoCTop_PSRAM_QPI* vlSelf);

VysyxSoCTop_PSRAM_QPI::VysyxSoCTop_PSRAM_QPI(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_PSRAM_QPI___ctor_var_reset(this);
}

void VysyxSoCTop_PSRAM_QPI::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_PSRAM_QPI::~VysyxSoCTop_PSRAM_QPI() {
}
