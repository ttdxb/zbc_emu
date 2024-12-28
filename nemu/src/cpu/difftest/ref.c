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

#include <isa.h>
#include <cpu/cpu.h>
#include <difftest-def.h>
#include <memory/paddr.h>
#include "macro.h"

__EXPORT void difftest_memcpy(paddr_t addr, void *buf, size_t n, bool direction) {
  // assert(0);
  uint8_t *ref_addr = flash_guest_to_host(addr);
  uint8_t *dut_addr = (uint8_t *)buf;
  if(direction) {
    for (uint32_t i = 0; i < n; i++)
      ref_addr[i] = dut_addr[i];
  } else {
    for (uint32_t i = 0; i < n; i++)
      dut_addr[i] = ref_addr[i];
  }  

}

__EXPORT void difftest_regcpy(void *dut, bool direction) {
  // assert(0);
    if (direction)
    {
      // 拷贝普通寄存器
      for (int i = 0; i < RISCV_GPR_NUM; i++)
        cpu.gpr[i] = ((RISCV_GPR_TYPE*)dut)[i];
      // 拷贝pc
      cpu.pc = ((RISCV_GPR_TYPE *)dut)[RISCV_GPR_NUM];
      // 拷贝csr寄存器
      for (int i = 0; i < 4; i++)
        (cpu.csr)[i] = (((CPU_state*)dut)->csr)[i];
      // 这里有个问题，nemu是用来做npc的ref的，这里会在npc的init_difftest被调用
      // npc的mstatus寄存器是在开始复位之后才被设为1800h的，但是这个函数会在复位动作进行之前被调用
      // 故而mstatus的初值就没有被正常的拷贝，所以这里需要手动赋值
      (cpu.csr)[0] = 0x1800;
    } else
    {
      // 拷贝普通寄存器
      for (int i = 0; i < RISCV_GPR_NUM; i++)
      {
        //printf("i = %d, reg = %x\n", i, cpu.gpr[i]);
        (((CPU_state*)dut)->gpr)[i] = cpu.gpr[i];
      }
        
      // 拷贝pc
      ((CPU_state*)dut)->pc = cpu.pc;
      // 拷贝csr寄存器
      for (int i = 0; i < 4; i++)
        (((CPU_state*)dut)->csr)[i] = (cpu.csr)[i];
    }
}

__EXPORT void difftest_exec(uint64_t n) {
  // assert(0);
  cpu_exec(n);
}

__EXPORT void difftest_raise_intr(word_t NO) {
  assert(0);
}

__EXPORT void difftest_init(int port) {
  void init_mem();
  init_mem();
  /* Perform ISA dependent initialization. */
  init_isa();
  void init_device();
  IFDEF(CONFIG_DEVICE, init_device());
  printf("difftest ref cpu addr = %lx\n", (uint64_t)(&cpu));
}
