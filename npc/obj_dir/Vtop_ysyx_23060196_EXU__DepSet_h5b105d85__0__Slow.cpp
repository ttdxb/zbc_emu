// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_EXU.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__0\n"); );
    // Body
    vlSelf->__PVT__next_state = ((IData)(vlSelf->__PVT__current_state)
                                  ? ((IData)(vlSelf->__PVT__current_state) 
                                     & (~ ((IData)(vlSymsp->TOP__top__mpc.__PVT__pc_to_exu_ready) 
                                           & (IData)(vlSymsp->TOP__top__wb_module.__PVT__wb_to_exu_ready))))
                                  : (IData)(vlSymsp->TOP__top__modcsr.__PVT__csr_to_exu_vaild));
    vlSelf->__PVT__ebreak = (1U & (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                           >> 1U)));
}

VL_ATTR_COLD void Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__1(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__1\n"); );
    // Body
    vlSelf->__PVT__alu_input1 = ((1U == (3U & (IData)(
                                                      (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                       >> 0xfU))))
                                  ? vlSymsp->TOP__top__mpc.__PVT__curr_pc
                                  : ((0U == (3U & (IData)(
                                                          (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                           >> 0xfU))))
                                      ? vlSymsp->TOP__top__register.__PVT__rdata1
                                      : 0U));
    vlSelf->__PVT__alu_input2 = ((0U == (7U & (IData)(
                                                      (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                       >> 0xcU))))
                                  ? vlSymsp->TOP__top__register.__PVT__rdata2
                                  : ((1U == (7U & (IData)(
                                                          (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                           >> 0xcU))))
                                      ? (IData)((vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                 >> 0x11U))
                                      : ((2U == (7U 
                                                 & (IData)(
                                                           (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                            >> 0xcU))))
                                          ? vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[3U]
                                          : ((3U == 
                                              (7U & (IData)(
                                                            (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                             >> 0xcU))))
                                              ? vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[2U]
                                              : ((4U 
                                                  == 
                                                  (7U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                              >> 0xcU))))
                                                  ? 
                                                 vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[1U]
                                                  : 
                                                 vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[0U])))));
}
