// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_AXI4UserYanker.h"
#include "VysyxSoCTop__Syms.h"

VL_ATTR_COLD void VysyxSoCTop_AXI4UserYanker___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__0(VysyxSoCTop_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4UserYanker___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__0\n"); );
    // Body
    vlSelf->__VdfgTmp_he7a0eac8__0 = (1U & (((0x8000U 
                                              & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31.__PVT__full)) 
                                                 << 0xfU)) 
                                             | ((0x4000U 
                                                 & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30.__PVT__full)) 
                                                    << 0xeU)) 
                                                | ((0x2000U 
                                                    & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29.__PVT__full)) 
                                                       << 0xdU)) 
                                                   | ((0x1000U 
                                                       & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28.__PVT__full)) 
                                                          << 0xcU)) 
                                                      | ((0x800U 
                                                          & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27.__PVT__full)) 
                                                             << 0xbU)) 
                                                         | ((0x400U 
                                                             & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26.__PVT__full)) 
                                                                << 0xaU)) 
                                                            | ((0x200U 
                                                                & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25.__PVT__full)) 
                                                                   << 9U)) 
                                                               | ((0x100U 
                                                                   & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24.__PVT__full)) 
                                                                      << 8U)) 
                                                                  | ((0x80U 
                                                                      & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23.__PVT__full)) 
                                                                         << 7U)) 
                                                                     | ((0x40U 
                                                                         & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22.__PVT__full)) 
                                                                            << 6U)) 
                                                                        | ((0x20U 
                                                                            & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21.__PVT__full)) 
                                                                               << 5U)) 
                                                                           | ((0x10U 
                                                                               & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20.__PVT__full)) 
                                                                                << 4U)) 
                                                                              | ((8U 
                                                                                & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19.__PVT__full)) 
                                                                                << 3U)) 
                                                                                | ((4U 
                                                                                & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18.__PVT__full)) 
                                                                                << 2U)) 
                                                                                | ((2U 
                                                                                & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17.__PVT__full)) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16.__PVT__full)))))))))))))))))) 
                                            >> (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)));
    vlSelf->__VdfgTmp_h73aa1639__0 = (1U & (((0x8000U 
                                              & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15.__PVT__full)) 
                                                 << 0xfU)) 
                                             | ((0x4000U 
                                                 & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14.__PVT__full)) 
                                                    << 0xeU)) 
                                                | ((0x2000U 
                                                    & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13.__PVT__full)) 
                                                       << 0xdU)) 
                                                   | ((0x1000U 
                                                       & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12.__PVT__full)) 
                                                          << 0xcU)) 
                                                      | ((0x800U 
                                                          & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11.__PVT__full)) 
                                                             << 0xbU)) 
                                                         | ((0x400U 
                                                             & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10.__PVT__full)) 
                                                                << 0xaU)) 
                                                            | ((0x200U 
                                                                & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9.__PVT__full)) 
                                                                   << 9U)) 
                                                               | ((0x100U 
                                                                   & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8.__PVT__full)) 
                                                                      << 8U)) 
                                                                  | ((0x80U 
                                                                      & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7.__PVT__full)) 
                                                                         << 7U)) 
                                                                     | ((0x40U 
                                                                         & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6.__PVT__full)) 
                                                                            << 6U)) 
                                                                        | ((0x20U 
                                                                            & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5.__PVT__full)) 
                                                                               << 5U)) 
                                                                           | ((0x10U 
                                                                               & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4.__PVT__full)) 
                                                                                << 4U)) 
                                                                              | ((8U 
                                                                                & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3.__PVT__full)) 
                                                                                << 3U)) 
                                                                                | ((4U 
                                                                                & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2.__PVT__full)) 
                                                                                << 2U)) 
                                                                                | ((2U 
                                                                                & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1.__PVT__full)) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap.__PVT__full)))))))))))))))))) 
                                            >> (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)));
    vlSelf->__PVT__auto_out_awvalid = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awvalid) 
                                       & (IData)(vlSelf->__VdfgTmp_he7a0eac8__0));
    vlSelf->__PVT__auto_out_arvalid = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_valid) 
                                       & (IData)(vlSelf->__VdfgTmp_h73aa1639__0));
}
