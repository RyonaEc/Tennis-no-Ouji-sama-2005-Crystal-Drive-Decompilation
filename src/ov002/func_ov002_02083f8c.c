#include "types.h"

extern u8 data_ov002_02102070[];
asm void func_ov002_02083f8c(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    cmp r0, #0
    ldr r1, =0x000036ac
    ldr r3, [r2]
    moveq lr, #1
    add r12, r3, r1
    add r1, r12, #5
    add r2, r1, r0
    ldrb r0, [r2]
    movne lr, #0
    add r1, r12, #5
    add r0, r0, #1
    strb r0, [r2]
    ldrb r0, [r3, #0x8e]
    add r1, r1, lr
    cmp r0, #0
    beq L83fec
    cmp r0, #1
    beq L83ffc
    cmp r0, #2
    beq L84018
    b L840ac
L83fec:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L83ffc:
    ldrb r0, [r2]
    add sp, sp, #4
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    ldmia sp!, {lr}
    bx lr
L84018:
    ldrb r0, [r3, #0xbc]
    cmp r0, #2
    bne L84040
    ldrb r0, [r2]
    add sp, sp, #4
    cmp r0, #6
    moveq r0, #1
    movne r0, #0
    ldmia sp!, {lr}
    bx lr
L84040:
    ldrb r0, [r2]
    cmp r0, #5
    bls L8409c
    cmp r0, #6
    bne L8408c
    ldrb r0, [r1]
    cmp r0, #6
    moveq r0, #1
    streqb r0, [r12, #9]
    addeq sp, sp, #4
    moveq r0, #0
    ldmeqia sp!, {lr}
    bxeq lr
    cmp r0, #5
    moveq r0, #0
    add sp, sp, #4
    movne r0, #1
    ldmia sp!, {lr}
    bx lr
L8408c:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L8409c:
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {lr}
    bx lr
L840ac:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}