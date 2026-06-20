.set noreorder

.section .text
.globl exception_vector

exception_vector:
    addiu $sp, $sp, -128

    sw $ra, 0($sp)
    sw $a0, 4($sp)
    sw $a1, 8($sp)

    jal exception_handler
    nop

    lw $ra, 0($sp)
    lw $a0, 4($sp)
    lw $a1, 8($sp)

    addiu $sp, $sp, 128

    eret