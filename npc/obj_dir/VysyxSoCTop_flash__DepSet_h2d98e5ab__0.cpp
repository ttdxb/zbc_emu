// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_flash.h"

VL_INLINE_OPT void VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__2(VysyxSoCTop_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__2\n"); );
    // Body
    vlSelf->__PVT__addr = vlSelf->__Vdly__addr;
    vlSelf->__PVT__cmd = vlSelf->__Vdly__cmd;
    vlSelf->__PVT__counter = vlSelf->__Vdly__counter;
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
}
