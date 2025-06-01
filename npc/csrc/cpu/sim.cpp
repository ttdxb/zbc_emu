#include "VysyxSoCTop.h"
#include "sim.h"
#include "verilated.h"
#include "verilated_fst_c.h"
#include "VysyxSoCTop__Dpi.h"
#include <nvboard.h>
#include "stdint.h"
#include "string.h"
#include "stdio.h"
#include "stdlib.h"
#include "paddr.h"
#include "isa.h"
#include "utils.h"
#include <cstdint>
#include <device_addr.h>
#include "def.h"
#include "difftest.h"

#define wave_on 1
#define nvboard_up 0

word_t flash_read(paddr_t addr, int len);
extern "C" void flash_read(int32_t addr, int32_t *data) { *data = flash_read(addr,4);}
extern "C" void mrom_read(int32_t addr, int32_t *data) { *data = memread(addr); }

word_t vmem_read(paddr_t addr, int len);
void vmem_write(paddr_t addr, int len, word_t data);
extern "C" void dpic_vmem_read(int32_t addr, int32_t *data) { *data = vmem_read(addr,4);}
extern "C" void dpic_vmem_write(int32_t addr, int32_t data) { vmem_write(addr, 4, data);}

word_t psram_read(paddr_t addr, int len);
void psram_write(paddr_t addr, int len, word_t data);

extern "C" void dpic_psram_read(int32_t addr, int32_t *data) 
{ 
	uint32_t retdata = psram_read(addr,4);
	// printf("psram read addr: %x, data: %x\n", addr, retdata);
	*data =retdata;
}
extern "C" void dpic_psram_write(int addr, int data, int wstrb) 
{
	switch (wstrb)
	{
	case 0b1000:
		psram_write(addr, 1, data >> 24);
		break;
	case 0b1100:
		psram_write(addr, 2, data >> 16);
		break;
	case 0b1111:
		psram_write(addr, 4, data);
		break;
	}
}

uint32_t sdram_get_addr(int ba, int row, int line)
{
	return (row << 11) | (ba << 9) | (line); 
}

extern "C" void dpic_sdram_read(int ba, int row, int line, int *data)
{
	// printf("ba: %x, row: %x, line: %x\n", ba, row, line);
	uint32_t addr = sdram_get_addr(ba, row, line) * 2;
	uint32_t retdata = sdram_read(addr, 2);
	// printf("sdram read addr: %x, data: %x, PC: %x\n", addr, retdata, cpu.pc);
	*data = retdata;
}

extern "C" void dpic_sdram_write(int ba, int row, int line, int data, int wstrb)
{
	// printf("ba: %x, row: %x, line: %x, dqm: %d%d\n", ba, row, line, (wstrb & 0x1), (wstrb & 0x2) >> 1);
	uint32_t addr = sdram_get_addr(ba, row, line) * 2;
	// printf("sdram write addr: %x, data: %x, pc: %x\n", addr, data, cpu.pc);
	// data的有效位是16位，因为wstrb的控制，所以最好分两次写入，每次写8位
	if (!(wstrb & 0x1))
		sdram_write(addr, 1, data);
	if (!(wstrb & 0x2))
		sdram_write(addr + 1, 1, data >> 8);
	// if (wstrb) return;
	// sdram_write(addr, 2, data);
}

uint8_t difftest_time = 0;

extern "C" void dpic_is_difftest_time()
{
	difftest_time = 1;
}

VerilatedFstC* tfp = new VerilatedFstC;
VerilatedContext* contextp = new VerilatedContext;
VysyxSoCTop* top = new VysyxSoCTop{contextp};

void vaddr_write(vaddr_t addr, int len, word_t data);
word_t vaddr_read(vaddr_t addr, int len);

void breakend(void);

extern NEMUState nemu_state;
uint8_t* guest_to_host(paddr_t paddr);
paddr_t host_to_guest(uint8_t *haddr);
word_t pmem_read(paddr_t addr, int len);

extern "C" {
void __attribute__((optimize("O0"))) memwrite(int addr, int data, int mask)
{
	// if (!(likely(in_pmem(addr))))
    //     printf("write mem err: addr is: %x\n", addr);
	if (device_step(addr, device_write_host, NULL, (uint32_t)data))
		return;
	switch (uint32_t(mask))
	{
	case 0xFF:
		vaddr_write(addr, 1, data);
		break;
	case 0xFFFF:
		vaddr_write(addr, 2, data);
		break;
	case 0xFFFFFFFF:
		vaddr_write(addr, 4, data);
		break;
	default:
		break;
	}
}
}

extern "C" {
int __attribute__((optimize("O0"))) memread(int addr)
{
	// if (!(likely(in_pmem(addr))))
    //     printf("read mem err: addr is: %x\n", addr);
	uint32_t ioe_read = 0;
	if (device_step(addr, device_read_host, &ioe_read, 0))
		return ioe_read;
	uint32_t result = vaddr_read(addr, 4);
	return result;
}
}

extern "C" {

int __attribute__((optimize("O0"))) memread2(int addr)
{
	// if (!(likely(in_pmem(addr))))
    //     printf("pc err: addr is: %x\n", addr);
	uint32_t ioe_read = 0;
	if (device_step(addr, device_read_host, &ioe_read, 0))
		return ioe_read;
	uint32_t result = vaddr_read(addr, 4);
	return result;
}
}

