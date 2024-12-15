// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4Xbar_1.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0\n"); );
    // Body
    vlSelf->__PVT___anonIn_awready_T = (1U & ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full)) 
                                              | (IData)(vlSelf->__PVT__latched)));
}
