// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_IDU.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_IDU___nba_sequent__TOP__top__idu__3(Vtop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IDU___nba_sequent__TOP__top__idu__3\n"); );
    // Body
    vlSelf->__PVT__MemMask = ((IData)(vlSelf->__VdfgTmp_h298a5130__0)
                               ? 0xffU : ((IData)(vlSelf->__VdfgTmp_hdce3a0c4__0)
                                           ? 0xffffU
                                           : 0xffffffffU));
}
