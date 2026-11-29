#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
asm void func_ov002_020797b8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r11, r0
    mov r0, #0x158
    mul r4, r11, r0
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
    rsb r6, r6, #0
    mov r7, r6, lsl #0x18
    mov r6, #0x38
    mla r1, r11, r6, r1
    add r10, r2, r4
    add sb, r3, r5
    str r1, [sp, #0x20]
    and r8, r0, #0xff
    mov r7, r7, asr #0x18
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r4, #0
    mov r5, r0, lsl #0x10
    ldr r0, [r10, #0x128]
    mov r6, r4
    str r0, [sp, #0x24]
    bl func_ov002_02053468
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    mov r0, #0x1e
    mov r1, r10
    bl func_ov002_0205bee4
    ldr r1, [r10, #0x4c]
    ands r1, r1, #4
    beq L7988c
    ldr r1, [sp, #0x20]
    ldrb r2, [r1, #8]
    cmp r2, #2
    addeq r1, r6, r0
    moveq r1, r1, lsl #0x10
    moveq r6, r1, asr #0x10
    cmp r2, #0
    subeq r0, r6, r0
    moveq r0, r0, lsl #0x10
    moveq r6, r0, asr #0x10
    b L798b0
L7988c:
    ldrh r2, [r10, #0x50]
    ands r1, r2, #0x10
    addne r1, r6, r0
    movne r1, r1, lsl #0x10
    movne r6, r1, asr #0x10
    ands r1, r2, #0x20
    subne r0, r6, r0
    movne r0, r0, lsl #0x10
    movne r6, r0, asr #0x10
L798b0:
    ldr r3, =0xb60b60b7
    mov r1, r6, lsl #8
    smull r0, r2, r3, r1
    add r2, r2, r6, lsl #8
    ldr r3, [sp, #0x24]
    mov r2, r2, asr #8
    mov r1, r1, lsr #0x1f
    add r2, r1, r2
    mul r1, r7, r2
    mul r0, r3, r7
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    add r2, sp, #0x28
    and r1, r1, #0xff
    str r0, [sp, #0x24]
    bl func_ov002_0204f770
    cmp r8, #1
    mvneq r0, #0
    muleq r0, r4, r0
    ldr r1, [sp, #0x28]
    moveq r4, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne L79930
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
L79930:
    ldr r3, [sp, #0x24]
    add r2, sp, #0x28
    mov r0, r5
    mov r1, r4
    bl func_ov002_020532e4
    mov r4, r0
    ldr r0, [sb, #8]
    mov r1, r4
    rsb r0, r0, #0xd8000
    bl _s32_div_f
    ldr r1, =0x0000157c
    str r0, [sp, #0x30]
    mul r1, r4, r1
    add r1, r1, r1, lsr #31
    add r0, r0, r1, asr #1
    str r0, [sp, #0x30]
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    str r8, [sp, #8]
    str r3, [sp, #0xc]
    mov r0, #0x104
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    str r11, [sp, #0x1c]
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    ldr r2, [sp, #0x30]
    bl func_ov002_02057068
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}