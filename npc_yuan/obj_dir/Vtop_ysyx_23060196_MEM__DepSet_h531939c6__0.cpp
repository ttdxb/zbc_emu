// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_MEM.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_MEM___nba_sequent__TOP__top__exu__mem__0(Vtop_ysyx_23060196_MEM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_MEM___nba_sequent__TOP__top__exu__mem__0\n"); );
    // Body
    vlSymsp->TOP__top__exu__mem__sram.__PVT__wdata 
        = vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U];
    vlSymsp->TOP__top__exu__mem__sram.__PVT__wmask 
        = ((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
            << 0x19U) | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                         >> 7U));
    vlSelf->__PVT__read_loaded = (vlSymsp->TOP__top__exu__mem__sram.__PVT__rdata_reg 
                                  & ((1U == (3U & (
                                                   vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                                   >> 7U)))
                                      ? 0xffU : ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U] 
                                                      >> 7U)))
                                                  ? 0xffffU
                                                  : 0xffffffffU)));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_MEM___nba_sequent__TOP__top__exu__mem__1(Vtop_ysyx_23060196_MEM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_MEM___nba_sequent__TOP__top__exu__mem__1\n"); );
    // Body
    vlSelf->__PVT__sram_wen = (IData)(((0x40000U == 
                                        (0xc0000U & 
                                         vlSymsp->TOP__top__idu.__PVT__exu_ctrl[3U])) 
                                       & (IData)(vlSymsp->TOP__top__exu.__PVT__current_state)));
}
