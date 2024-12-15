// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_PSRAM_QPI.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_PSRAM_QPI___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI__0(VysyxSoCFull_PSRAM_QPI* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_QPI___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI__0\n"); );
    // Body
    vlSelf->__PVT__done = (8U == (IData)(vlSelf->__PVT__counter));
    if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            vlSelf->__PVT__nstate = (8U != (IData)(vlSelf->__PVT__counter));
        }
    } else {
        vlSelf->__PVT__nstate = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__is_send;
    }
}
