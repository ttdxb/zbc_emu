// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ram_2x3.h"

VL_INLINE_OPT void VysyxSoCTop_ram_2x3___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext__0(VysyxSoCTop_ram_2x3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ram_2x3___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext__0\n"); );
    // Init
    CData/*0:0*/ __Vdlyvdim0__Memory__v0;
    __Vdlyvdim0__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvval__Memory__v0;
    __Vdlyvval__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Memory__v0;
    __Vdlyvset__Memory__v0 = 0;
    // Body
    __Vdlyvset__Memory__v0 = 0U;
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__do_enq) {
        __Vdlyvval__Memory__v0 = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__Vcellinp__awIn_0__io_enq_bits;
        __Vdlyvset__Memory__v0 = 1U;
        __Vdlyvdim0__Memory__v0 = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__wrap;
    }
    if (__Vdlyvset__Memory__v0) {
        vlSelf->__PVT__Memory[__Vdlyvdim0__Memory__v0] 
            = __Vdlyvval__Memory__v0;
    }
}
