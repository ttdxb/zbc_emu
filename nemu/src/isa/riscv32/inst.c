/***************************************************************************************
 * Copyright (c) 2014-2022 Zihao Yu, Nanjing University
 *
 * NEMU is licensed under Mulan PSL v2.
 * You can use this software according to the terms and conditions of the Mulan PSL v2.
 * You may obtain a copy of Mulan PSL v2 at:
 *          http://license.coscl.org.cn/MulanPSL2
 *
 * THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
 * EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
 * MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
 *
 * See the Mulan PSL v2 for more details.
 ***************************************************************************************/

#include "local-include/reg.h"
#include <cpu/cpu.h>
#include <cpu/ifetch.h>
#include <cpu/decode.h>

#define R(i) gpr(i)
#define Mr vaddr_read
#define Mw vaddr_write

int getnthbit(word_t num, word_t n)
{
  Assert(!(n < 0 || n > 31), "index cross");
  word_t nthBitValue = (num >> n) & 1;
  return nthBitValue;
}

void clearbit(word_t *num, word_t n)
{
  *num = *num & ~(1U << n);
}

void setbit(word_t *num, word_t n)
{
  *num = *num | (1U << n);
}

int getnthbit64(int64_t num, int64_t n)
{
  word_t nthBitValue = (num >> n) & 1;
  return nthBitValue;
}

void clearbit64(int64_t *num, int64_t n)
{
  *num = *num & ~(1ull << n);
}

void setbit64(int64_t *num, int64_t n)
{
  *num = *num | (1ull << n);
}

void changebit(word_t *num, word_t bit, word_t n)
{
  if (bit == 0)
    clearbit(num, n);
  else
    setbit(num, n);
}

// 立即数符号拓展
// static word_t immsymbol(word_t imm, word_t n)
// {
//     word_t maxbit = getnthbit(imm, n);
//     for (int i = 1; i < 32 - n; i++)
//         (maxbit == 0) ? clearbit(&imm, n + i) : setbit(&imm, n + i);
//     return imm;
// }

static int64_t immsymbol64(int64_t imm, int64_t n)
{
  word_t maxbit = getnthbit64(imm, n);
  for (int i = 1; i < 64 - n; i++)
    (maxbit == 0) ? clearbit64(&imm, n + i) : setbit64(&imm, n + i);
  return imm;
}

// 立即数零拓展
static word_t immzeroex(word_t imm, word_t n)
{
  for (int i = 1; i < 32 - n; i++)
    clearbit(&imm, n + i);
  return imm;
}

extern uint32_t findfunnamebyaddr(uint32_t addr, char *funname);
typedef enum
{
  CALL,
  RET
} elf_type;
void elf_insert(uint32_t addr, uint32_t aff_addr, char *name, elf_type type);

static void jal(int rd, Decode *s, word_t imm)
{
#ifdef CONFIG_FTRACE
  // 先判断是函数跳转还是goto
  // 这里假定发生了跨函数域的，一定是函数跳转，反之则一定是goto
  word_t target_addr = s->pc + imm;
  char tmp[100];
  uint32_t target_func = findfunnamebyaddr(target_addr, tmp);
  if (findfunnamebyaddr(s->pc, tmp) != target_func)
  {
    // 跨函数了，说明是函数跳转
    elf_insert(s->pc, target_func, tmp, CALL);
  }
#endif
  // jal指令本身要执行的语义
  R(rd) = s->pc + 4;
  s->dnpc = s->pc + imm;
}

static void jalr(int rd, Decode *s, word_t src1, word_t imm)
{
#ifdef CONFIG_FTRACE
  // 按理说goto不会调用jalr，只需要判断是CALL还是RET即可
  // RET的特点是rd=x0 && src1=x1 && imm=0，符合这个条件的就是RET，反之就是CALL
  word_t target_addr = src1 + imm;
  char tmp[100];
  word_t target_func = findfunnamebyaddr(target_addr, tmp);
  uint32_t i = s->isa.inst.val;
  int rs1 = BITS(i, 19, 15);
  if (rd == 0 && rs1 == 1 && imm == 0)
  {
    // 三个条件都满足，属于RET
    elf_insert(s->pc, target_func, tmp, RET);
  }
  else
  {
    elf_insert(s->pc, target_func, tmp, CALL);
  }
#endif
  // jalr指令本身要执行的语义
  R(rd) = s->pc + 4;
  s->dnpc = src1 + imm;
}

