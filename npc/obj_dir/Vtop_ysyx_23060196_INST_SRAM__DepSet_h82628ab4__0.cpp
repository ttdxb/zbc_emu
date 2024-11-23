// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_INST_SRAM.h"

void Vtop___024unit____Vdpiimwrap_memread2_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &memread2__Vfuncrtn);

VL_INLINE_OPT void Vtop_ysyx_23060196_INST_SRAM___nba_sequent__TOP__ysyx_23060196_INST_SRAM__0(Vtop_ysyx_23060196_INST_SRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+  Vtop_ysyx_23060196_INST_SRAM___nba_sequent__TOP__ysyx_23060196_INST_SRAM__0\n"); );
    // Init
    IData/*31:0*/ __Vfunc_memread2__0__Vfuncout;
    __Vfunc_memread2__0__Vfuncout = 0;
    // Body
    if (vlSymsp->TOP.ysyx_23060196_INST_SRAM__02Erst) {
        vlSelf->__PVT__rdata = 0U;
    } else {
        Vtop___024unit____Vdpiimwrap_memread2_TOP____024unit(vlSymsp->TOP.addr, __Vfunc_memread2__0__Vfuncout);
        vlSelf->__PVT__rdata = __Vfunc_memread2__0__Vfuncout;
    }
}
