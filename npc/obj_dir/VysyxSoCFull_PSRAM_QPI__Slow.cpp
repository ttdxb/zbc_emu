// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_PSRAM_QPI.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_PSRAM_QPI___ctor_var_reset(VysyxSoCFull_PSRAM_QPI* vlSelf);

VysyxSoCFull_PSRAM_QPI::VysyxSoCFull_PSRAM_QPI(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_PSRAM_QPI___ctor_var_reset(this);
}

void VysyxSoCFull_PSRAM_QPI::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_PSRAM_QPI::~VysyxSoCFull_PSRAM_QPI() {
}
