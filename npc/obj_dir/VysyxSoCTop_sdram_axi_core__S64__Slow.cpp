// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_sdram_axi_core__S64.h"

void VysyxSoCTop_sdram_axi_core__S64___ctor_var_reset(VysyxSoCTop_sdram_axi_core__S64* vlSelf);

VysyxSoCTop_sdram_axi_core__S64::VysyxSoCTop_sdram_axi_core__S64(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_sdram_axi_core__S64___ctor_var_reset(this);
}

void VysyxSoCTop_sdram_axi_core__S64::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_sdram_axi_core__S64::~VysyxSoCTop_sdram_axi_core__S64() {
}
