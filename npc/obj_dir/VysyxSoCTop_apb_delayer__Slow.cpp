// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_apb_delayer.h"

void VysyxSoCTop_apb_delayer___ctor_var_reset(VysyxSoCTop_apb_delayer* vlSelf);

VysyxSoCTop_apb_delayer::VysyxSoCTop_apb_delayer(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_apb_delayer___ctor_var_reset(this);
}

void VysyxSoCTop_apb_delayer::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_apb_delayer::~VysyxSoCTop_apb_delayer() {
}
