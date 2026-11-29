#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_020e6f18(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r11, r0
    mov r0, #0x158
    mul r3, r11, r0
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001744
    ldr r8, [r1]
    ldr r4, =0x00001824
    add r1, r8, r3
    ldrb r5, [r1, #0x2e6]
    add r1, r8, r0
    add r2, r8, #0x2e4
    mov r0, r5, lsr #1
    mov r5, r0, lsl #1
    sub r5, r5, #1
    rsb r5, r5, #0
    mov r6, r5, lsl #0x18
    mov r5, #0x38
    mla r1, r11, r5, r1
    add r10, r2, r3
    add sb, r8, r4
    str r1, [sp, #0x20]
    and r7, r0, #0xff
    mov r6, r6, asr #0x18
    bl func_ov002_0205bf64
    ldrb r1, [r8, #0x8c]
    sub r0, r0, #0x14
    mov r5, r0, lsl #0x10
    cmp r1, #0
    mov r0, #0
    str r0, [sp, #0x28]
    moveq r4, #0x1e0000
    ldr r1, [r10, #0x128]
    mov r0, #5
    mul r2, r1, r0
    mov r0, r2, asr #1
    add r0, r2, r0, lsr #30
    mov r0, r0, asr #2
    ldr r1, [r10, #0x4c]
    movne r4, #0x3c0000
    str r0, [sp, #0x24]
    ands r0, r1, #4
    beq Le6fe4
    ldr r0, [sp, #0x20]
    ldrb r0, [r0, #8]
    cmp r0, #0
    mvneq r0, #0
    muleq r0, r4, r0
    moveq r4, r0
    b Le6ff8
Le6fe4:
    ldrh r0, [r10, #0x50]
    ands r0, r0, #0x20
    mvnne r0, #0
    mulne r0, r4, r0
    movne r4, r0
Le6ff8:
    ldr r0, [sb, #4]
    bl func_02034148
    ldr r1, [sb]
    mov r0, r0, asr #0x10
    sub r1, r1, r4
    rsb r1, r1, #0
    mov r1, r1, asr #0x10
    mov r0, r0, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #0x168
    smulbb r1, r1, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    ldr r2, [sp, #0x24]
    ldr r4, =0xb60b60b7
    mul r0, r2, r6
    mov r3, r1, lsl #8
    mov r2, r3, lsr #0x1f
    smull r3, r12, r4, r3
    add r12, r12, r1, lsl #8
    mov r12, r12, asr #8
    add r12, r2, r12
    mul r1, r6, r12
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x2c
    str r0, [sp, #0x24]
    bl func_ov002_0204f770
    cmp r7, #1
    ldreq r0, [sp, #0x28]
    mvneq r1, #0
    muleq r1, r0, r1
    streq r1, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne Le70d0
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
Le70d0:
    ldr r1, [sp, #0x28]
    ldr r3, [sp, #0x24]
    add r2, sp, #0x2c
    mov r0, r5
    bl func_ov002_020532e4
    mov r4, r0
    ldr r0, [sb, #8]
    mov r1, r4
    rsb r0, r0, #0x110000
    bl _s32_div_f
    ldr r1, =0x0000157c
    str r0, [sp, #0x34]
    mul r1, r4, r1
    add r1, r1, r1, lsr #31
    add r1, r0, r1, asr #1
    str r1, [sp, #0x34]
    add r0, sp, #0x2c
    mov r1, #0x320000
    mov r2, #0
    bl func_ov002_020528cc
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    str r7, [sp, #8]
    ldr r1, =0x00000125
    str r3, [sp, #0xc]
    str r1, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    str r11, [sp, #0x1c]
    ldr r0, [sp, #0x2c]
    ldr r1, [sp, #0x30]
    ldr r2, [sp, #0x34]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r8, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}