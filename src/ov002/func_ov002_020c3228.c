#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_020c3228(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r1, #0x158
    mul r4, r0, r1
    str r0, [sp, #0x20]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r8, [r0]
    ldr r0, =0x00001824
    add r2, r8, r4
    add r3, r8, #0x2e4
    add r10, r3, r4
    ldrb r2, [r2, #0x2e6]
    add sb, r8, r0
    add r4, r8, r1
    mov r3, r2, lsr #1
    mov r2, r3, lsl #1
    sub r2, r2, #1
    rsb r2, r2, #0
    ldr r0, [sp, #0x20]
    mov r1, #0x38
    mov r2, r2, lsl #0x18
    mla r11, r0, r1, r4
    mov r0, r2, asr #0x18
    and r7, r3, #0xff
    str r0, [sp, #0x24]
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    ldr r2, [r10, #0x128]
    mov r1, #5
    mul r3, r2, r1
    mov r1, r3, asr #1
    add r1, r3, r1, lsr #30
    mov r2, r1, asr #2
    mov r1, #3
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r5, r0, lsl #0x10
    mov r0, r1, asr #1
    str r0, [sp, #0x28]
    mov r4, #0x500000
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    mov r0, #0x28
    mov r1, r10
    bl func_ov002_0205bee4
    ldr r1, [r10, #0x4c]
    ands r1, r1, #4
    beq Lc331c
    ldrb r2, [r11, #8]
    cmp r2, #2
    addeq r1, r6, r0
    moveq r1, r1, lsl #0x10
    moveq r6, r1, asr #0x10
    cmp r2, #0
    subeq r0, r6, r0
    moveq r0, r0, lsl #0x10
    moveq r6, r0, asr #0x10
    b Lc3340
Lc331c:
    ldrh r2, [r10, #0x50]
    ands r1, r2, #0x10
    addne r1, r6, r0
    movne r1, r1, lsl #0x10
    movne r6, r1, asr #0x10
    ands r1, r2, #0x20
    subne r0, r6, r0
    movne r0, r0, lsl #0x10
    movne r6, r0, asr #0x10
Lc3340:
    ldr r3, =0xb60b60b7
    mov r1, r6, lsl #8
    smull r0, r2, r3, r1
    add r2, r2, r6, lsl #8
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #8
    add r2, r1, r2
    ldr r1, [sp, #0x24]
    ldr r3, [sp, #0x28]
    mul r2, r1, r2
    mov r1, r2, lsl #0x10
    ldr r0, [sp, #0x24]
    mov r1, r1, asr #0x10
    mul r0, r3, r0
    and r1, r1, #0xff
    add r2, sp, #0x2c
    str r0, [sp, #0x28]
    bl func_ov002_0204f770
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq Lc33ac
    ldrb r0, [r11, #9]
    cmp r0, #0
    moveq r4, #0x600000
    cmp r0, #2
    moveq r4, #0x400000
    b Lc33e0
Lc33ac:
    cmp r7, #0
    bne Lc33cc
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x80
    movne r4, #0x600000
    ands r0, r1, #0x40
    movne r4, #0x400000
    b Lc33e0
Lc33cc:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x40
    movne r4, #0x600000
    ands r0, r1, #0x80
    movne r4, #0x400000
Lc33e0:
    cmp r7, #1
    mvneq r0, #0
    muleq r0, r4, r0
    ldr r1, [sp, #0x2c]
    moveq r4, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne Lc3420
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
Lc3420:
    ldr r3, [sp, #0x28]
    add r2, sp, #0x2c
    mov r0, r5
    mov r1, r4
    bl func_ov002_020532e4
    ldr r2, =0x00002af8
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [sb, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x34]
    ldr r2, =0xffffea84
    add r0, sp, #0x2c
    mov r1, #0x320000
    bl func_ov002_020528cc
    ldrb r0, [r8, #0x8c]
    mov r3, #0
    cmp r0, #0
    moveq r1, #0xad
    ldr r0, =0xffffea84
    str r3, [sp]
    str r0, [sp, #4]
    str r7, [sp, #8]
    movne r1, #0xae
    str r3, [sp, #0xc]
    str r1, [sp, #0x10]
    ldrb r2, [r10]
    add r0, r10, #0x100
    mov r1, #0xc
    str r2, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    mul r1, r0, r1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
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