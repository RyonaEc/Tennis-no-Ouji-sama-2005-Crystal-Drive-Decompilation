#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_0204f898();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_0207b864();
asm void func_ov002_020cdf90(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x84
    mov r1, #0x158
    mul r4, r0, r1
    str r0, [sp, #0x20]
    ldr r0, =data_ov002_02102070
    ldr r3, =0x00001744
    ldr r0, [r0]
    ldr r2, =0x00001824
    str r0, [sp, #0x28]
    add r0, r0, r4
    ldrb r1, [r0, #0x2e6]
    ldr r0, [sp, #0x28]
    add r5, r0, #0x2e4
    mov r0, r1, lsr #1
    mov r1, r0, lsl #1
    sub r1, r1, #1
    rsb r1, r1, #0
    mov r7, r1, lsl #0x18
    ldr r1, [sp, #0x28]
    add r6, r5, r4
    add r4, r1, r3
    add r11, r1, r2
    ldr r1, [sp, #0x20]
    mov r3, #0x38
    mla r2, r1, r3, r4
    and r4, r0, #0xff
    mov r0, r7, asr #0x18
    str r2, [sp, #0x24]
    str r0, [sp, #0x2c]
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r0, r0, lsl #0x10
    ldr r3, [r6, #0x128]
    mov r2, #5
    mul r7, r3, r2
    mov r2, r7, asr #1
    add r2, r7, r2, lsr #30
    ldr r1, =data_ov002_02102070
    mov r8, #0
    mov r2, r2, asr #2
    mov sb, #3
    str r0, [sp, #0x34]
    mul r0, r2, sb
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    str r0, [sp, #0x30]
    mov r0, #0x600000
    ldr r3, [r1]
    str r0, [sp, #0x38]
    mvn lr, #0
    mov r7, r8
    add r12, sp, #0x48
Lce064:
    ldrb r0, [r5]
    cmp r0, #0
    beq Lce0f4
    ldrb r0, [r5, #2]
    mov r1, r0, lsr #1
    cmp r1, r4
    beq Lce0f4
    mov r1, #0x1c
    mla r1, r0, r1, r3
    ldrb r0, [r1, #0x276]
    add r0, r0, #0xba
    and r0, r0, #0xff
    cmp r0, #1
    addls r0, r5, #4
    ldmlsia r0, {r0, r1, r2}
    stmlsia r12, {r0, r1, r2}
    ldrsh r10, [r6, #0xa]
    ldrsh r2, [r5, #0xa]
    ldrsh r1, [r6, #6]
    ldrsh r0, [r5, #6]
    sub r10, r10, r2
    mul r2, r10, r10
    sub r0, r1, r0
    mla r2, r0, r0, r2
    mvn r1, #0
    addls r8, r8, #1
    addls r12, r12, #0xc
    cmp lr, r1
    beq Lce0e0
    cmp r2, lr
    bge Lce0f4
Lce0e0:
    add r0, r5, #4
    mov lr, r2
    add r10, sp, #0x78
    ldmia r0, {r0, r1, r2}
    stmia r10, {r0, r1, r2}
Lce0f4:
    add r7, r7, #1
    cmp r7, #4
    add r5, r5, #0x158
    blt Lce064
    cmp r8, #0
    beq Lce118
    cmp r8, #1
    beq Lce130
    b Lce138
Lce118:
    add r0, sp, #0x78
    add r3, sp, #0x48
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r1, #0
    b Lce1c0
Lce130:
    mov r1, #0
    b Lce1c0
Lce138:
    ldr r0, [r6, #0x4c]
    ands r0, r0, #4
    beq Lce160
    ldr r0, [sp, #0x24]
    ldrb r0, [r0, #8]
    cmp r0, #2
    moveq sb, #0
    cmp r0, #0
    moveq sb, #1
    b Lce174
Lce160:
    ldrh r1, [r6, #0x50]
    ands r0, r1, #0x10
    movne sb, #0
    ands r0, r1, #0x20
    movne sb, #1
Lce174:
    cmp sb, #0
    bne Lce194
    ldr r1, [sp, #0x48]
    ldr r0, [sp, #0x54]
    cmp r1, r0
    movgt r1, #0
    movle r1, #1
    b Lce1a8
Lce194:
    ldr r1, [sp, #0x48]
    ldr r0, [sp, #0x54]
    cmp r1, r0
    movlt r1, #0
    movge r1, #1
Lce1a8:
    cmp sb, #3
    addeq r0, sp, #0x78
    addeq r3, sp, #0x48
    ldmeqia r0, {r0, r1, r2}
    stmeqia r3, {r0, r1, r2}
    moveq r1, #0
Lce1c0:
    mov r0, #0xc
    mul r5, r1, r0
    add r0, sp, #0x4c
    ldr r1, [r11, #4]
    ldr r0, [r0, r5]
    sub r0, r1, r0
    bl func_02034148
    add r1, sp, #0x48
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r1, [r1, r5]
    ldr r2, [r11]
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
    ldr r2, [sp, #0x30]
    ldr r1, [sp, #0x2c]
    ldr r5, =0xb60b60b7
    mul r1, r2, r1
    mov r3, r0, lsl #8
    mov r2, r3, lsr #0x1f
    smull r3, r7, r5, r3
    add r7, r7, r0, lsl #8
    mov r7, r7, asr #8
    str r1, [sp, #0x30]
    mov r0, r1
    ldr r1, [sp, #0x2c]
    add r7, r2, r7
    mul r2, r1, r7
    mov r1, r2, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x3c
    bl func_ov002_0204f770
    cmp r4, #1
    ldreq r0, [sp, #0x38]
    mvneq r1, #0
    muleq r1, r0, r1
    ldr r2, [sp, #0x3c]
    streq r1, [sp, #0x38]
    cmp r2, #0
    ldrlt r0, [sp, #0x34]
    mvnlt r1, #0
    mullt r1, r0, r1
    strlt r1, [sp, #0x34]
    cmp r2, #0
    bne Lce2cc
    ldr r0, [r11]
    cmp r0, #0
    ldrlt r0, [sp, #0x34]
    mvnlt r1, #0
    mullt r1, r0, r1
    strlt r1, [sp, #0x34]
Lce2cc:
    ldr r0, [sp, #0x34]
    ldr r1, [sp, #0x38]
    ldr r3, [sp, #0x30]
    add r2, sp, #0x3c
    bl func_ov002_020532e4
    ldr r2, =0x00002af8
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [r11, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x44]
    mov r3, #0
    ldr r0, =0xffffea84
    str r3, [sp]
    str r0, [sp, #4]
    str r4, [sp, #8]
    str r3, [sp, #0xc]
    mov r0, #0xda
    str r0, [sp, #0x10]
    ldrb r1, [r6]
    add r0, r6, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x3c]
    ldr r1, [sp, #0x40]
    ldr r2, [sp, #0x44]
    bl func_ov002_02057068
    bl func_ov002_0204f898
    bl func_ov002_020780f8
    ldr r0, [sp, #0x28]
    add r1, r0, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}