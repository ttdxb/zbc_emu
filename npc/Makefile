all: sim

csrc=$(wildcard csrc/*.cpp)
vsrc=$(wildcard vsrc/*.v)

sim:
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	verilator  --cc --exe --trace -CFLAGS -g --build -j 0 -Wall $(csrc) $(vsrc)

run:sim
	./obj_dir/Vtop
include ../Makefile
