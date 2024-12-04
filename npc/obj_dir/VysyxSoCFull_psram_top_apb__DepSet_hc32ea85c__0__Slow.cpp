// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_psram_top_apb.h"

VL_ATTR_COLD void VysyxSoCFull_psram_top_apb___ctor_var_reset(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_paddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__in_psel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_penable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_pprot = VL_RAND_RESET_I(3);
    vlSelf->__PVT__in_pwrite = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_pwdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__in_pstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__in_pready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_prdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__in_pslverr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__qspi_sck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__qspi_ce_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__qspi_dio = VL_RAND_RESET_I(4);
    vlSelf->qspi_dio__out = VL_RAND_RESET_I(4);
    vlSelf->qspi_dio__en = VL_RAND_RESET_I(4);
    vlSelf->qspi_dio__out__strong__out0 = 0;
    vlSelf->qspi_dio__out__strong__out1 = 0;
}
