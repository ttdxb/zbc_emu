// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_EXU.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_EXU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0\n"); );
    // Body
    vlSelf->__PVT__ebreak = (1U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                   >> 1U));
    if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_exu_ready) {
                vlSelf->__PVT__next_state = 0U;
            }
        } else {
            vlSelf->__PVT__next_state = 0U;
        }
    } else {
        vlSelf->__PVT__next_state = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__csr_to_exu_vaild;
    }
    vlSelf->__PVT__alu_input1 = ((1U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                               >> 0xfU)))
                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__curr_pc
                                  : ((0U == (3U & (
                                                   vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                   >> 0xfU)))
                                      ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U]
                                      : 0U));
}
