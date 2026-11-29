#include "types.h"

extern u8 data_020423f0[];
asm void func_0202a8bc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x150
    ldr r1, =data_020423f0
    add r4, sp, #0
    mov lr, r0
    ldmia r1, {r0, r1, r2, r3}
    stmia r4, {r0, r1, r2, r3}
    mov r5, #0
    mov r4, r5
    mov r3, #1
    mov r2, #2
    mov r1, #3
    add r0, sp, #0x10
L2a8f0:
    add r6, lr, r4
    ldrb r8, [r6, #0x20]
    add r6, lr, r3
    add r7, lr, r2
    mov r8, r8, lsl #0x18
    str r8, [r0, r5, lsl #2]
    ldrb r8, [r6, #0x20]
    ldr sb, [r0, r5, lsl #2]
    add r6, lr, r1
    orr r8, sb, r8, lsl #16
    str r8, [r0, r5, lsl #2]
    ldrb r7, [r7, #0x20]
    ldr r8, [r0, r5, lsl #2]
    add r4, r4, #4
    orr r7, r8, r7, lsl #8
    str r7, [r0, r5, lsl #2]
    ldrb r6, [r6, #0x20]
    ldr r7, [r0, r5, lsl #2]
    add r3, r3, #4
    orr r6, r7, r6
    str r6, [r0, r5, lsl #2]
    add r5, r5, #1
    cmp r5, #0x10
    add r2, r2, #4
    add r1, r1, #4
    blt L2a8f0
    mov r1, #0x10
    add r0, sp, #0x10
L2a960:
    sub r3, r1, #3
    sub r2, r1, #8
    sub r4, r1, #0xe
    sub r5, r1, #0x10
    ldr r3, [r0, r3, lsl #2]
    ldr r2, [r0, r2, lsl #2]
    ldr r4, [r0, r4, lsl #2]
    eor r2, r3, r2
    ldr r3, [r0, r5, lsl #2]
    eor r2, r4, r2
    eor r3, r3, r2
    mov r2, r3, lsl #1
    orr r2, r2, r3, lsr #31
    str r2, [r0, r1, lsl #2]
    add r1, r1, #1
    cmp r1, #0x50
    blt L2a960
    ldr r12, [lr]
    ldr r3, [lr, #4]
    ldr r2, [lr, #8]
    ldr r1, [lr, #0xc]
    ldr r0, [lr, #0x10]
    mov r7, #0
    ldr r6, [sp]
    add r5, sp, #0x10
L2a9c4:
    mvn r4, r3
    mov r10, r12, lsl #5
    and sb, r3, r2
    and r8, r4, r1
    ldr r4, [r5, r7, lsl #2]
    orr r10, r10, r12, lsr #27
    orr r8, sb, r8
    add r8, r10, r8
    add r0, r0, r8
    add r4, r4, r0
    add r7, r7, #1
    mov r0, r1
    add r8, r6, r4
    mov r4, r3, lsl #0x1e
    mov r1, r2
    orr r2, r4, r3, lsr #2
    cmp r7, #0x14
    mov r3, r12
    mov r12, r8
    blt L2a9c4
    ldr r7, [sp, #4]
    mov r6, #0x14
    add r5, sp, #0x10
L2aa20:
    mov sb, r12, lsl #5
    eor r8, r3, r2
    ldr r4, [r5, r6, lsl #2]
    orr sb, sb, r12, lsr #27
    eor r8, r1, r8
    add r8, sb, r8
    add r0, r0, r8
    add r4, r4, r0
    add r6, r6, #1
    mov r0, r1
    add r8, r7, r4
    mov r4, r3, lsl #0x1e
    mov r1, r2
    orr r2, r4, r3, lsr #2
    cmp r6, #0x28
    mov r3, r12
    mov r12, r8
    blt L2aa20
    ldr r7, [sp, #8]
    mov r6, #0x28
    add r5, sp, #0x10
L2aa74:
    orr r4, r2, r1
    mov r10, r12, lsl #5
    and sb, r2, r1
    and r8, r3, r4
    ldr r4, [r5, r6, lsl #2]
    orr r10, r10, r12, lsr #27
    orr r8, sb, r8
    add r8, r10, r8
    add r0, r0, r8
    add r4, r4, r0
    add r6, r6, #1
    mov r0, r1
    add r8, r7, r4
    mov r4, r3, lsl #0x1e
    mov r1, r2
    orr r2, r4, r3, lsr #2
    cmp r6, #0x3c
    mov r3, r12
    mov r12, r8
    blt L2aa74
    ldr r7, [sp, #0xc]
    mov r6, #0x3c
    add r5, sp, #0x10
L2aad0:
    mov sb, r12, lsl #5
    eor r8, r3, r2
    ldr r4, [r5, r6, lsl #2]
    orr sb, sb, r12, lsr #27
    eor r8, r1, r8
    add r8, sb, r8
    add r0, r0, r8
    add r4, r4, r0
    add r6, r6, #1
    mov r0, r1
    add r8, r7, r4
    mov r4, r3, lsl #0x1e
    mov r1, r2
    orr r2, r4, r3, lsr #2
    cmp r6, #0x50
    mov r3, r12
    mov r12, r8
    blt L2aad0
    ldr r4, [lr]
    add r6, lr, #4
    add r4, r4, r8
    str r4, [lr]
    ldr r4, [r6]
    add r5, lr, #8
    add r3, r4, r3
    str r3, [r6]
    ldr r3, [r5]
    add r4, lr, #0xc
    add r2, r3, r2
    str r2, [r5]
    ldr r2, [r4]
    add r3, lr, #0x10
    add r1, r2, r1
    str r1, [r4]
    ldr r2, [r3]
    mov r1, #0
    add r0, r2, r0
    str r0, [r3]
    str r1, [lr, #0x1c]
    add sp, sp, #0x150
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}