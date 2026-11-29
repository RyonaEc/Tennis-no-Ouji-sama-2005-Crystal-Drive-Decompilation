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
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_02072338();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_0207b864();
asm void func_ov002_020dc090(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    str r0, [sp, #0x20]
    ldr r1, [sp, #0x20]
    mov r0, #0x158
    mul r0, r1, r0
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r8, [r2]
    add r2, r8, r0
    ldrb r2, [r2, #0x2e6]
    add sb, r8, r1
    add r7, r8, #0x2e4
    mov r2, r2, lsr #1
    mov r1, r2, lsl #1
    sub r1, r1, #1
    rsb r1, r1, #0
    mov r1, r1, lsl #0x18
    add r10, r7, r0
    and r6, r2, #0xff
    mov r5, r1, asr #0x18
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r4, r0, lsl #0x10
    mov r0, #0x500000
    str r0, [sp, #0x24]
    ldr r2, [r10, #0x128]
    ldrb r1, [sb, #0x8f]
    mov r0, #0x158
    mov r11, r2, lsl #1
    mla r7, r1, r0, r7
    ldr r1, [sb, #4]
    ldr r0, [r7, #8]
    sub r0, r1, r0
    bl func_02034148
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r1, [r7, #4]
    ldr r2, [sb]
    mov r0, r0, asr #0x10
    sub r1, r2, r1
    rsb r1, r1, #0
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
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
    mov r0, r0, asr #0x10
    bl func_ov002_0207b864
    mul r1, r11, r5
    mov r3, r0, lsl #8
    ldr r7, =0xb60b60b7
    mov r2, r3, lsr #0x1f
    smull r3, r12, r7, r3
    add r12, r12, r0, lsl #8
    mov r12, r12, asr #8
    add r12, r2, r12
    mov r11, r1
    mov r0, r1
    mul r1, r5, r12
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x28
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
    bne Ldc1f4
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
Ldc1f4:
    ldr r1, [sp, #0x24]
    add r2, sp, #0x28
    mov r0, r4
    mov r3, r11
    bl func_ov002_020532e4
    mov r4, r0
    ldr r0, =0x0000157c
    ldr r1, [sb, #8]
    mul r0, r4, r0
    mul r0, r4, r0
    rsb r2, r1, #0x30000
    add r0, r0, r0, lsr #31
    mov r1, r4
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x30]
    add r0, sp, #0x28
    mov r1, #0x320000
    mov r2, #0
    bl func_ov002_020528cc
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq Ldc260
    mov r0, #3
    bl func_ov002_02062dbc
    add r1, r0, #0xfe
    b Ldc27c
Ldc260:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x40
    movne r1, #0xfe
    bne Ldc27c
    ands r0, r1, #0x80
    movne r1, #0x100
    moveq r1, #0xff
Ldc27c:
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    str r6, [sp, #8]
    mov r0, #0x1000000
    str r0, [sp, #0xc]
    str r1, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    ldr r2, [sp, #0x30]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r2, r8, #0x38
    ldr r0, [r2]
    mov r1, #0
    bic r0, r0, #1
    str r0, [r2]
    ldr r3, [sb]
    ldr r0, [sp, #0x28]
    ldr r2, [sp, #0x2c]
    mla r3, r0, r4, r3
    str r3, [sp, #0x34]
    ldr r3, [sb, #4]
    add r0, sp, #0x34
    mla r3, r2, r4, r3
    str r3, [sp, #0x38]
    str r1, [sp, #0x3c]
    add r3, sp, #4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, #0x1a
    str r0, [sp, #0x10]
    sub r3, sp, #8
    ldmia sb, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, #0x2a
    mov r1, #0xc
    ldmia r3, {r2, r3}
    bl func_ov002_02072338
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}