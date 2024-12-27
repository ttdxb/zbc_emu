// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_mem_2048x32.h"

VL_INLINE_OPT void VysyxSoCTop_mem_2048x32___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext__0(VysyxSoCTop_mem_2048x32* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_mem_2048x32___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext__0\n"); );
    // Init
    SData/*10:0*/ __Vdlyvdim0__Memory__v0;
    __Vdlyvdim0__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvlsb__Memory__v0;
    __Vdlyvlsb__Memory__v0 = 0;
    CData/*7:0*/ __Vdlyvval__Memory__v0;
    __Vdlyvval__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Memory__v0;
    __Vdlyvset__Memory__v0 = 0;
    SData/*10:0*/ __Vdlyvdim0__Memory__v1;
    __Vdlyvdim0__Memory__v1 = 0;
    CData/*4:0*/ __Vdlyvlsb__Memory__v1;
    __Vdlyvlsb__Memory__v1 = 0;
    CData/*7:0*/ __Vdlyvval__Memory__v1;
    __Vdlyvval__Memory__v1 = 0;
    CData/*0:0*/ __Vdlyvset__Memory__v1;
    __Vdlyvset__Memory__v1 = 0;
    SData/*10:0*/ __Vdlyvdim0__Memory__v2;
    __Vdlyvdim0__Memory__v2 = 0;
    CData/*4:0*/ __Vdlyvlsb__Memory__v2;
    __Vdlyvlsb__Memory__v2 = 0;
    CData/*7:0*/ __Vdlyvval__Memory__v2;
    __Vdlyvval__Memory__v2 = 0;
    CData/*0:0*/ __Vdlyvset__Memory__v2;
    __Vdlyvset__Memory__v2 = 0;
    SData/*10:0*/ __Vdlyvdim0__Memory__v3;
    __Vdlyvdim0__Memory__v3 = 0;
    CData/*4:0*/ __Vdlyvlsb__Memory__v3;
    __Vdlyvlsb__Memory__v3 = 0;
    CData/*7:0*/ __Vdlyvval__Memory__v3;
    __Vdlyvval__Memory__v3 = 0;
    CData/*0:0*/ __Vdlyvset__Memory__v3;
    __Vdlyvset__Memory__v3 = 0;
    // Body
    __Vdlyvset__Memory__v0 = 0U;
    __Vdlyvset__Memory__v1 = 0U;
    __Vdlyvset__Memory__v2 = 0U;
    __Vdlyvset__Memory__v3 = 0U;
    if ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT___GEN) 
          & (0xf000000U == (0xfffe000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr))) 
         & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb))) {
        __Vdlyvval__Memory__v0 = (0xffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data);
        __Vdlyvset__Memory__v0 = 1U;
        __Vdlyvlsb__Memory__v0 = 0U;
        __Vdlyvdim0__Memory__v0 = (0x7ffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                             >> 2U));
    }
    if ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT___GEN) 
          & (0xf000000U == (0xfffe000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr))) 
         & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb) 
            >> 1U))) {
        __Vdlyvval__Memory__v1 = (0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data 
                                           >> 8U));
        __Vdlyvset__Memory__v1 = 1U;
        __Vdlyvlsb__Memory__v1 = 8U;
        __Vdlyvdim0__Memory__v1 = (0x7ffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                             >> 2U));
    }
    if ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT___GEN) 
          & (0xf000000U == (0xfffe000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr))) 
         & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb) 
            >> 2U))) {
        __Vdlyvval__Memory__v2 = (0xffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data 
                                           >> 0x10U));
        __Vdlyvset__Memory__v2 = 1U;
        __Vdlyvlsb__Memory__v2 = 0x10U;
        __Vdlyvdim0__Memory__v2 = (0x7ffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                             >> 2U));
    }
    if ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT___GEN) 
          & (0xf000000U == (0xfffe000U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr))) 
         & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb) 
            >> 3U))) {
        __Vdlyvval__Memory__v3 = (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data 
                                  >> 0x18U);
        __Vdlyvset__Memory__v3 = 1U;
        __Vdlyvlsb__Memory__v3 = 0x18U;
        __Vdlyvdim0__Memory__v3 = (0x7ffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                             >> 2U));
    }
    vlSelf->__PVT___R0_en_d0 = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4ram.__PVT__ren;
    vlSelf->__PVT___R0_addr_d0 = (0x7ffU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr 
                                            >> 2U));
    if (__Vdlyvset__Memory__v0) {
        vlSelf->__PVT__Memory[__Vdlyvdim0__Memory__v0] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__Memory__v0))) 
                & vlSelf->__PVT__Memory[__Vdlyvdim0__Memory__v0]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__Memory__v0) 
                                   << (IData)(__Vdlyvlsb__Memory__v0))));
    }
    if (__Vdlyvset__Memory__v1) {
        vlSelf->__PVT__Memory[__Vdlyvdim0__Memory__v1] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__Memory__v1))) 
                & vlSelf->__PVT__Memory[__Vdlyvdim0__Memory__v1]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__Memory__v1) 
                                   << (IData)(__Vdlyvlsb__Memory__v1))));
    }
    if (__Vdlyvset__Memory__v2) {
        vlSelf->__PVT__Memory[__Vdlyvdim0__Memory__v2] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__Memory__v2))) 
                & vlSelf->__PVT__Memory[__Vdlyvdim0__Memory__v2]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__Memory__v2) 
                                   << (IData)(__Vdlyvlsb__Memory__v2))));
    }
    if (__Vdlyvset__Memory__v3) {
        vlSelf->__PVT__Memory[__Vdlyvdim0__Memory__v3] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__Memory__v3))) 
                & vlSelf->__PVT__Memory[__Vdlyvdim0__Memory__v3]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__Memory__v3) 
                                   << (IData)(__Vdlyvlsb__Memory__v3))));
    }
    vlSelf->__PVT__R0_data = ((IData)(vlSelf->__PVT___R0_en_d0)
                               ? vlSelf->__PVT__Memory
                              [vlSelf->__PVT___R0_addr_d0]
                               : 0U);
}
