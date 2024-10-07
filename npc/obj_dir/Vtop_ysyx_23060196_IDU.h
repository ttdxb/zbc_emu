// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_IDU_H_
#define VERILATED_VTOP_YSYX_23060196_IDU_H_  // guard

#include "verilated.h"

class Vtop__Syms;

class Vtop_ysyx_23060196_IDU final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_OUT8(__PVT__rd,4,0);
        VL_OUT8(__PVT__rs1,4,0);
        VL_OUT8(__PVT__rs2,4,0);
        VL_OUT8(__PVT__Asel,0,0);
        VL_OUT8(__PVT__Bsel,0,0);
        VL_OUT8(__PVT__MemRW,1,0);
        VL_OUT8(__PVT__WBSel,1,0);
        VL_OUT8(__PVT__PCSel,0,0);
        VL_OUT8(__PVT__ALUSel,4,0);
        VL_OUT8(__PVT__Memload_Extend,1,0);
        VL_OUT8(__PVT__CMPSel,2,0);
        VL_OUT8(__PVT__ebreak,0,0);
        VL_OUT8(__PVT__inst_b,0,0);
        VL_OUT8(__PVT__regwen,0,0);
        VL_OUT8(__PVT__load_signextern,1,0);
        CData/*6:0*/ __PVT__opcode;
        CData/*2:0*/ __PVT__funct3;
        CData/*4:0*/ __PVT__raw_rd;
        CData/*6:0*/ __PVT__func7;
        CData/*0:0*/ __PVT__opcode_1_0_00;
        CData/*0:0*/ __PVT__opcode_1_0_01;
        CData/*0:0*/ __PVT__opcode_1_0_10;
        CData/*0:0*/ __PVT__opcode_1_0_11;
        CData/*0:0*/ __PVT__opcode_4_2_000;
        CData/*0:0*/ __PVT__opcode_4_2_001;
        CData/*0:0*/ __PVT__opcode_4_2_010;
        CData/*0:0*/ __PVT__opcode_4_2_011;
        CData/*0:0*/ __PVT__opcode_4_2_100;
        CData/*0:0*/ __PVT__opcode_4_2_101;
        CData/*0:0*/ __PVT__opcode_4_2_110;
        CData/*0:0*/ __PVT__opcode_4_2_111;
        CData/*0:0*/ __PVT__opcode_6_5_00;
        CData/*0:0*/ __PVT__opcode_6_5_01;
        CData/*0:0*/ __PVT__opcode_6_5_10;
        CData/*0:0*/ __PVT__opcode_6_5_11;
        CData/*0:0*/ __PVT__func3_000;
        CData/*0:0*/ __PVT__func3_001;
        CData/*0:0*/ __PVT__func3_010;
        CData/*0:0*/ __PVT__func3_011;
        CData/*0:0*/ __PVT__func3_100;
        CData/*0:0*/ __PVT__func3_101;
        CData/*0:0*/ __PVT__func3_110;
        CData/*0:0*/ __PVT__func3_111;
        CData/*0:0*/ __PVT__func7_0000000;
        CData/*0:0*/ __PVT__func7_0100000;
        CData/*0:0*/ __PVT__func7_0000001;
        CData/*0:0*/ __PVT__func7_0000101;
        CData/*0:0*/ __PVT__func7_0001001;
        CData/*0:0*/ __PVT__func7_0001101;
        CData/*0:0*/ __PVT__func7_0010101;
        CData/*0:0*/ __PVT__func7_0100001;
        CData/*0:0*/ __PVT__func7_0010001;
        CData/*0:0*/ __PVT__func7_0101101;
        CData/*0:0*/ __PVT__func7_1111111;
        CData/*0:0*/ __PVT__func7_0000100;
        CData/*0:0*/ __PVT__func7_0001000;
        CData/*0:0*/ __PVT__func7_0001100;
        CData/*0:0*/ __PVT__func7_0101100;
        CData/*0:0*/ __PVT__func7_0010000;
        CData/*0:0*/ __PVT__func7_0010100;
        CData/*0:0*/ __PVT__func7_1100000;
        CData/*0:0*/ __PVT__func7_1110000;
        CData/*0:0*/ __PVT__func7_1010000;
        CData/*0:0*/ __PVT__func7_1101000;
    };
    struct {
        CData/*0:0*/ __PVT__func7_1111000;
        CData/*0:0*/ __PVT__func7_1010001;
        CData/*0:0*/ __PVT__func7_1110001;
        CData/*0:0*/ __PVT__func7_1100001;
        CData/*0:0*/ __PVT__func7_1101001;
        CData/*0:0*/ __PVT__inst_type_r;
        CData/*0:0*/ __PVT__inst_type_i;
        CData/*0:0*/ __PVT__inst_type_s;
        CData/*0:0*/ __PVT__inst_type_b;
        CData/*0:0*/ __PVT__inst_type_u;
        CData/*0:0*/ __PVT__inst_type_j;
        CData/*0:0*/ __PVT__load;
        CData/*0:0*/ __PVT__store;
        CData/*0:0*/ __PVT__madd;
        CData/*0:0*/ __PVT__branch;
        CData/*0:0*/ __PVT__load_fp;
        CData/*0:0*/ __PVT__store_fp;
        CData/*0:0*/ __PVT__msub;
        CData/*0:0*/ __PVT__jalr;
        CData/*0:0*/ __PVT__custom0;
        CData/*0:0*/ __PVT__custom1;
        CData/*0:0*/ __PVT__nmsub;
        CData/*0:0*/ __PVT__resved0;
        CData/*0:0*/ __PVT__miscmem;
        CData/*0:0*/ __PVT__nmadd;
        CData/*0:0*/ __PVT__jal;
        CData/*0:0*/ __PVT__op_imm;
        CData/*0:0*/ __PVT__op;
        CData/*0:0*/ __PVT__op_fp;
        CData/*0:0*/ __PVT__system;
        CData/*0:0*/ __PVT__auipc;
        CData/*0:0*/ __PVT__lui;
        CData/*0:0*/ __PVT__resved1;
        CData/*0:0*/ __PVT__resved2;
        CData/*0:0*/ __PVT__op_imm_32;
        CData/*0:0*/ __PVT__op_32;
        CData/*0:0*/ __PVT__custom2;
        CData/*0:0*/ __PVT__custom3;
        CData/*0:0*/ __PVT__addi;
        CData/*0:0*/ __PVT__slti;
        CData/*0:0*/ __PVT__sltiu;
        CData/*0:0*/ __PVT__xori;
        CData/*0:0*/ __PVT__ori;
        CData/*0:0*/ __PVT__andi;
        CData/*0:0*/ __PVT__slli;
        CData/*0:0*/ __PVT__srli;
        CData/*0:0*/ __PVT__srai;
        CData/*0:0*/ __PVT__sxxi_shamt_legl;
        CData/*0:0*/ __PVT__sxxi_shamt_ilgl;
        CData/*0:0*/ __PVT__add;
        CData/*0:0*/ __PVT__sub;
        CData/*0:0*/ __PVT__sll;
        CData/*0:0*/ __PVT__slt;
        CData/*0:0*/ __PVT__sltu;
        CData/*0:0*/ __PVT__xorr;
        CData/*0:0*/ __PVT__srl;
        CData/*0:0*/ __PVT__sra;
        CData/*0:0*/ __PVT__orr;
        CData/*0:0*/ __PVT__andd;
        CData/*0:0*/ __PVT__mul;
        CData/*0:0*/ __PVT__mulh;
        CData/*0:0*/ __PVT__mulhu;
        CData/*0:0*/ __PVT__div;
        CData/*0:0*/ __PVT__divu;
    };
    struct {
        CData/*0:0*/ __PVT__beq;
        CData/*0:0*/ __PVT__bne;
        CData/*0:0*/ __PVT__blt;
        CData/*0:0*/ __PVT__bge;
        CData/*0:0*/ __PVT__bltu;
        CData/*0:0*/ __PVT__bgeu;
        VL_IN(__PVT__inst,31,0);
        VL_OUT(__PVT__imm,31,0);
        VL_OUT(__PVT__MemMask,31,0);
    };

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_ysyx_23060196_IDU(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_ysyx_23060196_IDU();
    VL_UNCOPYABLE(Vtop_ysyx_23060196_IDU);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
