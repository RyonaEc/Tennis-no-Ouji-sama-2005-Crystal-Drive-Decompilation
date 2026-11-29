#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f770();
extern u32 func_ov002_02052470();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern u32 func_ov002_02057a9c();
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207b880();
asm void func_ov002_0205af88(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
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
    mov r11, r7, lsl #0x18
    mov r6, #0x38
    mla r7, r10, r6, r1
    add sb, r2, r4
    add r8, r3, r5
    and r6, r0, #0xff
    mov r11, r11, asr #0x18
    bl func_ov002_0205bf64
    sub r3, r0, #0x14
    ldr r2, [sb, #0x104]
    mov r1, #0
    strh r1, [sp, #0x14]
    mov r1, r2, lsl #1
    add r0, sp, #0x14
    mov r5, r3, lsl #0x10
    str r1, [sp, #0x10]
    mov r4, #0x500000
    bl func_ov002_0207b880
    cmp r0, #0
    bne L5b098
    bl func_ov002_02053468
    ldrsh r2, [sp, #0x14]
    mov r1, sb
    add r0, r2, r0
    strh r0, [sp, #0x14]
    mov r0, #0x14
    bl func_ov002_0205bee4
    ldr r1, [sb, #0x4c]
    ands r1, r1, #4
    beq L5b070
    ldrb r1, [r7, #8]
    cmp r1, #2
    ldreqsh r1, [sp, #0x14]
    addeq r1, r1, r0
    streqh r1, [sp, #0x14]
    ldrb r1, [r7, #8]
    cmp r1, #0
    ldreqsh r1, [sp, #0x14]
    subeq r0, r1, r0
    streqh r0, [sp, #0x14]
    b L5b098
L5b070:
    ldrh r1, [sb, #0x50]
    ands r1, r1, #0x10
    ldrnesh r1, [sp, #0x14]
    addne r1, r1, r0
    strneh r1, [sp, #0x14]
    ldrh r1, [sb, #0x50]
    ands r1, r1, #0x20
    ldrnesh r1, [sp, #0x14]
    subne r0, r1, r0
    strneh r0, [sp, #0x14]
L5b098:
    ldrsh r3, [sp, #0x14]
    ldr r1, [sp, #0x10]
    ldr lr, =0xb60b60b7
    mov r2, r3, lsl #8
    mul r0, r1, r11
    mov r1, r2, lsr #0x1f
    smull r2, r12, lr, r2
    add r12, r12, r3, lsl #8
    mov r12, r12, asr #8
    add r12, r1, r12
    mul r1, r11, r12
    strh r1, [sp, #0x14]
    ldrsh r1, [sp, #0x14]
    add r2, sp, #0x18
    str r0, [sp, #0x10]
    and r1, r1, #0xff
    bl func_ov002_0204f770
    ldr r0, [sb, #0x4c]
    ands r0, r0, #4
    beq L5b100
    ldrb r0, [r7, #9]
    cmp r0, #0
    moveq r4, #0x600000
    cmp r0, #2
    moveq r4, #0x400000
    b L5b134
L5b100:
    cmp r6, #0
    bne L5b120
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x80
    movne r4, #0x600000
    ands r0, r1, #0x40
    movne r4, #0x400000
    b L5b134
L5b120:
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x40
    movne r4, #0x600000
    ands r0, r1, #0x80
    movne r4, #0x400000
L5b134:
    cmp r6, #1
    mvneq r0, #0
    muleq r0, r4, r0
    ldr r1, [sp, #0x18]
    moveq r4, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne L5b174
    ldr r0, [r8]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
L5b174:
    ldr r3, [sp, #0x10]
    add r2, sp, #0x18
    mov r0, r5
    mov r1, r4
    bl func_ov002_020532e4
    ldr r2, =0x0000157c
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [r8, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x20]
    add r0, sp, #0x18
    mov r1, #0x320000
    mov r2, #0
    bl func_ov002_020528cc
    add r1, sb, #0x100
    ldrh r1, [r1, #8]
    mov r0, r10
    bl func_ov002_02052470
    mov r1, #0x1000000
    str r1, [sp]
    ldrb r1, [sb]
    mov r3, r6
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r10, [sp, #0xc]
    ldr r0, [sp, #0x18]
    ldr r1, [sp, #0x1c]
    ldr r2, [sp, #0x20]
    bl func_ov002_02057a9c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}