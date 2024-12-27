// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_spi_clgen.h"

void VysyxSoCTop_spi_clgen___ctor_var_reset(VysyxSoCTop_spi_clgen* vlSelf);

VysyxSoCTop_spi_clgen::VysyxSoCTop_spi_clgen(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_spi_clgen___ctor_var_reset(this);
}

void VysyxSoCTop_spi_clgen::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_spi_clgen::~VysyxSoCTop_spi_clgen() {
}
