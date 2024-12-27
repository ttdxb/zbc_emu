// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_raminfr.h"

VL_INLINE_OPT void VysyxSoCTop_raminfr___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__1(VysyxSoCTop_raminfr* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      VysyxSoCTop_raminfr___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__1\n"); );
    // Body
    if (vlSelf->__Vdlyvset__ram__v0) {
        vlSelf->__PVT__ram[vlSelf->__Vdlyvdim0__ram__v0] 
            = vlSelf->__Vdlyvval__ram__v0;
    }
}
