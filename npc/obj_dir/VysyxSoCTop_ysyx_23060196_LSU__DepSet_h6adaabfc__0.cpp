// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_LSU.h"

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__2(VysyxSoCTop_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__2\n"); );
    // Body
    vlSelf->__PVT__lsu_to_exu_ready = vlSelf->__Vdly__lsu_to_exu_ready;
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__3(VysyxSoCTop_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__3\n"); );
    // Body
    vlSelf->__PVT__lsu_to_wb_valid = vlSelf->__Vdly__lsu_to_wb_valid;
    vlSelf->__PVT__lsu_to_wb_ctrl[0U] = vlSelf->__Vdly__lsu_to_wb_ctrl[0U];
    vlSelf->__PVT__lsu_to_wb_ctrl[1U] = vlSelf->__Vdly__lsu_to_wb_ctrl[1U];
    vlSelf->__PVT__lsu_to_wb_ctrl[2U] = vlSelf->__Vdly__lsu_to_wb_ctrl[2U];
    vlSelf->__PVT__lsu_to_wb_ctrl[3U] = vlSelf->__Vdly__lsu_to_wb_ctrl[3U];
}
