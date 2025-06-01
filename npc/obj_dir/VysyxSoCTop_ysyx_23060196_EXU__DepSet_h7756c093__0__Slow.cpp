// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_EXU.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_EXU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__1(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__1\n"); );
    // Body
    vlSelf->__PVT__alu_input1 = ((1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                               >> 6U)))
                                  ? vlSelf->__PVT__idu_to_exu_pc
                                  : ((0U == (3U & (
                                                   vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                   >> 6U)))
                                      ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1
                                      : 0U));
    vlSelf->__PVT__b_true = (1U & ((vlSelf->__PVT__ctrl_for_handshark[2U] 
                                    >> 0x18U) & ((0U 
                                                  == 
                                                  (7U 
                                                   & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                      >> 0x1aU)))
                                                  ? 
                                                 (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                  == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                  : 
                                                 ((1U 
                                                   == 
                                                   (7U 
                                                    & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                       >> 0x1aU)))
                                                   ? 
                                                  (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                   != vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                   : 
                                                  ((2U 
                                                    == 
                                                    (7U 
                                                     & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                        >> 0x1aU)))
                                                    ? 
                                                   VL_LTS_III(32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                    : 
                                                   ((3U 
                                                     == 
                                                     (7U 
                                                      & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                         >> 0x1aU)))
                                                     ? 
                                                    VL_GTES_III(32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                     : 
                                                    ((4U 
                                                      == 
                                                      (7U 
                                                       & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                          >> 0x1aU)))
                                                      ? 
                                                     (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                      < vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                      : 
                                                     ((5U 
                                                       == 
                                                       (7U 
                                                        & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                           >> 0x1aU)))
                                                       ? 
                                                      (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                       >= vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                       : 0U))))))));
    vlSelf->__PVT__alu_input2 = ((0U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                               >> 4U)))
                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2
                                  : ((1U == (3U & (
                                                   vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                   >> 4U)))
                                      ? ((vlSelf->__PVT__ctrl_for_handshark[4U] 
                                          << 0x18U) 
                                         | (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                            >> 8U))
                                      : ((0x300U == 
                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                           >> 0x14U))
                                          ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mstatus
                                          : ((0x342U 
                                              == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                  >> 0x14U))
                                              ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mcause
                                              : ((0x341U 
                                                  == 
                                                  (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                   >> 0x14U))
                                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mepc
                                                  : 
                                                 ((0x305U 
                                                   == 
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                    >> 0x14U))
                                                   ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mtvec
                                                   : 0U))))));
    vlSelf->__PVT__pc_jmp = ((0U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                           >> 2U)))
                              ? (IData)(vlSelf->__PVT__b_true)
                              : ((1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                               >> 2U)))
                                  ? 1U : ((2U == (3U 
                                                  & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                     >> 2U)))
                                           ? 2U : 3U)));
}
