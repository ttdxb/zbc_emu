# 引入nvboard
include $(NVBOARD_HOME)/scripts/nvboard.mk

# 引入git tracer
-include $(NEMU_HOME)/../Makefile
compile_git:
	$(call git_commit, "compile NPC")

# 编译选项
VFLAGS = -O3 -fno-inline --autoflush --cc --exe --trace-fst --build --top-module ysyxSoCTop  -I$(YSYXSOC_DIR)/perip/uart16550/rtl -I$(YSYXSOC_DIR)/perip/spi/rtl --timescale "1ns/1ns" --no-timing
CFLAGS = -Wall -g $(shell llvm-config --cxxflags) -fPIE
CXXFLAGS = -Wall -g
LDFLAGS = -lreadline $(shell llvm-config --libs) $(NVBOARD_ARCHIVE) -lSDL2 -lSDL2_image -lSDL2_ttf

# 头文件目录
INCLUDE_DIRS = csrc/include csrc/include/cpu csrc/include/memory csrc/include/monitor csrc/include/device obj_dir/
NVINCLUDE_DIRS = $(INC_PATH)
VERIINCLUDE_DIRS = /usr/local/share/verilator/include /usr/local/share/verilator/include/vltstd
# INCLUDE_DIRS = $(shell find csrc -name "*.h")

# 自动查找源文件
#SRCS = $(wildcard *.c $(addsuffix /*.c, $(SRC_DIRS)))
#SRCS_CPP = $(wildcard *.cc $(addsuffix /*.cc, $(SRC_DIRS)))
SRCS = $(shell find csrc -name "*.c")
SRCS_CC = $(shell find csrc -name "*.cc")
SRCS_CPP = $(shell find csrc -name "*.cpp")
VSRC = $(shell find vsrc -name "*.v")

YSYXSOC_DIR = /home/zbc/new/ysyx-workbench/ysyxSoC
VSRC += $(shell find $(YSYXSOC_DIR)/perip -name "*.v")
VSRC += $(shell find $(YSYXSOC_DIR)/build -name "*.v")

# 包含目录
INCLUDES = $(addprefix -I, $(INCLUDE_DIRS))

# 默认目标
all: veri

veri: $(NVBOARD_ARCHIVE) compile_git
	verilator $(VFLAGS) $(VSRC) $(SRCS) $(SRCS_CPP) $(SRCS_CC) /home/zbc/new/ysyx-workbench/npc/constr/auto_bind.cpp $(addprefix -CFLAGS , $(CFLAGS)) $(addprefix -CFLAGS -I,$(NVINCLUDE_DIRS)) $(addprefix -LDFLAGS , $(LDFLAGS)) $(addprefix -CFLAGS -I/home/zbc/new/ysyx-workbench/npc/, $(INCLUDE_DIRS)) $(addprefix -LDFLAGS , $(LDFLAGS)) $(addprefix -CFLAGS -I, $(VERIINCLUDE_DIRS))

# npc启动参数
IMG = 
ARGS =

auto:
	python3 /home/zbc/ysyx-workbench/nvboard/scripts/auto_pin_bind.py /home/zbc/new/ysyx-workbench/npc/constr/top.nxdc /home/zbc/new/ysyx-workbench/npc/constr/auto_bind.cpp

run: veri
	./obj_dir/VysyxSoCTop $(ARGS) $(IMG)

gdb: veri
	udb ./obj_dir/Vtop	
# 清理目标文件和可执行文件
clean:
	#rm -f $(OBJS) $(TARGET)
	rm -rf obj_dir
# 伪目标
.PHONY: all clean