static int get_csrrw_index_for_inst(uint32_t csr)
{
  int i = 0;
  switch (csr)
  {
  case 0x300:
    i = 0;
    break; // mststus
  case 0x342:
    i = 1;
    break; // mcause
  case 0x341:
    i = 2;
    break; // mepc
  case 0x305:
    i = 3;
    break; // mtvec
  default:
    break;
  }
  return i;
}

extern FILE *log_fp;
void etrace_ecall()
{
  if (log_fp != NULL)
    log_write("ecall!, pc:%x \n", cpu.pc);
  printf("ecall!, pc:%x \n", cpu.pc);
}

void etrace_mret()
{
  extern FILE *log_fp;
  if (log_fp != NULL)
    log_write("mret!, pc:%x, ret_pc:%x \n", cpu.pc, cpu.csr[get_csrrw_index_for_inst(0x341)]);
  printf("mret!, pc:%x, ret_pc:%x \n", cpu.pc, cpu.csr[get_csrrw_index_for_inst(0x341)]);
}

void etrace_csrw(int i, int src1)
{
  if (log_fp != NULL)
    log_write("csrw, curr_csr:%x, curr_data:%x, pc:%x\n", i, src1, cpu.pc);
  printf("csrw, curr_csr:%x, curr_data:%x, pc:%x\n", i, src1, cpu.pc);
}

static void csrrw(uint32_t csr, int rd, int src1)
{
  int i = get_csrrw_index_for_inst(csr);
  IFDEF(CONFIG_ETRACE, etrace_csrw(i, src1));
  R(rd) = cpu.csr[i];
  cpu.csr[i] = src1;
}

static void csrrr(uint32_t csr, int rd, int src1)
{
  int i = get_csrrw_index_for_inst(csr);
  IFDEF(CONFIG_ETRACE, etrace_csrw(i, src1));
  R(rd) = cpu.csr[i];
  cpu.csr[i] = cpu.csr[i] | src1;
}

static void ecall(Decode *s)
{
  IFDEF(CONFIG_ETRACE, etrace_ecall());
  // 暂时不考虑mstatus，ecall将pc设为mtvec的地址，保存mepc，写mcause
  // 先保存当前pc
  int mepc_index = get_csrrw_index_for_inst(0x341);
  cpu.csr[mepc_index] = cpu.pc;

  // 再设置pc为mtvec
  int mtvec_index = get_csrrw_index_for_inst(0x305);
  uint32_t mtvec = cpu.csr[mtvec_index];
  int mcause_index = get_csrrw_index_for_inst(0x342);
  uint32_t mcause = cpu.csr[mcause_index];
  uint32_t jmp_addr = 0;
  // 根据mtvec中mode位的不同，中断处理程序地址计算方式也不同
  if ((mtvec & 3) == 0)
    jmp_addr = mtvec;
  else
    jmp_addr = (mtvec & 0xFFFFFFFC) + (mtvec & 3) * (mcause & 0x7FFFFFFF);
  s->dnpc = jmp_addr;

  // 设置mcause
  // ecall属于环境调用异常，异常号为11h
  cpu.csr[mcause_index] = 0x11;
}

enum
{
  TYPE_I,
  TYPE_U,
  TYPE_S,
  TYPE_J,
  TYPE_B,
  TYPE_R,
  TYPE_N, // none
};

#define src1R()     \
  do                \
  {                 \
    *src1 = R(rs1); \
  } while (0)
#define src2R()     \
  do                \
  {                 \
    *src2 = R(rs2); \
  } while (0)
#define immI()                        \
  do                                  \
  {                                   \
    *imm = SEXT(BITS(i, 31, 20), 12); \
  } while (0)
