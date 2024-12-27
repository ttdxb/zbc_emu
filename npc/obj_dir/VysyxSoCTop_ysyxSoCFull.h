// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_YSYXSOCFULL_H_
#define VERILATED_VYSYXSOCTOP_YSYXSOCFULL_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_ysyxSoCASIC;
class VysyxSoCTop_flash;
class VysyxSoCTop_bitrev;
class VysyxSoCTop_psram;
class VysyxSoCTop_sdram;


class VysyxSoCTop_ysyxSoCFull final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_ysyxSoCASIC* __PVT__asic;
    VysyxSoCTop_flash* __PVT__flash;
    VysyxSoCTop_bitrev* __PVT__bitrev;
    VysyxSoCTop_psram* __PVT__psram;
    VysyxSoCTop_sdram* __PVT__sdram;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __Vcellinp__flash__ss;
    CData/*0:0*/ __Vcellinp__bitrev__ss;
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__externalPins_gpio_seg_0,7,0);
    VL_OUT8(__PVT__externalPins_gpio_seg_1,7,0);
    VL_OUT8(__PVT__externalPins_gpio_seg_2,7,0);
    VL_OUT8(__PVT__externalPins_gpio_seg_3,7,0);
    VL_OUT8(__PVT__externalPins_gpio_seg_4,7,0);
    VL_OUT8(__PVT__externalPins_gpio_seg_5,7,0);
    VL_OUT8(__PVT__externalPins_gpio_seg_6,7,0);
    VL_OUT8(__PVT__externalPins_gpio_seg_7,7,0);
    VL_IN8(__PVT__externalPins_ps2_clk,0,0);
    VL_IN8(__PVT__externalPins_ps2_data,0,0);
    VL_OUT8(__PVT__externalPins_vga_r,7,0);
    VL_OUT8(__PVT__externalPins_vga_g,7,0);
    VL_OUT8(__PVT__externalPins_vga_b,7,0);
    VL_OUT8(__PVT__externalPins_vga_hsync,0,0);
    VL_OUT8(__PVT__externalPins_vga_vsync,0,0);
    VL_OUT8(__PVT__externalPins_vga_valid,0,0);
    VL_IN8(__PVT__externalPins_uart_rx,0,0);
    VL_OUT8(__PVT__externalPins_uart_tx,0,0);
    CData/*3:0*/ __PVT___dio_wire;
    CData/*0:0*/ __Vcellinp__asic__spi_miso;
    VL_OUT16(__PVT__externalPins_gpio_out,15,0);
    VL_IN16(__PVT__externalPins_gpio_in,15,0);
    SData/*15:0*/ __PVT___dq_wire;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ysyxSoCFull(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ysyxSoCFull();
    VL_UNCOPYABLE(VysyxSoCTop_ysyxSoCFull);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
