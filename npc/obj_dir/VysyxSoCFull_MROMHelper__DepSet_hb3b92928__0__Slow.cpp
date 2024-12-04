// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_MROMHelper.h"

VL_ATTR_COLD void VysyxSoCFull_MROMHelper___ctor_var_reset(VysyxSoCFull_MROMHelper* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_MROMHelper___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__raddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ren = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_mrom_read__0__rdata = 0;
}
