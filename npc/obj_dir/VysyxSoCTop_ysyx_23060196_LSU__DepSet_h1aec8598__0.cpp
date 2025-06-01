// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_LSU.h"

extern const VlUnpacked<CData/*0:0*/, 64> VysyxSoCTop__ConstPool__TABLE_h87618b3e_0;
extern const VlUnpacked<CData/*2:0*/, 64> VysyxSoCTop__ConstPool__TABLE_h6e404c1a_0;
extern const VlUnpacked<CData/*0:0*/, 64> VysyxSoCTop__ConstPool__TABLE_h67497c23_0;
extern const VlUnpacked<CData/*1:0*/, 64> VysyxSoCTop__ConstPool__TABLE_h718d8ebb_0;
extern const VlUnpacked<CData/*0:0*/, 256> VysyxSoCTop__ConstPool__TABLE_hc9f08242_0;
extern const VlUnpacked<CData/*2:0*/, 256> VysyxSoCTop__ConstPool__TABLE_h29f70cec_0;
void VysyxSoCTop___024unit____Vdpiimwrap_mtrace_write_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ len, IData/*31:0*/ data);

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0(VysyxSoCTop_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*5:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*5:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*7:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*2:0*/ __Vdly__b_state;
    __Vdly__b_state = 0;
    // Body
    __Vdly__b_state = vlSelf->__PVT__b_state;
    vlSelf->__Vdly__r_state = vlSelf->__PVT__r_state;
    vlSelf->__Vdly__aw_state = vlSelf->__PVT__aw_state;
    vlSelf->__Vdly__ar_state = vlSelf->__PVT__ar_state;
    vlSelf->__Vdly__skip_state = vlSelf->__PVT__skip_state;
    vlSelf->__Vdly__w_state = vlSelf->__PVT__w_state;
    vlSelf->__Vdly__lsu_to_exu_ready = vlSelf->__PVT__lsu_to_exu_ready;
    vlSelf->__Vdly__lsu_to_wb_valid = vlSelf->__PVT__lsu_to_wb_valid;
    vlSelf->__Vdly__lsu_to_wb_ctrl[0U] = vlSelf->__PVT__lsu_to_wb_ctrl[0U];
    vlSelf->__Vdly__lsu_to_wb_ctrl[1U] = vlSelf->__PVT__lsu_to_wb_ctrl[1U];
    vlSelf->__Vdly__lsu_to_wb_ctrl[2U] = vlSelf->__PVT__lsu_to_wb_ctrl[2U];
    vlSelf->__Vdly__lsu_to_wb_ctrl[3U] = vlSelf->__PVT__lsu_to_wb_ctrl[3U];
    __Vtableidx2 = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready) 
                     << 5U) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rvalid) 
                                << 4U) | (((IData)(vlSelf->__PVT__r_state) 
                                           << 1U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset))));
    if (VysyxSoCTop__ConstPool__TABLE_h87618b3e_0[__Vtableidx2]) {
        vlSelf->__Vdly__r_state = VysyxSoCTop__ConstPool__TABLE_h6e404c1a_0
            [__Vtableidx2];
    }
    __Vtableidx1 = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_arready) 
                     << 5U) | (((0U == (3U & (vlSelf->__PVT__ctrl_for_handshark[4U] 
                                              >> 0xdU))) 
                                << 4U) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                                           << 3U) | 
                                          (((IData)(vlSelf->__PVT__ar_state) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)))));
    if (VysyxSoCTop__ConstPool__TABLE_h67497c23_0[__Vtableidx1]) {
        vlSelf->__Vdly__ar_state = VysyxSoCTop__ConstPool__TABLE_h718d8ebb_0
            [__Vtableidx1];
    }
    __Vtableidx5 = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready) 
                     << 7U) | (((1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[4U] 
                                              >> 0xdU))) 
                                << 6U) | (((0U == (3U 
                                                   & (vlSelf->__PVT__ctrl_for_handshark[4U] 
                                                      >> 0xdU))) 
                                           << 5U) | 
                                          (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                                            << 4U) 
                                           | (((IData)(vlSelf->__PVT__skip_state) 
                                               << 1U) 
                                              | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset))))));
    if (VysyxSoCTop__ConstPool__TABLE_hc9f08242_0[__Vtableidx5]) {
        vlSelf->__Vdly__skip_state = VysyxSoCTop__ConstPool__TABLE_h29f70cec_0
            [__Vtableidx5];
    }
    __Vtableidx4 = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_wready) 
                     << 5U) | (((IData)(vlSelf->__PVT__need_write_data) 
                                << 4U) | (((IData)(vlSelf->__PVT__w_state) 
                                           << 1U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset))));
    if (VysyxSoCTop__ConstPool__TABLE_h87618b3e_0[__Vtableidx4]) {
        vlSelf->__Vdly__w_state = VysyxSoCTop__ConstPool__TABLE_h6e404c1a_0
            [__Vtableidx4];
    }
    vlSelf->__Vdly__lsu_to_exu_ready = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) 
                                        | ((0U == (IData)(vlSelf->__PVT__skip_state)) 
                                           | (1U != (IData)(vlSelf->__PVT__skip_state))));
    vlSelf->__Vdly__lsu_to_wb_valid = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)) 
                                       & ((0U != (IData)(vlSelf->__PVT__skip_state)) 
                                          & (1U == (IData)(vlSelf->__PVT__skip_state))));
    if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)))) {
        if ((0U != (IData)(vlSelf->__PVT__skip_state))) {
            if ((1U == (IData)(vlSelf->__PVT__skip_state))) {
                vlSelf->__Vdly__lsu_to_wb_ctrl[0U] 
                    = ((vlSelf->__PVT__out_rdata << 7U) 
                       | (0x7fU & vlSelf->__PVT__ctrl_for_handshark[0U]));
                vlSelf->__Vdly__lsu_to_wb_ctrl[1U] 
                    = ((vlSelf->__PVT__out_rdata >> 0x19U) 
                       | ((IData)((((QData)((IData)(
                                                    ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                      << 0x17U) 
                                                     | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                        >> 9U)))) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                  << 0x19U) 
                                                                 | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                                                    >> 7U)))))) 
                          << 7U));
                vlSelf->__Vdly__lsu_to_wb_ctrl[2U] 
                    = (((IData)((((QData)((IData)((
                                                   (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                    << 0x17U) 
                                                   | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                      >> 9U)))) 
                                  << 0x20U) | (QData)((IData)(
                                                              ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                << 0x19U) 
                                                               | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                                                  >> 7U)))))) 
                        >> 0x19U) | ((IData)(((((QData)((IData)(
                                                                ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                                  << 0x17U) 
                                                                 | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                                    >> 9U)))) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                   << 0x19U) 
                                                                  | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                                                     >> 7U))))) 
                                              >> 0x20U)) 
                                     << 7U));
                vlSelf->__Vdly__lsu_to_wb_ctrl[3U] 
                    = ((0x180U & vlSelf->__PVT__ctrl_for_handshark[1U]) 
                       | ((IData)(((((QData)((IData)(
                                                     ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                       << 0x17U) 
                                                      | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                         >> 9U)))) 
                                     << 0x20U) | (QData)((IData)(
                                                                 ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                   << 0x19U) 
                                                                  | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                                                     >> 7U))))) 
                                   >> 0x20U)) >> 0x19U));
            }
        }
    }
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        __Vdly__b_state = 0U;
        vlSelf->__PVT__lsu_failed_control_risk = 0U;
        vlSelf->__PVT__io_master_arburst = 1U;
        vlSelf->__PVT__io_master_arlen = 0U;
        vlSelf->__PVT__io_master_arid = 0U;
        vlSelf->__PVT__io_master_arsize = vlSelf->__PVT__arsize;
        vlSelf->__PVT__io_master_araddr = 0U;
    } else {
        if ((0U == (IData)(vlSelf->__PVT__b_state))) {
            if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_bvalid) {
                __Vdly__b_state = 1U;
            }
        } else {
            __Vdly__b_state = 0U;
        }
        if ((0U == (IData)(vlSelf->__PVT__ar_state))) {
            if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                 & (0U == (0x6000U & vlSelf->__PVT__ctrl_for_handshark[4U])))) {
                vlSelf->__PVT__io_master_arburst = 1U;
                vlSelf->__PVT__io_master_arlen = 0U;
                vlSelf->__PVT__io_master_arid = 0U;
                vlSelf->__PVT__io_master_arsize = vlSelf->__PVT__arsize;
                vlSelf->__PVT__io_master_araddr = (
                                                   (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                    << 0x17U) 
                                                   | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                      >> 9U));
            }
        } else if ((1U == (IData)(vlSelf->__PVT__ar_state))) {
            if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_arready) {
                vlSelf->__PVT__io_master_arburst = 1U;
                vlSelf->__PVT__io_master_arlen = 0U;
                vlSelf->__PVT__io_master_arid = 0U;
                vlSelf->__PVT__io_master_arsize = vlSelf->__PVT__arsize;
                vlSelf->__PVT__io_master_araddr = (
                                                   (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                    << 0x17U) 
                                                   | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                      >> 9U));
            }
        } else {
            vlSelf->__PVT__io_master_arid = 0U;
        }
    }
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__io_master_bready = 0U;
    } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_bvalid) {
        vlSelf->__PVT__awid = (0xfU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__awid)));
        VysyxSoCTop___024unit____Vdpiimwrap_mtrace_write_TOP____024unit(
                                                                        ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                                          << 0x17U) 
                                                                         | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                                            >> 9U)), 4U, 
                                                                        ((vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                                          << 0x17U) 
                                                                         | (vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                            >> 9U)));
        vlSelf->__Vdly__lsu_to_wb_valid = 1U;
        vlSelf->__Vdly__lsu_to_exu_ready = 0U;
        vlSelf->__PVT__io_master_bready = 1U;
        vlSelf->__Vdly__lsu_to_wb_ctrl[0U] = ((vlSelf->__PVT__out_rdata 
                                               << 7U) 
                                              | (0x7fU 
                                                 & vlSelf->__PVT__ctrl_for_handshark[0U]));
        vlSelf->__Vdly__lsu_to_wb_ctrl[1U] = ((vlSelf->__PVT__out_rdata 
                                               >> 0x19U) 
                                              | ((IData)(
                                                         (((QData)((IData)(
                                                                           ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                                             << 0x17U) 
                                                                            | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                                               >> 9U)))) 
                                                           << 0x20U) 
                                                          | (QData)((IData)(
                                                                            ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                              << 0x19U) 
                                                                             | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                                                                >> 7U)))))) 
                                                 << 7U));
        vlSelf->__Vdly__lsu_to_wb_ctrl[2U] = (((IData)(
                                                       (((QData)((IData)(
                                                                         ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                                           << 0x17U) 
                                                                          | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                                             >> 9U)))) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                            << 0x19U) 
                                                                           | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                                                              >> 7U)))))) 
                                               >> 0x19U) 
                                              | ((IData)(
                                                         ((((QData)((IData)(
                                                                            ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                                              << 0x17U) 
                                                                             | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                                                >> 9U)))) 
                                                            << 0x20U) 
                                                           | (QData)((IData)(
                                                                             ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                               << 0x19U) 
                                                                              | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                                                                >> 7U))))) 
                                                          >> 0x20U)) 
                                                 << 7U));
        vlSelf->__Vdly__lsu_to_wb_ctrl[3U] = ((0x180U 
                                               & vlSelf->__PVT__ctrl_for_handshark[1U]) 
                                              | ((IData)(
                                                         ((((QData)((IData)(
                                                                            ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                                              << 0x17U) 
                                                                             | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                                                >> 9U)))) 
                                                            << 0x20U) 
                                                           | (QData)((IData)(
                                                                             ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                               << 0x19U) 
                                                                              | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                                                                >> 7U))))) 
                                                          >> 0x20U)) 
                                                 >> 0x19U));
    } else {
        vlSelf->__PVT__io_master_bready = 0U;
    }
    vlSelf->__PVT__b_state = __Vdly__b_state;
}

