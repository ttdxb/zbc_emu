// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_EF_PSRAM_CTRL_wb.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_EF_PSRAM_CTRL_wb___ctor_var_reset(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf);

VysyxSoCTop_EF_PSRAM_CTRL_wb::VysyxSoCTop_EF_PSRAM_CTRL_wb(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_EF_PSRAM_CTRL_wb___ctor_var_reset(this);
}

void VysyxSoCTop_EF_PSRAM_CTRL_wb::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_EF_PSRAM_CTRL_wb::~VysyxSoCTop_EF_PSRAM_CTRL_wb() {
}
