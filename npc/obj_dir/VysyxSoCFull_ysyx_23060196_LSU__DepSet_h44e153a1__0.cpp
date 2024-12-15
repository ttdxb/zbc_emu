// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_23060196_LSU.h"

extern const VlUnpacked<CData/*0:0*/, 64> VysyxSoCFull__ConstPool__TABLE_h87618b3e_0;
extern const VlUnpacked<CData/*2:0*/, 64> VysyxSoCFull__ConstPool__TABLE_h6e404c1a_0;
extern const VlUnpacked<CData/*0:0*/, 64> VysyxSoCFull__ConstPool__TABLE_h67497c23_0;
extern const VlUnpacked<CData/*1:0*/, 64> VysyxSoCFull__ConstPool__TABLE_h718d8ebb_0;
extern const VlUnpacked<CData/*0:0*/, 256> VysyxSoCFull__ConstPool__TABLE_hc9f08242_0;
extern const VlUnpacked<CData/*2:0*/, 256> VysyxSoCFull__ConstPool__TABLE_h29f70cec_0;
extern const VlUnpacked<CData/*0:0*/, 16> VysyxSoCFull__ConstPool__TABLE_hf6d28f2a_0;
extern const VlUnpacked<CData/*0:0*/, 16> VysyxSoCFull__ConstPool__TABLE_h9de4bf8f_0;
void VysyxSoCFull___024unit____Vdpiimwrap_mtrace_write_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ len, IData/*31:0*/ data);

