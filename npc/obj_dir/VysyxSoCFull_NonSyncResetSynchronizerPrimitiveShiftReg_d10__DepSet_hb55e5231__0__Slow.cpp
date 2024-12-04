// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10.h"

VL_ATTR_COLD void VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10___ctor_var_reset(VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_d = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_q = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sync_0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sync_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sync_2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sync_3 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sync_4 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sync_5 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sync_6 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sync_7 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sync_8 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sync_9 = VL_RAND_RESET_I(1);
}
