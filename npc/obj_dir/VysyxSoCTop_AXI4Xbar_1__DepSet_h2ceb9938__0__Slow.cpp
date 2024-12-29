// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_AXI4Xbar_1.h"
#include "VysyxSoCTop__Syms.h"

VL_ATTR_COLD void VysyxSoCTop_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0(VysyxSoCTop_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__0\n"); );
    // Body
    vlSelf->__PVT___anonIn_awready_T = (1U & ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__full)) 
                                              | (IData)(vlSelf->__PVT__latched)));
}
