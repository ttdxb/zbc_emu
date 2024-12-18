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
#include <memory/paddr.h>

// this is not consistent with uint8_t
// but it is ok since we do not access the array directly
// static const uint32_t img [] = {
//   0x00000297,  // auipc t0,0
//   0x00028823,  // sb  zero,16(t0)
//   0x0102c503,  // lbu a0,16(t0)
//   0x00100073,  // ebreak (used as nemu_trap)
//   0xdeadbeef,  // some data
// };

static const uint32_t img [] = {
  1213075,  // auipc t0,0
  1213075,  // sb  zero,16(t0)
  1213075,  // lbu a0,16(t0)
  1213075,  // ebreak (used as nemu_trap)
  1048691,  // some data
};

static void restart() {
  /* Set the initial program counter. */
  cpu.pc = RESET_VECTOR;

  /* The zero register is always 0. */
  cpu.gpr[0] = 0;
}

void init_isa() {
  // 先清空mem
  memset(guest_to_host(RESET_VECTOR), 0, CONFIG_MSIZE);

  /* Load built-in image. */
  memcpy(guest_to_host(RESET_VECTOR), img, sizeof(img));

  // 插入一些flash的测试数据
  // flash_write(0, 4, 0x12345678);
  flash_write(0x1000000, 4, 0x87654321);
  // uint32_t i;
  // for (i = 0x1000000; i < 0xfffffff/4; i += 4)
  // {
  //   flash_write(i, 4, i);
  // }
  word_t flash_read(paddr_t addr, int len);
  // printf("flash:%x\n",flash_read(0x1000000, 4));

  // 插入一些psram的测试数据
  void psram_write(paddr_t addr, int len, word_t data);
  // psram_write(0x0, 4, 0x12345678);
  // psram_write(0x0, 1, 0x12);
  // psram_write(0x1, 1, 0x34);
  // psram_write(0x4, 4, 0x87654321);
  uint32_t i;
  for (i = 0; i < 0x1fffffff; i += 1)
  {
    psram_write(i, 1, i % 0xff);
  }

  // 插入一些sdram的测试数据
  sdram_write(0x45, 1, 0x12);
  // sdram_write(0x4, 2, 0x5678);
  
  /* Initialize this virtual computer system. */
  restart();
}
