// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_Queue1_AXI4BundleW.h"
#include "VysyxSoCTop__Syms.h"

void VysyxSoCTop_Queue1_AXI4BundleW___ctor_var_reset(VysyxSoCTop_Queue1_AXI4BundleW* vlSelf);

VysyxSoCTop_Queue1_AXI4BundleW::VysyxSoCTop_Queue1_AXI4BundleW(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_Queue1_AXI4BundleW___ctor_var_reset(this);
}

void VysyxSoCTop_Queue1_AXI4BundleW::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_Queue1_AXI4BundleW::~VysyxSoCTop_Queue1_AXI4BundleW() {
}
