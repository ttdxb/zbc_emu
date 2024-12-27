// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyxSoCASIC.h"

VL_INLINE_OPT void VysyxSoCTop_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCTop__dut__asic__0(VysyxSoCTop_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCTop__dut__asic__0\n"); );
    // Body
    vlSelf->__Vcellinp__cpu__reset = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain.__PVT__sync_0) 
                                      | (IData)(vlSymsp->TOP.reset));
}
