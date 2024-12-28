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
#include <device/mmio.h>
#include <isa.h>

#if   defined(CONFIG_PMEM_MALLOC)
static uint8_t *pmem = NULL;
#else // CONFIG_PMEM_GARRAY
static uint8_t pmem[CONFIG_MSIZE] PG_ALIGN = {};
static uint8_t mrom[CONFIG_MROMSIZE] PG_ALIGN = {};
static uint8_t sram[CONFIG_SRAMSIZE] PG_ALIGN = {};
static uint8_t flash[CONFIG_FLASHSIZE] PG_ALIGN = {};
static uint8_t sdram[CONFIG_SDRAMSIZE] PG_ALIGN = {};
#endif

uint8_t* guest_to_host(paddr_t paddr) { return pmem + paddr - CONFIG_MBASE; }
paddr_t host_to_guest(uint8_t *haddr) { return haddr - pmem + CONFIG_MBASE; }

uint8_t* mrom_guest_to_host(paddr_t paddr) { return mrom + paddr - CONFIG_MROMBASE; }
paddr_t mrom_host_to_guest(uint8_t *haddr) { return haddr - mrom + CONFIG_MROMBASE; }

uint8_t* sram_guest_to_host(paddr_t paddr) { return sram + paddr - CONFIG_SRAMBASE; }
paddr_t sram_host_to_guest(uint8_t *haddr) { return haddr - sram + CONFIG_SRAMBASE; }

uint8_t* flash_guest_to_host(paddr_t paddr) { return flash + paddr - CONFIG_FLASHBASE; }
paddr_t flash_host_to_guest(uint8_t *haddr) { return haddr - flash + CONFIG_FLASHBASE; }

uint8_t* sdram_guest_to_host(paddr_t paddr) { return sdram + paddr - CONFIG_SDRAMBASE; }
paddr_t sdram_host_to_guest(uint8_t *haddr) { return haddr - sdram + CONFIG_SDRAMBASE; }

static word_t pmem_read(paddr_t addr, int len) {
  word_t ret = host_read(guest_to_host(addr), len);
  return ret;
}

static void pmem_write(paddr_t addr, int len, word_t data) {
  host_write(guest_to_host(addr), len, data);
}

static word_t mrom_read(paddr_t addr, int len) {
  word_t ret = host_read(mrom_guest_to_host(addr), len);
  return ret;
}

static void mrom_write(paddr_t addr, int len, word_t data) {
  panic("address = " FMT_PADDR " is try write of mrom [" FMT_PADDR ", " FMT_PADDR "] at pc = " FMT_WORD,
      addr, PMEM_LEFT, PMEM_RIGHT, cpu.pc);
}

static word_t sram_read(paddr_t addr, int len) {
  word_t ret = host_read(sram_guest_to_host(addr), len);
  return ret;
}

static void sram_write(paddr_t addr, int len, word_t data) {
  host_write(sram_guest_to_host(addr), len, data);
}

static word_t flash_read(paddr_t addr, int len) {
  word_t ret = host_read(flash_guest_to_host(addr), len);
  return ret;
}

static void flash_write(paddr_t addr, int len, word_t data) {
  host_write(flash_guest_to_host(addr), len, data);
}

static word_t sdram_read(paddr_t addr, int len) {
  word_t ret = host_read(sdram_guest_to_host(addr), len);
  return ret;
}

static void sdram_write(paddr_t addr, int len, word_t data) {
  host_write(sdram_guest_to_host(addr), len, data);
}

static void out_of_bound(paddr_t addr) {
    printf("test!");
  panic("address = " FMT_PADDR " is out of bound of pmem [" FMT_PADDR ", " FMT_PADDR "] at pc = " FMT_WORD,
      addr, PMEM_LEFT, PMEM_RIGHT, cpu.pc);
}

void init_mem() {
#if   defined(CONFIG_PMEM_MALLOC)
  pmem = malloc(CONFIG_MSIZE);
  assert(pmem);
#endif
  IFDEF(CONFIG_MEM_RANDOM, memset(pmem, rand(), CONFIG_MSIZE));
  IFDEF(CONFIG_MEM_RANDOM, memset(mrom, rand(), CONFIG_MROMSIZE));
  IFDEF(CONFIG_MEM_RANDOM, memset(sram, rand(), CONFIG_SRAMSIZE));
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
    
    if (cpu.pc != addr && mtrace_nomal_info_sw == 1)
    {
        if (log_fp != NULL)
            log_write("read memory, pc:%x, read addr:%x, len:%d\n", cpu.pc, addr, len);
        printf("read memory, pc:%x, read addr:%x, len:%d, ", cpu.pc, addr, len);

        // 注意，下面会额外的读一遍目标地址，这会造成大量的性能损失，但是可以在mtrace里显示出读出来的数据
        uint32_t data;
        if (likely(in_pmem(addr)))
        {
            data = pmem_read(addr, len);
            printf("readdata: %x\n", data);
        }else
            printf("\n");
            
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
    if (mtrace_nomal_info_sw == 1)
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

word_t paddr_read(paddr_t addr, int len)
{
    IFDEF(CONFIG_MTRACE, mtrace_read(addr, len));
    
    if (likely(in_pmem(addr)))
        return pmem_read(addr, len);
    if (likely(in_mrom(addr)))
        return mrom_read(addr, len);
    if (likely(in_sram(addr)))
        return sram_read(addr, len);
    if (likely(in_sdram(addr)))
        return sdram_read(addr, len);
    if (likely(in_flash(addr)))
        return flash_read(addr, len);
    IFDEF(CONFIG_DEVICE, return mmio_read(addr, len));
    out_of_bound(addr);
    return 0;
}

void paddr_write(paddr_t addr, int len, word_t data)
{
    IFDEF(CONFIG_MTRACE, mtrace_write(addr, len, data));

    if (likely(in_pmem(addr)))
    {
        pmem_write(addr, len, data);
        return;
    }
    if (likely(in_mrom(addr)))
    {
        mrom_write(addr, len, data);
        return;
    }
    if (likely(in_sram(addr)))
    {
        sram_write(addr, len, data);
        return;
    }
    if (likely(in_sdram(addr)))
    {
        sdram_write(addr, len, data);
        return;
    }
    if (likely(in_flash(addr)))
    {
        flash_write(addr, len, data);
        return;
    }
    IFDEF(CONFIG_DEVICE, mmio_write(addr, len, data); return);
    out_of_bound(addr);
}

