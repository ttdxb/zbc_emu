// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_WB.h"

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0(VysyxSoCTop_ysyx_23060196_WB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0\n"); );
    // Body
    vlSelf->__Vdly__wb_to_lsu_ready = vlSelf->__PVT__wb_to_lsu_ready;
    vlSelf->__Vdly__state = vlSelf->__PVT__state;
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__2(VysyxSoCTop_ysyx_23060196_WB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__2\n"); );
    // Body
    vlSelf->__PVT__wb_to_lsu_ready = vlSelf->__Vdly__wb_to_lsu_ready;
}
