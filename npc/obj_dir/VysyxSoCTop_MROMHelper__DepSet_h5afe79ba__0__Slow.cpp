// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_MROMHelper.h"

VL_ATTR_COLD void VysyxSoCTop_MROMHelper___ctor_var_reset(VysyxSoCTop_MROMHelper* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_MROMHelper___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__raddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ren = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_mrom_read__0__rdata = 0;
}
