// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_LSU.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_LSU___stl_sequent__TOP__top__lsu__0(Vtop_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_LSU___stl_sequent__TOP__top__lsu__0\n"); );
    // Body
    vlSelf->__PVT__next_state = ((4U & (IData)(vlSelf->__PVT__current_state))
                                  ? ((2U & (IData)(vlSelf->__PVT__current_state))
                                      ? ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? 0U : ((IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready)
                                                   ? 0U
                                                   : 6U))
                                      : ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? (((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__bvalid_reg) 
                                              & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready))
                                              ? 0U : 5U)
                                          : ((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__wready_reg)
                                              ? 5U : 4U)))
                                  : ((2U & (IData)(vlSelf->__PVT__current_state))
                                      ? ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? ((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__awready_reg)
                                              ? 4U : 3U)
                                          : (((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__rvalid_reg) 
                                              & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready))
                                              ? 0U : 2U))
                                      : ((1U & (IData)(vlSelf->__PVT__current_state))
                                          ? ((IData)(vlSymsp->TOP__top__lsu_sram.__PVT__arready_reg)
                                              ? 2U : 1U)
                                          : ((IData)(vlSymsp->TOP__top__exu.__PVT__exu_to_lsu_vaild)
                                              ? ((0U 
                                                  == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))
                                                  ? 1U
                                                  : 
                                                 ((1U 
                                                   == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))
                                                   ? 3U
                                                   : 6U))
                                              : 0U))));
    vlSelf->__PVT__read_loaded = (vlSymsp->TOP__top__lsu_sram.__PVT__rdata_reg 
                                  & ((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                      ? 0xffU : ((2U 
                                                  == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                                  ? 0xffffU
                                                  : 0xffffffffU)));
}
