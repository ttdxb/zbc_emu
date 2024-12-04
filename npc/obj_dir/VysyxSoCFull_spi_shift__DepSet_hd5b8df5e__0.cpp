// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_spi_shift.h"

VL_INLINE_OPT void VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCFull_spi_shift* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0\n"); );
    // Init
    VlWide<4>/*127:0*/ __Vdly__data;
    VL_ZERO_W(128, __Vdly__data);
    // Body
    vlSelf->__Vdly__s_out = vlSelf->__PVT__s_out;
    __Vdly__data[0U] = vlSelf->__PVT__data[0U];
    __Vdly__data[1U] = vlSelf->__PVT__data[1U];
    __Vdly__data[2U] = vlSelf->__PVT__data[2U];
    __Vdly__data[3U] = vlSelf->__PVT__data[3U];
    vlSelf->__Vdly__cnt = vlSelf->__PVT__cnt;
    vlSelf->__Vdly__tip = vlSelf->__PVT__tip;
    vlSelf->__Vdly__s_out = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                   & ((1U & ((IData)(vlSelf->__PVT__tx_clk) 
                                             | (~ (IData)(vlSelf->__PVT__tip))))
                                       ? (vlSelf->__PVT__data[
                                          (3U & (((0x800U 
                                                   & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                                   ? 
                                                  ((IData)(vlSelf->__VdfgTmp_h72d11e0c__0) 
                                                   - (IData)(vlSelf->__PVT__cnt))
                                                   : 
                                                  ((IData)(vlSelf->__PVT__cnt) 
                                                   - (IData)(1U))) 
                                                 >> 5U))] 
                                          >> (0x1fU 
                                              & ((0x800U 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                                  ? 
                                                 ((IData)(vlSelf->__VdfgTmp_h72d11e0c__0) 
                                                  - (IData)(vlSelf->__PVT__cnt))
                                                  : 
                                                 ((IData)(vlSelf->__PVT__cnt) 
                                                  - (IData)(1U)))))
                                       : (IData)(vlSelf->__PVT__s_out))));
    if (vlSymsp->TOP.reset) {
        __Vdly__data[0U] = 0U;
        __Vdly__data[1U] = 0U;
        __Vdly__data[2U] = 0U;
        __Vdly__data[3U] = 0U;
        vlSelf->__Vdly__cnt = 0U;
        vlSelf->__Vdly__tip = 0U;
    } else {
        if (((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
               & (0U == (0x1cU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite)) 
             & (~ (IData)(vlSelf->__PVT__tip)))) {
            if ((8U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[0U] = ((0xffffffU & __Vdly__data[0U]) 
                                    | (0xff000000U 
                                       & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
            if ((4U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[0U] = ((0xff00ffffU & 
                                     __Vdly__data[0U]) 
                                    | (0xff0000U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
            if ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[0U] = ((0xffff00ffU & 
                                     __Vdly__data[0U]) 
                                    | (0xff00U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
            if ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[0U] = ((0xffffff00U & 
                                     __Vdly__data[0U]) 
                                    | (0xffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
        } else if ((1U & ((((0x7ffffffcU & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                             & (0xcU 
                                                == 
                                                (0x1cU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                            << 2U)) 
                            | ((0x7ffffffeU & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                & (8U 
                                                   == 
                                                   (0x1cU 
                                                    & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                               << 1U)) 
                               | ((0x7fffffffU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                                  & (4U 
                                                     == 
                                                     (0x1cU 
                                                      & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)))) 
                                  | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                      & (0U == (0x1cU 
                                                & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                     >> 1U)))) & ((- (IData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite))) 
                                                  >> 1U)) 
                          & (~ (IData)(vlSelf->__PVT__tip))))) {
            if ((8U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[1U] = ((0xffffffU & __Vdly__data[1U]) 
                                    | (0xff000000U 
                                       & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
            if ((4U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[1U] = ((0xff00ffffU & 
                                     __Vdly__data[1U]) 
                                    | (0xff0000U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
            if ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[1U] = ((0xffff00ffU & 
                                     __Vdly__data[1U]) 
                                    | (0xff00U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
            if ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[1U] = ((0xffffff00U & 
                                     __Vdly__data[1U]) 
                                    | (0xffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
        } else if ((1U & ((((0x3ffffffeU & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                             & (0xcU 
                                                == 
                                                (0x1cU 
                                                 & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                            << 1U)) 
                            | ((0x3fffffffU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                               & (8U 
                                                  == 
                                                  (0x1cU 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)))) 
                               | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                   & (0U == (0x1cU 
                                             & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                                  >> 2U))) & ((- (IData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite))) 
                                              >> 2U)) 
                          & (~ (IData)(vlSelf->__PVT__tip))))) {
            if ((8U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[2U] = ((0xffffffU & __Vdly__data[2U]) 
                                    | (0xff000000U 
                                       & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
            if ((4U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[2U] = ((0xff00ffffU & 
                                     __Vdly__data[2U]) 
                                    | (0xff0000U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
            if ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[2U] = ((0xffff00ffU & 
                                     __Vdly__data[2U]) 
                                    | (0xff00U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
            if ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[2U] = ((0xffffff00U & 
                                     __Vdly__data[2U]) 
                                    | (0xffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
        } else if ((1U & ((((0x1fffffffU & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                            & (0xcU 
                                               == (0x1cU 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr)))) 
                            | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__VdfgTmp_h6152756d__0) 
                                & (0U == (0x1cU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr))) 
                               >> 3U)) & ((- (IData)((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite))) 
                                          >> 3U)) & 
                          (~ (IData)(vlSelf->__PVT__tip))))) {
            if ((8U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[3U] = ((0xffffffU & __Vdly__data[3U]) 
                                    | (0xff000000U 
                                       & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
            if ((4U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[3U] = ((0xff00ffffU & 
                                     __Vdly__data[3U]) 
                                    | (0xff0000U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
            if ((2U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[3U] = ((0xffff00ffU & 
                                     __Vdly__data[3U]) 
                                    | (0xff00U & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
            if ((1U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb))) {
                __Vdly__data[3U] = ((0xffffff00U & 
                                     __Vdly__data[3U]) 
                                    | (0xffU & vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata));
            }
        } else {
            __Vdly__data[(3U & ((IData)(vlSelf->__PVT__rx_bit_pos) 
                                >> 5U))] = (((~ ((IData)(1U) 
                                                 << 
                                                 (0x1fU 
                                                  & (IData)(vlSelf->__PVT__rx_bit_pos)))) 
                                             & __Vdly__data[
                                             (3U & 
                                              ((IData)(vlSelf->__PVT__rx_bit_pos) 
                                               >> 5U))]) 
                                            | ((1U 
                                                & ((IData)(vlSelf->__PVT__rx_clk)
                                                    ? (IData)(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__asic__spi_miso)
                                                    : 
                                                   (vlSelf->__PVT__data[
                                                    (3U 
                                                     & ((IData)(vlSelf->__PVT__rx_bit_pos) 
                                                        >> 5U))] 
                                                    >> 
                                                    (0x1fU 
                                                     & (IData)(vlSelf->__PVT__rx_bit_pos))))) 
                                               << (0x1fU 
                                                   & (IData)(vlSelf->__PVT__rx_bit_pos))));
        }
        vlSelf->__Vdly__cnt = (0xffU & ((IData)(vlSelf->__PVT__tip)
                                         ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge)
                                             ? ((IData)(vlSelf->__PVT__cnt) 
                                                - (IData)(1U))
                                             : (IData)(vlSelf->__PVT__cnt))
                                         : ((0U != 
                                             (0x7fU 
                                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl)))
                                             ? (0x7fU 
                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                             : 0x80U)));
        if ((1U & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                    >> 8U) & (~ (IData)(vlSelf->__PVT__tip))))) {
            vlSelf->__Vdly__tip = 1U;
        } else if ((((IData)(vlSelf->__PVT__tip) & 
                     (~ (IData)((0U != (IData)(vlSelf->__PVT__cnt))))) 
                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge))) {
            vlSelf->__Vdly__tip = 0U;
        }
    }
    vlSelf->__PVT__data[0U] = __Vdly__data[0U];
    vlSelf->__PVT__data[1U] = __Vdly__data[1U];
    vlSelf->__PVT__data[2U] = __Vdly__data[2U];
    vlSelf->__PVT__data[3U] = __Vdly__data[3U];
}

VL_INLINE_OPT void VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__2(VysyxSoCFull_spi_shift* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__2\n"); );
    // Body
    vlSelf->__PVT__tx_clk = ((0U != (IData)(vlSelf->__PVT__cnt)) 
                             & ((0x400U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                 ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge)
                                 : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge)));
    vlSelf->__PVT__rx_clk = (((0x200U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                               ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge)
                               : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge)) 
                             & ((0U != (IData)(vlSelf->__PVT__cnt)) 
                                | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out)));
    vlSelf->__VdfgTmp_h72d11e0c__0 = ((0x80U & ((~ (IData)(
                                                           (0U 
                                                            != 
                                                            (0x7fU 
                                                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))))) 
                                                << 7U)) 
                                      | (0x7fU & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl)));
    vlSelf->__PVT__tip = vlSelf->__Vdly__tip;
    vlSelf->__PVT__rx_bit_pos = (0xffU & ((0x800U & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                           ? ((IData)(vlSelf->__VdfgTmp_h72d11e0c__0) 
                                              - ((IData)(vlSelf->__PVT__cnt) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl) 
                                                     >> 9U))))
                                           : ((0x200U 
                                               & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl))
                                               ? (IData)(vlSelf->__PVT__cnt)
                                               : ((IData)(vlSelf->__PVT__cnt) 
                                                  - (IData)(1U)))));
}
