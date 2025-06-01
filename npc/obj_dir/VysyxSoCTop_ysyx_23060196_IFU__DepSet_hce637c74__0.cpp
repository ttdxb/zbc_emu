// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_IFU.h"

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0(VysyxSoCTop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0\n"); );
    // Init
    CData/*7:0*/ __Vdly__burst_counter;
    __Vdly__burst_counter = 0;
    // Body
    __Vdly__burst_counter = vlSelf->__PVT__burst_counter;
    vlSelf->__Vdly__pc = vlSelf->__PVT__pc;
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        __Vdly__burst_counter = 0U;
        vlSelf->__PVT__io_master_arburst = 0U;
        vlSelf->__PVT__io_master_arlen = 0U;
        vlSelf->__PVT__io_master_rready = 0U;
        vlSelf->__PVT__io_master_arid = 0U;
        vlSelf->__PVT__io_master_arsize = 0U;
    } else {
        if (((2U == (IData)(vlSelf->__PVT__current_state)) 
             & (0U < (IData)(vlSelf->__PVT__burst_counter)))) {
            __Vdly__burst_counter = (0xffU & ((IData)(vlSelf->__PVT__burst_counter) 
                                              - (IData)(1U)));
        }
        if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                          >> 1U)))) {
                if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                    vlSelf->__PVT__io_master_arburst = 1U;
                    vlSelf->__PVT__io_master_arlen = 0U;
                    vlSelf->__PVT__io_master_arid = 0U;
                    vlSelf->__PVT__io_master_arsize = 2U;
                }
            }
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    vlSelf->__PVT__io_master_rready = 1U;
                }
            }
        }
    }
    vlSelf->__PVT__burst_counter = __Vdly__burst_counter;
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__1(VysyxSoCTop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__1\n"); );
    // Body
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__io_master_arvalid = 0U;
    } else if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                         >> 2U)))) {
        if ((2U & (IData)(vlSelf->__PVT__current_state))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                vlSelf->__PVT__io_master_arvalid = 0U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__current_state))) {
            vlSelf->__PVT__io_master_arvalid = 1U;
        }
    }
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__2(VysyxSoCTop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__2\n"); );
    // Body
    if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__current_state))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rvalid) {
                        vlSelf->__PVT__out_rdata = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rdata;
                    }
                }
            }
        }
    }
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__ifu_to_idu_valid = 0U;
        vlSelf->__Vdly__pc = 0x2ffffffcU;
        vlSelf->__PVT__io_master_araddr = 0U;
        vlSelf->__PVT__current_state = 0U;
    } else {
        if ((4U & (IData)(vlSelf->__PVT__current_state))) {
            vlSelf->__PVT__ifu_to_idu_valid = 0U;
            if ((1U & (~ ((IData)(vlSelf->__PVT__current_state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                    vlSelf->__Vdly__pc = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready)
                                           ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__update_pcdata
                                           : vlSelf->__PVT__pc);
                }
            }
        } else if ((2U & (IData)(vlSelf->__PVT__current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                vlSelf->__PVT__ifu_to_idu_valid = 0U;
            } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rvalid) {
                vlSelf->__PVT__ifu_to_idu_valid = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rvalid) {
                    vlSelf->__PVT__io_master_araddr = 0U;
                    vlSelf->__PVT__ifu_to_idu_pc = vlSelf->__PVT__pc;
                }
            }
        } else {
            if ((1U & (~ (IData)(vlSelf->__PVT__current_state)))) {
                vlSelf->__PVT__ifu_to_idu_valid = 0U;
            }
            if ((1U & (IData)(vlSelf->__PVT__current_state))) {
                vlSelf->__PVT__io_master_araddr = vlSelf->__PVT__pc;
            } else {
                vlSelf->__Vdly__pc = ((IData)(4U) + vlSelf->__PVT__pc);
            }
        }
        vlSelf->__PVT__current_state = vlSelf->__PVT__next_state;
    }
    vlSelf->__PVT__pc = vlSelf->__Vdly__pc;
}

extern const VlUnpacked<CData/*2:0*/, 512> VysyxSoCTop__ConstPool__TABLE_h8c8db622_0;

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_IFU___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0(VysyxSoCTop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IFU___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu__0\n"); );
    // Init
    SData/*8:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_jump_control_risk) 
                      | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_jump_comtrol_risk)) 
                     << 8U) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_arready) 
                                << 7U) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rlast) 
                                           << 6U) | 
                                          (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m0_rvalid) 
                                            << 5U) 
                                           | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_ifu_ready) 
                                               << 4U) 
                                              | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready) 
                                                  << 3U) 
                                                 | (IData)(vlSelf->__PVT__current_state)))))));
    vlSelf->__PVT__next_state = VysyxSoCTop__ConstPool__TABLE_h8c8db622_0
        [__Vtableidx1];
}
