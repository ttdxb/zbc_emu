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

#include <memory/host.h>
#include <memory/paddr.h>
#include <debug.h>
//#include <device/mmio.h>
#include <isa.h>
#include <sim.h>
#include <def.h>

#if   defined(CONFIG_PMEM_MALLOC)
static uint8_t *pmem = NULL;
#else // CONFIG_PMEM_GARRAY
static uint8_t pmem[CONFIG_MSIZE] PG_ALIGN = {};
#endif

uint8_t* guest_to_host(paddr_t paddr) { return pmem + paddr - CONFIG_MBASE; }
paddr_t host_to_guest(uint8_t *haddr) { return haddr - pmem + CONFIG_MBASE; }

word_t pmem_read(paddr_t addr, int len) {
  word_t ret = host_read(guest_to_host(addr), len);
  return ret;
}

void pmem_write(paddr_t addr, int len, word_t data) {
  host_write(guest_to_host(addr), len, data);
}

static void out_of_bound(paddr_t addr) {
  panic("address = " FMT_PADDR " is out of bound of pmem [" FMT_PADDR ", " FMT_PADDR "] at pc = " FMT_WORD,
      addr, PMEM_LEFT, PMEM_RIGHT, cpu.pc);
}

void init_mem() {
#if   defined(CONFIG_PMEM_MALLOC)
  pmem = malloc(CONFIG_MSIZE);
  assert(pmem);
#endif
  IFDEF(CONFIG_MEM_RANDOM, memset(pmem, rand(), CONFIG_MSIZE));
  Log("physical memory area [" FMT_PADDR ", " FMT_PADDR "]", PMEM_LEFT, PMEM_RIGHT);
}

extern paddr_t watch_addr;
extern int mtrace_nomal_info_sw;
extern FILE *log_fp;
extern CPU_state cpu;
static bool is_watch_addr(paddr_t addr, int len)
{
    if (log_fp != NULL && ((addr <= watch_addr && addr + len >= watch_addr) || watch_addr != -1))
        return true;
    else 
        return false;
}

void mtrace_read(paddr_t addr, int len)
{
    
    if (cpu.pc != addr && cpu.pc != addr - 4)
    {
        if (log_fp != NULL)
            log_write("read memory, pc:%x, read addr:%x, len:%d\n", cpu.pc, addr, len);
        printf("read memory, pc:%x, read addr:%x, len:%d\n", cpu.pc, addr, len);
        // 注意，这里又读了一下相同的地址，方便trace
        // uint32_t data;
        // if (likely(in_pmem(addr))) 
        //   data = pmem_read(addr, len);
        // printf("read data: %x\n", data);
        // When mtrace traces an address equal to mwa, it prints a log
        if (is_watch_addr(addr, len))
        {
            log_write("----------------is watch addr------------------\n");
            printf("----------------is watch addr------------------\n");
        }
    }

    
}

void mtrace_write(paddr_t addr, int len, word_t data)
{
    if (1)
    {
        if (log_fp != NULL)
            log_write("write memory, pc:%x, write addr:%x, data:%x, len:%d\n", cpu.pc, addr, data, len);
        printf("write memory, pc:%x, write addr:%x, data:%x, len:%d\n", cpu.pc, addr, data, len);

        // When mtrace traces an address equal to mwa, it prints a log
        if (is_watch_addr(addr, len))
        {
            log_write("----------------is watch addr------------------\n");
            printf("----------------is watch addr------------------\n");
        }
    }
}

word_t paddr_read(paddr_t addr, int len) {
  // mtrace_read(addr, len);
  IFDEF(CONFIG_MTRACE, mtrace_read(addr, len));

  if (likely(in_pmem(addr))) return pmem_read(addr, len);
  //IFDEF(CONFIG_DEVICE, return mmio_read(addr, len));
  
  sim_close();
  out_of_bound(addr);
  //printf("mem read error!!!\n");
  return 0;
}

void __attribute__((optimize("O0"))) paddr_write(paddr_t addr, int len, word_t data) {
  // mtrace_write(addr, len, data);
  IFDEF(CONFIG_MTRACE, mtrace_write(addr, len, data));

  if (likely(in_pmem(addr))) { pmem_write(addr, len, data); return; }
  //IFDEF(CONFIG_DEVICE, mmio_write(addr, len, data); return);
  sim_close();
  //printf("mem wirte error!!!\n");
  out_of_bound(addr);
}
