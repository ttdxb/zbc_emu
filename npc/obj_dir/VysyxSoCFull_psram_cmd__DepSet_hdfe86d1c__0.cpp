// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_psram_cmd.h"

void VysyxSoCFull___024unit____Vdpiimwrap_dpic_psram_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &data);

VL_INLINE_OPT void VysyxSoCFull_psram_cmd___nba_sequent__TOP__ysyxSoCFull__psram__psram_cmd_i__0(VysyxSoCFull_psram_cmd* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_psram_cmd___nba_sequent__TOP__ysyxSoCFull__psram__psram_cmd_i__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_dpic_psram_read__0__data;
    __Vtask_dpic_psram_read__0__data = 0;
    // Body
    if (((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__state)) 
         & ((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__counter)) 
            & (0xebU == (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__cmd))))) {
        VysyxSoCFull___024unit____Vdpiimwrap_dpic_psram_read_TOP____024unit(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__raddr, __Vtask_dpic_psram_read__0__data);
        vlSelf->__PVT__data = __Vtask_dpic_psram_read__0__data;
    }
}

void VysyxSoCFull___024unit____Vdpiimwrap_dpic_psram_write_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ data, IData/*31:0*/ wstrb);

VL_INLINE_OPT void VysyxSoCFull_psram_cmd___nba_comb__TOP__ysyxSoCFull__psram__psram_cmd_i__0(VysyxSoCFull_psram_cmd* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_psram_cmd___nba_comb__TOP__ysyxSoCFull__psram__psram_cmd_i__0\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__ce_n) 
         & (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__is_write))) {
        VysyxSoCFull___024unit____Vdpiimwrap_dpic_psram_write_TOP____024unit(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__raddr, 
                                                                             ((vlSymsp->TOP__ysyxSoCFull__psram.__PVT__wdata 
                                                                               << 0x18U) 
                                                                              | ((0xff0000U 
                                                                                & (vlSymsp->TOP__ysyxSoCFull__psram.__PVT__wdata 
                                                                                << 8U)) 
                                                                                | ((0xff00U 
                                                                                & (vlSymsp->TOP__ysyxSoCFull__psram.__PVT__wdata 
                                                                                >> 8U)) 
                                                                                | (vlSymsp->TOP__ysyxSoCFull__psram.__PVT__wdata 
                                                                                >> 0x18U)))), 
                                                                             ((2U 
                                                                               == (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__write_counter))
                                                                               ? 8U
                                                                               : 
                                                                              ((4U 
                                                                                == (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__write_counter))
                                                                                ? 0xcU
                                                                                : 
                                                                               ((7U 
                                                                                == (IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__write_counter))
                                                                                 ? 0xfU
                                                                                 : 0U))));
    }
}
