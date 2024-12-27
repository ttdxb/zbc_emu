// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_spi_top.h"

VL_INLINE_OPT void VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0(VysyxSoCTop_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__wb_ack_o;
    __Vdly__wb_ack_o = 0;
    // Body
    vlSelf->__Vdly__ctrl = vlSelf->__PVT__ctrl;
    __Vdly__wb_ack_o = vlSelf->__PVT__wb_ack_o;
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__ctrl = 0U;
        vlSelf->__PVT__ss = 0U;
        vlSelf->__PVT__wb_int_o = 0U;
        vlSelf->__PVT__wb_dat_o = 0U;
    } else {
        if (((((IData)(vlSelf->__VdfgTmp_h6152756d__0) 
               & (0x10U == (0x1cU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr))) 
              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwrite)) 
             & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip)))) {
            if ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pstrb))) {
                vlSelf->__Vdly__ctrl = ((0x3f00U & (IData)(vlSelf->__Vdly__ctrl)) 
                                        | (0xffU & 
                                           (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwdata 
                                            | (1U & (IData)(vlSelf->__PVT__ctrl)))));
            }
            if ((2U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pstrb))) {
                vlSelf->__Vdly__ctrl = ((0xffU & (IData)(vlSelf->__Vdly__ctrl)) 
                                        | (0x3f00U 
                                           & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwdata));
            }
        } else if ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip) 
                     & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt))))) 
                    & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge))) {
            vlSelf->__Vdly__ctrl = (0x3effU & (IData)(vlSelf->__Vdly__ctrl));
        }
        if (((((IData)(vlSelf->__VdfgTmp_h6152756d__0) 
               & (0x18U == (0x1cU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr))) 
              & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwrite)) 
             & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip)))) {
            if ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pstrb))) {
                vlSelf->__PVT__ss = (0xffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwdata);
            }
        }
        if ((((((IData)(vlSelf->__PVT__ctrl) >> 0xcU) 
               & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip)) 
              & (~ (IData)((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt))))) 
             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge))) {
            vlSelf->__PVT__wb_int_o = 1U;
        } else if (vlSelf->__PVT__wb_ack_o) {
            vlSelf->__PVT__wb_int_o = 0U;
        }
        vlSelf->__PVT__wb_dat_o = vlSelf->__PVT__wb_dat;
    }
    __Vdly__wb_ack_o = ((~ (IData)(vlSymsp->TOP.reset)) 
                        & (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_penable) 
                            & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_psel)) 
                           & (~ (IData)(vlSelf->__PVT__wb_ack_o))));
    vlSelf->__PVT__wb_ack_o = __Vdly__wb_ack_o;
}

VL_INLINE_OPT void VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__1(VysyxSoCTop_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__1\n"); );
    // Body
    vlSelf->__PVT__ctrl = vlSelf->__Vdly__ctrl;
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__divider = 0U;
    } else if (((((IData)(vlSelf->__VdfgTmp_h6152756d__0) 
                  & (0x14U == (0x1cU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr))) 
                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwrite)) 
                & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip)))) {
        if ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pstrb))) {
            vlSelf->__PVT__divider = ((0xff00U & (IData)(vlSelf->__PVT__divider)) 
                                      | (0xffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwdata));
        }
        if ((2U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pstrb))) {
            vlSelf->__PVT__divider = ((0xffU & (IData)(vlSelf->__PVT__divider)) 
                                      | (0xff00U & vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_pwdata));
        }
    }
}

VL_INLINE_OPT void VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__2(VysyxSoCTop_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_spi_top___nba_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__2\n"); );
    // Body
    vlSelf->__PVT__ss_pad_o = (0xffU & (~ ((IData)(vlSelf->__PVT__ss) 
                                           & ((- (IData)(
                                                         ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip) 
                                                          & ((IData)(vlSelf->__PVT__ctrl) 
                                                             >> 0xdU)))) 
                                              | (- (IData)(
                                                           (1U 
                                                            & (~ 
                                                               ((IData)(vlSelf->__PVT__ctrl) 
                                                                >> 0xdU)))))))));
}

VL_INLINE_OPT void VysyxSoCTop_spi_top___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0(VysyxSoCTop_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_spi_top___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__0\n"); );
    // Body
    vlSelf->__VdfgTmp_h6152756d__0 = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_penable) 
                                      & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_psel));
}

VL_INLINE_OPT void VysyxSoCTop_spi_top___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__1(VysyxSoCTop_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_spi_top___nba_comb__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__1\n"); );
    // Body
    vlSelf->__PVT__wb_dat = ((0U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                           >> 2U)))
                              ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__data[0U]
                              : ((1U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                               >> 2U)))
                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__data[1U]
                                  : ((2U == (7U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                                   >> 2U)))
                                      ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__data[2U]
                                      : ((3U == (7U 
                                                 & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                                    >> 2U)))
                                          ? vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__data[3U]
                                          : ((4U == 
                                              (7U & 
                                               (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                                >> 2U)))
                                              ? (IData)(vlSelf->__PVT__ctrl)
                                              : ((5U 
                                                  == 
                                                  (7U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                                      >> 2U)))
                                                  ? (IData)(vlSelf->__PVT__divider)
                                                  : 
                                                 ((6U 
                                                   == 
                                                   (7U 
                                                    & (vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi.__PVT__spi_paddr 
                                                       >> 2U)))
                                                   ? (IData)(vlSelf->__PVT__ss)
                                                   : 0U)))))));
}
