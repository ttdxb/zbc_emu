all: sim

CFLAGS = -Wall -g
LDFLAGS = -lreadline 

//csrc=$(wildcard csrc/*.cpp)
vsrc=$(wildcard vsrc/*.v)
csrc=$(shell find csrc -name "*.c")
hsrc=csrc/include csrc/include/cpu csrc/include/memory csrc/include/monitor
INCLUDES = $(addprefix -I, $(hsrc))

sim:
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	//verilator  --cc --exe --trace -CFLAGS -g --build -j 0 -Wall $(csrc) $(vsrc)
	verilator  --cc --exe --trace -CFLAGS $(CFLAGS) INCLUDES -LDFLAGS $(LDFLAGS) --build -j 0 -Wall $(csrc) $(vsrc)

run:sim
	./obj_dir/Vtop

.PHONY: clean
clean:
	rm -rf obj_dir

include ../Makefile
