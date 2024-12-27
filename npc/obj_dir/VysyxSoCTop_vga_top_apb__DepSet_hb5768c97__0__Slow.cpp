// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_vga_top_apb.h"

void VysyxSoCTop___024unit____Vdpiimwrap_dpic_vmem_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &data);

VL_ATTR_COLD void VysyxSoCTop_vga_top_apb___stl_sequent__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0(VysyxSoCTop_vga_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_vga_top_apb___stl_sequent__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0\n"); );
    // Body
    vlSelf->__PVT__h_valid = ((0x90U < (IData)(vlSelf->__PVT__x_cnt)) 
                              & (0x310U >= (IData)(vlSelf->__PVT__x_cnt)));
    vlSelf->__PVT__v_valid = ((0x23U < (IData)(vlSelf->__PVT__y_cnt)) 
                              & (0x203U >= (IData)(vlSelf->__PVT__y_cnt)));
    VysyxSoCTop___024unit____Vdpiimwrap_dpic_vmem_read_TOP____024unit(
                                                                      ((((IData)(0x280U) 
                                                                         * 
                                                                         ((IData)(vlSelf->__PVT__v_valid)
                                                                           ? 
                                                                          (0x3ffU 
                                                                           & ((IData)(vlSelf->__PVT__y_cnt) 
                                                                              - (IData)(0x24U)))
                                                                           : 0U)) 
                                                                        + 
                                                                        ((IData)(vlSelf->__PVT__h_valid)
                                                                          ? 
                                                                         (0x3ffU 
                                                                          & ((IData)(vlSelf->__PVT__x_cnt) 
                                                                             - (IData)(0x91U)))
                                                                          : 0U)) 
                                                                       << 2U), vlSelf->__Vtask_dpic_vmem_read__1__data);
    vlSelf->__PVT__vga_data = vlSelf->__Vtask_dpic_vmem_read__1__data;
}