VL_INLINE_OPT void VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0(VysyxSoCFull_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0\n"); );
    // Init
    CData/*5:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*5:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*5:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*7:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*3:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    CData/*2:0*/ __Vdly__b_state;
    __Vdly__b_state = 0;
    CData/*2:0*/ __Vdly__skip_state;
    __Vdly__skip_state = 0;
    // Body
    __Vdly__b_state = vlSelf->__PVT__b_state;
    vlSelf->__Vdly__r_state = vlSelf->__PVT__r_state;
    vlSelf->__Vdly__ar_state = vlSelf->__PVT__ar_state;
    __Vdly__skip_state = vlSelf->__PVT__skip_state;
    vlSelf->__Vdly__w_state = vlSelf->__PVT__w_state;
    __Vtableidx2 = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready) 
                     << 5U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rvalid) 
                                << 4U) | (((IData)(vlSelf->__PVT__r_state) 
                                           << 1U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset))));
    if (VysyxSoCFull__ConstPool__TABLE_h87618b3e_0[__Vtableidx2]) {
        vlSelf->__Vdly__r_state = VysyxSoCFull__ConstPool__TABLE_h6e404c1a_0
            [__Vtableidx2];
    }
    __Vtableidx1 = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_arready) 
                     << 5U) | (((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW)) 
                                << 4U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                                           << 3U) | 
                                          (((IData)(vlSelf->__PVT__ar_state) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset)))));
    if (VysyxSoCFull__ConstPool__TABLE_h67497c23_0[__Vtableidx1]) {
        vlSelf->__Vdly__ar_state = VysyxSoCFull__ConstPool__TABLE_h718d8ebb_0
            [__Vtableidx1];
    }
    __Vtableidx5 = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready) 
                     << 7U) | (((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW)) 
                                << 6U) | (((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW)) 
                                           << 5U) | 
                                          (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                                            << 4U) 
                                           | (((IData)(vlSelf->__PVT__skip_state) 
                                               << 1U) 
                                              | (IData)(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset))))));
    if (VysyxSoCFull__ConstPool__TABLE_hc9f08242_0[__Vtableidx5]) {
        __Vdly__skip_state = VysyxSoCFull__ConstPool__TABLE_h29f70cec_0
            [__Vtableidx5];
    }
    __Vtableidx4 = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_wready) 
                     << 5U) | (((IData)(vlSelf->__PVT__need_write_data) 
                                << 4U) | (((IData)(vlSelf->__PVT__w_state) 
                                           << 1U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset))));
    if (VysyxSoCFull__ConstPool__TABLE_h87618b3e_0[__Vtableidx4]) {
        vlSelf->__Vdly__w_state = VysyxSoCFull__ConstPool__TABLE_h6e404c1a_0
            [__Vtableidx4];
    }
    __Vtableidx6 = (((IData)(vlSelf->__PVT__skip_state) 
                     << 1U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset));
    vlSelf->__PVT__lsu_to_wb_valid = VysyxSoCFull__ConstPool__TABLE_hf6d28f2a_0
        [__Vtableidx6];
    vlSelf->__PVT__lsu_to_exu_ready = VysyxSoCFull__ConstPool__TABLE_h9de4bf8f_0
        [__Vtableidx6];
    if (vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset) {
        __Vdly__b_state = 0U;
        vlSelf->__PVT__io_master_arburst = 1U;
        vlSelf->__PVT__io_master_awburst = 1U;
        vlSelf->__PVT__io_master_arlen = 0U;
        vlSelf->__PVT__io_master_awlen = 0U;
        vlSelf->__PVT__io_master_arid = 0U;
        vlSelf->__PVT__io_master_arsize = vlSelf->__PVT__arsize;
        vlSelf->__PVT__io_master_awid = 0U;
        vlSelf->__PVT__io_master_awsize = vlSelf->__PVT__awsize;
        vlSelf->__PVT__io_master_awaddr = 0U;
    } else {
        if ((0U == (IData)(vlSelf->__PVT__b_state))) {
            if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bvalid) {
                __Vdly__b_state = 1U;
            }
        } else {
            __Vdly__b_state = 0U;
        }
        if ((0U == (IData)(vlSelf->__PVT__ar_state))) {
            if (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                 & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW)))) {
                vlSelf->__PVT__io_master_arburst = 1U;
                vlSelf->__PVT__io_master_arlen = 0U;
                vlSelf->__PVT__io_master_arid = 0U;
                vlSelf->__PVT__io_master_arsize = vlSelf->__PVT__arsize;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__ar_state))) {
            if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_arready) {
                vlSelf->__PVT__io_master_arburst = 1U;
                vlSelf->__PVT__io_master_arlen = 0U;
                vlSelf->__PVT__io_master_arid = 0U;
                vlSelf->__PVT__io_master_arsize = vlSelf->__PVT__arsize;
            }
        } else {
            vlSelf->__PVT__io_master_arid = 0U;
        }
        if ((0U == (IData)(vlSelf->__PVT__aw_state))) {
            if (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                 & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW)))) {
                vlSelf->__PVT__io_master_awburst = 1U;
                vlSelf->__PVT__io_master_awlen = 0U;
                vlSelf->__PVT__io_master_awid = 0U;
                vlSelf->__PVT__io_master_awsize = vlSelf->__PVT__awsize;
                vlSelf->__PVT__io_master_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
            if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_awready) {
                vlSelf->__PVT__io_master_awburst = 1U;
                vlSelf->__PVT__io_master_awlen = 0U;
                vlSelf->__PVT__io_master_awid = 0U;
                vlSelf->__PVT__io_master_awsize = vlSelf->__PVT__awsize;
                vlSelf->__PVT__io_master_awaddr = 0U;
            }
        } else {
            vlSelf->__PVT__io_master_awid = 0U;
        }
    }
    if (vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__io_master_bready = 0U;
    } else if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_bvalid) {
        vlSelf->__PVT__awid = (0xfU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__awid)));
        VysyxSoCFull___024unit____Vdpiimwrap_mtrace_write_TOP____024unit(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result, 4U, vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2);
        vlSelf->__PVT__lsu_to_wb_valid = 1U;
        vlSelf->__PVT__lsu_to_exu_ready = 0U;
        vlSelf->__PVT__io_master_bready = 1U;
    } else {
        vlSelf->__PVT__io_master_bready = 0U;
    }
    if (vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__io_master_araddr = 0U;
    } else if ((0U == (IData)(vlSelf->__PVT__ar_state))) {
        if (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
             & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW)))) {
            vlSelf->__PVT__io_master_araddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result;
        }
    } else if ((1U == (IData)(vlSelf->__PVT__ar_state))) {
        if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_arready) {
            vlSelf->__PVT__io_master_araddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result;
        }
    }
    vlSelf->__PVT__b_state = __Vdly__b_state;
    vlSelf->__PVT__skip_state = __Vdly__skip_state;
}

