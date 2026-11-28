#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_02062dbc();
extern void func_ov002_020780f8(void);
asm void func_ov002_020e6bd4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r10, r0
    mov r0, #0x158
    mul r2, r10, r0
    ldr r1, =data_ov002_02102070
    mov r0, #5
    ldr r7, [r1]
    ldr r6, =0x00001744
    add r1, r7, #0x2e4
    add sb, r1, r2
    ldr r1, [sb, #0x128]
    add r2, r7, r2
    mul r8, r1, r0
    ldrb r1, [r2, #0x2e6]
    add r0, r7, #0x1000
    ldr r4, [r0, #0xe60]
    mov r3, r1, lsr #1
    mov r1, r3, lsl #1
    sub r1, r1, #1
    rsb r11, r1, #0
    mov r1, r8, asr #1
    add r1, r8, r1, lsr #30
    add r8, r7, r6
    mov r6, #0x38
    mov r0, r11, lsl #0x18
    mla r12, r10, r6, r8
    ldr r5, =0x00001824
    ldr r2, [sb, #0x4c]
    add r8, r7, r5
    mov r5, r0, asr #0x18
    ands r0, r2, #4
    mov r0, #0
    str r4, [sp, #0x20]
    and r6, r3, #0xff
    mov r11, r1, asr #2
    str r0, [sp, #0x24]
    beq Le6c84
    ldrb r0, [r12, #8]
    cmp r0, #0
    mvneq r0, #0
    muleq r0, r4, r0
    streq r0, [sp, #0x20]
    b Le6c98
Le6c84:
    ldrh r0, [sb, #0x50]
    ands r0, r0, #0x20
    mvnne r0, #0
    mulne r0, r4, r0
    strne r0, [sp, #0x20]
Le6c98:
    ldr r0, [r8, #4]
    bl func_02034148
    mov r2, r0, asr #0x10
    ldr r1, [r8]
    ldr r0, [sp, #0x20]
    sub r1, r1, r0
    rsb r1, r1, #0
    mov r1, r1, asr #0x10
    mov r0, r2, lsl #0x10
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
    mov r12, r0, asr #0x10
    mov r2, r12, lsl #8
    mul r0, r11, r5
    ldr lr, =0xb60b60b7
    mov r1, r2, lsr #0x1f
    smull r2, r3, lr, r2
    add r3, r3, r12, lsl #8
    mov r3, r3, asr #8
    add r3, r1, r3
    mul r1, r5, r3
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x28
    mov r11, r0
    bl func_ov002_0204f770
    cmp r6, #1
    ldreq r0, [sp, #0x24]
    mvneq r1, #0
    muleq r1, r0, r1
    streq r1, [sp, #0x24]
    ldr r1, [sp, #0x28]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
    cmp r1, #0
    bne Le6d70
    ldr r0, [r8]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
Le6d70:
    ldr r1, [sp, #0x24]
    add r2, sp, #0x28
    mov r0, r4
    mov r3, r11
    bl func_ov002_020532e4
    mov r4, r0
    ldr r0, [r8, #8]
    mov r1, r4
    rsb r0, r0, #0xd8000
    bl _s32_div_f
    ldr r1, =0x0000157c
    str r0, [sp, #0x30]
    mul r1, r4, r1
    add r1, r1, r1, lsr #31
    add r1, r0, r1, asr #1
    str r1, [sp, #0x30]
    add r0, sp, #0x28
    mov r1, #0x320000
    mov r2, #0
    bl func_ov002_020528cc
    ldr r0, [sb, #0x4c]
    ands r0, r0, #4
    beq Le6ddc
    mov r0, #2
    bl func_ov002_02062dbc
    add r0, r0, #0x128
    b Le6e0c
Le6ddc:
    ldrb r0, [sb, #2]
    cmp r0, #2
    bhs Le6dfc
    ldrh r0, [sb, #0x50]
    ands r0, r0, #0x80
    ldrne r0, =0x00000129
    moveq r0, #0x128
    b Le6e0c
Le6dfc:
    ldrh r0, [sb, #0x50]
    ands r0, r0, #0x40
    ldrne r0, =0x00000129
    moveq r0, #0x128
Le6e0c:
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    str r6, [sp, #8]
    str r3, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrb r1, [sb]
    add r0, sb, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    str r10, [sp, #0x1c]
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    ldr r2, [sp, #0x30]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r7, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}