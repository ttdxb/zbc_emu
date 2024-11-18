#include "Vtop.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include "Vtop__Dpi.h"
#include "stdint.h"
#include "string.h"
#include "stdio.h"
#include "stdlib.h"
#include "paddr.h"
#include "isa.h"
#include "utils.h"
#include <cstdint>
#include <device_addr.h>

VerilatedVcdC* tfp = new VerilatedVcdC;
VerilatedContext* contextp = new VerilatedContext;
Vtop* top = new Vtop{contextp};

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
		if (top->pc == 0)
			return 0;
		else
			return (int)pmem_read(top->pc, 4);
	}
}

void breakend(void)
{
	printf("111\n");
	tfp->close();
	nemu_state.state = NEMU_END;
}

uint32_t count = 0;

void evaldump()
{
	top->eval();
	tfp->dump(count);
	count++;
}

void clkupdate(Vtop* top)
{
	top->clk = !(top->clk);
}

void init_sim(char** argv)
{
	contextp->commandArgs(1, argv);
	contextp->traceEverOn(true);
	top->trace(tfp, 99);
	tfp->open("simx.vcd");
	top->clk = 0;

	top->rst = 1;
	evaldump();
	//evaldump(top, tfp);
	clkupdate(top);
	evaldump();
	//top->inst = pmem_read(top->pc, 4);
	top->rst = 0;
	//evaldump(top, tfp);
	// clkupdate(top);
	// evaldump(top, tfp);
	// clkupdate(top);
	// evaldump(top, tfp);
}
// extern "C" {
	void sim_once()
	{
		//printf("currpc:%x\n", top->pc);
		//top->inst = pmem_read(host_to_guest((uint8_t*)top->pc), 4);
		// top->inst = pmem_read(top->pc, 4);

		// evaldump(top, tfp);

		clkupdate(top);
		evaldump();

		clkupdate(top);
		evaldump();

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
		cpu.pc = top->pc;
		for (int i = 0; i < 32; i++)
		{
			cpu.gpr[i] = top->rf[i];
		}
		// 更新csr寄存器，必须一个一个更新
		cpu.csr[0] = top->mstatus;
		cpu.csr[1] = top->mcause;
		cpu.csr[2] = top->mepc;
		cpu.csr[3] = top->mtvec;
	}

	int get_npcpc_data()
	{
		return top->pc;
	}

	int get_is_pcupdate_time_data()
	{
		return top->is_pcupdate_time;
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
	
// 	rst(top, tfp);
	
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
