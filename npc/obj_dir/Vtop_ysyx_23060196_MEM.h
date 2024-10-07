// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_MEM_H_
#define VERILATED_VTOP_YSYX_23060196_MEM_H_  // guard

#include "verilated.h"

class Vtop__Syms;

class Vtop_ysyx_23060196_MEM final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__MemRW,1,0);
    VL_IN8(__PVT__Memload_Extend,1,0);
    VL_IN8(__PVT__load_signextern,1,0);
    VL_IN(__PVT__mask,31,0);
    VL_IN(__PVT__addr,31,0);
    VL_IN(__PVT__data,31,0);
    VL_OUT(__PVT__rdata,31,0);
    IData/*31:0*/ __PVT__load_mask;
    IData/*31:0*/ __PVT__rdata_reg;
    IData/*31:0*/ __PVT__read_loaded;
    IData/*31:0*/ __Vfunc_memread__0__Vfuncout;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_ysyx_23060196_MEM(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_ysyx_23060196_MEM();
    VL_UNCOPYABLE(Vtop_ysyx_23060196_MEM);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
