// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_23060196_CSR.h"

VL_ATTR_COLD void VysyxSoCFull_ysyx_23060196_CSR___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0(VysyxSoCFull_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_23060196_CSR___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0\n"); );
    // Body
    if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__exu_to_csr_ready) {
                vlSelf->__PVT__next_state = 0U;
            }
        } else {
            vlSelf->__PVT__next_state = 0U;
        }
    } else if (vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu.__PVT__idu_to_csr_vaild) {
        vlSelf->__PVT__next_state = 1U;
    }
}
