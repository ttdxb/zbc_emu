// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_Queue2_UInt3.h"
#include "VysyxSoCTop__Syms.h"

VL_INLINE_OPT void VysyxSoCTop_Queue2_UInt3___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0(VysyxSoCTop_Queue2_UInt3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue2_UInt3___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__wrap_1;
    __Vdly__wrap_1 = 0;
    CData/*0:0*/ __Vdly__wrap;
    __Vdly__wrap = 0;
    // Body
    __Vdly__wrap = vlSelf->__PVT__wrap;
    __Vdly__wrap_1 = vlSelf->__PVT__wrap_1;
    if (vlSymsp->TOP.reset) {
        __Vdly__wrap = 0U;
        __Vdly__wrap_1 = 0U;
        vlSelf->__PVT__maybe_full = 0U;
    } else {
        if (vlSelf->__PVT__do_enq) {
            __Vdly__wrap = (1U & ((IData)(vlSelf->__PVT__wrap) 
                                  - (IData)(1U)));
        }
        if (vlSelf->__PVT__do_deq) {
            __Vdly__wrap_1 = (1U & ((IData)(vlSelf->__PVT__wrap_1) 
                                    - (IData)(1U)));
        }
        if (((IData)(vlSelf->__PVT__do_enq) != (IData)(vlSelf->__PVT__do_deq))) {
            vlSelf->__PVT__maybe_full = vlSelf->__PVT__do_enq;
        }
    }
    vlSelf->__PVT__wrap = __Vdly__wrap;
    vlSelf->__PVT__wrap_1 = __Vdly__wrap_1;
    vlSelf->__PVT__ptr_match = ((IData)(vlSelf->__PVT__wrap) 
                                == (IData)(vlSelf->__PVT__wrap_1));
    vlSelf->__PVT__full = ((IData)(vlSelf->__PVT__ptr_match) 
                           & (IData)(vlSelf->__PVT__maybe_full));
    vlSelf->__PVT__empty = ((~ (IData)(vlSelf->__PVT__maybe_full)) 
                            & (IData)(vlSelf->__PVT__ptr_match));
}

VL_INLINE_OPT void VysyxSoCTop_Queue2_UInt3___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0(VysyxSoCTop_Queue2_UInt3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue2_UInt3___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__0\n"); );
    // Body
    vlSelf->__PVT__io_deq_valid = (1U & ((~ (IData)(vlSelf->__PVT__empty)) 
                                         | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awIn_0_io_enq_valid)));
    vlSelf->__PVT__io_deq_bits = ((IData)(vlSelf->__PVT__empty)
                                   ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__Vcellinp__awIn_0__io_enq_bits)
                                   : vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory
                                  [vlSelf->__PVT__wrap_1]);
}

VL_INLINE_OPT void VysyxSoCTop_Queue2_UInt3___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__1(VysyxSoCTop_Queue2_UInt3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue2_UInt3___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__1\n"); );
    // Body
    vlSelf->__PVT__do_deq = ((~ (IData)(vlSelf->__PVT__empty)) 
                             & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__Vcellinp__awIn_0__io_deq_ready) 
                                & (IData)(vlSelf->__PVT__io_deq_valid)));
    vlSelf->__PVT__do_enq = ((~ ((IData)(vlSelf->__PVT__empty) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__Vcellinp__awIn_0__io_deq_ready))) 
                             & ((~ (IData)(vlSelf->__PVT__full)) 
                                & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__awIn_0_io_enq_valid)));
}
