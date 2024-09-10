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

uint8_t pmem[0x8000];
#define paddr_t uint32_t
#define Log printf
#define Assert assert

static inline uint32_t pmem_read(uint32_t addr)
{
	//printf("%d\n", *((uint32_t*)(memory+addr)));
	return *((uint32_t*)(pmem+addr));
}

static inline void pmem_write(void* addr, uint32_t value)
{
	*((uint32_t*)addr) = value;
}

void pmem_init()
{
	memset(pmem, 0, 0x8000);
	*((uint32_t*)pmem) = 1213075;
	*((uint32_t*)(pmem + 4)) = 1213075;
	*((uint32_t*)(pmem + 8)) = 1213075;
	*((uint32_t*)(pmem + 12)) = 1213075;
	*((uint32_t*)(pmem + 16)) = 1048691;
}

uint8_t* guest_to_host(paddr_t paddr) { return pmem + paddr - 0x80000000; }

static long load_img() {
  if (img_file == NULL) {
    Log("No image is given. Use the default build-in image.");
    return 4096; // built-in image size
  }

  FILE *fp = fopen(img_file, "rb");
  Assert(fp, "Can not open '%s'", img_file);

  fseek(fp, 0, SEEK_END);
  long size = ftell(fp);

  Log("The image is %s, size = %ld", img_file, size);

  fseek(fp, 0, SEEK_SET);
  int ret = fread(guest_to_host(0x80000000), size, 1, fp);
  assert(ret == 1);

  fclose(fp);
  return size;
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
		top->inst = pmem_read(guest_to_host(top->pc));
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
