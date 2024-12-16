.section entry, "ax"
.globl _start

.type _start, @function
.globl first_bootloader

_start:
  mv s0, zero
  la sp, _stack_pointer
  jal first_bootloader
  jal _trm_init
