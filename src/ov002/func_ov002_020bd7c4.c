#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_0207b864();
asm void func_ov002_020bd7c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r1, #0x158
    mul r2, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r8, [r1]
    ldr r0, =0x00001744
    add r1, r8, r2
    ldrb r4, [r1, #0x2e6]
    add r1, r8, r0
    add r6, r8, #0x2e4
    mov r0, r4, lsr #1
    mov r4, r0, lsl #1
    sub r4, r4, #1
    rsb r4, r4, #0
    add r10, r6, r2
    mov r5, r4, lsl #0x18
    ldr r3, =0x00001824
    and r7, r0, #0xff
    mov r0, r5, asr #0x18
    ldr r2, [sp, #0x20]
    mov r4, #0x38
    mla r1, r2, r4, r1
    add sb, r8, r3
    str r1, [sp, #0x24]
    str r0, [sp, #0x28]
    bl func_ov002_0205bf64
    sub r5, r0, #0x14
    ldr r1, =data_ov002_02102070
    ldr r2, [r10, #0xc0]
    ldr r3, [r1]
    mov r11, r5, lsl #0x10
    ldr r1, [r10, #0xb8]
    add r3, r3, #0x2e4
    mov r0, #0x158
    mla r4, r1, r0, r3
    cmp r2, #0
    mov r5, #0x500000
    bne Lbd8e4
    ldr r3, [r10, #0x128]
    ldr r1, [sb, #4]
    ldr r0, [r4, #8]
    ldr r2, =0x55555556
    sub r0, r1, r0
    mov r3, r3, lsl #2
    smull r1, r6, r2, r3
    add r6, r6, r3, lsr #31
    bl func_02034148
    ldr r1, [r4, #4]
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    ldr r2, [sb]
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
    mov r4, r0
    b Lbd964
Lbd8e4:
    ldr r0, [r10, #0x128]
    mov r6, r0, lsl #1
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r1, r10
    mov r4, r0, asr #0x10
    mov r0, #0x1e
    bl func_ov002_0205bee4
    ldr r1, [r10, #0x4c]
    ands r1, r1, #4
    beq Lbd940
    ldr r1, [sp, #0x24]
    ldrb r2, [r1, #8]
    cmp r2, #2
    addeq r1, r4, r0
    moveq r1, r1, lsl #0x10
    moveq r4, r1, asr #0x10
    cmp r2, #0
    subeq r0, r4, r0
    moveq r0, r0, lsl #0x10
    moveq r4, r0, asr #0x10
    b Lbd964
Lbd940:
    ldrh r2, [r10, #0x50]
    ands r1, r2, #0x10
    addne r1, r4, r0
    movne r1, r1, lsl #0x10
    movne r4, r1, asr #0x10
    ands r1, r2, #0x20
    subne r0, r4, r0
    movne r0, r0, lsl #0x10
    movne r4, r0, asr #0x10
Lbd964:
    ldr r3, =0xb60b60b7
    mov r1, r4, lsl #8
    smull r0, r2, r3, r1
    add r2, r2, r4, lsl #8
    ldr r0, [sp, #0x28]
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #8
    add r2, r1, r2
    ldr r1, [sp, #0x28]
    mul r0, r6, r0
    mul r2, r1, r2
    mov r1, r2, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x2c
    mov r6, r0
    bl func_ov002_0204f770
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq Lbd9d0
    ldr r0, [sp, #0x24]
    ldrb r0, [r0, #9]
    cmp r0, #0
    moveq r5, #0x600000
    cmp r0, #2
    moveq r5, #0x400000
    b Lbda04
Lbd9d0:
    cmp r7, #0
    bne Lbd9f0
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x80
    movne r5, #0x600000
    ands r0, r1, #0x40
    movne r5, #0x400000
    b Lbda04
Lbd9f0:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x40
    movne r5, #0x600000
    ands r0, r1, #0x80
    movne r5, #0x400000
Lbda04:
    cmp r7, #1
    mvneq r0, #0
    muleq r0, r5, r0
    ldr r1, [sp, #0x2c]
    moveq r5, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r11, r0
    movlt r11, r0
    cmp r1, #0
    bne Lbda44
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r11, r0
    movlt r11, r0
Lbda44:
    add r2, sp, #0x2c
    mov r0, r11
    mov r1, r5
    mov r3, r6
    bl func_ov002_020532e4
    ldr r2, =0x0000157c
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [sb, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x34]
    add r0, sp, #0x2c
    mov r1, #0x320000
    mov r2, #0
    bl func_ov002_020528cc
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    str r7, [sp, #8]
    mov r0, #0x1000000
    str r0, [sp, #0xc]
    mov r0, #0xa3
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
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