void VysyxSoCTop___024unit____Vdpiimwrap_mtrace_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ len);
void VysyxSoCTop___024unit____Vdpiimwrap_device_skip_difftest_TOP____024unit(IData/*31:0*/ addr);
extern const VlUnpacked<CData/*1:0*/, 128> VysyxSoCTop__ConstPool__TABLE_hae158b51_0;
extern const VlUnpacked<CData/*2:0*/, 128> VysyxSoCTop__ConstPool__TABLE_h4461b7ff_0;
extern const VlUnpacked<CData/*0:0*/, 128> VysyxSoCTop__ConstPool__TABLE_h1bbe4ce3_0;

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__1(VysyxSoCTop_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__1\n"); );
    // Init
    CData/*6:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    // Body
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__io_master_rready = 0U;
    } else if ((0U == (IData)(vlSelf->__PVT__r_state))) {
        vlSelf->__PVT__io_master_rready = 1U;
        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rvalid) {
            vlSelf->__PVT__io_master_araddr = 0U;
            vlSelf->__PVT__io_master_arvalid = 0U;
            if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rvalid) {
                VysyxSoCTop___024unit____Vdpiimwrap_mtrace_read_TOP____024unit(
                                                                               ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                                                << 0x17U) 
                                                                                | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                                                >> 9U)), 4U);
                vlSelf->__PVT__arid = (0xfU & ((IData)(1U) 
                                               + (IData)(vlSelf->__PVT__arid)));
                vlSelf->__Vdly__lsu_to_wb_ctrl[0U] 
                    = ((vlSelf->__PVT__out_rdata << 7U) 
                       | (0x7fU & vlSelf->__PVT__ctrl_for_handshark[0U]));
                vlSelf->__Vdly__lsu_to_wb_ctrl[1U] 
                    = ((vlSelf->__PVT__out_rdata >> 0x19U) 
                       | ((IData)((((QData)((IData)(
                                                    ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                      << 0x17U) 
                                                     | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                        >> 9U)))) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                  << 0x19U) 
                                                                 | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                                                    >> 7U)))))) 
                          << 7U));
                vlSelf->__Vdly__lsu_to_wb_ctrl[2U] 
                    = (((IData)((((QData)((IData)((
                                                   (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                    << 0x17U) 
                                                   | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                      >> 9U)))) 
                                  << 0x20U) | (QData)((IData)(
                                                              ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                << 0x19U) 
                                                               | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                                                  >> 7U)))))) 
                        >> 0x19U) | ((IData)(((((QData)((IData)(
                                                                ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                                  << 0x17U) 
                                                                 | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                                    >> 9U)))) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                   << 0x19U) 
                                                                  | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                                                     >> 7U))))) 
                                              >> 0x20U)) 
                                     << 7U));
                vlSelf->__Vdly__lsu_to_wb_ctrl[3U] 
                    = ((0x180U & vlSelf->__PVT__ctrl_for_handshark[1U]) 
                       | ((IData)(((((QData)((IData)(
                                                     ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                       << 0x17U) 
                                                      | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                         >> 9U)))) 
                                     << 0x20U) | (QData)((IData)(
                                                                 ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                                   << 0x19U) 
                                                                  | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                                                     >> 7U))))) 
                                   >> 0x20U)) >> 0x19U));
                vlSelf->__Vdly__lsu_to_wb_valid = 1U;
                vlSelf->__Vdly__lsu_to_exu_ready = 0U;
                VysyxSoCTop___024unit____Vdpiimwrap_device_skip_difftest_TOP____024unit(
                                                                                ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                                                << 0x17U) 
                                                                                | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                                                >> 9U)));
            }
        }
    } else if ((1U == (IData)(vlSelf->__PVT__r_state))) {
        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready) {
            vlSelf->__PVT__io_master_rready = 0U;
        }
    }
    vlSelf->__PVT__r_state = vlSelf->__Vdly__r_state;
    __Vtableidx3 = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_awready) 
                     << 6U) | (((1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[4U] 
                                              >> 0xdU))) 
                                << 5U) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                                           << 4U) | 
                                          (((IData)(vlSelf->__PVT__aw_state) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)))));
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__io_master_arvalid = 0U;
        vlSelf->__PVT__io_master_awvalid = 0U;
        vlSelf->__PVT__io_master_wvalid = 0U;
        vlSelf->__PVT__io_master_wdata = 0U;
        vlSelf->__PVT__io_master_wstrb = 0U;
        vlSelf->__PVT__io_master_wlast = 0U;
    } else {
        if ((0U == (IData)(vlSelf->__PVT__ar_state))) {
            if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                 & (0U == (0x6000U & vlSelf->__PVT__ctrl_for_handshark[4U])))) {
                vlSelf->__PVT__io_master_arvalid = 1U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__ar_state))) {
            if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_arready) {
                vlSelf->__PVT__io_master_arvalid = 0U;
            }
        }
        if ((0U == (IData)(vlSelf->__PVT__w_state))) {
            if (vlSelf->__PVT__need_write_data) {
                vlSelf->__PVT__io_master_awvalid = 0U;
                vlSelf->__PVT__io_master_wvalid = 1U;
                vlSelf->__PVT__io_master_wdata = ((
                                                   (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                    << 0x17U) 
                                                   | (vlSelf->__PVT__ctrl_for_handshark[1U] 
                                                      >> 9U)) 
                                                  << (IData)(vlSelf->__PVT__data_shift));
                vlSelf->__PVT__io_master_wstrb = ((
                                                   (0U 
                                                    != 
                                                    (vlSelf->__PVT__mask_true 
                                                     >> 0x18U)) 
                                                   << 3U) 
                                                  | (((0U 
                                                       != 
                                                       (0xffU 
                                                        & (vlSelf->__PVT__mask_true 
                                                           >> 0x10U))) 
                                                      << 2U) 
                                                     | (((0U 
                                                          != 
                                                          (0xffU 
                                                           & (vlSelf->__PVT__mask_true 
                                                              >> 8U))) 
                                                         << 1U) 
                                                        | (0U 
                                                           != 
                                                           (0xffU 
                                                            & vlSelf->__PVT__mask_true)))));
                vlSelf->__PVT__io_master_wlast = 1U;
                vlSelf->__PVT__io_master_bready = 0U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__w_state))) {
            if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_wready) {
                vlSelf->__PVT__io_master_awvalid = 0U;
                vlSelf->__PVT__io_master_wvalid = 0U;
                vlSelf->__PVT__io_master_wdata = 0U;
                vlSelf->__PVT__io_master_wstrb = 0U;
                vlSelf->__PVT__io_master_wlast = 0U;
            }
        } else {
            vlSelf->__PVT__io_master_wdata = 0U;
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)))) {
        if ((0U != (IData)(vlSelf->__PVT__w_state))) {
            if ((1U == (IData)(vlSelf->__PVT__w_state))) {
                if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_wready) {
                    vlSelf->__PVT__need_write_data = 0U;
                }
            }
        }
        if ((0U != (IData)(vlSelf->__PVT__skip_state))) {
            if ((1U == (IData)(vlSelf->__PVT__skip_state))) {
                vlSelf->__PVT__ctrl_for_handshark[0U] 
                    = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[0U];
                vlSelf->__PVT__ctrl_for_handshark[1U] 
                    = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[1U];
                vlSelf->__PVT__ctrl_for_handshark[2U] 
                    = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[2U];
                vlSelf->__PVT__ctrl_for_handshark[3U] 
                    = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[3U];
                vlSelf->__PVT__ctrl_for_handshark[4U] 
                    = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[4U];
            }
        }
        if ((0U == (IData)(vlSelf->__PVT__ar_state))) {
            if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                 & (IData)(vlSelf->__PVT__sram_ren))) {
                vlSelf->__PVT__ctrl_for_handshark[0U] 
                    = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[0U];
                vlSelf->__PVT__ctrl_for_handshark[1U] 
                    = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[1U];
                vlSelf->__PVT__ctrl_for_handshark[2U] 
                    = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[2U];
                vlSelf->__PVT__ctrl_for_handshark[3U] 
                    = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[3U];
                vlSelf->__PVT__ctrl_for_handshark[4U] 
                    = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[4U];
            }
        }
    }
    if ((1U & VysyxSoCTop__ConstPool__TABLE_hae158b51_0
         [__Vtableidx3])) {
        vlSelf->__Vdly__aw_state = VysyxSoCTop__ConstPool__TABLE_h4461b7ff_0
            [__Vtableidx3];
    }
    if ((2U & VysyxSoCTop__ConstPool__TABLE_hae158b51_0
         [__Vtableidx3])) {
        vlSelf->__PVT__need_write_data = VysyxSoCTop__ConstPool__TABLE_h1bbe4ce3_0
            [__Vtableidx3];
    }
    vlSelf->__PVT__w_state = vlSelf->__Vdly__w_state;
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__io_master_awvalid = 0U;
        vlSelf->__PVT__io_master_awaddr = 0U;
        vlSelf->__PVT__io_master_awlen = 0U;
        vlSelf->__PVT__io_master_awsize = vlSelf->__PVT__awsize;
        vlSelf->__PVT__io_master_awburst = 1U;
        vlSelf->__PVT__io_master_awid = 0U;
    } else if ((0U == (IData)(vlSelf->__PVT__aw_state))) {
        if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
             & (IData)(vlSelf->__PVT__sram_wen))) {
            VysyxSoCTop___024unit____Vdpiimwrap_device_skip_difftest_TOP____024unit(vlSelf->__PVT__addr);
            vlSelf->__PVT__io_master_awvalid = 1U;
            vlSelf->__PVT__io_master_awaddr = vlSelf->__PVT__addr;
            vlSelf->__PVT__io_master_awlen = 0U;
            vlSelf->__PVT__io_master_awsize = vlSelf->__PVT__awsize;
            vlSelf->__PVT__io_master_awburst = 1U;
            vlSelf->__PVT__io_master_awid = 0U;
            vlSelf->__PVT__ctrl_for_handshark[0U] = 
                vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[0U];
            vlSelf->__PVT__ctrl_for_handshark[1U] = 
                vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[1U];
            vlSelf->__PVT__ctrl_for_handshark[2U] = 
                vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[2U];
            vlSelf->__PVT__ctrl_for_handshark[3U] = 
                vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[3U];
            vlSelf->__PVT__ctrl_for_handshark[4U] = 
                vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_lsu_ctrl[4U];
        }
    } else if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
        if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_awready) {
            vlSelf->__PVT__io_master_awvalid = 0U;
            vlSelf->__PVT__io_master_awaddr = 0U;
            vlSelf->__PVT__io_master_awlen = 0U;
            vlSelf->__PVT__io_master_awsize = vlSelf->__PVT__awsize;
            vlSelf->__PVT__io_master_awburst = 1U;
            vlSelf->__PVT__io_master_awid = 0U;
            vlSelf->__PVT__need_write_data = 1U;
        }
    } else {
        vlSelf->__PVT__io_master_awid = 0U;
    }
    vlSelf->__PVT__skip_state = vlSelf->__Vdly__skip_state;
    vlSelf->__PVT__ar_state = vlSelf->__Vdly__ar_state;
    vlSelf->__PVT__aw_state = vlSelf->__Vdly__aw_state;
    vlSelf->__PVT__sram_ren = (0U == (3U & (vlSelf->__PVT__ctrl_for_handshark[4U] 
                                            >> 0xdU)));
    if ((1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                      >> 0xbU)))) {
        vlSelf->__PVT__arsize = 0U;
        vlSelf->__PVT__load_mask = 0xffU;
    } else if ((2U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                             >> 0xbU)))) {
        vlSelf->__PVT__arsize = 1U;
        vlSelf->__PVT__load_mask = 0xffffU;
    } else {
        vlSelf->__PVT__arsize = 2U;
        vlSelf->__PVT__load_mask = 0xffffffffU;
    }
    vlSelf->__PVT__addr = ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                            << 0x17U) | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                         >> 9U));
    vlSelf->__PVT__sram_wen = (1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[4U] 
                                            >> 0xdU)));
    vlSelf->__PVT__awsize = ((0U == (0xffU & (vlSelf->__PVT__ctrl_for_handshark[4U] 
                                              >> 5U)))
                              ? ((0U == (0xffU & ((
                                                   vlSelf->__PVT__ctrl_for_handshark[4U] 
                                                   << 3U) 
                                                  | (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                     >> 0x1dU))))
                                  ? 0U : 1U) : 2U);
    if ((0U == (3U & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                      >> 9U)))) {
        vlSelf->__PVT__mask_true = ((vlSelf->__PVT__ctrl_for_handshark[4U] 
                                     << 0x13U) | (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                  >> 0xdU));
        vlSelf->__PVT__data_shift = 0U;
    } else if ((1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                             >> 9U)))) {
        vlSelf->__PVT__mask_true = ((vlSelf->__PVT__ctrl_for_handshark[4U] 
                                     << 0x1bU) | (0x7ffff00U 
                                                  & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                     >> 5U)));
        vlSelf->__PVT__data_shift = 8U;
    } else if ((2U == (3U & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                             >> 9U)))) {
        vlSelf->__PVT__mask_true = (0xffff0000U & (
                                                   vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                   << 3U));
        vlSelf->__PVT__data_shift = 0x10U;
    } else {
        vlSelf->__PVT__mask_true = (0xff000000U & (
                                                   vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                   << 0xbU));
        vlSelf->__PVT__data_shift = 0x18U;
    }
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_LSU___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0(VysyxSoCTop_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_LSU___nba_comb__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0\n"); );
    // Body
    vlSelf->__PVT__read_loaded = ((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rdata 
                                   & ((0U == (3U & 
                                              (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                               >> 9U)))
                                       ? vlSelf->__PVT__load_mask
                                       : ((1U == (3U 
                                                  & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                     >> 9U)))
                                           ? (vlSelf->__PVT__load_mask 
                                              << 8U)
                                           : ((2U == 
                                               (3U 
                                                & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                   >> 9U)))
                                               ? (vlSelf->__PVT__load_mask 
                                                  << 0x10U)
                                               : (vlSelf->__PVT__load_mask 
                                                  << 0x18U))))) 
                                  >> (IData)(vlSelf->__PVT__data_shift));
    vlSelf->__PVT__out_rdata = ((0U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                              >> 9U)))
                                 ? (((- (IData)((1U 
                                                 & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rdata 
                                                    >> 7U)))) 
                                     << 8U) | (0xffU 
                                               & vlSelf->__PVT__read_loaded))
                                 : ((1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                  >> 9U)))
                                     ? (((- (IData)(
                                                    (1U 
                                                     & (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__m1_rdata 
                                                        >> 0xfU)))) 
                                         << 0x10U) 
                                        | (0xffffU 
                                           & vlSelf->__PVT__read_loaded))
                                     : ((2U == (3U 
                                                & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                   >> 9U)))
                                         ? vlSelf->__PVT__read_loaded
                                         : 0U)));
}
