// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYXSOCFULL_H_
#define VERILATED_VYSYXSOCFULL_YSYXSOCFULL_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_ysyxSoCASIC;
class VysyxSoCFull_flash;
class VysyxSoCFull_bitrev;
class VysyxSoCFull_psram;
class VysyxSoCFull_sdram;


class VysyxSoCFull_ysyxSoCFull final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_ysyxSoCASIC* __PVT__asic;
    VysyxSoCFull_flash* __PVT__flash;
    VysyxSoCFull_bitrev* __PVT__bitrev;
    VysyxSoCFull_psram* __PVT__psram;
    VysyxSoCFull_sdram* __PVT__sdram;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __Vcellinp__flash__ss;
    CData/*0:0*/ __Vcellinp__bitrev__ss;
    VL_IN8(clock,0,0);
    VL_IN8(reset,0,0);
    VL_OUT8(externalPins_gpio_seg_0,7,0);
    VL_OUT8(externalPins_gpio_seg_1,7,0);
    VL_OUT8(externalPins_gpio_seg_2,7,0);
    VL_OUT8(externalPins_gpio_seg_3,7,0);
    VL_OUT8(externalPins_gpio_seg_4,7,0);
    VL_OUT8(externalPins_gpio_seg_5,7,0);
    VL_OUT8(externalPins_gpio_seg_6,7,0);
    VL_OUT8(externalPins_gpio_seg_7,7,0);
    VL_IN8(externalPins_ps2_clk,0,0);
    VL_IN8(externalPins_ps2_data,0,0);
    VL_OUT8(externalPins_vga_r,7,0);
    VL_OUT8(externalPins_vga_g,7,0);
    VL_OUT8(externalPins_vga_b,7,0);
    VL_OUT8(externalPins_vga_hsync,0,0);
    VL_OUT8(externalPins_vga_vsync,0,0);
    VL_OUT8(externalPins_vga_valid,0,0);
    VL_IN8(externalPins_uart_rx,0,0);
    VL_OUT8(externalPins_uart_tx,0,0);
    CData/*3:0*/ __PVT___dio_wire;
    CData/*0:0*/ __Vcellinp__asic__spi_miso;
    VL_OUT16(externalPins_gpio_out,15,0);
    VL_IN16(externalPins_gpio_in,15,0);
    SData/*15:0*/ __PVT___dq_wire;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyxSoCFull(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyxSoCFull();
    VL_UNCOPYABLE(VysyxSoCFull_ysyxSoCFull);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
