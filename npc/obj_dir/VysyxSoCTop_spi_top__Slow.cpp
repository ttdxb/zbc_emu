// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_spi_top.h"

void VysyxSoCTop_spi_top___ctor_var_reset(VysyxSoCTop_spi_top* vlSelf);

VysyxSoCTop_spi_top::VysyxSoCTop_spi_top(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_spi_top___ctor_var_reset(this);
}

void VysyxSoCTop_spi_top::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_spi_top::~VysyxSoCTop_spi_top() {
}
