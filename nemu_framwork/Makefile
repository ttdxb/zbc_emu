# 编译器和编译选项
CC = gcc
CXX = g++
CFLAGS = -Wall -g
LDFLAGS = -lreadline 

# 源文件目录
# SRC_DIRS = csrc/cpu csrc/memory csrc/monitor csrc/utils csrc
# SRC_DIRS = $(shell find csrc -name "*.c")

# 头文件目录
INCLUDE_DIRS = csrc/include csrc/include/cpu csrc/include/memory csrc/include/monitor
# INCLUDE_DIRS = $(shell find csrc -name "*.h")

# 自动查找源文件
#SRCS = $(wildcard *.c $(addsuffix /*.c, $(SRC_DIRS)))
#SRCS_CPP = $(wildcard *.cc $(addsuffix /*.cc, $(SRC_DIRS)))
SRCS = $(shell find csrc -name "*.c")

# 对应的目标文件
OBJS = $(SRCS:.c=.o) $(SRCS_CPP:.cc=.o)

# 包含目录
INCLUDES = $(addprefix -I, $(INCLUDE_DIRS))

# 目标文件
TARGET = main

# 默认目标
all: $(TARGET)

# 生成可执行文件
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(TARGET) $(LDFLAGS)

# 编译.c文件
%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# 编译.cpp文件
%.o: %.cc
	$(CXX) $(CFLAGS) $(INCLUDES) -c $< -o $@

# 清理目标文件和可执行文件
clean:
	rm -f $(OBJS) $(TARGET)

# 伪目标
.PHONY: all clean
