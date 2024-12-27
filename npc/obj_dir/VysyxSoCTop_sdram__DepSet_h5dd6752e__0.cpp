// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_sdram.h"

extern const VlUnpacked<CData/*0:0*/, 128> VysyxSoCTop__ConstPool__TABLE_h300124bc_0;
extern const VlUnpacked<CData/*2:0*/, 128> VysyxSoCTop__ConstPool__TABLE_h602bb5b0_0;
void VysyxSoCTop___024unit____Vdpiimwrap_dpic_sdram_read_TOP____024unit(IData/*31:0*/ ba, IData/*31:0*/ row, IData/*31:0*/ line, IData/*31:0*/ &data);
void VysyxSoCTop___024unit____Vdpiimwrap_dpic_sdram_write_TOP____024unit(IData/*31:0*/ ba, IData/*31:0*/ row, IData/*31:0*/ line, IData/*31:0*/ data, IData/*31:0*/ wstrb);

VL_INLINE_OPT void VysyxSoCTop_sdram___nba_sequent__TOP__ysyxSoCTop__dut__sdram__0(VysyxSoCTop_sdram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_sdram___nba_sequent__TOP__ysyxSoCTop__dut__sdram__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_dpic_sdram_read__0__data;
    __Vtask_dpic_sdram_read__0__data = 0;
    IData/*31:0*/ __Vtask_dpic_sdram_read__1__data;
    __Vtask_dpic_sdram_read__1__data = 0;
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*2:0*/ __Vdly__state;
    __Vdly__state = 0;
    SData/*12:0*/ __Vdly__line;
    __Vdly__line = 0;
    CData/*1:0*/ __Vdly__block;
    __Vdly__block = 0;
    SData/*12:0*/ __Vdly__row_addr;
    __Vdly__row_addr = 0;
    SData/*15:0*/ __Vdly__wdata;
    __Vdly__wdata = 0;
    CData/*1:0*/ __Vdly__wstrb;
    __Vdly__wstrb = 0;
    CData/*2:0*/ __Vdly__counter;
    __Vdly__counter = 0;
    // Body
    __Vdly__state = vlSelf->__PVT__state;
    __Vdly__wstrb = vlSelf->__PVT__wstrb;
    __Vdly__wdata = vlSelf->__PVT__wdata;
    __Vdly__row_addr = vlSelf->__PVT__row_addr;
    __Vdly__block = vlSelf->__PVT__block;
    __Vdly__line = vlSelf->__PVT__line;
    __Vdly__counter = vlSelf->__PVT__counter;
    __Vtableidx1 = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q) 
                     << 3U) | (IData)(vlSelf->__PVT__state));
    if (VysyxSoCTop__ConstPool__TABLE_h300124bc_0[__Vtableidx1]) {
        __Vdly__state = VysyxSoCTop__ConstPool__TABLE_h602bb5b0_0
            [__Vtableidx1];
    }
    __Vdly__counter = (7U & ((2U == (IData)(vlSelf->__PVT__state))
                              ? (((4U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q)) 
                                  & (5U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q)))
                                  ? (((IData)(vlSelf->__PVT__counter) 
                                      < VL_POWSS_III(32,32,3, (IData)(2U), (IData)(vlSelf->__PVT__burst), 1,0))
                                      ? ((IData)(1U) 
                                         + (IData)(vlSelf->__PVT__counter))
                                      : 7U) : 0U) : 
                             ((3U == (IData)(vlSelf->__PVT__state))
                               ? (((4U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q)) 
                                   & (5U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q)))
                                   ? (((IData)(vlSelf->__PVT__counter) 
                                       < VL_POWSS_III(32,32,3, (IData)(2U), (IData)(vlSelf->__PVT__burst), 1,0))
                                       ? ((IData)(1U) 
                                          + (IData)(vlSelf->__PVT__counter))
                                       : 7U) : 0U) : 0U)));
    if ((1U & (~ ((IData)(vlSelf->__PVT__state) >> 2U)))) {
        if ((2U & (IData)(vlSelf->__PVT__state))) {
            if ((1U & (IData)(vlSelf->__PVT__state))) {
                if ((2U > (IData)(vlSelf->__PVT__counter))) {
                    if ((1U & (IData)(vlSelf->__PVT__line))) {
                        VysyxSoCTop___024unit____Vdpiimwrap_dpic_sdram_read_TOP____024unit(vlSelf->__PVT__block, (IData)(vlSelf->__PVT__row_addr), vlSelf->__PVT__line1_addr, __Vtask_dpic_sdram_read__0__data);
                        vlSelf->__PVT__rdata = __Vtask_dpic_sdram_read__0__data;
                    } else {
                        VysyxSoCTop___024unit____Vdpiimwrap_dpic_sdram_read_TOP____024unit(vlSelf->__PVT__block, (IData)(vlSelf->__PVT__row_addr), vlSelf->__PVT__line0_addr, __Vtask_dpic_sdram_read__1__data);
                        vlSelf->__PVT__rdata = __Vtask_dpic_sdram_read__1__data;
                    }
                }
                if ((5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))) {
                    __Vdly__line = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q;
                    if ((7U == (IData)(vlSelf->__PVT__counter))) {
                        __Vdly__block = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q;
                    }
                }
                if ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))) {
                    __Vdly__row_addr = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q;
                }
                if ((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))) {
                    __Vdly__line = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q;
                    __Vdly__wdata = vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dq_wire;
                    __Vdly__wstrb = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_q;
                    if ((7U == (IData)(vlSelf->__PVT__counter))) {
                        __Vdly__block = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q;
                    }
                }
            } else {
                if ((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))) {
                    __Vdly__line = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q;
                    if ((7U == (IData)(vlSelf->__PVT__counter))) {
                        __Vdly__wstrb = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_q;
                        __Vdly__block = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q;
                        __Vdly__wdata = vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dq_wire;
                    }
                }
                if ((5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))) {
                    __Vdly__line = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q;
                    if ((7U == (IData)(vlSelf->__PVT__counter))) {
                        __Vdly__block = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q;
                    }
                }
                if ((2U > (IData)(vlSelf->__PVT__counter))) {
                    if ((1U & (IData)(vlSelf->__PVT__line))) {
                        VysyxSoCTop___024unit____Vdpiimwrap_dpic_sdram_write_TOP____024unit(vlSelf->__PVT__block, (IData)(vlSelf->__PVT__row_addr), vlSelf->__PVT__line1_addr, (IData)(vlSelf->__PVT__wdata), vlSelf->__PVT__wstrb);
                    } else {
                        VysyxSoCTop___024unit____Vdpiimwrap_dpic_sdram_write_TOP____024unit(vlSelf->__PVT__block, (IData)(vlSelf->__PVT__row_addr), vlSelf->__PVT__line0_addr, (IData)(vlSelf->__PVT__wdata), vlSelf->__PVT__wstrb);
                    }
                    __Vdly__wstrb = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_q;
                    __Vdly__wdata = vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dq_wire;
                }
                if ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))) {
                    __Vdly__row_addr = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q;
                }
            }
        } else if ((1U & (IData)(vlSelf->__PVT__state))) {
            if ((5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))) {
                __Vdly__block = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q;
                __Vdly__line = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q;
            } else if ((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))) {
                __Vdly__block = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q;
                __Vdly__line = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q;
                __Vdly__wdata = vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dq_wire;
                __Vdly__wstrb = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_q;
            } else {
                __Vdly__block = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q;
            }
        } else {
            if ((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))) {
                vlSelf->__PVT__burst = (7U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q));
                vlSelf->__PVT__modecas = (7U & (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q) 
                                                 >> 4U) 
                                                - (IData)(1U)));
            }
            if ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q))) {
                __Vdly__row_addr = vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q;
            }
        }
    }
    vlSelf->__PVT__block = __Vdly__block;
    vlSelf->__PVT__row_addr = __Vdly__row_addr;
    vlSelf->__PVT__wdata = __Vdly__wdata;
    vlSelf->__PVT__wstrb = __Vdly__wstrb;
    vlSelf->__PVT__line = __Vdly__line;
    vlSelf->__PVT__state = __Vdly__state;
    vlSelf->__PVT__counter = __Vdly__counter;
    vlSelf->__PVT__line1_addr = (0x1fffU & ((IData)(vlSelf->__PVT__line) 
                                            - (IData)(vlSelf->__PVT__counter)));
    vlSelf->__PVT__line0_addr = (0x1fffU & ((IData)(vlSelf->__PVT__line) 
                                            + (IData)(vlSelf->__PVT__counter)));
    vlSelf->__VdfgTmp_h6e62c3e7__0 = ((3U == (IData)(vlSelf->__PVT__state)) 
                                      & ((7U != (IData)(vlSelf->__PVT__counter)) 
                                         & ((IData)(vlSelf->__PVT__counter) 
                                            >= (IData)(vlSelf->__PVT__modecas))));
}