extern "C" {
	int get_inst(int pc)
	{
		// if (top->pc == 0)
		// 	return 0;
		// else
		// 	return (int)pmem_read(top->pc, 4);
	}
}

uint64_t memread_index = 0;
extern "C"{
void mtrace_read(int addr, int len)
{
    if (CONFIG_MTRACE == 1)
    {
        printf("read memory, pc:%x, read addr:%x, len:%d, index:%ld\n", cpu.pc, addr, len, memread_index);
		memread_index++;
    }
}
}

uint64_t memwrite_index = 0;
extern "C"{
void mtrace_write(int addr, int len, int data)
{
    if (CONFIG_MTRACE == 1)
    {
        printf("write memory, pc:%x, write addr:%x, data:%x, len:%d, index:%ld\n", cpu.pc, addr, data, len, memwrite_index);
		memwrite_index++;
    }
}
}

void difftest_skip_ref();
extern "C"{
void device_skip_difftest(int addr)
{
	if ((addr >= 0x10000000 && addr <= 0x10000fff) ||
		(addr >= 0x2000000 && addr <= 0x200ffff))
	{
		// printf("difftest skip\n");
		difftest_skip_ref();
	}
}
}

extern "C"{
void breakend2(int result, int addr)
{
	if (!result)
		printf("read err, addr is:%x\n", addr);
	else
		printf("write err, addr is:%x\n", addr);
	tfp->close();
	nemu_state.state = NEMU_END;
}
}

void breakend(void)
{
	// printf("111\n");
	tfp->close();
	nemu_state.state = NEMU_END;
}

uint32_t count = 0;

void evaldump()
{
	top->eval();
	if (wave_on)
	{
		tfp->dump(count);
		count++;
	}
}

void clkupdate(VysyxSoCTop* top)
{
	top->clock = !(top->clock);
}
void nvboard_bind_all_pins(VysyxSoCTop* top);
void init_sim(char** argv)
{
	contextp->commandArgs(1, argv);
	contextp->traceEverOn(true);
	top->trace(tfp, 99);
	// tfp->open("simx.vcd");
	tfp->open("flash_test.fst");
	top->clock = 0;

	top->reset = 1;
	evaldump();
	//evaldump(top, tfp);
	for (int i = 0; i < 100; i++)
	{
		clkupdate(top);
		evaldump();
	}
	//top->inst = pmem_read(top->pc, 4);
	top->reset = 0;
	//evaldump(top, tfp);
	// clkupdate(top);
	// evaldump(top, tfp);
	// clkupdate(top);
	// evaldump(top, tfp);
	// init nvboard
	nvboard_bind_all_pins(top);
	nvboard_init();
	
}
// extern "C" {
	void sim_once()
	{
		//printf("currpc:%x\n", top->pc);
		//top->inst = pmem_read(host_to_guest((uint8_t*)top->pc), 4);
		// top->inst = pmem_read(top->pc, 4);

		// evaldump(top, tfp);
		if (nvboard_up)
		{
			clkupdate(top);
			evaldump();
			// nvboard_update();
			clkupdate(top);
			evaldump();
			nvboard_update();
		}else
		{
			clkupdate(top);
			evaldump();
			clkupdate(top);
			evaldump();
		}
	}

	void sim_close()
	{
		tfp->dump(count);
		tfp->close();
		delete top;
		delete contextp;
	}
extern CPU_state cpu;
	void update_npcreg_data()
	{
		// cpu.pc = top->pc;
		// for (int i = 0; i < 32; i++)
		// {
		// 	cpu.gpr[i] = top->rf[i];
		// }
		// // 更新csr寄存器，必须一个一个更新
		// cpu.csr[0] = top->mstatus;
		// cpu.csr[1] = top->mcause;
		// cpu.csr[2] = top->mepc;
		// cpu.csr[3] = top->mtvec;
		cpu.pc = get_npcpc_data();
	}
	uint32_t dut_pc = 0;
	void update_dutpc(int data)
	{
		dut_pc = data;
	}
	int get_npcpc_data()
	{
		return dut_pc;
	}

	int get_is_pcupdate_time_data()
	{
		// return top->is_pcupdate_time;
		return 0;
	}

	void update_reg(int index, int data)
	{
		cpu.gpr[index] = data;
	}

	void update_csr(int index, int data)
	{
		cpu.csr[index] = data;
	}

	// int get_pc_to_exu_ready_data()
	// {
	// 	return top->pc_to_exu_ready;
	// }

	// int get_pc_current_state_data()
	// {
	// 	return top->pc_current_state;
	// }
//}

// int main(int argc, char** argv) {
	
// 	reset(top, tfp);
	
// 	printf("top->pc:%x\n", top->pc);
// 	for (int i = 0; i < 32; i++)
// 	{
// 		top->inst = pmem_read(guest_to_host(top->pc));
// 		evaldump(top, tfp);
// 		clkupdate(top);
// 		evaldump(top, tfp);
// 	}
// 	tfp->close();
// 	delete top;
// 	delete contextp;
// 	return 0;
// }
