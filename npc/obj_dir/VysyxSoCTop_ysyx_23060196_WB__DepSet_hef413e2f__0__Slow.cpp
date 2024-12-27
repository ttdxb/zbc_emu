// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_WB.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_WB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0(VysyxSoCTop_ysyx_23060196_WB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_WB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0\n"); );
    // Body
    vlSelf->__PVT__next_state = ((~ (IData)(vlSelf->__PVT__current_state)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid));
}
