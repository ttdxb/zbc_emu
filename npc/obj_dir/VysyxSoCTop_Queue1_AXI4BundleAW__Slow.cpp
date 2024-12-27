// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_Queue1_AXI4BundleAW.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_Queue1_AXI4BundleAW___ctor_var_reset(VysyxSoCTop_Queue1_AXI4BundleAW* vlSelf);

VysyxSoCTop_Queue1_AXI4BundleAW::VysyxSoCTop_Queue1_AXI4BundleAW(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_Queue1_AXI4BundleAW___ctor_var_reset(this);
}

void VysyxSoCTop_Queue1_AXI4BundleAW::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_Queue1_AXI4BundleAW::~VysyxSoCTop_Queue1_AXI4BundleAW() {
}
