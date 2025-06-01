// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_Alu.h"

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_Alu___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu__0(VysyxSoCTop_ysyx_23060196_Alu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_ysyx_23060196_Alu___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu__0\n"); );
    // Body
    vlSelf->__PVT__result = ((0U == (0x1fU & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                               << 3U) 
                                              | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                 >> 0x1dU))))
                              ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1 
                                 + vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                              : ((1U == (0x1fU & ((
                                                   vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                   << 3U) 
                                                  | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                     >> 0x1dU))))
                                  ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1 
                                     - vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                  : ((8U == (0x1fU 
                                             & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                 << 3U) 
                                                | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                   >> 0x1dU))))
                                      ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1 
                                         & vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                      : ((9U == (0x1fU 
                                                 & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                     << 3U) 
                                                    | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                       >> 0x1dU))))
                                          ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1 
                                             | vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                          : ((0xaU 
                                              == (0x1fU 
                                                  & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                      << 3U) 
                                                     | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                        >> 0x1dU))))
                                              ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1 
                                                 ^ vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                              : ((0xbU 
                                                  == 
                                                  (0x1fU 
                                                   & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                       << 3U) 
                                                      | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                         >> 0x1dU))))
                                                  ? 
                                                 ((0x1fU 
                                                   >= vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                                   ? 
                                                  (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1 
                                                   << vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                                   : 0U)
                                                  : 
                                                 ((0xcU 
                                                   == 
                                                   (0x1fU 
                                                    & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                        << 3U) 
                                                       | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                          >> 0x1dU))))
                                                   ? 
                                                  ((0x1fU 
                                                    >= vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1 
                                                    >> vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                                    : 0U)
                                                   : 
                                                  ((0xdU 
                                                    == 
                                                    (0x1fU 
                                                     & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                         << 3U) 
                                                        | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                           >> 0x1dU))))
                                                    ? 
                                                   ((0x1fU 
                                                     >= vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                                     ? 
                                                    VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                                     : 
                                                    (- 
                                                     (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1 
                                                      >> 0x1fU)))
                                                    : 
                                                   ((0xeU 
                                                     == 
                                                     (0x1fU 
                                                      & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                          << 3U) 
                                                         | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                            >> 0x1dU))))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1 
                                                     == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                                     : 
                                                    ((0xfU 
                                                      == 
                                                      (0x1fU 
                                                       & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                           << 3U) 
                                                          | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                             >> 0x1dU))))
                                                      ? 
                                                     VL_LTS_III(32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                                      : 
                                                     ((0x10U 
                                                       == 
                                                       (0x1fU 
                                                        & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                            << 3U) 
                                                           | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                              >> 0x1dU))))
                                                       ? 
                                                      (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1 
                                                       < vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                                       : 
                                                      ((0x12U 
                                                        == 
                                                        (0x1fU 
                                                         & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                             << 3U) 
                                                            | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                               >> 0x1dU))))
                                                        ? 
                                                       VL_MODDIV_III(32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2)
                                                        : 
                                                       ((0x13U 
                                                         == 
                                                         (0x1fU 
                                                          & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                              << 3U) 
                                                             | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                                >> 0x1dU))))
                                                         ? 
                                                        (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2 
                                                         << 0xcU)
                                                         : 
                                                        ((0x14U 
                                                          == 
                                                          (0x1fU 
                                                           & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                               << 3U) 
                                                              | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                                 >> 0x1dU))))
                                                          ? 
                                                         ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2 
                                                           << 0xcU) 
                                                          + vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input1)
                                                          : 
                                                         ((0x15U 
                                                           == 
                                                           (0x1fU 
                                                            & ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[3U] 
                                                                << 3U) 
                                                               | (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__ctrl_for_handshark[2U] 
                                                                  >> 0x1dU))))
                                                           ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__alu_input2
                                                           : 0U)))))))))))))));
}
