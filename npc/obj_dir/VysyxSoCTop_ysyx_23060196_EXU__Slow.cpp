// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_EXU.h"

void VysyxSoCTop_ysyx_23060196_EXU___ctor_var_reset(VysyxSoCTop_ysyx_23060196_EXU* vlSelf);

VysyxSoCTop_ysyx_23060196_EXU::VysyxSoCTop_ysyx_23060196_EXU(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_ysyx_23060196_EXU___ctor_var_reset(this);
}

void VysyxSoCTop_ysyx_23060196_EXU::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_ysyx_23060196_EXU::~VysyxSoCTop_ysyx_23060196_EXU() {
}
