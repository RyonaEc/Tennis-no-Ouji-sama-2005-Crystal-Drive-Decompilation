#include "types.h"

extern u8 data_ov002_020fdc94[];
extern u8 data_ov002_020fdcac[];
extern u8 data_ov002_02102070[];
extern void func_ov002_02081b10(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);
asm void func_ov002_02081670(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r0, =data_ov002_02102070
    ldr r5, =data_ov002_020fdc94
    ldr r1, [r0]
    ldrb r0, [r5]
    add r3, r1, #0x4000
    ldr r4, =data_ov002_020fdcac
    ldrb r7, [r5, #1]
    ldr r11, [r3, #0xf6c]
    ldr r10, [r3, #0xf68]
    ldr sb, [r3, #0xf64]
    ldr r8, [r3, #0xf60]
    ldr r5, [r4]
    ldr r3, [r4, #4]
    strb r0, [sp, #0x20]
    mov r0, #0x6400000
    strb r7, [sp, #0x21]
    mov r7, #0
    str r0, [sp, #0x14]
    mov r0, #1
    ldr r2, =0x00003654
    str r5, [sp, #0x24]
    add r6, sp, #0x20
    str r3, [sp, #0x28]
    add r5, r1, r2
    str r7, [sp, #0x10]
    str r7, [sp, #0x1c]
    str r0, [sp, #0x18]
L816e4:
    add r0, sp, #0x24
    ldr r0, [r0, r7, lsl #2]
    mov lr, #0x14
    mov r1, r0, lsl #2
    add r4, r11, r0, lsl #2
    ldrh r0, [r11, r1]
    ldr r1, [sp, #0x10]
    ldr r2, [sp, #0x18]
    mov r0, r0, lsl #2
    ldrh r0, [r10, r0]
    ldr r3, =0x0000ffe3
    str r1, [sp]
    ldr r1, [sp, #0x14]
    str r1, [sp, #4]
    ldrb r12, [r6]
    mov r1, r0, lsl #2
    add r0, sb, r0, lsl #2
    str r12, [sp, #8]
    ldr r12, [sp, #0x10]
    str r12, [sp, #0xc]
    ldrh r12, [sb, r1]
    mla r1, r12, lr, r8
    bl func_ov002_02081b10
    ldr r0, [sp, #0x1c]
L81744:
    ldrh r3, [r4]
    mov r1, #0x14
    add r2, r5, r0, lsl #1
    mov r3, r3, lsl #2
    ldrh r3, [r10, r3]
    add r4, r4, #4
    add r0, r0, #1
    mov r3, r3, lsl #2
    ldrh r3, [sb, r3]
    cmp r0, #3
    mul r1, r3, r1
    ldr r1, [r8, r1]
    mov r1, r1, lsr #6
    strh r1, [r2, #0x34]
    blt L81744
    add r7, r7, #1
    cmp r7, #2
    add r6, r6, #1
    add r5, r5, #6
    blt L816e4
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}