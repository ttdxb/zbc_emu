// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10.h"
#include "VysyxSoCTop__Syms.h"

VL_INLINE_OPT void VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain__0(VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain__0\n"); );
    // Body
    vlSelf->__PVT__sync_0 = vlSelf->__PVT__sync_1;
    vlSelf->__PVT__sync_1 = vlSelf->__PVT__sync_2;
    vlSelf->__PVT__sync_2 = vlSelf->__PVT__sync_3;
    vlSelf->__PVT__sync_3 = vlSelf->__PVT__sync_4;
    vlSelf->__PVT__sync_4 = vlSelf->__PVT__sync_5;
    vlSelf->__PVT__sync_5 = vlSelf->__PVT__sync_6;
    vlSelf->__PVT__sync_6 = vlSelf->__PVT__sync_7;
    vlSelf->__PVT__sync_7 = vlSelf->__PVT__sync_8;
    vlSelf->__PVT__sync_8 = vlSelf->__PVT__sync_9;
    vlSelf->__PVT__sync_9 = vlSymsp->TOP.reset;
}
