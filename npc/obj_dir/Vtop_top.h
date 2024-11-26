// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_TOP_H_
#define VERILATED_VTOP_TOP_H_  // guard

#include "verilated.h"

class Vtop__Syms;
class Vtop_ysyx_23060196_IFU;
class Vtop_ysyx_23060196_IDU;
class Vtop_ysyx_23060196_EXU;
class Vtop_ysyx_23060196_RegisterFile;
class Vtop_ysyx_23060196_PC;
class Vtop_ysyx_23060196_CSR;
class Vtop_ysyx_23060196_LSU;
class Vtop_ysyx_23060196_SRAM_AXI_LITE;
class Vtop_ysyx_23060196_UART;
class Vtop_ysyx_23060196_WB;
class Vtop_ysyx_23060196_ARB;
class Vtop_ysyx_23060196_XBAR;


class Vtop_top final : public VerilatedModule {
  public:
    // CELLS
    Vtop_ysyx_23060196_IFU* __PVT__ifu;
    Vtop_ysyx_23060196_IDU* __PVT__idu;
    Vtop_ysyx_23060196_EXU* __PVT__exu;
    Vtop_ysyx_23060196_RegisterFile* __PVT__register;
    Vtop_ysyx_23060196_PC* __PVT__mpc;
    Vtop_ysyx_23060196_CSR* __PVT__modcsr;
    Vtop_ysyx_23060196_LSU* __PVT__lsu;
    Vtop_ysyx_23060196_SRAM_AXI_LITE* __PVT__sram;
    Vtop_ysyx_23060196_UART* __PVT__uart;
    Vtop_ysyx_23060196_WB* __PVT__wb_module;
    Vtop_ysyx_23060196_ARB* __PVT__arb;
    Vtop_ysyx_23060196_XBAR* __PVT__xbar;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_OUT8(is_pcupdate_time,0,0);
    CData/*4:0*/ __PVT__wdataddr;
    CData/*0:0*/ __PVT__exu_current_state;
    CData/*0:0*/ __PVT__exu_to_idu_ready;
    CData/*0:0*/ __PVT__idu_to_exu_valid;
    VL_OUT(pc,31,0);
    VL_OUT(mstatus,31,0);
    VL_OUT(mcause,31,0);
    VL_OUT(mepc,31,0);
    VL_OUT(mtvec,31,0);
    IData/*31:0*/ __PVT__wdata;
    IData/*31:0*/ __PVT__memrdata;
    IData/*31:0*/ __PVT__sram_get_inst_reg;
    IData/*31:0*/ __PVT__ifu_out_pc;
    VL_OUT(rf[32],31,0);
    VlUnpacked<IData/*31:0*/, 32> __Vcellout__register__rf;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_top(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_top();
    VL_UNCOPYABLE(Vtop_top);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
