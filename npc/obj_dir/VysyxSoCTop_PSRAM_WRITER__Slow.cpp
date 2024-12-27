// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_PSRAM_WRITER.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_PSRAM_WRITER___ctor_var_reset(VysyxSoCTop_PSRAM_WRITER* vlSelf);

VysyxSoCTop_PSRAM_WRITER::VysyxSoCTop_PSRAM_WRITER(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_PSRAM_WRITER___ctor_var_reset(this);
}

void VysyxSoCTop_PSRAM_WRITER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_PSRAM_WRITER::~VysyxSoCTop_PSRAM_WRITER() {
}
