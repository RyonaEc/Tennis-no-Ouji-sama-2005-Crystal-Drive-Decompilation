#include "types.h"

asm void func_ov002_0205c5a8(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    cmp r0, #0x28
    mov lr, #0
    addls pc, pc, r0, lsl #2
    b L5c6a0
    b L5c6a0
    b L5c6a0
    b L5c6a0
    b L5c6a0
    b L5c6a0
    b L5c664
    b L5c664
    b L5c664
    b L5c664
    b L5c664
    b L5c664
    b L5c6a0
    b L5c6a0
    b L5c6a0
    b L5c670
    b L5c6a0
    b L5c6a0
    b L5c6a0
    b L5c67c
    b L5c67c
    b L5c694
    b L5c694
    b L5c694
    b L5c694
    b L5c694
    b L5c694
    b L5c694
    b L5c694
    b L5c694
    b L5c688
    b L5c688
    b L5c6a0
    b L5c6a0
    b L5c6a0
    b L5c6a0
    b L5c6a0
    b L5c6a0
    b L5c6a0
    b L5c6a0
    b L5c664
    b L5c664
L5c664:
    mov r0, #8
    mov r12, #0x1c
    b L5c6a8
L5c670:
    mov r0, #5
    mov r12, #0xe
    b L5c6a8
L5c67c:
    mov r0, #0x12
    mov r12, #0x1c
    b L5c6a8
L5c688:
    mov r0, lr
    mov r12, #0x15
    b L5c6a8
L5c694:
    mov r0, lr
    mov r12, #0x1c
    b L5c6a8
L5c6a0:
    mov r0, #1
    mov r12, #0
L5c6a8:
    cmp r1, r0
    blt L5c6b8
    cmp r1, r12
    movle lr, #1
L5c6b8:
    strh r0, [r2]
    mov r0, lr
    strh r12, [r3]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}