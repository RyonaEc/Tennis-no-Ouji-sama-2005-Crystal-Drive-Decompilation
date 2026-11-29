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
asm void func_ov002_020e4890(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    mov r10, r0
    mov r0, #0x158
    mul r0, r10, r0
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r7, [r2]
    ldr r2, =0x00001824
    add r3, r7, r0
    ldrb r3, [r3, #0x2e6]
    add r5, r7, r1
    mov r1, #0x38
    mov r4, r3, lsr #1
    mla r1, r10, r1, r5
    mov r3, r4, lsl #1
    sub r3, r3, #1
    rsb r3, r3, #0
    add r6, r7, #0x2e4
    add sb, r6, r0
    mov r3, r3, lsl #0x18
    mov r0, r3, asr #0x18
    str r1, [sp, #0x20]
    add r8, r7, r2
    and r6, r4, #0xff
    str r0, [sp, #0x24]
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r11, r0, lsl #0x10
    mov r5, #0x760000
    bl func_ov002_0205bf64
    mov r1, #0
    add r0, r0, #0x14
    cmp r6, #0
    str r1, [sp, #0x30]
    moveq r1, #1
    add r1, r7, r1
    ldrb r1, [r1, #0x3d]
    mov r0, r0, lsl #0x10
    cmp r1, #0x17
    moveq r1, #1
    streq r1, [sp, #0x30]
    add r1, r7, #0xa8
    ldrb r2, [r1, r10]
    add r1, r1, r10
    moveq r5, #0x8c0000
    str r1, [sp, #0x34]
    cmp r2, #0
    bne Le497c
    ldr r2, [sb, #0x128]
    mov r1, #5
    mul r3, r2, r1
    mov r1, r3, asr #1
    add r1, r3, r1, lsr #30
    mov r1, r1, asr #2
    mov r1, r1, lsl #1
    str r1, [sp, #0x28]
    ldr r4, =0xfffff448
    b Le49ac
Le497c:
    ldr r2, [sb, #0x128]
    mov r1, #5
    mul r3, r2, r1
    mov r1, r3, asr #1
    add r1, r3, r1, lsr #30
    mov r2, r1, asr #2
    mov r1, #3
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    ldr r4, =0xfffffa24
    str r1, [sp, #0x28]
Le49ac:
    ldr r1, =0x0000157c
    cmp r6, #1
    sub r1, r1, r4
    str r1, [sp, #0x2c]
    mvneq r1, #0
    muleq r1, r5, r1
    moveq r5, r1
    mov r1, #0
    str r1, [sp, #0x38]
    ldr r1, [sb, #0x4c]
    ands r1, r1, #4
    beq Le49fc
    ldr r1, [sp, #0x20]
    ldrb r1, [r1, #8]
    cmp r1, #2
    streq r0, [sp, #0x38]
    cmp r1, #0
    rsbeq r0, r0, #0
    streq r0, [sp, #0x38]
    b Le4a14
Le49fc:
    ldrh r2, [sb, #0x50]
    ands r1, r2, #0x10
    strne r0, [sp, #0x38]
    ands r1, r2, #0x20
    rsbne r0, r0, #0
    strne r0, [sp, #0x38]
Le4a14:
    str r5, [sp, #0x3c]
    ldr r1, [sp, #0x38]
    ldr r0, [r8]
    sub r0, r1, r0
    str r0, [sp, #0x38]
    ldr r0, [r8, #4]
    sub r0, r5, r0
    str r0, [sp, #0x3c]
    ldrsh r0, [sp, #0x3e]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #0x3a]
    mov r0, r0, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #0x168
    smulbb r1, r1, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r12, r0, asr #0x10
    ldr r1, [sp, #0x28]
    ldr r0, [sp, #0x24]
    ldr lr, =0xb60b60b7
    mul r0, r1, r0
    mov r2, r12, lsl #8
    mov r1, r2, lsr #0x1f
    smull r2, r3, lr, r2
    add r3, r3, r12, lsl #8
    mov r3, r3, asr #8
    add r3, r1, r3
    ldr r1, [sp, #0x24]
    str r0, [sp, #0x28]
    mul r2, r1, r3
    mov r1, r2, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x40
    bl func_ov002_0204f770
    ldr r1, [sp, #0x40]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r11, r0
    movlt r11, r0
    cmp r1, #0
    bne Le4ae8
    ldr r0, [r8]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r11, r0
    movlt r11, r0
Le4ae8:
    ldr r3, [sp, #0x28]
    add r2, sp, #0x40
    mov r0, r11
    mov r1, r5
    bl func_ov002_020532e4
    mov r1, r0
    ldr r0, [sp, #0x2c]
    mul r2, r0, r1
    mul r0, r1, r2
    ldr r2, [r8, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x48]
    ldr r0, [sp, #0x30]
    cmp r0, #0
    bne Le4b40
    add r0, sp, #0x40
    mov r2, r4
    mov r1, #0x320000
    bl func_ov002_020528cc
Le4b40:
    ldr r0, [sp, #0x34]
    mov r3, #0
    ldrb r0, [r0]
    cmp r0, #0
    ldreq r0, =0x00000121
    str r3, [sp]
    str r4, [sp, #4]
    str r6, [sp, #8]
    ldrne r0, =0x00000122
    str r3, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrb r1, [sb]
    add r0, sb, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    str r10, [sp, #0x1c]
    ldr r0, [sp, #0x40]
    ldr r1, [sp, #0x44]
    ldr r2, [sp, #0x48]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r7, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}