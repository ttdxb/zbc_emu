// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_SRAM.h"

void Vtop___024unit____Vdpiimwrap_memread_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &memread__Vfuncrtn);
void Vtop___024unit____Vdpiimwrap_memwrite_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ data, IData/*31:0*/ mask);

VL_INLINE_OPT void Vtop_ysyx_23060196_SRAM___nba_sequent__TOP__top__exu__mem__sram__0(Vtop_ysyx_23060196_SRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtop_ysyx_23060196_SRAM___nba_sequent__TOP__top__exu__mem__sram__0\n"); );
    // Init
    IData/*31:0*/ __Vfunc_memread__1__Vfuncout;
    __Vfunc_memread__1__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_memread__2__Vfuncout;
    __Vfunc_memread__2__Vfuncout = 0;
    // Body
    if (vlSymsp->TOP.rst) {
        vlSelf->__PVT__rdata_reg = 0U;
    } else if ((IData)(((0x40000U == (0xc0000U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U])) 
                        & (IData)(vlSymsp->TOP__top__exu.__PVT__current_state)))) {
        Vtop___024unit____Vdpiimwrap_memread_TOP____024unit(vlSymsp->TOP__top__exu__alu.__PVT__result, __Vfunc_memread__1__Vfuncout);
        Vtop___024unit____Vdpiimwrap_memwrite_TOP____024unit(vlSymsp->TOP__top__exu__alu.__PVT__result, 
                                                             ((vlSymsp->TOP__top__register.__PVT__rdata2 
                                                               & ((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                                   << 0x19U) 
                                                                  | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                                     >> 7U))) 
                                                              | (__Vfunc_memread__1__Vfuncout 
                                                                 & (~ 
                                                                    ((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                                      << 0x19U) 
                                                                     | (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                                                        >> 7U))))), 0xffffffffU);
    } else if ((IData)(((0U == (0xc0000U & vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U])) 
                        & (IData)(vlSymsp->TOP__top__exu.__PVT__current_state)))) {
        Vtop___024unit____Vdpiimwrap_memread_TOP____024unit(vlSymsp->TOP__top__exu__alu.__PVT__result, __Vfunc_memread__2__Vfuncout);
        vlSelf->__PVT__rdata_reg = __Vfunc_memread__2__Vfuncout;
    }
}
