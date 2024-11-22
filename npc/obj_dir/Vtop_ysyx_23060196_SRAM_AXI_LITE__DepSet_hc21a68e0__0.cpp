// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_SRAM_AXI_LITE.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_SRAM_AXI_LITE___nba_sequent__TOP__top__lsu_sram__2(Vtop_ysyx_23060196_SRAM_AXI_LITE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_SRAM_AXI_LITE___nba_sequent__TOP__top__lsu_sram__2\n"); );
    // Body
    vlSelf->__PVT__rvalid_reg = vlSelf->__Vdly__rvalid_reg;
    vlSelf->__PVT__rvalid = vlSelf->__PVT__rvalid_reg;
}
