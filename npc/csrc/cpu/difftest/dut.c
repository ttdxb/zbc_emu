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

#include <dlfcn.h>

#include <isa.h>
#include <cpu/cpu.h>
#include <memory/paddr.h>
#include <utils.h>
#include <difftest-def.h>
#include <def.h>
#include <sim.h>

void (*ref_difftest_memcpy)(paddr_t addr, void *buf, size_t n, bool direction) = NULL;
void (*ref_difftest_regcpy)(void *dut, bool direction) = NULL;
void (*ref_difftest_exec)(uint64_t n) = NULL;
void (*ref_difftest_raise_intr)(uint64_t NO) = NULL;

#ifdef CONFIG_DIFFTEST

static bool is_skip_ref = false;
static int skip_dut_nr_inst = 0;

// this is used to let ref skip instructions which
// can not produce consistent behavior with NEMU
void difftest_skip_ref() {
  is_skip_ref = true;
  // If such an instruction is one of the instruction packing in QEMU
  // (see below), we end the process of catching up with QEMU's pc to
  // keep the consistent behavior in our best.
  // Note that this is still not perfect: if the packed instructions
  // already write some memory, and the incoming instruction in NEMU
  // will load that memory, we will encounter false negative. But such
  // situation is infrequent.
  skip_dut_nr_inst = 0;
}

// this is used to deal with instruction packing in QEMU.
// Sometimes letting QEMU step once will execute multiple instructions.
// We should skip checking until NEMU's pc catches up with QEMU's pc.
// The semantic is
//   Let REF run `nr_ref` instructions first.
//   We expect that DUT will catch up with REF within `nr_dut` instructions.
void difftest_skip_dut(int nr_ref, int nr_dut) {
  skip_dut_nr_inst += nr_dut;

  while (nr_ref -- > 0) {
    ref_difftest_exec(1);
  }
}

void init_difftest(char *ref_so_file, long img_size, int port) {
  assert(ref_so_file != NULL);

  void *handle;
  handle = dlopen(ref_so_file, RTLD_LAZY);
  assert(handle);

  ref_difftest_memcpy = (void (*)(paddr_t, void *, size_t, bool))dlsym(handle, "difftest_memcpy");
  assert(ref_difftest_memcpy);

  ref_difftest_regcpy = (void (*)(void*, bool))dlsym(handle, "difftest_regcpy");
  assert(ref_difftest_regcpy);

  ref_difftest_exec = (void (*)(uint64_t))dlsym(handle, "difftest_exec");
  assert(ref_difftest_exec);

  ref_difftest_raise_intr = (void (*)(uint64_t))dlsym(handle, "difftest_raise_intr");
  assert(ref_difftest_raise_intr);

  void (*ref_difftest_init)(int) = (void (*)(int))dlsym(handle, "difftest_init");
  assert(ref_difftest_init);

  Log("Differential testing: %s", ANSI_FMT("ON", ANSI_FG_GREEN));
  Log("The result of every instruction will be compared with %s. "
      "This will help you a lot for debugging, but also significantly reduce the performance. "
      "If it is not necessary, you can turn it off in menuconfig.", ref_so_file);

  ref_difftest_init(port);
  // ref_difftest_memcpy(RESET_VECTOR, flash_guest_to_host(RESET_VECTOR), img_size, DIFFTEST_TO_REF);
  ref_difftest_memcpy(RESET_VECTOR, flash_guest_to_host(0), img_size, DIFFTEST_TO_REF);
  ref_difftest_regcpy(&cpu, DIFFTEST_TO_REF);
}

