// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_AXI4Xbar_1.h"
#include "VysyxSoCTop__Syms.h"

VL_ATTR_COLD void VysyxSoCTop_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0(VysyxSoCTop_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0\n"); );
    // Body
    vlSelf->__PVT___anonIn_awready_T = (1U & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__full)) 
                                              | (IData)(vlSelf->__PVT__latched)));
}

VL_ATTR_COLD void VysyxSoCTop_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__1(VysyxSoCTop_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__1\n"); );
    // Body
    vlSelf->__PVT__requestAWIO_0_2 = (0U == ((8U & 
                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                               >> 0x1cU)) 
                                             | ((6U 
                                                 & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                    >> 0x1bU)) 
                                                | (1U 
                                                   & (~ 
                                                      (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                       >> 0x18U))))));
    vlSelf->__PVT__requestAWIO_0_0 = ((0U == ((8U & 
                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                >> 0x1cU)) 
                                              | ((4U 
                                                  & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                     >> 0x1bU)) 
                                                 | ((2U 
                                                     & ((~ 
                                                         (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                          >> 0x1cU)) 
                                                        << 1U)) 
                                                    | (1U 
                                                       & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                          >> 0x18U)))))) 
                                      | ((0U == ((8U 
                                                  & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                     >> 0x1cU)) 
                                                 | ((6U 
                                                     & (4U 
                                                        ^ 
                                                        (0x1eU 
                                                         & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                            >> 0x1bU)))) 
                                                    | (1U 
                                                       & (~ 
                                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                           >> 0x18U)))))) 
                                         | ((0U == 
                                             ((4U & 
                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                >> 0x1dU)) 
                                              | (3U 
                                                 & (~ 
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                     >> 0x1cU))))) 
                                            | ((0U 
                                                == 
                                                ((8U 
                                                  & ((~ 
                                                      (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                       >> 0x1fU)) 
                                                     << 3U)) 
                                                 | ((6U 
                                                     & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                        >> 0x1bU)) 
                                                    | (1U 
                                                       & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                          >> 0x18U))))) 
                                               | (0U 
                                                  == 
                                                  ((4U 
                                                    & (4U 
                                                       ^ 
                                                       (4U 
                                                        & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                           >> 0x1dU)))) 
                                                   | (3U 
                                                      & (2U 
                                                         ^ 
                                                         (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                          >> 0x1cU)))))))));
    vlSelf->__PVT__requestARIO_0_2 = (0U == ((8U & 
                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                               >> 0x1cU)) 
                                             | ((6U 
                                                 & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                    >> 0x1bU)) 
                                                | (1U 
                                                   & (~ 
                                                      (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                       >> 0x18U))))));
    vlSelf->__PVT__requestARIO_0_1 = (0U == ((0x10U 
                                              & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                 >> 0x1bU)) 
                                             | ((0xcU 
                                                 & (8U 
                                                    ^ 
                                                    (0x3cU 
                                                     & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                        >> 0x1aU)))) 
                                                | ((2U 
                                                    & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                       >> 0x17U)) 
                                                   | (1U 
                                                      & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                         >> 0xcU))))));
    vlSelf->__PVT__requestARIO_0_0 = ((0U == ((8U & 
                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                >> 0x1cU)) 
                                              | ((4U 
                                                  & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                     >> 0x1bU)) 
                                                 | ((2U 
                                                     & ((~ 
                                                         (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                          >> 0x1cU)) 
                                                        << 1U)) 
                                                    | (1U 
                                                       & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                          >> 0x18U)))))) 
                                      | ((0U == ((8U 
                                                  & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                     >> 0x1cU)) 
                                                 | ((6U 
                                                     & (4U 
                                                        ^ 
                                                        (0x1eU 
                                                         & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                            >> 0x1bU)))) 
                                                    | (1U 
                                                       & (~ 
                                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                           >> 0x18U)))))) 
                                         | ((0U == 
                                             ((4U & 
                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                >> 0x1dU)) 
                                              | (3U 
                                                 & (~ 
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                     >> 0x1cU))))) 
                                            | ((0U 
                                                == 
                                                ((8U 
                                                  & ((~ 
                                                      (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                       >> 0x1fU)) 
                                                     << 3U)) 
                                                 | ((6U 
                                                     & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                        >> 0x1bU)) 
                                                    | (1U 
                                                       & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                          >> 0x18U))))) 
                                               | (0U 
                                                  == 
                                                  ((4U 
                                                    & (4U 
                                                       ^ 
                                                       (4U 
                                                        & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                           >> 0x1dU)))) 
                                                   | (3U 
                                                      & (2U 
                                                         ^ 
                                                         (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                                          >> 0x1cU)))))))));
    vlSelf->__PVT__in_0_awvalid = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_awvalid) 
                                   & (IData)(vlSelf->__PVT___anonIn_awready_T));
    vlSelf->__PVT__awIn_0_io_enq_valid = ((~ (IData)(vlSelf->__PVT__latched)) 
                                          & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_awvalid));
    vlSelf->__Vcellinp__awIn_0__io_enq_bits = (((IData)(vlSelf->__PVT__requestAWIO_0_2) 
                                                << 2U) 
                                               | (((0U 
                                                    == 
                                                    ((0x10U 
                                                      & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                         >> 0x1bU)) 
                                                     | ((0xcU 
                                                         & (8U 
                                                            ^ 
                                                            (0x3cU 
                                                             & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                                >> 0x1aU)))) 
                                                        | ((2U 
                                                            & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                               >> 0x17U)) 
                                                           | (1U 
                                                              & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                                 >> 0xcU)))))) 
                                                   << 1U) 
                                                  | (IData)(vlSelf->__PVT__requestAWIO_0_0)));
    vlSelf->__PVT__auto_anon_out_0_arvalid = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_arvalid) 
                                              & (IData)(vlSelf->__PVT__requestARIO_0_0));
    vlSelf->__PVT__auto_anon_out_2_awvalid = ((IData)(vlSelf->__PVT__in_0_awvalid) 
                                              & (IData)(vlSelf->__PVT__requestAWIO_0_2));
    vlSelf->__PVT__auto_anon_out_0_awvalid = ((IData)(vlSelf->__PVT__in_0_awvalid) 
                                              & (IData)(vlSelf->__PVT__requestAWIO_0_0));
}
