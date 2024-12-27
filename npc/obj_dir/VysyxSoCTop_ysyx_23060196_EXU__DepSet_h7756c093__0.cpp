// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_EXU.h"

void VysyxSoCTop___024unit____Vdpiimwrap_breakend_TOP____024unit();

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0\n"); );
    // Body
    VysyxSoCTop___024unit____Vdpiimwrap_breakend_TOP____024unit();
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__1(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__1\n"); );
    // Body
    vlSelf->__PVT__exu_to_csr_ready = (1U & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)) 
                                             & (~ (IData)(vlSelf->__PVT__current_state))));
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__2(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__2\n"); );
    // Body
    vlSelf->__PVT__ebreak = (1U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                   >> 1U));
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__3(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__3\n"); );
    // Body
    vlSelf->__PVT__alu_input1 = ((1U == (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                               >> 0xfU)))
                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__curr_pc
                                  : ((0U == (3U & (
                                                   vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                   >> 0xfU)))
                                      ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U]
                                      : 0U));
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__4(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__4\n"); );
    // Body
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__exu_to_lsu_valid = 0U;
    } else if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            vlSelf->__PVT__exu_to_lsu_valid = 1U;
        }
    } else {
        vlSelf->__PVT__exu_to_lsu_valid = 0U;
    }
    vlSelf->__PVT__current_state = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)) 
                                    & (IData)(vlSelf->__PVT__next_state));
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
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__5(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__5\n"); );
    // Body
    vlSelf->__PVT__alu_input2 = ((0U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                               >> 0xcU)))
                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2
                                  : ((1U == (7U & (
                                                   vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                   >> 0xcU)))
                                      ? ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[2U] 
                                          << 0xfU) 
                                         | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                            >> 0x11U))
                                      : ((2U == (7U 
                                                 & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                    >> 0xcU)))
                                          ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__csr_rdata[3U]
                                          : ((3U == 
                                              (7U & 
                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                >> 0xcU)))
                                              ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__csr_rdata[2U]
                                              : ((4U 
                                                  == 
                                                  (7U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U] 
                                                      >> 0xcU)))
                                                  ? 
                                                 vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__csr_rdata[1U]
                                                  : 
                                                 vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__csr_rdata[0U])))));
}
