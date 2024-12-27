// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_PSRAM_WRITER.h"
#include "VysyxSoCTop__Syms.h"

VL_INLINE_OPT void VysyxSoCTop_PSRAM_WRITER___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0(VysyxSoCTop_PSRAM_WRITER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_PSRAM_WRITER___nba_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__sck;
    __Vdly__sck = 0;
    CData/*7:0*/ __Vdly__counter;
    __Vdly__counter = 0;
    // Body
    __Vdly__sck = vlSelf->__PVT__sck;
    __Vdly__counter = vlSelf->__PVT__counter;
    if (vlSymsp->TOP.reset) {
        __Vdly__sck = 0U;
        __Vdly__counter = 0U;
        vlSelf->__PVT__saddr = 0U;
    } else {
        if (vlSelf->__PVT__ce_n) {
            if ((1U & (~ (IData)(vlSelf->__PVT__state)))) {
                __Vdly__sck = 0U;
            }
        } else {
            __Vdly__sck = (1U & (~ (IData)(vlSelf->__PVT__sck)));
        }
        if (((IData)(vlSelf->__PVT__sck) & (~ (IData)(vlSelf->__PVT__done)))) {
            __Vdly__counter = (0xffU & ((IData)(1U) 
                                        + (IData)(vlSelf->__PVT__counter)));
        } else if ((1U & (~ (IData)(vlSelf->__PVT__state)))) {
            __Vdly__counter = 0U;
        }
        if (((~ (IData)(vlSelf->__PVT__state)) & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__mw_wr))) {
            vlSelf->__PVT__saddr = (0xffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr);
        }
    }
    vlSelf->__PVT__sck = __Vdly__sck;
    vlSelf->__PVT__counter = __Vdly__counter;
    vlSelf->__PVT__ce_n = (1U & ((IData)(vlSymsp->TOP.reset) 
                                 | (~ (IData)(vlSelf->__PVT__state))));
    vlSelf->__PVT__state = ((~ (IData)(vlSymsp->TOP.reset)) 
                            & (IData)(vlSelf->__PVT__nstate));
}