void VysyxSoCFull___024unit____Vdpiimwrap_mtrace_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ len);
void VysyxSoCFull___024unit____Vdpiimwrap_device_skip_difftest_TOP____024unit(IData/*31:0*/ addr);
extern const VlUnpacked<CData/*1:0*/, 128> VysyxSoCFull__ConstPool__TABLE_hae158b51_0;
extern const VlUnpacked<CData/*2:0*/, 128> VysyxSoCFull__ConstPool__TABLE_h4461b7ff_0;
extern const VlUnpacked<CData/*0:0*/, 128> VysyxSoCFull__ConstPool__TABLE_h1bbe4ce3_0;

VL_INLINE_OPT void VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__2(VysyxSoCFull_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__2\n"); );
    // Init
    CData/*6:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    // Body
    if (vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__io_master_awvalid = 0U;
        vlSelf->__PVT__io_master_awvalid = 0U;
        vlSelf->__PVT__io_master_wvalid = 0U;
        vlSelf->__PVT__io_master_wdata = 0U;
        vlSelf->__PVT__io_master_wstrb = 0U;
        vlSelf->__PVT__io_master_wlast = 0U;
        vlSelf->__PVT__io_master_arvalid = 0U;
    } else {
        if ((0U == (IData)(vlSelf->__PVT__aw_state))) {
            if (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                 & (1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW)))) {
                vlSelf->__PVT__io_master_awvalid = 1U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
            if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_awready) {
                vlSelf->__PVT__io_master_awvalid = 0U;
            }
        }
        if ((0U == (IData)(vlSelf->__PVT__w_state))) {
            if (vlSelf->__PVT__need_write_data) {
                vlSelf->__PVT__io_master_awvalid = 0U;
                vlSelf->__PVT__io_master_wvalid = 1U;
                vlSelf->__PVT__io_master_wdata = (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register.__PVT__rdata2 
                                                  << 
                                                  ((0U 
                                                    == 
                                                    (3U 
                                                     & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     == 
                                                     (3U 
                                                      & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                                     ? 8U
                                                     : 
                                                    ((2U 
                                                      == 
                                                      (3U 
                                                       & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                                      ? 0x10U
                                                      : 0x18U))));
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
            if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_wready) {
                vlSelf->__PVT__io_master_awvalid = 0U;
                vlSelf->__PVT__io_master_wvalid = 0U;
                vlSelf->__PVT__io_master_wdata = 0U;
                vlSelf->__PVT__io_master_wstrb = 0U;
                vlSelf->__PVT__io_master_wlast = 0U;
            }
        } else {
            vlSelf->__PVT__io_master_wdata = 0U;
        }
        if ((0U == (IData)(vlSelf->__PVT__ar_state))) {
            if (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                 & (0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW)))) {
                vlSelf->__PVT__io_master_arvalid = 1U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__ar_state))) {
            if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_arready) {
                vlSelf->__PVT__io_master_arvalid = 0U;
            }
        }
    }
    if (vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__io_master_rready = 0U;
        vlSelf->__PVT__out_rdata = 0U;
    } else if ((0U == (IData)(vlSelf->__PVT__r_state))) {
        vlSelf->__PVT__io_master_rready = 1U;
        if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rvalid) {
            vlSelf->__PVT__io_master_araddr = 0U;
            vlSelf->__PVT__io_master_arvalid = 0U;
            if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rvalid) {
                VysyxSoCFull___024unit____Vdpiimwrap_mtrace_read_TOP____024unit(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result, 4U);
                vlSelf->__PVT__arid = (0xfU & ((IData)(1U) 
                                               + (IData)(vlSelf->__PVT__arid)));
                vlSelf->__PVT__out_rdata = ((0U == 
                                             (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                               & (0U 
                                                  == 
                                                  (0x7000U 
                                                   & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                               ? 0U
                                               : (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                                   & (0x1000U 
                                                      == 
                                                      (0x7000U 
                                                       & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                   ? 1U
                                                   : 2U)))
                                             ? (((- (IData)(
                                                            (1U 
                                                             & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rdata 
                                                                >> 7U)))) 
                                                 << 8U) 
                                                | (0xffU 
                                                   & vlSelf->__PVT__read_loaded))
                                             : ((1U 
                                                 == 
                                                 (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                                   & (0U 
                                                      == 
                                                      (0x7000U 
                                                       & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                                    & (0x1000U 
                                                       == 
                                                       (0x7000U 
                                                        & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                    ? 1U
                                                    : 2U)))
                                                 ? 
                                                (((- (IData)(
                                                             (1U 
                                                              & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rdata 
                                                                 >> 0xfU)))) 
                                                  << 0x10U) 
                                                 | (0xffffU 
                                                    & vlSelf->__PVT__read_loaded))
                                                 : 
                                                ((2U 
                                                  == 
                                                  (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                                    & (0U 
                                                       == 
                                                       (0x7000U 
                                                        & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                    ? 0U
                                                    : 
                                                   (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__load) 
                                                     & (0x1000U 
                                                        == 
                                                        (0x7000U 
                                                         & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__PVT__out_rdata)))
                                                     ? 1U
                                                     : 2U)))
                                                  ? vlSelf->__PVT__read_loaded
                                                  : 0U)));
                vlSelf->__PVT__lsu_to_wb_valid = 1U;
                vlSelf->__PVT__lsu_to_exu_ready = 0U;
                VysyxSoCFull___024unit____Vdpiimwrap_device_skip_difftest_TOP____024unit(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result);
            }
        }
    } else if ((1U == (IData)(vlSelf->__PVT__r_state))) {
        if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__PVT__wb_to_lsu_ready) {
            vlSelf->__PVT__io_master_rready = 0U;
        }
    } else {
        vlSelf->__PVT__out_rdata = 0U;
    }
    vlSelf->__PVT__ar_state = vlSelf->__Vdly__ar_state;
    vlSelf->__PVT__r_state = vlSelf->__Vdly__r_state;
    if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset)))) {
        if ((0U != (IData)(vlSelf->__PVT__w_state))) {
            if ((1U == (IData)(vlSelf->__PVT__w_state))) {
                if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_wready) {
                    vlSelf->__PVT__need_write_data = 0U;
                }
            }
        }
        if ((0U != (IData)(vlSelf->__PVT__aw_state))) {
            if ((1U == (IData)(vlSelf->__PVT__aw_state))) {
                if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_awready) {
                    vlSelf->__PVT__need_write_data = 1U;
                }
            }
        }
    }
    __Vtableidx3 = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_awready) 
                     << 6U) | (((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemRW)) 
                                << 5U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_lsu_valid) 
                                           << 4U) | 
                                          (((IData)(vlSelf->__PVT__aw_state) 
                                            << 1U) 
                                           | (IData)(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset)))));
    if ((1U & VysyxSoCFull__ConstPool__TABLE_hae158b51_0
         [__Vtableidx3])) {
        vlSelf->__PVT__aw_state = VysyxSoCFull__ConstPool__TABLE_h4461b7ff_0
            [__Vtableidx3];
    }
    if ((2U & VysyxSoCFull__ConstPool__TABLE_hae158b51_0
         [__Vtableidx3])) {
        vlSelf->__PVT__need_write_data = VysyxSoCFull__ConstPool__TABLE_h1bbe4ce3_0
            [__Vtableidx3];
    }
    vlSelf->__PVT__w_state = vlSelf->__Vdly__w_state;
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__3(VysyxSoCFull_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__3\n"); );
    // Body
    vlSelf->__PVT__awsize = ((0U == (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemMask 
                                     >> 0x18U)) ? (
                                                   (0U 
                                                    == 
                                                    (0xffU 
                                                     & (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemMask 
                                                        >> 0x10U)))
                                                    ? 0U
                                                    : 1U)
                              : 2U);
    if ((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__Memload_Extend))) {
        vlSelf->__PVT__arsize = 0U;
        vlSelf->__PVT__load_mask = 0xffU;
    } else if ((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__Memload_Extend))) {
        vlSelf->__PVT__arsize = 1U;
        vlSelf->__PVT__load_mask = 0xffffU;
    } else {
        vlSelf->__PVT__arsize = 2U;
        vlSelf->__PVT__load_mask = 0xffffffffU;
    }
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__4(VysyxSoCFull_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__4\n"); );
    // Body
    vlSelf->__PVT__mask_true = ((0U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                 ? vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemMask
                                 : ((1U == (3U & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                     ? (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemMask 
                                        << 8U) : ((2U 
                                                   == 
                                                   (3U 
                                                    & vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__PVT__result))
                                                   ? 
                                                  (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemMask 
                                                   << 0x10U)
                                                   : 
                                                  (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__MemMask 
                                                   << 0x18U))));
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_23060196_LSU___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0(VysyxSoCFull_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_23060196_LSU___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0\n"); );
    // Body
    vlSelf->__PVT__read_loaded = (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__m1_rdata 
                                  & vlSelf->__PVT__load_mask);
}
