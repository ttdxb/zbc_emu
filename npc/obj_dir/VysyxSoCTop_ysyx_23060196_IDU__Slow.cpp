// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_IDU.h"

void VysyxSoCTop_ysyx_23060196_IDU___ctor_var_reset(VysyxSoCTop_ysyx_23060196_IDU* vlSelf);

VysyxSoCTop_ysyx_23060196_IDU::VysyxSoCTop_ysyx_23060196_IDU(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_ysyx_23060196_IDU___ctor_var_reset(this);
}

void VysyxSoCTop_ysyx_23060196_IDU::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_ysyx_23060196_IDU::~VysyxSoCTop_ysyx_23060196_IDU() {
}
