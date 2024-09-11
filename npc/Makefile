# 编译器和编译选项
CC = gcc
CXX = g++
CFLAGS = -Wall -g
LDFLAGS = -lreadline

# 源文件目录
# SRC_DIRS = csrc/cpu csrc/memory csrc/monitor csrc/utils csrc
# SRC_DIRS = $(shell find csrc -name "*.c")

# 头文件目录
INCLUDE_DIRS = csrc/include csrc/include/cpu csrc/include/memory csrc/include/monitor obj_dir/
# INCLUDE_DIRS = $(shell find csrc -name "*.h")

# 目标文件目录
BUILD_DIR = build

# 自动查找源文件
#SRCS = $(wildcard *.c $(addsuffix /*.c, $(SRC_DIRS)))
#SRCS_CPP = $(wildcard *.cc $(addsuffix /*.cc, $(SRC_DIRS)))
SRCS = $(shell find csrc -name "*.c")
SRCS_CPP = $(shell find csrc -name "*.cpp")

# 对应的目标文件
#OBJS = $(SRCS:.c=.o) $(SRCS_CPP:.cc=.o)
OBJS = $(patsubst %.c, $(BUILD_DIR)/%.o, $(SRCS)) $(patsubst %.cpp, $(BUILD_DIR)/%.o, $(SRCS_CPP))

# 包含目录
INCLUDES = $(addprefix -I, $(INCLUDE_DIRS))

# 目标文件
TARGET = main

# 默认目标
all: $(TARGET)

# 生成可执行文件
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) Vtop__ALL.a -o $(TARGET) $(LDFLAGS)

# 编译.c文件
$(BUILD_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# 编译.cpp文件
$(BUILD_DIR)/%.o: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CFLAGS) $(INCLUDES) -c $< -o $@

# 清理目标文件和可执行文件
clean:
	#rm -f $(OBJS) $(TARGET)
	rm -rf build

# 伪目标
.PHONY: all clean
