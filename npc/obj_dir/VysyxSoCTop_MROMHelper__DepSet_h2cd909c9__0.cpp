// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_MROMHelper.h"
#include "VysyxSoCTop__Syms.h"

extern "C" void mrom_read(int raddr, int* rdata);

VL_INLINE_OPT void VysyxSoCTop_MROMHelper____Vdpiimwrap_mrom_read_TOP__ysyxSoCTop__dut__asic__lmrom__mrom(IData/*31:0*/ raddr, IData/*31:0*/ &rdata) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_MROMHelper____Vdpiimwrap_mrom_read_TOP__ysyxSoCTop__dut__asic__lmrom__mrom\n"); );
    // Body
    int raddr__Vcvt;
    for (size_t raddr__Vidx = 0; raddr__Vidx < 1; ++raddr__Vidx) raddr__Vcvt = raddr;
    int rdata__Vcvt;
    mrom_read(raddr__Vcvt, &rdata__Vcvt);
    rdata = rdata__Vcvt;
}

VL_INLINE_OPT void VysyxSoCTop_MROMHelper___nba_comb__TOP__ysyxSoCTop__dut__asic__lmrom__mrom__0(VysyxSoCTop_MROMHelper* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_MROMHelper___nba_comb__TOP__ysyxSoCTop__dut__asic__lmrom__mrom__0\n"); );
    // Body
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom.__PVT___nodeIn_rid_T) {
        VysyxSoCTop_MROMHelper____Vdpiimwrap_mrom_read_TOP__ysyxSoCTop__dut__asic__lmrom__mrom(
                                                                                (0x3fffffffU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr), vlSelf->__Vtask_mrom_read__0__rdata);
        vlSelf->__PVT__rdata = vlSelf->__Vtask_mrom_read__0__rdata;
    } else {
        vlSelf->__PVT__rdata = 0U;
    }
}