bool isa_difftest_checkregs(CPU_state *ref_r, vaddr_t pc) {
  extern const char *regs[];
  // 注意，npc这里对比是跳过0号寄存器对比的
  // 主要是因为rtl的0号寄存器实现，并没有让0号寄存器只能为0，而是在读取的时候只能为0
  // 而这里获取的0号寄存器不是通过rtl进行读取的，所以会读取到0号寄存器真实的值，从而difftest报错
  for (int i = 1; i < 32; i++)
  {
    if (cpu.gpr[i] != (ref_r->gpr)[i])
    {
      printf("difftest reg error\n");
      printf("error reg is %s\n", regs[i]);
      printf("ref_reg = %x\n", ref_r->gpr[i]);
      printf("dut_reg = %x\n", cpu.gpr[i]);
      printf("curr_pc = %x\n", cpu.pc);
      // 这里difftest已经捕获到错误了，要让仿真再走一步才能关，这样就能捕获到波形
      //sim_once();
      evaldump();
      return false;
    }
  }
  // if (cpu.pc != ref_r->pc)
  // 注意，这里的pc不能用cpu.pc，因为cpu里的pc并不是在每个时钟周期里都会更新一次，只有传递进来的才是实时的pc
  // 在流水线中，pc似乎已经很难进行difftest了
  // if (pc != ref_r->pc)
  // {
  //     printf("difftest pc error\n");
  //     printf("ref_pc = %x\n", ref_r->pc);
  //     printf("dut_pc = %x\n", cpu.pc);
  //     // 这里difftest已经捕获到错误了，要让仿真再走一步才能关，这样就能捕获到波形
  //     //sim_once();
  //     evaldump();
  //     return false;
  // }
  for (int i = 1; i < 4; i++)
  {
    if (cpu.csr[i] != (ref_r->csr[i]))
    {
      extern const char *csrs[];
      printf("difftest csrreg error\n");
      printf("error csrreg is %s\n", csrs[i]);
      printf("ref_reg = %x\n", ref_r->csr[i]);
      printf("dut_reg = %x\n", cpu.csr[i]);
      printf("curr_pc = %x\n", cpu.pc);
      // 这里difftest已经捕获到错误了，要让仿真再走一步才能关，这样就能捕获到波形
      //sim_once();
      evaldump();
      return false;
    }
  }
  return true;
}

bool isa_difftest_checkmem(uint8_t* ref_mem, int len)
{
  uint8_t* dut_addr = guest_to_host(0x20000000);
  for (int i = 0; i < len; i++)
  {
    if (dut_addr[i] != ref_mem[i])
    {
      printf("difftest mem error\n");
      printf("error mem is %x\n", 0x80000000 + i);
      printf("ref_data = %x, dut_data = %x\n", ref_mem[i], dut_addr[i]);
      //printf("ref_reg = %x\n", ref_r->gpr[i]);
      // 这里difftest已经捕获到错误了，要让仿真再走一步才能关，这样就能捕获到波形
      sim_once();
      return false;
    }
  }
  return true;
}

static void checkregs(CPU_state *ref, vaddr_t pc) {
  if (!isa_difftest_checkregs(ref, pc)) {
    nemu_state.state = NEMU_ABORT;
    nemu_state.halt_pc = pc;
    isa_reg_display();
  }
}

static void checkmem(uint8_t* ref_mem, int len, vaddr_t pc) {
  if (!isa_difftest_checkmem(ref_mem, len)) {
    nemu_state.state = NEMU_ABORT;
    nemu_state.halt_pc = pc;
    isa_reg_display();
  }
}

void __attribute__((optimize("O0"))) difftest_step(vaddr_t pc, vaddr_t npc) {
  CPU_state ref_r;
  uint8_t ref_mem[0x80000];
  if (skip_dut_nr_inst > 0) {
    ref_difftest_regcpy(&ref_r, DIFFTEST_TO_DUT);
    if (ref_r.pc == npc) {
      skip_dut_nr_inst = 0;
      checkregs(&ref_r, npc);
      return;
    }
    skip_dut_nr_inst --;
    if (skip_dut_nr_inst == 0)
      panic("can not catch up with ref.pc = " FMT_WORD " at pc = " FMT_WORD, ref_r.pc, pc);
    return;
  }

  if (is_skip_ref) {
    // to skip the checking of an instruction, just copy the reg state to reference design
    ref_difftest_regcpy(&cpu, DIFFTEST_TO_REF);
    is_skip_ref = false;
    return;
  }

  ref_difftest_exec(1);
  ref_difftest_regcpy(&ref_r, DIFFTEST_TO_DUT);
  // ref_difftest_memcpy(0x80000000, ref_mem, 0x80000, DIFFTEST_TO_DUT);
  // checkmem(ref_mem, 0x80000, pc);
  checkregs(&ref_r, pc);
}
#else
void init_difftest(char *ref_so_file, long img_size, int port) { }
#endif
