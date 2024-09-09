#include "Vtop.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include "Vtop__Dpi.h"
#include "stdint.h"
#include "string.h"
#include "stdio.h"
#include "stdlib.h"

VerilatedVcdC* tfp = new VerilatedVcdC;
void breakend(void);

void breakend(void)
{
	printf("111\n");
	tfp->close();
	exit(0);
}

uint32_t count = 0;

uint8_t memory[0x8000];

static inline uint32_t pmem_read(uint32_t addr)
{
	//printf("%d\n", *((uint32_t*)(memory+addr)));
	return *((uint32_t*)(memory+addr));
}

static inline void pmem_write(void* addr, uint32_t value)
{
	*((uint32_t*)addr) = value;
}

void pmem_init()
{
	memset(memory, 0, 0x8000);
	*((uint32_t*)memory) = 1213075;
	*((uint32_t*)(memory + 4)) = 1213075;
	*((uint32_t*)(memory + 8)) = 1213075;
	*((uint32_t*)(memory + 12)) = 1213075;
	*((uint32_t*)(memory + 16)) = 1048691;
}

void evaldump(Vtop* top, VerilatedVcdC* tfp)
{
	top->eval();
	tfp->dump(count);	
	count++;
}

void clkupdate(Vtop* top)
{
	top->clk = !(top->clk);
}

void rst(Vtop* top, VerilatedVcdC* tfp)
{
	top->rst = 1;
	evaldump(top, tfp);
	clkupdate(top);
	evaldump(top, tfp);
	top->rst = 0;
	evaldump(top, tfp);
}

int main(int argc, char** argv) {
	pmem_init();
	VerilatedContext* contextp = new VerilatedContext;
	contextp->commandArgs(argc, argv);
	contextp->traceEverOn(true);
	Vtop* top = new Vtop{contextp};
	top->trace(tfp, 99);
	tfp->open("simx.vcd");
	top->clk = 0;
	evaldump(top, tfp);
	rst(top, tfp);
	clkupdate(top);
	evaldump(top, tfp);
		clkupdate(top);
	evaldump(top, tfp);
printf("top->pc:%x\n", top->pc);
	for (int i = 0; i < 32; i++)
	{
		top->inst = pmem_read(top->pc - 0x80000000L);
		evaldump(top, tfp);
		clkupdate(top);
		evaldump(top, tfp);
	}
	
	//while (!contextp->gotFinish() && count <= 100) {
	//	int a = rand() & 1;
	//	int b = rand() & 1;
	//	top->a = a;
	//	top->b = b;
	//	top->eval();
	//	tfp->dump(count);
	//	printf("a = %d, b = %d, f = %d\n", a, b, top->f);
	//	assert(top->f == (a ^ b));
	//	count++;
	//}
	tfp->close();
	delete top;
	delete contextp;
	return 0;
}
