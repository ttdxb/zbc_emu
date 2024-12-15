.section entry, "ax"
.globl _start

.type _start, @function
.globl boot_loader

_start:
  mv s0, zero
  la sp, _stack_pointer
  jal boot_loader
  jal _trm_init