#define immU()                              \
  do                                        \
  {                                         \
    *imm = SEXT(BITS(i, 31, 12), 20) << 12; \
  } while (0)
#define immS()                                               \
  do                                                         \
  {                                                          \
    *imm = (SEXT(BITS(i, 31, 25), 7) << 5) | BITS(i, 11, 7); \
  } while (0)
#define immJ()                                                                                                            \
  do                                                                                                                      \
  {                                                                                                                       \
    *imm = (SEXT(BITS(i, 31, 31), 1) << 20) | (BITS(i, 30, 21) << 1) | (BITS(i, 20, 20) << 11) | (BITS(i, 19, 12) << 12); \
  } while (0)
#define immB()                                                                                                        \
  do                                                                                                                  \
  {                                                                                                                   \
    *imm = (SEXT(BITS(i, 31, 31), 1) << 12) | (BITS(i, 30, 25) << 5) | (BITS(i, 11, 8) << 1) | (BITS(i, 7, 7) << 11); \
  } while (0)

static void decode_operand(Decode *s, int *rd, word_t *src1, word_t *src2, word_t *imm, word_t *csr, int type)
{
  uint32_t i = s->isa.inst.val;
  int rs1 = BITS(i, 19, 15);
  int rs2 = BITS(i, 24, 20);
  *rd = BITS(i, 11, 7);
  switch (type)
  {
  case TYPE_I:
    src1R();
    immI();
    break;
  case TYPE_U:
    immU();
    break;
  case TYPE_S:
    src1R();
    src2R();
    immS();
    break;
  case TYPE_J:
    immJ();
    break;
  case TYPE_B:
    src1R();
    src2R();
    immB();
    break;
  case TYPE_R:
    src1R();
    src2R();
    break;
  }
  *csr = i >> 20;
}

