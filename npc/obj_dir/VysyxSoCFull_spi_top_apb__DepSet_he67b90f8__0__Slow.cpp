// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_spi_top_apb.h"

VL_ATTR_COLD void VysyxSoCFull_spi_top_apb___ctor_var_reset(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___ctor_var_reset\n"); );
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
    vlSelf->__PVT__spi_sck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spi_ss = VL_RAND_RESET_I(8);
    vlSelf->__PVT__spi_mosi = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spi_miso = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spi_irq_out = VL_RAND_RESET_I(1);
    vlSelf->__PVT__flash_paddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__flash_psel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__flash_penable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__flash_pprot = VL_RAND_RESET_I(3);
    vlSelf->__PVT__flash_pwrite = VL_RAND_RESET_I(1);
    vlSelf->__PVT__flash_pwdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__flash_pstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__flash_pready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__flash_prdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__flash_pslverr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spi_paddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spi_psel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spi_penable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spi_pprot = VL_RAND_RESET_I(3);
    vlSelf->__PVT__spi_pwrite = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spi_pwdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__spi_pstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__current_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__next_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__transfer_state = VL_RAND_RESET_I(2);
    vlSelf->__VdfgTmp_hfe7a4dcd__0 = 0;
}
