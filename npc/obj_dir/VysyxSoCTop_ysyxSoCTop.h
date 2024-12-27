// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_YSYXSOCTOP_H_
#define VERILATED_VYSYXSOCTOP_YSYXSOCTOP_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_ysyxSoCFull;


class VysyxSoCTop_ysyxSoCTop final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_ysyxSoCFull* __PVT__dut;

    // DESIGN SPECIFIC STATE
    VL_IN8(clock,0,0);
    VL_IN8(reset,0,0);
    VL_OUT8(externalPins_gpio_seg0_out,7,0);
    VL_OUT8(externalPins_gpio_seg1_out,7,0);
    VL_OUT8(externalPins_gpio_seg2_out,7,0);
    VL_OUT8(externalPins_gpio_seg3_out,7,0);
    VL_OUT8(externalPins_gpio_seg4_out,7,0);
    VL_OUT8(externalPins_gpio_seg5_out,7,0);
    VL_OUT8(externalPins_gpio_seg6_out,7,0);
    VL_OUT8(externalPins_gpio_seg7_out,7,0);
    VL_IN8(externalPins_uart_rx_in,0,0);
    VL_OUT8(externalPins_uart_tx_out,0,0);
    VL_OUT8(vga_r,7,0);
    VL_OUT8(vga_g,7,0);
    VL_OUT8(vga_b,7,0);
    VL_OUT8(vga_hsync,0,0);
    VL_OUT8(vga_vsync,0,0);
    VL_OUT8(vga_valid,0,0);
    VL_IN16(externalPins_gpio_button,15,0);
    VL_OUT16(externalPins_gpio_led,15,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ysyxSoCTop(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ysyxSoCTop();
    VL_UNCOPYABLE(VysyxSoCTop_ysyxSoCTop);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
