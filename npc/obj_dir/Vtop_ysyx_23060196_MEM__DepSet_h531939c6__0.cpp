// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_MEM.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_MEM___act_sequent__TOP__top__exu__mem__0(Vtop_ysyx_23060196_MEM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_MEM___act_sequent__TOP__top__exu__mem__0\n"); );
    // Body
    vlSelf->__PVT__load_mask = ((1U == (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                         & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h298a5130__0))
                                         ? 1U : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                  & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdce3a0c4__0))
                                                  ? 2U
                                                  : 0U)))
                                 ? 0xffU : ((2U == 
                                             (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                               & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h298a5130__0))
                                               ? 1U
                                               : (((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                   & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdce3a0c4__0))
                                                   ? 2U
                                                   : 0U)))
                                             ? 0xffffU
                                             : 0xffffffffU));
    vlSelf->__PVT__read_loaded = (vlSelf->__PVT__rdata_reg 
                                  & vlSelf->__PVT__load_mask);
}

void Vtop___024unit____Vdpiimwrap_memread_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &memread__Vfuncrtn);
void Vtop___024unit____Vdpiimwrap_memwrite_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ data, IData/*31:0*/ mask);

VL_INLINE_OPT void Vtop_ysyx_23060196_MEM___nba_sequent__TOP__top__exu__mem__0(Vtop_ysyx_23060196_MEM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_MEM___nba_sequent__TOP__top__exu__mem__0\n"); );
    // Init
    IData/*31:0*/ __Vfunc_memread__0__Vfuncout;
    __Vfunc_memread__0__Vfuncout = 0;
    // Body
    vlSelf->__PVT__rdata_reg = 0U;
    if ((0U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))) {
        Vtop___024unit____Vdpiimwrap_memread_TOP____024unit(vlSymsp->TOP__top__exu__alu.__PVT__result, __Vfunc_memread__0__Vfuncout);
        vlSelf->__PVT__rdata_reg = __Vfunc_memread__0__Vfuncout;
    } else if ((1U == (IData)(vlSymsp->TOP__top__idu.__PVT__MemRW))) {
        Vtop___024unit____Vdpiimwrap_memwrite_TOP____024unit(vlSymsp->TOP__top__exu__alu.__PVT__result, vlSymsp->TOP__top__register.__PVT__rdata2, vlSymsp->TOP__top__idu.__PVT__MemMask);
    }
    vlSelf->__PVT__read_loaded = (vlSelf->__PVT__rdata_reg 
                                  & vlSelf->__PVT__load_mask);
}
