.set noreorder
.set noat

.section .text
.globl _start

_start:
    la  $sp, stack_top

    jal clear_bss
    nop

    jal kernel_main
    nop

halt:
    j halt
    nop

.section .bss
.align 4

stack:
    .space 16384
stack_top: