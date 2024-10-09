// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_MEM.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_MEM___ico_sequent__TOP__top__exu__mem__0(Vtop_ysyx_23060196_MEM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_MEM___ico_sequent__TOP__top__exu__mem__0\n"); );
    // Body
    vlSelf->__PVT__load_mask = ((1U == (IData)(vlSelf->__PVT__Memload_Extend))
                                 ? 0xffU : ((2U == (IData)(vlSelf->__PVT__Memload_Extend))
                                             ? 0xffffU
                                             : 0xffffffffU));
}