VL_INLINE_OPT void VysyxSoCTop_PSRAM_WRITER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0(VysyxSoCTop_PSRAM_WRITER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_PSRAM_WRITER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__0\n"); );
    // Body
    vlSelf->__PVT__dout = (0xfU & ((2U > (IData)(vlSelf->__PVT__counter))
                                    ? ((8U & ((0x38U 
                                               >> (7U 
                                                   & (((((IData)(7U) 
                                                         - (IData)(vlSelf->__PVT__counter)) 
                                                        - (IData)(vlSelf->__PVT__counter)) 
                                                       - (IData)(vlSelf->__PVT__counter)) 
                                                      - (IData)(vlSelf->__PVT__counter)))) 
                                              << 3U)) 
                                       | ((4U & ((0x38U 
                                                  >> 
                                                  (7U 
                                                   & (((((IData)(6U) 
                                                         - (IData)(vlSelf->__PVT__counter)) 
                                                        - (IData)(vlSelf->__PVT__counter)) 
                                                       - (IData)(vlSelf->__PVT__counter)) 
                                                      - (IData)(vlSelf->__PVT__counter)))) 
                                                 << 2U)) 
                                          | ((2U & 
                                              ((0x38U 
                                                >> 
                                                (7U 
                                                 & (((((IData)(5U) 
                                                       - (IData)(vlSelf->__PVT__counter)) 
                                                      - (IData)(vlSelf->__PVT__counter)) 
                                                     - (IData)(vlSelf->__PVT__counter)) 
                                                    - (IData)(vlSelf->__PVT__counter)))) 
                                               << 1U)) 
                                             | (1U 
                                                & (0x38U 
                                                   >> 
                                                   (7U 
                                                    & (((((IData)(4U) 
                                                          - (IData)(vlSelf->__PVT__counter)) 
                                                         - (IData)(vlSelf->__PVT__counter)) 
                                                        - (IData)(vlSelf->__PVT__counter)) 
                                                       - (IData)(vlSelf->__PVT__counter))))))))
                                    : ((2U == (IData)(vlSelf->__PVT__counter))
                                        ? (vlSelf->__PVT__saddr 
                                           >> 0x14U)
                                        : ((3U == (IData)(vlSelf->__PVT__counter))
                                            ? (vlSelf->__PVT__saddr 
                                               >> 0x10U)
                                            : ((4U 
                                                == (IData)(vlSelf->__PVT__counter))
                                                ? (vlSelf->__PVT__saddr 
                                                   >> 0xcU)
                                                : (
                                                   (5U 
                                                    == (IData)(vlSelf->__PVT__counter))
                                                    ? 
                                                   (vlSelf->__PVT__saddr 
                                                    >> 8U)
                                                    : 
                                                   ((6U 
                                                     == (IData)(vlSelf->__PVT__counter))
                                                     ? 
                                                    (vlSelf->__PVT__saddr 
                                                     >> 4U)
                                                     : 
                                                    ((7U 
                                                      == (IData)(vlSelf->__PVT__counter))
                                                      ? vlSelf->__PVT__saddr
                                                      : 
                                                     ((8U 
                                                       == (IData)(vlSelf->__PVT__counter))
                                                       ? 
                                                      (0xfU 
                                                       & (((1U 
                                                            & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                                            ? vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata
                                                            : 
                                                           ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                              >> 1U) 
                                                             & (1U 
                                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                             ? 
                                                            (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                             >> 8U)
                                                             : 
                                                            ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                               >> 2U) 
                                                              & (1U 
                                                                 == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                              ? 
                                                             (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                              >> 0x10U)
                                                              : 
                                                             ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                                >> 3U) 
                                                               & (1U 
                                                                  == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                               ? 
                                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                               >> 0x18U)
                                                               : 
                                                              ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                                 >> 2U) 
                                                                & (2U 
                                                                   == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                                ? 
                                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                                >> 0x10U)
                                                                : vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata))))) 
                                                          >> 4U))
                                                       : 
                                                      ((9U 
                                                        == (IData)(vlSelf->__PVT__counter))
                                                        ? 
                                                       (0xffU 
                                                        & ((1U 
                                                            & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                                            ? vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata
                                                            : 
                                                           ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                              >> 1U) 
                                                             & (1U 
                                                                == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                             ? 
                                                            (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                             >> 8U)
                                                             : 
                                                            ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                               >> 2U) 
                                                              & (1U 
                                                                 == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                              ? 
                                                             (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                              >> 0x10U)
                                                              : 
                                                             ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                                >> 3U) 
                                                               & (1U 
                                                                  == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                               ? 
                                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                               >> 0x18U)
                                                               : 
                                                              ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb) 
                                                                 >> 2U) 
                                                                & (2U 
                                                                   == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size)))
                                                                ? 
                                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                                >> 0x10U)
                                                                : vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata))))))
                                                        : 
                                                       ((0xaU 
                                                         == (IData)(vlSelf->__PVT__counter))
                                                         ? 
                                                        (0xfU 
                                                         & (((2U 
                                                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                                              ? 
                                                             (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                              >> 8U)
                                                              : 
                                                             (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                              >> 0x18U)) 
                                                            >> 4U))
                                                         : 
                                                        ((0xbU 
                                                          == (IData)(vlSelf->__PVT__counter))
                                                          ? 
                                                         (0xffU 
                                                          & ((2U 
                                                              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))
                                                              ? 
                                                             (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                              >> 8U)
                                                              : 
                                                             (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                              >> 0x18U)))
                                                          : 
                                                         ((0xcU 
                                                           == (IData)(vlSelf->__PVT__counter))
                                                           ? 
                                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                           >> 0x14U)
                                                           : 
                                                          ((0xdU 
                                                            == (IData)(vlSelf->__PVT__counter))
                                                            ? 
                                                           (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                            >> 0x10U)
                                                            : 
                                                           ((0xeU 
                                                             == (IData)(vlSelf->__PVT__counter))
                                                             ? 
                                                            (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                             >> 0x1cU)
                                                             : 
                                                            (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                                             >> 0x18U))))))))))))))));
    vlSelf->__PVT__done = ((IData)(vlSelf->__PVT__counter) 
                           == ((IData)(1U) + (0xffU 
                                              & ((IData)(7U) 
                                                 + 
                                                 ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__size) 
                                                  << 1U)))));
}

VL_INLINE_OPT void VysyxSoCTop_PSRAM_WRITER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__1(VysyxSoCTop_PSRAM_WRITER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_PSRAM_WRITER___nba_comb__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW__1\n"); );
    // Body
    if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            vlSelf->__PVT__nstate = (1U & (~ (IData)(vlSelf->__PVT__done)));
        }
    } else {
        vlSelf->__PVT__nstate = vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__mw_wr;
    }
}
