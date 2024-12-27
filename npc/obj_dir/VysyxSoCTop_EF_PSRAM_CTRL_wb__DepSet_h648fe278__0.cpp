// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_EF_PSRAM_CTRL_wb.h"
#include "VysyxSoCTop__Syms.h"

VL_INLINE_OPT void VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0\n"); );
    // Body
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__is_send = 1U;
    } else if ((8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__counter))) {
        vlSelf->__PVT__is_send = 0U;
    }
}

VL_INLINE_OPT void VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__1(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__1\n"); );
    // Body
    vlSelf->__PVT__state = ((~ (IData)(vlSymsp->TOP.reset)) 
                            & (IData)(vlSelf->__PVT__nstate));
}

VL_INLINE_OPT void VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__0\n"); );
    // Body
    vlSelf->__PVT__size = ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                            ? 1U : ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                     ? 1U : ((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                              ? 1U : 
                                             ((8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                               ? 1U
                                               : ((3U 
                                                   == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                                   ? 2U
                                                   : 
                                                  ((0xcU 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                                    ? 2U
                                                    : 4U))))));
}

VL_INLINE_OPT void VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__1(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__1\n"); );
    // Body
    vlSelf->__PVT__wb_re = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite)) 
                            & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_2_psel));
    vlSelf->__PVT__wb_we = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite) 
                            & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_2_psel));
}

VL_INLINE_OPT void VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__2(VysyxSoCTop_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__2\n"); );
    // Body
    vlSelf->__PVT__mr_rd = ((~ (IData)(vlSelf->__PVT__state)) 
                            & (IData)(vlSelf->__PVT__wb_re));
    if (vlSelf->__PVT__is_send) {
        vlSelf->__PVT__sck = vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__sck;
        vlSelf->__PVT__douten = (0xfU & (- (IData)(
                                                   (1U 
                                                    & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__ce_n))))));
        vlSelf->__PVT__ce_n = vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__ce_n;
        vlSelf->__PVT__dout = (0xfU & (1U & (0x35U 
                                             >> (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__counter))))));
    } else if (vlSelf->__PVT__wb_we) {
        vlSelf->__PVT__sck = vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__sck;
        vlSelf->__PVT__douten = (0xfU & (- (IData)(
                                                   (1U 
                                                    & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__ce_n))))));
        vlSelf->__PVT__ce_n = vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__ce_n;
        vlSelf->__PVT__dout = (0xfU & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__dout));
    } else {
        vlSelf->__PVT__sck = vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__sck;
        vlSelf->__PVT__douten = (0xfU & (- (IData)(
                                                   (0xeU 
                                                    > (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter)))));
        vlSelf->__PVT__ce_n = vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__ce_n;
        vlSelf->__PVT__dout = (0xfU & ((2U > (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                        ? ((8U & ((0xebU 
                                                   >> 
                                                   (7U 
                                                    & ((IData)(7U) 
                                                       - 
                                                       ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                                        << 2U)))) 
                                                  << 3U)) 
                                           | ((4U & 
                                               ((0xebU 
                                                 >> 
                                                 (7U 
                                                  & ((IData)(6U) 
                                                     - 
                                                     ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                                      << 2U)))) 
                                                << 2U)) 
                                              | ((2U 
                                                  & ((0xebU 
                                                      >> 
                                                      (7U 
                                                       & ((IData)(5U) 
                                                          - 
                                                          ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                                           << 2U)))) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (0xebU 
                                                       >> 
                                                       (7U 
                                                        & ((IData)(4U) 
                                                           - 
                                                           ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter) 
                                                            << 2U))))))))
                                        : ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                            ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                               >> 0x14U)
                                            : ((3U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                ? (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                   >> 0x10U)
                                                : (
                                                   (4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                    >> 0xcU)
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                     >> 8U)
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                      ? 
                                                     (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                      >> 4U)
                                                      : 
                                                     ((7U 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                       ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__saddr
                                                       : 0U))))))));
    }
    vlSelf->__PVT__mw_wr = ((~ (IData)(vlSelf->__PVT__state)) 
                            & (IData)(vlSelf->__PVT__wb_we));
    if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            vlSelf->__PVT__nstate = (1U & (~ ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW.__PVT__done) 
                                                & (IData)(vlSelf->__PVT__wb_we)) 
                                               | ((0x16U 
                                                   == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR.__PVT__counter)) 
                                                  & (IData)(vlSelf->__PVT__wb_re))) 
                                              | (8U 
                                                 == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI.__PVT__counter)))));
        }
    } else {
        vlSelf->__PVT__nstate = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_out_2_psel) 
                                 | (IData)(vlSelf->__PVT__is_send));
    }
}
