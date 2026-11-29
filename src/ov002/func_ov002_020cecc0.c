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
asm void func_ov002_020cecc0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r1, #0x158
    mul r2, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r7, [r1]
    ldr r0, =0x00001744
    add r1, r7, r2
    ldrb r4, [r1, #0x2e6]
    add r1, r7, r0
    add r6, r7, #0x2e4
    mov r0, r4, lsr #1
    add r10, r6, r2
    mov r4, r0, lsl #1
    sub r4, r4, #1
    ldr r3, =0x00001824
    rsb r4, r4, #0
    mov r5, r4, lsl #0x18
    ldr r2, [sp, #0x20]
    mov r4, #0x38
    add sb, r7, r3
    mla r8, r2, r4, r1
    and r6, r0, #0xff
    mov r11, r5, asr #0x18
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r4, r0, lsl #0x10
    ldr r0, [r10, #0x128]
    str r0, [sp, #0x24]
    mov r0, #0x600000
    str r0, [sp, #0x28]
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r5, r0, asr #0x10
    mov r0, #0x1e
    mov r1, r10
    bl func_ov002_0205bee4
    ldr r1, [r10, #0x4c]
    ands r1, r1, #4
    beq Lced90
    ldrb r2, [r8, #8]
    cmp r2, #2
    addeq r1, r5, r0
    moveq r1, r1, lsl #0x10
    moveq r5, r1, asr #0x10
    cmp r2, #0
    subeq r0, r5, r0
    moveq r0, r0, lsl #0x10
    moveq r5, r0, asr #0x10
    b Lcedb4
Lced90:
    ldrh r2, [r10, #0x50]
    ands r1, r2, #0x10
    addne r1, r5, r0
    movne r1, r1, lsl #0x10
    movne r5, r1, asr #0x10
    ands r1, r2, #0x20
    subne r0, r5, r0
    movne r0, r0, lsl #0x10
    movne r5, r0, asr #0x10
Lcedb4:
    ldr r3, =0xb60b60b7
    mov r1, r5, lsl #8
    smull r0, r2, r3, r1
    add r2, r2, r5, lsl #8
    ldr r3, [sp, #0x24]
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #8
    add r2, r1, r2
    mul r1, r11, r2
    mul r0, r3, r11
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x2c
    str r0, [sp, #0x24]
    bl func_ov002_0204f770
    cmp r6, #1
    ldreq r0, [sp, #0x28]
    mvneq r1, #0
    muleq r1, r0, r1
    streq r1, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
    cmp r1, #0
    bne Lcee38
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
Lcee38:
    ldr r1, [sp, #0x28]
    ldr r3, [sp, #0x24]
    add r2, sp, #0x2c
    mov r0, r4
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
    str r6, [sp, #8]
    str r3, [sp, #0xc]
    mov r0, #0xd6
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
    add r2, r7, #0x38
    ldr r0, [r2]
    mov r1, #1
    bic r0, r0, #1
    str r0, [r2]
    add r0, sb, #0x100
    strh r1, [r0, #0xa]
    ldr r1, [r10, #0x4c]
    ands r1, r1, #4
    beq Lcef28
    ldrb r1, [r8, #9]
    add sp, sp, #0x3c
    cmp r1, #0
    moveq r1, #0
    streqh r1, [r0, #0xa]
    ldrb r0, [r8, #9]
    cmp r0, #2
    addeq r0, sb, #0x100
    moveq r1, #2
    streqh r1, [r0, #0xa]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcef28:
    cmp r6, #0
    bne Lcef60
    ldrh r1, [r10, #0x50]
    add sp, sp, #0x3c
    ands r1, r1, #0x80
    movne r1, #0
    strneh r1, [r0, #0xa]
    ldrh r0, [r10, #0x50]
    ands r0, r0, #0x40
    addne r0, sb, #0x100
    movne r1, #2
    strneh r1, [r0, #0xa]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcef60:
    ldrh r1, [r10, #0x50]
    ands r1, r1, #0x40
    movne r1, #0
    strneh r1, [r0, #0xa]
    ldrh r0, [r10, #0x50]
    ands r0, r0, #0x80
    addne r0, sb, #0x100
    movne r1, #2
    strneh r1, [r0, #0xa]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}