// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_sdram_axi_core__S64.h"

VL_INLINE_OPT void VysyxSoCTop_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCTop_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0\n"); );
    // Init
    CData/*3:0*/ __Vdly__row_open_q;
    __Vdly__row_open_q = 0;
    CData/*0:0*/ __Vdlyvset__active_row_q__v0;
    __Vdlyvset__active_row_q__v0 = 0;
    CData/*1:0*/ __Vdlyvdim0__active_row_q__v4;
    __Vdlyvdim0__active_row_q__v4 = 0;
    SData/*12:0*/ __Vdlyvval__active_row_q__v4;
    __Vdlyvval__active_row_q__v4 = 0;
    CData/*0:0*/ __Vdlyvset__active_row_q__v4;
    __Vdlyvset__active_row_q__v4 = 0;
    CData/*3:0*/ __Vdly__rd_q;
    __Vdly__rd_q = 0;
    // Body
    vlSelf->__Vdly__refresh_timer_q = vlSelf->__PVT__refresh_timer_q;
    __Vdly__rd_q = vlSelf->__PVT__rd_q;
    __Vdly__row_open_q = vlSelf->__PVT__row_open_q;
    __Vdlyvset__active_row_q__v0 = 0U;
    __Vdlyvset__active_row_q__v4 = 0U;
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__idx = 4U;
        vlSelf->__Vdly__refresh_timer_q = 0x2774U;
        __Vdly__rd_q = 0U;
        __Vdly__row_open_q = 0U;
        __Vdlyvset__active_row_q__v0 = 1U;
        vlSelf->__PVT__delay_q = 0U;
        vlSelf->__PVT__target_state_q = 2U;
        vlSelf->__PVT__data_rd_en_q = 1U;
        vlSelf->__PVT__cke_q = 0U;
        vlSelf->__PVT__delay_state_q = 2U;
        vlSelf->__PVT__refresh_q = 0U;
        vlSelf->__PVT__data_q = 0U;
        vlSelf->__PVT__data_buffer_q = 0U;
        vlSelf->__PVT__sample_data_q = 0U;
        vlSelf->__PVT__sample_data0_q = 0U;
    } else {
        if ((0U == vlSelf->__PVT__refresh_timer_q)) {
            vlSelf->__Vdly__refresh_timer_q = 0x30cU;
            vlSelf->__PVT__refresh_q = 1U;
        } else {
            vlSelf->__Vdly__refresh_timer_q = (0x1ffffU 
                                               & (vlSelf->__PVT__refresh_timer_q 
                                                  - (IData)(1U)));
            if ((9U == (IData)(vlSelf->__PVT__state_q))) {
                vlSelf->__PVT__refresh_q = 0U;
            }
        }
        __Vdly__rd_q = ((0xeU & ((IData)(vlSelf->__PVT__rd_q) 
                                 << 1U)) | (4U == (IData)(vlSelf->__PVT__state_q)));
        if ((8U & (IData)(vlSelf->__PVT__state_q))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__state_q) 
                          >> 2U)))) {
                if ((1U & (~ ((IData)(vlSelf->__PVT__state_q) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
                        if ((9U == (IData)(vlSelf->__PVT__target_state_r))) {
                            __Vdly__row_open_q = 0U;
                        } else {
                            __Vdly__row_open_q = ((~ 
                                                   ((IData)(1U) 
                                                    << 
                                                    (3U 
                                                     & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                        >> 0xaU)))) 
                                                  & (IData)(__Vdly__row_open_q));
                        }
                    }
                }
            }
            if ((4U & (IData)(vlSelf->__PVT__state_q))) {
                vlSelf->__PVT__data_rd_en_q = 1U;
            } else if ((2U & (IData)(vlSelf->__PVT__state_q))) {
                vlSelf->__PVT__data_rd_en_q = 1U;
            }
        } else {
            if ((1U & (~ ((IData)(vlSelf->__PVT__state_q) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelf->__PVT__state_q))) {
                    if ((1U & (IData)(vlSelf->__PVT__state_q))) {
                        __Vdly__row_open_q = ((0U == 
                                               (3U 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 0xaU)))
                                               ? 1U
                                               : ((1U 
                                                   == 
                                                   (3U 
                                                    & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                       >> 0xaU)))
                                                   ? 2U
                                                   : 
                                                  ((2U 
                                                    == 
                                                    (3U 
                                                     & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                        >> 0xaU)))
                                                    ? 4U
                                                    : 
                                                   ((3U 
                                                     == 
                                                     (3U 
                                                      & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                         >> 0xaU)))
                                                     ? 8U
                                                     : (IData)(vlSelf->__PVT__row_open_q)))));
                    }
                }
            }
            if ((4U & (IData)(vlSelf->__PVT__state_q))) {
                if ((2U & (IData)(vlSelf->__PVT__state_q))) {
                    if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
                        vlSelf->__PVT__data_rd_en_q = 0U;
                    }
                } else if ((1U & (IData)(vlSelf->__PVT__state_q))) {
                    vlSelf->__PVT__data_rd_en_q = 1U;
                }
            } else if ((2U & (IData)(vlSelf->__PVT__state_q))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
                    vlSelf->__PVT__data_rd_en_q = 1U;
                }
            } else if ((1U & (IData)(vlSelf->__PVT__state_q))) {
                vlSelf->__PVT__data_rd_en_q = 1U;
            }
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__state_q) 
                      >> 3U)))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__state_q) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelf->__PVT__state_q))) {
                    if ((1U & (IData)(vlSelf->__PVT__state_q))) {
                        __Vdlyvval__active_row_q__v4 
                            = (0x1fffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                          >> 0xcU));
                        __Vdlyvset__active_row_q__v4 = 1U;
                        __Vdlyvdim0__active_row_q__v4 
                            = (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                     >> 0xaU));
                    }
                }
                if ((1U & (~ ((IData)(vlSelf->__PVT__state_q) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
                        if ((0x32U == vlSelf->__PVT__refresh_timer_q)) {
                            vlSelf->__PVT__cke_q = 1U;
                        }
                    }
                }
            }
            if ((4U & (IData)(vlSelf->__PVT__state_q))) {
                if ((2U & (IData)(vlSelf->__PVT__state_q))) {
                    vlSelf->__PVT__data_q = (0xffffU 
                                             & ((1U 
                                                 & (IData)(vlSelf->__PVT__state_q))
                                                 ? (IData)(vlSelf->__PVT__data_buffer_q)
                                                 : vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata));
                }
            }
        }
        vlSelf->__PVT__delay_q = vlSelf->__PVT__delay_r;
        vlSelf->__PVT__target_state_q = vlSelf->__PVT__target_state_r;
        if (((1U != (IData)(vlSelf->__PVT__state_q)) 
             & (0U != (IData)(vlSelf->__PVT__delay_r)))) {
            vlSelf->__PVT__delay_state_q = vlSelf->__PVT__next_state_r;
        }
        if ((6U == (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__data_buffer_q = (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                            >> 0x10U);
        } else if ((8U & (IData)(vlSelf->__PVT__rd_q))) {
            vlSelf->__PVT__data_buffer_q = vlSelf->__PVT__sample_data_q;
        }
        vlSelf->__PVT__sample_data_q = vlSelf->__PVT__sample_data0_q;
        vlSelf->__PVT__sample_data0_q = vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dq_wire;
    }
    vlSelf->__PVT__ack_q = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                  & ((7U == (IData)(vlSelf->__PVT__state_q)) 
                                     | ((IData)(vlSelf->__PVT__rd_q) 
                                        >> 3U))));
    vlSelf->__PVT__row_open_q = __Vdly__row_open_q;
    if (__Vdlyvset__active_row_q__v0) {
        vlSelf->__PVT__active_row_q[0U] = 0U;
        vlSelf->__PVT__active_row_q[1U] = 0U;
        vlSelf->__PVT__active_row_q[2U] = 0U;
        vlSelf->__PVT__active_row_q[3U] = 0U;
    }
    if (__Vdlyvset__active_row_q__v4) {
        vlSelf->__PVT__active_row_q[__Vdlyvdim0__active_row_q__v4] 
            = __Vdlyvval__active_row_q__v4;
    }
    vlSelf->__PVT__rd_q = __Vdly__rd_q;
}

