#include "types.h"

extern u32 func_02008164();
asm void func_02012904(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r5, r1
    mov lr, #0x45
    strb lr, [r5, #3]
    ldrb r1, [r5, #3]
    mov r4, r2
    mov r12, #0x17
    strb r1, [r5, #2]
    ldrb r6, [r5, #2]
    mov r3, #1
    mov r1, #0x2f
    strb r6, [r5, #1]
    ldrb r2, [r5, #1]
    mov r6, r0
    strb r2, [r5]
    strb r12, [r5, #4]
    strb r3, [r5, #6]
    strb r1, [r5, #5]
    strb lr, [r4, #3]
    ldrb r0, [r4, #3]
    strb r0, [r4, #2]
    ldrb r0, [r4, #2]
    strb r0, [r4, #1]
    ldrb r0, [r4, #1]
    strb r0, [r4]
    strb r12, [r4, #4]
    strb r3, [r4, #6]
    strb r1, [r4, #5]
    bl func_02008164
    cmp r0, #1
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r2, [r6]
    mov r0, #0
    mov r1, r0
    cmp r2, #0
    ldmleia sp!, {r4, r5, r6, lr}
    bxle lr
L1299c:
    add r12, r6, r1
    ldrb r2, [r12, #4]
    cmp r2, #1
    beq L129c0
    cmp r2, #2
    beq L129cc
    cmp r2, #3
    beq L129f4
    b L12a0c
L129c0:
    ldrb r2, [r12, #0x1c]
    strb r2, [r5]
    b L12a0c
L129cc:
    cmp r0, #0
    ldrneb r2, [r12, #0x24]
    add r0, r0, #1
    strneb r2, [r4, #5]
    ldreqb r2, [r12, #0x24]
    streqb r2, [r4, #6]
    ldrb r3, [r12, #0x1c]
    ldrb r2, [r12, #0xc]
    strb r3, [r4, r2]
    b L12a0c
L129f4:
    ldrb r2, [r12, #0xc]
    cmp r2, #0
    ldreqb r2, [r12, #0x1c]
    streqb r2, [r5, #4]
    ldrneb r2, [r12, #0x1c]
    strneb r2, [r4, #4]
L12a0c:
    ldr r2, [r6]
    add r1, r1, #1
    cmp r1, r2
    blt L1299c
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}