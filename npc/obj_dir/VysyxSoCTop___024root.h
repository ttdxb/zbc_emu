// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP___024ROOT_H_
#define VERILATED_VYSYXSOCTOP___024ROOT_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_ysyxSoCTop;
class VysyxSoCTop___024unit;


class VysyxSoCTop___024root final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_ysyxSoCTop* __PVT__ysyxSoCTop;
    VysyxSoCTop___024unit* __PVT____024unit;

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
    CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0____PVT__sck;
    CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0____PVT__ce_n;
    CData/*0:0*/ __Vtrigrprev__TOP__clock;
    CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out;
    CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCTop__dut____Vcellinp__flash__ss;
    CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCTop__dut____Vcellinp__bitrev__ss;
    CData/*0:0*/ __Vtrigrprev__TOP__reset;
    CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu____PVT__ebreak;
    CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCTop__dut__asic____Vcellinp__cpu__reset;
    CData/*0:0*/ __VactContinue;
    VL_IN16(externalPins_gpio_button,15,0);
    VL_OUT16(externalPins_gpio_led,15,0);
    IData/*31:0*/ __VstlIterCount;
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 14> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<12> __VactTriggered;
    VlTriggerVec<12> __VnbaTriggered;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop___024root(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop___024root();
    VL_UNCOPYABLE(VysyxSoCTop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