static int decode_exec(Decode *s)
{
  int rd = 0;
  word_t src1 = 0, src2 = 0, imm = 0, csr = 0;
  s->dnpc = s->snpc;

#define INSTPAT_INST(s) ((s)->isa.inst.val)
#define INSTPAT_MATCH(s, name, type, ... /* execute body */)               \
  {                                                                        \
    decode_operand(s, &rd, &src1, &src2, &imm, &csr, concat(TYPE_, type)); \
    __VA_ARGS__;                                                           \
  }

  INSTPAT_START();
  // const void ** __instpat_end = &&__instpat_end_;
  // INSTPAT("??????? ????? ????? ??? ????? 00101 11", auipc  , U, R(rd) = s->pc + imm);
  // INSTPAT("??????? ????? ????? 100 ????? 00000 11", lbu    , I, R(rd) = Mr(src1 + imm, 1));
  // INSTPAT("??????? ????? ????? 000 ????? 01000 11", sb     , S, Mw(src1 + imm, 1, src2));

  // INSTPAT("0000000 00001 00000 000 00000 11100 11", ebreak , N, NEMUTRAP(s->pc, R(10))); // R(10) is $a0
  INSTPAT("0000000 00001 00000 000 00000 11100 11", ebreak, N, NEMUTRAP(s->pc, R(10))); // R(10) is $a0
  INSTPAT("0011000 00010 00000 000 00000 11100 11", mret, R, IFDEF(CONFIG_ETRACE, etrace_mret());; s->dnpc = cpu.csr[get_csrrw_index_for_inst(0x341)]);
  INSTPAT("0000000 ????? ????? 000 ????? 01100 11", add, R, R(rd) = src1 + src2);
  INSTPAT("0100000 ????? ????? 000 ????? 01100 11", sub, R, R(rd) = src1 - src2);
  INSTPAT("0000001 ????? ????? 110 ????? 01100 11", rem, R, R(rd) = (int)src1 % (int)src2);
  INSTPAT("0000000 ????? ????? 001 ????? 01100 11", sll, R, R(rd) = src1 << BITS(src2, 4, 0));
  INSTPAT("0000001 ????? ????? 000 ????? 01100 11", mul, R, R(rd) = src1 * src2);
  INSTPAT("0000001 ????? ????? 100 ????? 01100 11", div, R, R(rd) = (int)src1 / (int)src2);
  INSTPAT("0000000 ????? ????? 111 ????? 01100 11", and, R, R(rd) = src1 & src2);
  INSTPAT("0000000 ????? ????? 110 ????? 01100 11", or, R, R(rd) = src1 | src2);
  INSTPAT("0100000 ????? ????? 101 ????? 01100 11", sra, R, R(rd) = (((int)src1) >> BITS(src2, 4, 0)));
  INSTPAT("0000000 ????? ????? 101 ????? 01100 11", srl, R, R(rd) = src1 >> BITS(src2, 4, 0));
  INSTPAT("0000001 ????? ????? 001 ????? 01100 11", mulh, R, R(rd) = (int32_t)((immsymbol64((int64_t)src1, 31) * immsymbol64((int64_t)src2, 31)) >> 32));
  INSTPAT("0000001 ????? ????? 011 ????? 01100 11", mulhu, R, R(rd) = (uint32_t)(((uint64_t)src1 * (uint64_t)src2) >> 32));
  INSTPAT("0000001 ????? ????? 111 ????? 01100 11", remu, R, R(rd) = src1 % src2);
  INSTPAT("0000001 ????? ????? 101 ????? 01100 11", divu, R, R(rd) = src1 / src2);

  INSTPAT("000000? ????? ????? 001 ????? 00100 11", slli, I, (getnthbit(imm, 5) == 0) ? (R(rd) = src1 << BITS(imm, 4, 0)) : NEMUTRAP(s->pc, R(10)));
  INSTPAT("010000? ????? ????? 101 ????? 00100 11", srai, I, (getnthbit(imm, 5) == 0) ? (R(rd) = ((int)src1) >> BITS(imm, 4, 0)) : NEMUTRAP(s->pc, R(10)));
  INSTPAT("000000? ????? ????? 101 ????? 00100 11", srli, I, (getnthbit(imm, 5) == 0) ? (R(rd) = src1 >> BITS(imm, 4, 0)) : NEMUTRAP(s->pc, R(10)));

  INSTPAT("??????? ????? ????? ??? ????? 00101 11", auipc, U, R(rd) = s->pc + imm);
  INSTPAT("??????? ????? ????? 000 ????? 00000 11", lb, I, R(rd) = SEXT(Mr(src1 + imm, 1), 8));
  INSTPAT("??????? ????? ????? 100 ????? 00000 11", lbu, I, R(rd) = immzeroex(Mr(src1 + imm, 1), 7));
  INSTPAT("??????? ????? ????? 000 ????? 01000 11", sb, S, Mw(src1 + imm, 1, src2));
  // INSTPAT("??????? ????? ????? 000 ????? 00100 11", addi, I, R(rd) = src1 + imm);
  
    uint64_t key, mask, shift;
    pattern_decode("??????? ????? ????? 000 ????? 00100 11", (sizeof("??????? ????? ????? 000 ????? 00100 11") - 1), &key, &mask, &shift);
    if ((((uint64_t)((s)->isa.inst.val) >> shift) & mask) == key)
    {
      {
        decode_operand(s, &rd, &src1, &src2, &imm, &csr, TYPE_I);
        // printf("cpu.gpr[check_reg_idx(rd)]: %x\n",cpu.gpr[check_reg_idx(rd)]);
        cpu.gpr[check_reg_idx(rd)] = src1 + imm;
      };
      goto *(__instpat_end);
    }

      // INSTPAT("??????? ????? ????? ??? ????? 11011 11", jal, J, R(rd) = s->pc + 4; s->dnpc = s->pc + immsymbol(imm, 20));
      INSTPAT("??????? ????? ????? ??? ????? 11011 11", jal, J, jal(rd, s, imm));
  // INSTPAT("??????? ????? ????? 000 ????? 11001 11", jalr, I, R(rd) = s->pc + 4; s->dnpc = (immsymbol(imm, 11) + src1));
  INSTPAT("??????? ????? ????? 000 ????? 11001 11", jalr, I, jalr(rd, s, src1, imm));
  INSTPAT("??????? ????? ????? 010 ????? 01000 11", sw, S, Mw(src1 + imm, 4, src2));
  INSTPAT("??????? ????? ????? 001 ????? 01000 11", sh, S, Mw(src1 + imm, 2, src2));
  INSTPAT("??????? ????? ????? 000 ????? 11000 11", beq, B, (src1 == src2) ? (s->dnpc = s->pc + imm, 12) : src1);
  INSTPAT("??????? ????? ????? 001 ????? 11000 11", bne, B, (src1 != src2) ? (s->dnpc = s->pc + imm, 12) : src1);
  INSTPAT("??????? ????? ????? 010 ????? 00000 11", lw, I, R(rd) = Mr(src1 + imm, 4));
  INSTPAT("??????? ????? ????? 001 ????? 00000 11", lh, I, R(rd) = SEXT(Mr(src1 + imm, 2), 16));
  INSTPAT("??????? ????? ????? 101 ????? 00000 11", lhu, I, R(rd) = immzeroex(Mr(src1 + imm, 2), 15));
  INSTPAT("??????? ????? ????? ??? ????? 01101 11", lui, U, R(rd) = imm);
  INSTPAT("??????? ????? ????? 011 ????? 00100 11", sltiu, I, (src1 < imm) ? (R(rd) = 1) : (R(rd) = 0));
  INSTPAT("??????? ????? ????? 010 ????? 00100 11", slti, I, ((int32_t)src1 < (int32_t)imm) ? (R(rd) = 1) : (R(rd) = 0));
  INSTPAT("??????? ????? ????? 011 ????? 01100 11", sltu, R, (src1 < src2) ? (R(rd) = 1) : (R(rd) = 0));
  INSTPAT("??????? ????? ????? 010 ????? 01100 11", slt, R, ((int32_t)src1 < (int32_t)src2) ? (R(rd) = 1) : (R(rd) = 0));
  INSTPAT("??????? ????? ????? 100 ????? 01100 11", xor, R, R(rd) = src1 ^ src2);
  INSTPAT("??????? ????? ????? 100 ????? 00100 11", xori, I, R(rd) = src1 ^ imm);
  INSTPAT("??????? ????? ????? 111 ????? 00100 11", andi, I, R(rd) = src1 & imm);
  INSTPAT("??????? ????? ????? 110 ????? 00100 11", ori, I, R(rd) = src1 | imm);
  INSTPAT("??????? ????? ????? 101 ????? 11000 11", bge, B, ((int)src1 >= (int)src2) ? (s->dnpc = s->pc + imm) : src1);
  INSTPAT("??????? ????? ????? 100 ????? 11000 11", blt, B, ((int)src1 < (int)src2) ? (s->dnpc = s->pc + imm) : src1);
  INSTPAT("??????? ????? ????? 110 ????? 11000 11", bltu, B, (src1 < src2) ? (s->dnpc = s->pc + imm) : src1);
  INSTPAT("??????? ????? ????? 111 ????? 11000 11", bgeu, B, (src1 >= src2) ? (s->dnpc = s->pc + imm) : src1);
  INSTPAT("0000000 00000 ????? 000 ????? 11100 11", ecall, I, ecall(s));
  INSTPAT("??????? ????? ????? 001 ????? 11100 11", csrrw, I, csrrw(csr, rd, src1));
  INSTPAT("??????? ????? ????? 010 ????? 11100 11", csrrw, I, csrrr(csr, rd, src1));
  INSTPAT("??????? ????? ????? ??? ????? ????? ??", inv, N, INV(s->pc));
  INSTPAT_END();
  // __instpat_end_: ; }

  R(0) = 0; // reset $zero to 0

  return 0;
}

int isa_exec_once(Decode *s)
{
  s->isa.inst.val = inst_fetch(&s->snpc, 4);
  return decode_exec(s);
}
