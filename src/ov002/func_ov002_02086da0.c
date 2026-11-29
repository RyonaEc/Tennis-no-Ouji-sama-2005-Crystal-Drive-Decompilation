#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02086fac();
asm void func_ov002_02086da0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r4, =data_ov002_02102070
    ldr r0, =0x000047d0
    ldr sb, [r4]
    mov r8, #0
    add r10, sb, r0
    mov r7, #0x3c
    str r8, [sp, #0xc]
    mov r11, r8
    mov r6, #5
    mov r5, #0x6400000
    mov r0, #0x7e
    str r0, [sp, #0x10]
L86dd8:
    cmp r8, #0
    bne L86e70
    ldrb r0, [sb, #0xc1]
    cmp r0, #1
    bne L86e28
    ldr r0, [r4]
    mov r2, #0x14
    add r3, r0, #0x4000
    ldr r0, [r3, #0xf6c]
    ldr r12, [r3, #0xf68]
    ldrh r0, [r0, #0x8c]
    ldr r1, [r3, #0xf64]
    ldr r3, [r3, #0xf60]
    mov r0, r0, lsl #2
    ldrh r0, [r12, r0]
    mov r12, r0, lsl #2
    add r0, r1, r0, lsl #2
    ldrh r12, [r1, r12]
    mla r1, r12, r2, r3
    b L86ea8
L86e28:
    ldrb r0, [sb, #0xc3]
    cmp r0, #1
    beq L86ef0
    ldr r0, [r4]
    mov r2, #0x14
    add r3, r0, #0x4000
    ldr r0, [r3, #0xf6c]
    ldr r12, [r3, #0xf68]
    ldrh r0, [r0, #0x94]
    ldr r1, [r3, #0xf64]
    ldr r3, [r3, #0xf60]
    mov r0, r0, lsl #2
    ldrh r0, [r12, r0]
    mov r12, r0, lsl #2
    add r0, r1, r0, lsl #2
    ldrh r12, [r1, r12]
    mla r1, r12, r2, r3
    b L86ea8
L86e70:
    ldr r0, [r4]
    mov r2, #0x14
    add r3, r0, #0x4000
    ldr r0, [r3, #0xf6c]
    ldr r12, [r3, #0xf68]
    ldrh r0, [r0, #0x90]
    ldr r1, [r3, #0xf64]
    ldr r3, [r3, #0xf60]
    mov r0, r0, lsl #2
    ldrh r0, [r12, r0]
    mov r12, r0, lsl #2
    add r0, r1, r0, lsl #2
    ldrh r12, [r1, r12]
    mla r1, r12, r2, r3
L86ea8:
    ldrb r2, [r10, #1]
    cmp r2, r8
    bne L86ed0
    ldrb r2, [r10, #3]
    cmp r2, #3
    bhs L86ed0
    ldrb r2, [r10, #2]
    cmp r2, #1
    moveq r2, r6
    beq L86ed4
L86ed0:
    ldr r2, [sp, #0xc]
L86ed4:
    str r2, [sp]
    mov r2, r7, lsl #0x10
    str r5, [sp, #4]
    ldr r3, [sp, #0x10]
    mov r2, r2, lsr #0x10
    str r11, [sp, #8]
    bl func_ov002_02086fac
L86ef0:
    add r8, r8, #1
    cmp r8, #2
    add r7, r7, #0x48
    blt L86dd8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}