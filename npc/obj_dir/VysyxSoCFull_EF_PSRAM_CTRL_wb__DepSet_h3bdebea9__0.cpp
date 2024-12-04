// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_EF_PSRAM_CTRL_wb.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0\n"); );
    // Body
    vlSelf->__PVT__state = ((~ (IData)(vlSymsp->TOP.reset)) 
                            & (IData)(vlSelf->__PVT__nstate));
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0\n"); );
    // Body
    vlSelf->__PVT__size = ((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                            ? 1U : ((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                     ? 1U : ((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                              ? 1U : 
                                             ((8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                               ? 1U
                                               : ((3U 
                                                   == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                                   ? 2U
                                                   : 
                                                  ((0xcU 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))
                                                    ? 2U
                                                    : 4U))))));
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1\n"); );
    // Body
    vlSelf->__PVT__wb_re = ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite)) 
                            & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel));
    vlSelf->__PVT__wb_we = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite) 
                            & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel));
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2\n"); );
    // Body
    vlSelf->__PVT__mr_rd = ((~ (IData)(vlSelf->__PVT__state)) 
                            & (IData)(vlSelf->__PVT__wb_re));
    if (vlSelf->__PVT__wb_we) {
        vlSelf->__PVT__mw_wr = (1U & (~ (IData)(vlSelf->__PVT__state)));
        vlSelf->__PVT__douten = (0xfU & (- (IData)(
                                                   (1U 
                                                    & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n))))));
        vlSelf->__PVT__dout = (0xfU & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__dout));
    } else {
        vlSelf->__PVT__mw_wr = 0U;
        vlSelf->__PVT__douten = (0xfU & (- (IData)(
                                                   (0xeU 
                                                    > (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter)))));
        vlSelf->__PVT__dout = (0xfU & ((8U > (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                        ? (1U & (0xebU 
                                                 >> 
                                                 (7U 
                                                  & ((IData)(7U) 
                                                     - (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter)))))
                                        : ((8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                            ? (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                               >> 0x14U)
                                            : ((9U 
                                                == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                ? (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                   >> 0x10U)
                                                : (
                                                   (0xaU 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                    ? 
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                    >> 0xcU)
                                                    : 
                                                   ((0xbU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                     ? 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                     >> 8U)
                                                     : 
                                                    ((0xcU 
                                                      == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                      ? 
                                                     (vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr 
                                                      >> 4U)
                                                      : 
                                                     ((0xdU 
                                                       == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter))
                                                       ? vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr
                                                       : 0U))))))));
    }
    if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            vlSelf->__PVT__nstate = (1U & (~ (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done) 
                                               & (IData)(vlSelf->__PVT__wb_we)) 
                                              | ((0x1cU 
                                                  == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter)) 
                                                 & (IData)(vlSelf->__PVT__wb_re)))));
        }
    } else {
        vlSelf->__PVT__nstate = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel;
    }
}
