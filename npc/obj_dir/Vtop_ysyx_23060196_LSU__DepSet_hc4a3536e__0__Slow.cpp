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
    if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            if (vlSymsp->TOP__top__wb_module.__PVT__wb_to_lsu_ready) {
                vlSelf->__PVT__next_state = 0U;
            }
        } else {
            vlSelf->__PVT__next_state = 0U;
        }
    } else if (vlSymsp->TOP__top__exu.__PVT__exu_to_lsu_vaild) {
        vlSelf->__PVT__next_state = 1U;
    }
    vlSelf->__PVT__read_loaded = (vlSymsp->TOP__top__lsu__sram.__PVT__rdata_reg 
                                  & ((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                      ? 0xffU : ((2U 
                                                  == (IData)(vlSymsp->TOP__top__idu.__PVT__Memload_Extend))
                                                  ? 0xffffU
                                                  : 0xffffffffU)));
}