extern const VlUnpacked<VlWide<3>/*79:0*/, 16> VysyxSoCTop__ConstPool__TABLE_h142cc7a0_0;

VL_INLINE_OPT void VysyxSoCTop_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__1(VysyxSoCTop_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__1\n"); );
    // Init
    CData/*3:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__command_q = 7U;
        vlSelf->__PVT__dqm_q = 0U;
        vlSelf->__PVT__addr_q = 0U;
        vlSelf->__PVT__bank_q = 0U;
        vlSelf->__PVT__dqm_buffer_q = 0U;
        vlSelf->__PVT__state_q = 0U;
    } else {
        if ((8U & (IData)(vlSelf->__PVT__state_q))) {
            if ((4U & (IData)(vlSelf->__PVT__state_q))) {
                vlSelf->__PVT__command_q = 7U;
                vlSelf->__PVT__addr_q = 0U;
                vlSelf->__PVT__bank_q = 0U;
            } else if ((2U & (IData)(vlSelf->__PVT__state_q))) {
                vlSelf->__PVT__command_q = 7U;
                vlSelf->__PVT__addr_q = 0U;
                vlSelf->__PVT__bank_q = 0U;
            } else if ((1U & (IData)(vlSelf->__PVT__state_q))) {
                vlSelf->__PVT__command_q = 1U;
                vlSelf->__PVT__addr_q = 0U;
                vlSelf->__PVT__bank_q = 0U;
            } else {
                vlSelf->__PVT__command_q = 2U;
                vlSelf->__PVT__addr_q = ((0x1bffU & (IData)(vlSelf->__PVT__addr_q)) 
                                         | ((9U == (IData)(vlSelf->__PVT__target_state_r)) 
                                            << 0xaU));
                if ((9U != (IData)(vlSelf->__PVT__target_state_r))) {
                    vlSelf->__PVT__bank_q = (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 0xaU));
                }
            }
        } else if ((4U & (IData)(vlSelf->__PVT__state_q))) {
            if ((2U & (IData)(vlSelf->__PVT__state_q))) {
                if ((1U & (IData)(vlSelf->__PVT__state_q))) {
                    vlSelf->__PVT__command_q = 7U;
                    vlSelf->__PVT__addr_q = (0x1bffU 
                                             & (IData)(vlSelf->__PVT__addr_q));
                } else {
                    vlSelf->__PVT__command_q = 4U;
                    vlSelf->__PVT__addr_q = (0x1feU 
                                             & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                >> 1U));
                    vlSelf->__PVT__addr_q = (0x1bffU 
                                             & (IData)(vlSelf->__PVT__addr_q));
                }
                if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
                    vlSelf->__PVT__bank_q = (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 0xaU));
                }
            } else if ((1U & (IData)(vlSelf->__PVT__state_q))) {
                vlSelf->__PVT__command_q = 7U;
                vlSelf->__PVT__addr_q = 0U;
                vlSelf->__PVT__bank_q = 0U;
            } else {
                vlSelf->__PVT__command_q = 5U;
                vlSelf->__PVT__addr_q = (0x1feU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 1U));
                vlSelf->__PVT__addr_q = (0x1bffU & (IData)(vlSelf->__PVT__addr_q));
                vlSelf->__PVT__bank_q = (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                               >> 0xaU));
            }
        } else if ((2U & (IData)(vlSelf->__PVT__state_q))) {
            if ((1U & (IData)(vlSelf->__PVT__state_q))) {
                vlSelf->__PVT__command_q = 3U;
                vlSelf->__PVT__addr_q = (0x1fffU & 
                                         (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                          >> 0xcU));
                vlSelf->__PVT__bank_q = (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                               >> 0xaU));
            } else {
                vlSelf->__PVT__command_q = 7U;
                vlSelf->__PVT__addr_q = 0U;
                vlSelf->__PVT__bank_q = 0U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__command_q = 7U;
            vlSelf->__PVT__addr_q = 0U;
            vlSelf->__PVT__bank_q = 0U;
        } else if ((0x32U != vlSelf->__PVT__refresh_timer_q)) {
            if ((0x28U == vlSelf->__PVT__refresh_timer_q)) {
                vlSelf->__PVT__command_q = 2U;
                vlSelf->__PVT__addr_q = (0x400U | (IData)(vlSelf->__PVT__addr_q));
            } else {
                vlSelf->__PVT__command_q = (((0x14U 
                                              == vlSelf->__PVT__refresh_timer_q) 
                                             | (0x1eU 
                                                == vlSelf->__PVT__refresh_timer_q))
                                             ? 1U : 
                                            ((0xaU 
                                              == vlSelf->__PVT__refresh_timer_q)
                                              ? 0U : 7U));
                if ((1U & (~ ((0x14U == vlSelf->__PVT__refresh_timer_q) 
                              | (0x1eU == vlSelf->__PVT__refresh_timer_q))))) {
                    vlSelf->__PVT__addr_q = ((0xaU 
                                              == vlSelf->__PVT__refresh_timer_q)
                                              ? 0x21U
                                              : 0U);
                }
            }
            if ((0x28U != vlSelf->__PVT__refresh_timer_q)) {
                if ((1U & (~ ((0x14U == vlSelf->__PVT__refresh_timer_q) 
                              | (0x1eU == vlSelf->__PVT__refresh_timer_q))))) {
                    if ((0xaU != vlSelf->__PVT__refresh_timer_q)) {
                        vlSelf->__PVT__bank_q = 0U;
                    }
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__state_q) 
                      >> 3U)))) {
            if ((4U & (IData)(vlSelf->__PVT__state_q))) {
                if ((2U & (IData)(vlSelf->__PVT__state_q))) {
                    vlSelf->__PVT__dqm_q = (3U & ((1U 
                                                   & (IData)(vlSelf->__PVT__state_q))
                                                   ? (IData)(vlSelf->__PVT__dqm_buffer_q)
                                                   : 
                                                  (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__Vcellinp__u_sdram_ctrl__inport_wr_i))));
                    if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
                        vlSelf->__PVT__dqm_buffer_q 
                            = (3U & (~ ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__Vcellinp__u_sdram_ctrl__inport_wr_i) 
                                        >> 2U)));
                    }
                } else if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
                    vlSelf->__PVT__dqm_q = 0U;
                }
            }
        }
        vlSelf->__PVT__state_q = ((0U != (IData)(vlSelf->__PVT__delay_r))
                                   ? 1U : (IData)(vlSelf->__PVT__next_state_r));
    }
    vlSelf->__PVT__refresh_timer_q = vlSelf->__Vdly__refresh_timer_q;
    __Vtableidx1 = vlSelf->__PVT__state_q;
    vlSelf->__PVT__dbg_state[0U] = VysyxSoCTop__ConstPool__TABLE_h142cc7a0_0
        [__Vtableidx1][0U];
    vlSelf->__PVT__dbg_state[1U] = VysyxSoCTop__ConstPool__TABLE_h142cc7a0_0
        [__Vtableidx1][1U];
    vlSelf->__PVT__dbg_state[2U] = VysyxSoCTop__ConstPool__TABLE_h142cc7a0_0
        [__Vtableidx1][2U];
}

VL_INLINE_OPT void VysyxSoCTop_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCTop_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__0\n"); );
    // Body
    vlSelf->__PVT__ram_req_w = ((0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__Vcellinp__u_sdram_ctrl__inport_wr_i)) 
                                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_read));
}

VL_INLINE_OPT void VysyxSoCTop_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__1(VysyxSoCTop_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl__1\n"); );
    // Body
    vlSelf->__PVT__next_state_r = vlSelf->__PVT__state_q;
    vlSelf->__PVT__target_state_r = vlSelf->__PVT__target_state_q;
    if ((8U & (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__PVT__delay_r = ((4U & (IData)(vlSelf->__PVT__state_q))
                                   ? 0U : ((2U & (IData)(vlSelf->__PVT__state_q))
                                            ? 0U : 
                                           ((1U & (IData)(vlSelf->__PVT__state_q))
                                             ? 6U : 2U)));
        if ((1U & (~ ((IData)(vlSelf->__PVT__state_q) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__state_q) 
                          >> 1U)))) {
                vlSelf->__PVT__next_state_r = ((1U 
                                                & (IData)(vlSelf->__PVT__state_q))
                                                ? 2U
                                                : (
                                                   (9U 
                                                    == (IData)(vlSelf->__PVT__target_state_r))
                                                    ? 9U
                                                    : 3U));
            }
        }
    } else if ((4U & (IData)(vlSelf->__PVT__state_q))) {
        if ((2U & (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__delay_r = 0U;
            if ((1U & (IData)(vlSelf->__PVT__state_q))) {
                vlSelf->__PVT__next_state_r = 2U;
                if ((((~ (IData)(vlSelf->__PVT__refresh_q)) 
                      & (IData)(vlSelf->__PVT__ram_req_w)) 
                     & (0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__Vcellinp__u_sdram_ctrl__inport_wr_i)))) {
                    if ((((IData)(vlSelf->__PVT__row_open_q) 
                          >> (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                    >> 0xaU))) & ((0x1fffU 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                      >> 0xcU)) 
                                                  == 
                                                  vlSelf->__PVT__active_row_q
                                                  [
                                                  (3U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                      >> 0xaU))]))) {
                        vlSelf->__PVT__next_state_r = 6U;
                    }
                }
            } else {
                vlSelf->__PVT__next_state_r = 7U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__delay_r = 2U;
            vlSelf->__PVT__next_state_r = 2U;
            if ((((~ (IData)(vlSelf->__PVT__refresh_q)) 
                  & (IData)(vlSelf->__PVT__ram_req_w)) 
                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_read))) {
                if ((((IData)(vlSelf->__PVT__row_open_q) 
                      >> (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                >> 0xaU))) & ((0x1fffU 
                                               & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                  >> 0xcU)) 
                                              == vlSelf->__PVT__active_row_q
                                              [(3U 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 0xaU))]))) {
                    vlSelf->__PVT__delay_r = 0U;
                    vlSelf->__PVT__next_state_r = 4U;
                }
            }
        } else {
            vlSelf->__PVT__delay_r = 0U;
            vlSelf->__PVT__next_state_r = 5U;
        }
    } else if ((2U & (IData)(vlSelf->__PVT__state_q))) {
        if ((1U & (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__delay_r = (0xfU & 2U);
            vlSelf->__PVT__next_state_r = vlSelf->__PVT__target_state_r;
        } else {
            vlSelf->__PVT__delay_r = (0xfU & 0U);
            if (vlSelf->__PVT__refresh_q) {
                vlSelf->__PVT__next_state_r = ((0U 
                                                != (IData)(vlSelf->__PVT__row_open_q))
                                                ? 8U
                                                : 9U);
                vlSelf->__PVT__target_state_r = 9U;
            } else if (vlSelf->__PVT__ram_req_w) {
                if ((((IData)(vlSelf->__PVT__row_open_q) 
                      >> (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                >> 0xaU))) & ((0x1fffU 
                                               & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                  >> 0xcU)) 
                                              == vlSelf->__PVT__active_row_q
                                              [(3U 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                                   >> 0xaU))]))) {
                    vlSelf->__PVT__next_state_r = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_read)
                                                    ? 4U
                                                    : 6U);
                } else if ((1U & ((IData)(vlSelf->__PVT__row_open_q) 
                                  >> (3U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr 
                                            >> 0xaU))))) {
                    vlSelf->__PVT__next_state_r = 8U;
                    vlSelf->__PVT__target_state_r = 
                        ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_read)
                          ? 4U : 6U);
                } else {
                    vlSelf->__PVT__next_state_r = 3U;
                    vlSelf->__PVT__target_state_r = 
                        ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram.__PVT__is_read)
                          ? 4U : 6U);
                }
            }
        }
    } else if ((1U & (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__PVT__delay_r = (0xfU & ((IData)(vlSelf->__PVT__delay_q) 
                                          - (IData)(1U)));
        vlSelf->__PVT__next_state_r = vlSelf->__PVT__delay_state_q;
    } else {
        vlSelf->__PVT__delay_r = (0xfU & 0U);
        if (vlSelf->__PVT__refresh_q) {
            vlSelf->__PVT__next_state_r = 2U;
        }
    }
}
