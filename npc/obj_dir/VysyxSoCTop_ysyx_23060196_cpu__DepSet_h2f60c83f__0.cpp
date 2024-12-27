// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_cpu.h"

void VysyxSoCTop___024unit____Vdpiimwrap_update_dutpc_TOP____024unit(IData/*31:0*/ pc);

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_cpu___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__0(VysyxSoCTop_ysyx_23060196_cpu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_ysyx_23060196_cpu___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__0\n"); );
    // Body
    VysyxSoCTop___024unit____Vdpiimwrap_update_dutpc_TOP____024unit(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__curr_pc);
}
