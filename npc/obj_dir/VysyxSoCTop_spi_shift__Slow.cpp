// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_spi_shift.h"

void VysyxSoCTop_spi_shift___ctor_var_reset(VysyxSoCTop_spi_shift* vlSelf);

VysyxSoCTop_spi_shift::VysyxSoCTop_spi_shift(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_spi_shift___ctor_var_reset(this);
}

void VysyxSoCTop_spi_shift::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_spi_shift::~VysyxSoCTop_spi_shift() {
}
