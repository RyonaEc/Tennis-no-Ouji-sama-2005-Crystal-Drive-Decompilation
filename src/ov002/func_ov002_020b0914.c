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
asm void func_ov002_020b0914(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x7c
    mov r1, #0x158
    mul r3, r0, r1
    str r0, [sp, #0x20]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r7, [r0]
    ldr r2, =0x00001744
    add r0, r7, r3
    ldrb r0, [r0, #0x2e6]
    add r8, r7, r1
    add r4, r7, r2
    add r6, r7, #0x2e4
    mov r0, r0, lsr #1
    add sb, r6, r3
    mov r3, r0, lsl #1
    sub r3, r3, #1
    rsb r3, r3, #0
    mov r3, r3, lsl #0x18
    ldr r1, [sp, #0x20]
    mov r2, #0x38
    mla r2, r1, r2, r4
    str r2, [sp, #0x24]
    and r5, r0, #0xff
    mov r11, r3, asr #0x18
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov lr, #0
    ldr r2, [sb, #0x128]
    mov r1, #5
    mul r3, r2, r1
    mov r1, r3, asr #1
    add r1, r3, r1, lsr #30
    mov r1, r1, asr #2
    mov r10, #3
    mul r2, r1, r10
    add r1, r2, r2, lsr #31
    mov r4, r0, lsl #0x10
    mov r0, r1, asr #1
    str r0, [sp, #0x28]
    mov r0, #0x600000
    add r3, sp, #0x3c
    str r0, [sp, #0x2c]
    mov r12, lr
Lb09c8:
    ldrb r0, [r6]
    cmp r0, #0
    beq Lb09f4
    ldrb r0, [r6, #2]
    mov r0, r0, lsr #1
    cmp r0, r5
    addne r0, r6, #4
    ldmneia r0, {r0, r1, r2}
    stmneia r3, {r0, r1, r2}
    addne lr, lr, #1
    addne r3, r3, #0xc
Lb09f4:
    add r12, r12, #1
    cmp r12, #4
    add r6, r6, #0x158
    blt Lb09c8
    cmp lr, #1
    moveq r1, #0
    beq Lb0ab4
    ldr r0, [sb, #0x4c]
    ands r0, r0, #4
    beq Lb0a38
    ldr r0, [sp, #0x24]
    ldrb r0, [r0, #8]
    cmp r0, #2
    moveq r10, #0
    cmp r0, #0
    moveq r10, #1
    b Lb0a4c
Lb0a38:
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x10
    movne r10, #0
    ands r0, r1, #0x20
    movne r10, #1
Lb0a4c:
    cmp r10, #3
    bne Lb0a80
    ldr r0, =data_ov002_02102070
    ldrb r1, [r8, #0x8f]
    ldr r2, [r0]
    mov r0, #0x158
    mla r0, r1, r0, r2
    add r0, r0, #0x2e8
    add r3, sp, #0x3c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r1, #0
    b Lb0ab4
Lb0a80:
    cmp r10, #0
    bne Lb0aa0
    ldr r1, [sp, #0x3c]
    ldr r0, [sp, #0x48]
    cmp r1, r0
    movgt r1, #0
    movle r1, #1
    b Lb0ab4
Lb0aa0:
    ldr r1, [sp, #0x3c]
    ldr r0, [sp, #0x48]
    cmp r1, r0
    movlt r1, #0
    movge r1, #1
Lb0ab4:
    mov r0, #0xc
    mul r3, r1, r0
    add r12, sp, #0x3c
    add r6, r12, r3
    add r10, sp, #0x6c
    ldmia r6, {r0, r1, r2}
    stmia r10, {r0, r1, r2}
    ldr r0, [r12, r3]
    cmp r0, #0
    sublt r0, r0, #0x300000
    strlt r0, [r6]
    addge r0, r0, #0x300000
    strge r0, [r6]
    add r0, sp, #0x40
    ldr r1, [r8, #4]
    ldr r0, [r0, r3]
    sub r0, r1, r0
    bl func_02034148
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r2, [r8]
    ldr r1, [r6]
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
    ldr r1, [sp, #0x28]
    ldr r6, =0xb60b60b7
    mul r2, r1, r11
    mov r3, r0, lsl #8
    mov r1, r3, lsr #0x1f
    smull r3, r10, r6, r3
    add r10, r10, r0, lsl #8
    mov r10, r10, asr #8
    add r10, r1, r10
    mul r1, r11, r10
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    str r2, [sp, #0x28]
    mov r0, r2
    and r1, r1, #0xff
    add r2, sp, #0x30
    bl func_ov002_0204f770
    cmp r5, #1
    ldreq r0, [sp, #0x2c]
    mvneq r1, #0
    muleq r1, r0, r1
    streq r1, [sp, #0x2c]
    ldr r1, [sp, #0x30]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
    cmp r1, #0
    bne Lb0bd8
    ldr r0, [r8]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
Lb0bd8:
    ldr r1, [sp, #0x2c]
    ldr r3, [sp, #0x28]
    add r2, sp, #0x30
    mov r0, r4
    bl func_ov002_020532e4
    mov r4, r0
    ldr r0, =0x00002af8
    ldr r1, [r8, #8]
    mul r0, r4, r0
    mul r0, r4, r0
    rsb r2, r1, #0x30000
    add r0, r0, r0, lsr #31
    mov r1, r4
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x38]
    mov r3, #0
    ldr r1, =0xffffea84
    str r3, [sp]
    str r1, [sp, #4]
    str r5, [sp, #8]
    mov r0, #0x75
    str r3, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrb r1, [sb]
    add r0, sb, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x30]
    ldr r1, [sp, #0x34]
    ldr r2, [sp, #0x38]
    bl func_ov002_02057068
    bl func_ov002_0204f898
    ldr r1, [r8, #4]
    ldr r0, [sp, #0x34]
    ldr r2, [sp, #0x70]
    mla r1, r0, r4, r1
    sub r0, r2, r1
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r2, [r8]
    ldr r1, [sp, #0x30]
    ldr r3, [sp, #0x6c]
    mla r2, r1, r4, r2
    sub r1, r3, r2
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    mov r0, #0x168
    smulbb r2, r2, r0
    mov r0, r2, asr #0xf
    add r0, r2, r0, lsr #16
    add r1, r8, #0x100
    mov r0, r0, asr #0x10
    strh r0, [r1, #0xa]
    bl func_ov002_020780f8
    add r1, r7, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x7c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}