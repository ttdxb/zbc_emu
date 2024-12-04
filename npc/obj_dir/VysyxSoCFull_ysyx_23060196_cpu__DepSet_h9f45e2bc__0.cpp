// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_23060196_cpu.h"

void VysyxSoCFull___024unit____Vdpiimwrap_update_dutpc_TOP____024unit(IData/*31:0*/ pc);

VL_INLINE_OPT void VysyxSoCFull_ysyx_23060196_cpu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__0(VysyxSoCFull_ysyx_23060196_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_ysyx_23060196_cpu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__0\n"); );
    // Body
    VysyxSoCFull___024unit____Vdpiimwrap_update_dutpc_TOP____024unit(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__PVT__curr_pc);
}
