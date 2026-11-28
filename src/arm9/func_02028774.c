#include "types.h"

extern u32 func_02028a38();
asm void func_02028774(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    mov r5, r0
    ldr r4, [r5, #0x2c]
    ldr r1, [r5, #8]
    add r0, sp, #4
    str r1, [sp, #4]
    ldr r3, [r5, #0x24]
    add r1, sp, #0
    mov r2, #1
    str r3, [sp, #8]
    bl func_02028a38
    ldrb r0, [sp]
    and r1, r0, #0x7f
    mov r0, r0, asr #7
    str r1, [r4, #0x10]
    and r0, r0, #1
    str r0, [r4, #0xc]
    ldr r2, [r4, #0x10]
    cmp r2, #0
    addeq sp, sp, #0xc
    moveq r0, #1
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldr r0, [r5, #0x30]
    cmp r0, #0
    ldrne r0, [sp, #8]
    addne r0, r0, r2
    strne r0, [sp, #8]
    bne L28808
    add r0, sp, #4
    add r1, r4, #0x14
    bl func_02028a38
    ldr r0, [r4, #0x10]
    mov r1, #0
    add r0, r4, r0
    strb r1, [r0, #0x14]
L28808:
    ldr r0, [r4, #0xc]
    cmp r0, #0
    beq L2884c
    add r0, sp, #4
    add r1, sp, #2
    mov r2, #2
    bl func_02028a38
    ldr r1, [r5, #8]
    ldr r0, =0x00000fff
    str r1, [r4]
    ldrh r2, [sp, #2]
    mov r1, #0
    and r0, r2, r0
    strh r0, [r4, #4]
    strh r1, [r4, #6]
    str r1, [r4, #8]
    b L2886c
L2884c:
    ldr r0, [r5, #8]
    add r1, r5, #0x22
    str r0, [r4]
    ldrh r0, [r5, #0x22]
    str r0, [r4, #4]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L2886c:
    ldr r1, [sp, #8]
    mov r0, #0
    str r1, [r5, #0x24]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, lr}
    bx lr
}