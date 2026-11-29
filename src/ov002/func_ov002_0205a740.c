#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern u32 func_ov002_02057a9c();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207b880();
asm void func_ov002_0205a740(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r1, #0x158
    mul r1, r0, r1
    str r0, [sp, #0x10]
    ldr r0, =data_ov002_02102070
    mov r2, #0x1c
    ldr r0, [r0]
    ldr r3, =0x00001824
    add r4, r0, r1
    ldrb sb, [r4, #0x2e6]
    add r7, r0, #0x274
    add r8, r0, #0x2e4
    mov r6, sb, lsr #1
    mov r4, r6, lsl #1
    sub r4, r4, #1
    rsb r4, r4, #0
    mov r5, r4, lsl #0x18
    mla r4, sb, r2, r7
    add r10, r8, r1
    add sb, r0, r3
    and r8, r6, #0xff
    mov r7, r5, asr #0x18
    bl func_ov002_0205bf64
    ldrb r1, [r4, #2]
    sub r0, r0, #0x14
    mov r6, r0, lsl #0x10
    add r0, r1, #0xe3
    and r0, r0, #0xff
    cmp r0, #1
    mov r4, #0x40000000
    ldr r11, [r10, #0x104]
    mov r1, #0
    add r0, sp, #0x14
    mov r5, #0x600000
    orrls r4, r4, #0x800000
    strh r1, [sp, #0x14]
    bl func_ov002_0207b880
    cmp r0, #0
    bne L5a7f0
    bl func_ov002_02053468
    ldrsh r1, [sp, #0x14]
    add r0, r1, r0
    strh r0, [sp, #0x14]
L5a7f0:
    ldrsh r12, [sp, #0x14]
    ldr r3, =0xb60b60b7
    mul r0, r11, r7
    mov r2, r12, lsl #8
    mov r1, r2, lsr #0x1f
    smull r2, r11, r3, r2
    add r11, r11, r12, lsl #8
    mov r11, r11, asr #8
    add r11, r1, r11
    mul r1, r7, r11
    strh r1, [sp, #0x14]
    ldrsh r1, [sp, #0x14]
    add r2, sp, #0x18
    mov r11, r0
    and r1, r1, #0xff
    bl func_ov002_0204f770
    cmp r8, #1
    mvneq r0, #0
    muleq r0, r5, r0
    ldr r1, [sp, #0x18]
    moveq r5, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
    cmp r1, #0
    bne L5a870
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
L5a870:
    add r2, sp, #0x18
    mov r0, r6
    mov r1, r5
    mov r3, r11
    bl func_ov002_020532e4
    ldr r3, [sp, #0x18]
    ldr r1, [sb, #8]
    mul r6, r3, r0
    rsbs r0, r1, #0x500000
    movmi r0, #0
    mov r1, r0, asr #8
    mov r0, #0x2a
    ldr r2, [sb, #4]
    mul r0, r1, r0
    sub r7, r5, r2
    bl func_ov002_0204f6ac
    mov r1, r0, lsl #8
    ldr r3, =0x5f533929
    mov r0, r1, lsr #0x1f
    smull r2, r5, r3, r1
    mov r5, r5, asr #0xb
    add r5, r0, r5
    ldr r0, =0x0000157c
    str r1, [sp, #0x20]
    ldr r2, [sb, #8]
    mul r11, r5, r1
    mul r3, r5, r0
    mov sb, #0
L5a8e0:
    add r3, r3, r0
    add sb, sb, #1
    mov sb, sb, lsl #0x10
    mov sb, sb, lsr #0x10
    cmp sb, #0x64
    add r11, r11, r1
    add r5, r5, #1
    mul r12, r5, r3
    add r12, r12, r12, lsr #31
    mov r12, r12, asr #1
    rsb r12, r12, #0
    add r12, r12, r11
    add r12, r2, r12
    bhi L5a920
    cmp r12, #0x30000
    bgt L5a8e0
L5a920:
    cmp r5, #0
    movle r5, #0xa
    mov r0, r6
    mov r1, r5
    bl _s32_div_f
    str r0, [sp, #0x18]
    mov r0, r7
    mov r1, r5
    bl _s32_div_f
    str r0, [sp, #0x1c]
    str r4, [sp]
    ldrb r1, [r10]
    mov r0, #0
    mov r3, r8
    str r1, [sp, #4]
    str r0, [sp, #8]
    ldr r0, [sp, #0x10]
    str r0, [sp, #0xc]
    ldr r0, [sp, #0x18]
    ldr r1, [sp, #0x1c]
    ldr r2, [sp, #0x20]
    bl func_ov002_02057a9c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}