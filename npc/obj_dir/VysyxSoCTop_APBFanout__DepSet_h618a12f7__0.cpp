// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_APBFanout.h"
#include "VysyxSoCTop__Syms.h"

VL_INLINE_OPT void VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__0(VysyxSoCTop_APBFanout* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__0\n"); );
    // Body
    vlSelf->__PVT__sel_3 = (0U == ((0x20U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                             >> 0x1aU)) 
                                   | ((0x10U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                >> 0x19U)) 
                                      | ((8U & (8U 
                                                ^ (0x78U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                      >> 0x19U)))) 
                                         | ((4U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 0xeU)) 
                                            | (3U & 
                                               (2U 
                                                ^ (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 0xcU))))))));
    vlSelf->__PVT__sel_4 = (0U == ((0x20U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                             >> 0x1aU)) 
                                   | ((0x10U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                >> 0x19U)) 
                                      | ((8U & (8U 
                                                ^ (0x78U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                      >> 0x19U)))) 
                                         | ((4U & (0x4004U 
                                                   ^ 
                                                   (0x3fffcU 
                                                    & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                       >> 0xeU)))) 
                                            | (3U & 
                                               (1U 
                                                ^ (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 0xcU))))))));
    vlSelf->__PVT__sel_5 = (0U == ((4U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                          >> 0x1dU)) 
                                   | (3U & (2U ^ (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                  >> 0x1cU)))));
    vlSelf->__PVT__sel_0 = ((0U == ((0x20U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                              >> 0x1aU)) 
                                    | ((0x10U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                 >> 0x19U)) 
                                       | ((8U & (8U 
                                                 ^ 
                                                 (0x78U 
                                                  & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                     >> 0x19U)))) 
                                          | ((4U & 
                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                               >> 0xeU)) 
                                             | (3U 
                                                & (1U 
                                                   ^ 
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                    >> 0xcU)))))))) 
                            | (0U == ((4U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                             >> 0x1dU)) 
                                      | (3U & (~ (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                  >> 0x1cU))))));
    vlSelf->__PVT__sel_6 = (0U == ((4U & (4U ^ (4U 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 0x1dU)))) 
                                   | (3U & (2U ^ (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                  >> 0x1cU)))));
    vlSelf->__PVT__sel_1 = (0U == ((0x20U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                             >> 0x1aU)) 
                                   | ((0x10U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                >> 0x19U)) 
                                      | ((8U & ((~ 
                                                 (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                  >> 0x1cU)) 
                                                << 3U)) 
                                         | ((4U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 0xeU)) 
                                            | (3U & 
                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                >> 0xcU)))))));
    vlSelf->__PVT__sel_2 = (0U == ((4U & ((~ (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                              >> 0x1fU)) 
                                          << 2U)) | 
                                   (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                          >> 0x1cU))));
    vlSelf->__PVT__auto_anon_out_0_psel = ((IData)(vlSelf->__PVT__sel_0) 
                                           & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel));
    vlSelf->__PVT__auto_anon_out_0_penable = ((IData)(vlSelf->__PVT__sel_0) 
                                              & (1U 
                                                 == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)));
    vlSelf->__PVT__auto_anon_out_1_penable = ((IData)(vlSelf->__PVT__sel_1) 
                                              & (1U 
                                                 == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)));
    vlSelf->__PVT__auto_anon_out_1_psel = ((IData)(vlSelf->__PVT__sel_1) 
                                           & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel));
    vlSelf->__PVT__auto_anon_out_2_psel = ((IData)(vlSelf->__PVT__sel_2) 
                                           & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel));
}

VL_INLINE_OPT void VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__1(VysyxSoCTop_APBFanout* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__1\n"); );
    // Body
    vlSelf->__PVT__auto_anon_in_pslverr = (((IData)(vlSelf->__PVT__sel_0) 
                                            & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0) 
                                               & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pslverr))) 
                                           | (((IData)(vlSelf->__PVT__sel_3) 
                                               & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__in_pslverr)) 
                                              | (((IData)(vlSelf->__PVT__sel_4) 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__in_pslverr)) 
                                                 | ((IData)(vlSelf->__PVT__sel_5) 
                                                    & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__in_pslverr)))));
}

VL_INLINE_OPT void VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__2(VysyxSoCTop_APBFanout* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_APBFanout___nba_comb__TOP__ysyxSoCTop__dut__asic__apbxbar__2\n"); );
    // Body
    vlSelf->__PVT__auto_anon_in_prdata = (((IData)(vlSelf->__PVT__sel_0)
                                            ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0)
                                                ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_prdata
                                                : vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o)
                                            : 0U) | 
                                          (((IData)(vlSelf->__PVT__sel_1)
                                             ? ((IData)(vlSelf->__PVT__auto_anon_out_1_psel)
                                                 ? 
                                                (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                  << 0x18U) 
                                                 | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                     << 0x10U) 
                                                    | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o) 
                                                        << 8U) 
                                                       | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__wb_dat_o))))
                                                 : 0U)
                                             : 0U) 
                                           | (((IData)(vlSelf->__PVT__sel_2)
                                                ? (
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data
                                                    [3U] 
                                                    << 0x18U) 
                                                   | ((vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data
                                                       [2U] 
                                                       << 0x10U) 
                                                      | ((vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data
                                                          [1U] 
                                                          << 8U) 
                                                         | vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__data
                                                         [0U])))
                                                : 0U) 
                                              | (((IData)(vlSelf->__PVT__sel_3)
                                                   ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__in_prdata
                                                   : 0U) 
                                                 | (((IData)(vlSelf->__PVT__sel_4)
                                                      ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__in_prdata
                                                      : 0U) 
                                                    | (((IData)(vlSelf->__PVT__sel_5)
                                                         ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__in_prdata
                                                         : 0U) 
                                                       | ((IData)(vlSelf->__PVT__sel_6)
                                                           ? 
                                                          (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q) 
                                                            << 0x10U) 
                                                           | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q))
                                                           : 0U)))))));
    vlSelf->__PVT__auto_anon_in_pready = (1U & (~ (
                                                   ((~ 
                                                     ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__VdfgTmp_hfe7a4dcd__0)
                                                       ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__flash_pready)
                                                       : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o))) 
                                                    & (IData)(vlSelf->__PVT__sel_0)) 
                                                   | (((~ 
                                                        ((IData)(vlSelf->__PVT__auto_anon_out_1_penable) 
                                                         & (IData)(vlSelf->__PVT__auto_anon_out_1_psel))) 
                                                       & (IData)(vlSelf->__PVT__sel_1)) 
                                                      | (((~ 
                                                           (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__wb_we)
                                                              ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__done)
                                                              : 
                                                             (0x16U 
                                                              == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))) 
                                                            & (IData)(vlSelf->__PVT__auto_anon_out_2_psel))) 
                                                          & (IData)(vlSelf->__PVT__sel_2)) 
                                                         | (((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lgpio__mgpio.__PVT__in_pready)) 
                                                             & (IData)(vlSelf->__PVT__sel_3)) 
                                                            | (((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2.__PVT__in_pready)) 
                                                                & (IData)(vlSelf->__PVT__sel_4)) 
                                                               | (((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lvga__mvga.__PVT__in_pready)) 
                                                                   & (IData)(vlSelf->__PVT__sel_5)) 
                                                                  | ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ack_q)) 
                                                                     & (IData)(vlSelf->__PVT__sel_6))))))))));
}
