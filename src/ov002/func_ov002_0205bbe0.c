#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_02052470();
extern u32 func_ov002_020530c0();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02057a9c();
extern u32 func_ov002_020b8750();
asm void func_ov002_0205bbe0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r10, r0
    mov r0, #0x158
    mul r5, r10, r0
    ldr r0, =data_ov002_02102070
    ldr r2, =0x00001744
    ldr r1, [r0]
    ldr r3, =0x00001824
    add r0, r1, r5
    add r4, r1, #0x2e4
    ldrb r0, [r0, #0x2e6]
    add sb, r4, r5
    ldrsh r5, [sb, #0x68]
    mov r0, r0, lsr #1
    add r6, r1, r2
    add r8, r1, r3
    mov r4, r0, lsl #1
    mov r2, #0x38
    mla r2, r10, r2, r6
    ldr r1, [sb, #0x104]
    cmp r5, #0x41
    and r7, r0, #0xff
    movge r0, #3
    mulge r0, r1, r0
    sub r4, r4, #1
    rsb r4, r4, #0
    mov r4, r4, lsl #0x18
    mov r6, r4, asr #0x18
    movlt r5, r1, lsl #1
    addge r0, r0, r0, lsr #31
    movge r5, r0, asr #1
    ldrb r0, [sb]
    str r2, [sp, #0x10]
    mov r4, #0x510000
    cmp r0, #0x33
    ldreq r1, =0x55555556
    moveq r2, r5, lsl #1
    smulleq r0, r5, r1, r2
    ldrsh r0, [sb, #6]
    mov r11, #0x2c0000
    addeq r5, r5, r2, lsr #31
    bl func_02034148
    add r2, r0, #0x65
    mov r0, #0x650000
    mul r1, r2, r0
    ldr r12, =0x288df0cb
    mov r0, #0x400000
    smull r3, r2, r12, r1
    mov r2, r2, asr #5
    mov r1, r1, lsr #0x1f
    add r2, r1, r2
    str r2, [sp, #0x14]
    str r0, [sp, #0x18]
    ldr r0, [sb, #4]
    cmp r0, #0
    mvngt r1, #0
    mulgt r1, r2, r1
    strgt r1, [sp, #0x14]
    cmp r7, #1
    ldreq r2, [sp, #0x18]
    mvneq r1, #0
    muleq r1, r2, r1
    ldr r2, [sp, #0x14]
    streq r1, [sp, #0x18]
    sub r0, r2, r0
    str r0, [sp, #0x14]
    ldr r1, [sp, #0x18]
    ldr r0, [sb, #8]
    sub r0, r1, r0
    str r0, [sp, #0x18]
    ldrsh r0, [sp, #0x1a]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #0x16]
    mov r0, r0, asr #0x10
    bl func_ov002_0204f70c
    mov r1, r0, lsl #0x10
    mov r2, r1, asr #0x10
    mov r1, #0x168
    smulbb r2, r2, r1
    mov r1, r2, asr #0xf
    add r1, r2, r1, lsr #16
    ldr r0, [sb, #0x4c]
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r3, r1, asr #0x10
    ands r0, r0, #4
    beq L5bd70
    ldr r0, [sp, #0x10]
    ldrb r1, [r0, #8]
    cmp r1, #2
    addeq r0, r3, #0xa
    moveq r0, r0, lsl #0x10
    moveq r3, r0, asr #0x10
    cmp r1, #0
    subeq r0, r3, #0xa
    moveq r0, r0, lsl #0x10
    moveq r3, r0, asr #0x10
    b L5bd94
L5bd70:
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x10
    addne r0, r3, #0xa
    movne r0, r0, lsl #0x10
    movne r3, r0, asr #0x10
    ands r0, r1, #0x20
    subne r0, r3, #0xa
    movne r0, r0, lsl #0x10
    movne r3, r0, asr #0x10
L5bd94:
    ldr r12, =0xb60b60b7
    mov r1, r3, lsl #8
    smull r0, r2, r12, r1
    add r2, r2, r3, lsl #8
    mul r0, r5, r6
    mov r2, r2, asr #8
    mov r1, r1, lsr #0x1f
    add r2, r1, r2
    mul r1, r6, r2
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    add r2, sp, #0x1c
    and r1, r1, #0xff
    mov r5, r0
    bl func_ov002_0204f770
    cmp r7, #1
    mvneq r0, #0
    muleq r0, r11, r0
    moveq r11, r0
    ldr r0, [sb, #4]
    cmp r0, #0
    mvngt r0, #0
    mulgt r0, r4, r0
    movgt r4, r0
    ldrsh r0, [sb, #0x68]
    cmp r0, #0x41
    bge L5be1c
    add r2, sp, #0x1c
    mov r0, r4
    mov r1, r11
    mov r3, r5
    bl func_ov002_020530c0
    mov r1, r0
    b L5be34
L5be1c:
    add r2, sp, #0x1c
    mov r0, r4
    mov r1, r11
    mov r3, r5
    bl func_ov002_020532e4
    mov r1, r0
L5be34:
    ldr r0, =0x0000157c
    ldr r2, [r8, #8]
    mul r0, r1, r0
    mul r0, r1, r0
    rsb r2, r2, #0x30000
    add r0, r0, r0, lsr #31
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x24]
    ldrh r0, [sb, #0x56]
    ands r0, r0, #2
    add r0, sb, #0x100
    ldrh r1, [r0, #8]
    movne r4, #0x24000000
    moveq r4, #0x20000000
    mov r0, r10
    bl func_ov002_02052470
    str r4, [sp]
    ldrb r1, [sb]
    mov r3, r7
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r10, [sp, #0xc]
    ldr r0, [sp, #0x1c]
    ldr r1, [sp, #0x20]
    ldr r2, [sp, #0x24]
    bl func_ov002_02057a9c
    mov r0, r10
    bl func_ov002_020b8750
    cmp r0, #1
    addeq r1, r8, #0xc8
    ldreq r0, [r1]
    orreq r0, r0, #0x40
    streq r0, [r1]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}