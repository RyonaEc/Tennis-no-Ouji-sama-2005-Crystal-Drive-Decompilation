#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern u32 func_ov002_02057a9c();
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02080460();
extern u32 func_ov002_0208070c();
asm void func_ov002_020db004(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r10, r0
    mov r0, #0x158
    mul r4, r10, r0
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001744
    ldr r3, [r1]
    ldr r5, =0x00001824
    add r1, r3, r4
    ldrb r6, [r1, #0x2e6]
    add r1, r3, r0
    add r2, r3, #0x2e4
    mov r0, r6, lsr #1
    mov r6, r0, lsl #1
    sub r6, r6, #1
    rsb r7, r6, #0
    mov r6, #0x38
    and r0, r0, #0xff
    mov r7, r7, lsl #0x18
    str r0, [sp, #0x10]
    mov r0, r7, asr #0x18
    add sb, r2, r4
    mla r11, r10, r6, r1
    add r8, r3, r5
    str r0, [sp, #0x14]
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    ldr r1, [sb, #0x4c]
    mov r6, r0, lsl #0x10
    ands r0, r1, #4
    mov r5, #0x8c0000
    beq Ldb09c
    ldrb r0, [r11, #0xa]
    cmp r0, #0
    moveq r4, #0x3c0000
    movne r4, #0x500000
    b Ldb0ac
Ldb09c:
    ldrh r0, [sb, #0x54]
    ands r0, r0, #0x100
    movne r4, #0x3c0000
    moveq r4, #0x500000
Ldb0ac:
    cmp r4, #0x500000
    bne Ldb0c0
    mov r0, r10
    bl func_ov002_0208070c
    b Ldb0c8
Ldb0c0:
    mov r0, r10
    bl func_ov002_02080460
Ldb0c8:
    ldr r0, [sb, #0x104]
    str r0, [sp, #0x18]
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r7, r0, asr #0x10
    mov r1, sb
    mov r0, #0x1e
    bl func_ov002_0205bee4
    ldr r1, [sb, #0x4c]
    ands r1, r1, #4
    beq Ldb120
    ldrb r2, [r11, #8]
    cmp r2, #2
    addeq r1, r7, r0
    moveq r1, r1, lsl #0x10
    moveq r7, r1, asr #0x10
    cmp r2, #0
    subeq r0, r7, r0
    moveq r0, r0, lsl #0x10
    moveq r7, r0, asr #0x10
    b Ldb144
Ldb120:
    ldrh r2, [sb, #0x50]
    ands r1, r2, #0x10
    addne r1, r7, r0
    movne r1, r1, lsl #0x10
    movne r7, r1, asr #0x10
    ands r1, r2, #0x20
    subne r0, r7, r0
    movne r0, r0, lsl #0x10
    movne r7, r0, asr #0x10
Ldb144:
    ldr r3, =0xb60b60b7
    mov r1, r7, lsl #8
    smull r0, r2, r3, r1
    add r2, r2, r7, lsl #8
    mov r2, r2, asr #8
    mov r1, r1, lsr #0x1f
    add r2, r1, r2
    ldr r1, [sp, #0x14]
    ldr r3, [sp, #0x18]
    mul r2, r1, r2
    mov r1, r2, lsl #0x10
    ldr r0, [sp, #0x14]
    mov r1, r1, asr #0x10
    mul r0, r3, r0
    add r2, sp, #0x24
    and r1, r1, #0xff
    str r0, [sp, #0x18]
    bl func_ov002_0204f770
    ldr r0, [sp, #0x10]
    ldr r1, [sp, #0x24]
    cmp r0, #1
    mvneq r0, #0
    muleq r0, r5, r0
    moveq r5, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
    cmp r1, #0
    bne Ldb1d0
    ldr r0, [r8]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
Ldb1d0:
    ldr r3, [sp, #0x18]
    add r2, sp, #0x24
    mov r0, r6
    mov r1, r5
    bl func_ov002_020532e4
    ldr r3, [sp, #0x24]
    ldr r2, [r8, #4]
    mul r0, r3, r0
    str r0, [sp, #0x1c]
    sub r0, r5, r2
    ldr r1, [r8, #8]
    str r0, [sp, #0x20]
    subs r0, r4, r1
    movmi r0, #0
    mov r1, r0, asr #8
    mov r0, #0x2a
    mul r0, r1, r0
    bl func_ov002_0204f6ac
    mov r1, r0, lsl #8
    ldr r3, =0x5f533929
    mov r0, r1, lsr #0x1f
    smull r2, r4, r3, r1
    mov r4, r4, asr #0xb
    add r4, r0, r4
    ldr r0, =0x0000157c
    str r1, [sp, #0x2c]
    mul r6, r4, r1
    mul r3, r4, r0
    ldr r2, [r8, #8]
    mov r7, #0
Ldb248:
    add r7, r7, #1
    mov r7, r7, lsl #0x10
    mov r7, r7, lsr #0x10
    cmp r7, #0x64
    add r6, r6, r1
    add r3, r3, r0
    add r4, r4, #1
    mul r11, r4, r3
    add r11, r11, r11, lsr #31
    mov r11, r11, asr #1
    rsb r11, r11, #0
    add r11, r11, r6
    add r11, r2, r11
    bhi Ldb288
    cmp r11, #0x30000
    bgt Ldb248
Ldb288:
    cmp r4, #0
    movle r4, #0xa
    ldr r0, [sp, #0x1c]
    mov r1, r4
    bl _s32_div_f
    str r0, [sp, #0x24]
    ldr r0, [sp, #0x20]
    mov r1, r4
    bl _s32_div_f
    str r0, [sp, #0x28]
    mov r0, #0x40000000
    str r0, [sp]
    ldrb r1, [sb]
    mov r0, #0
    ldr r3, [sp, #0x10]
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r10, [sp, #0xc]
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x28]
    ldr r2, [sp, #0x2c]
    bl func_ov002_02057a9c
    mov r0, r5
    bl func_02034148
    cmp r0, #0x8c0000
    addeq r1, r8, #0xc8
    ldreq r0, [r1]
    orreq r0, r0, #0x20
    streq r0, [r1]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}