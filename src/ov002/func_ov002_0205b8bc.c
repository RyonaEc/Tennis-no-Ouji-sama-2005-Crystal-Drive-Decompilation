#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fdbc0[];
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
asm void func_ov002_0205b8bc(void)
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
    add r10, r2, r4
    add r2, r3, r5
    and r8, r0, #0xff
    mov r0, r7, asr #0x18
    str r2, [sp, #0x10]
    mla sb, r11, r6, r1
    str r0, [sp, #0x14]
    bl func_ov002_0205bf64
    sub r4, r0, #0x14
    ldr r0, =data_ov002_020fdbc0
    add r3, sp, #0x28
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r10, #0x4c]
    mov r5, r4, lsl #0x10
    ands r0, r0, #4
    mov r6, #1
    beq L5b968
    ldrb r0, [sb, #9]
    cmp r0, #0
    moveq r6, #2
    cmp r0, #2
    moveq r6, #0
    b L5b99c
L5b968:
    cmp r8, #0
    bne L5b988
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x80
    movne r6, #2
    ands r0, r1, #0x40
    movne r6, #0
    b L5b99c
L5b988:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x40
    movne r6, #2
    ands r0, r1, #0x80
    movne r6, #0
L5b99c:
    cmp r6, #0
    ldr r7, [r10, #0x104]
    beq L5b9bc
    cmp r6, #1
    beq L5b9dc
    cmp r6, #2
    beq L5b9e4
    b L5ba00
L5b9bc:
    ldr r1, =0x66666667
    mov r2, r7, lsl #2
    smull r0, r7, r1, r2
    mov r7, r7, asr #1
    mov r0, r2, lsr #0x1f
    add r7, r0, r7
    mov r4, #0x100000
    b L5ba04
L5b9dc:
    mov r4, #0x200000
    b L5ba04
L5b9e4:
    mov r0, #5
    mul r1, r7, r0
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r7, r0, asr #2
    mov r4, #0x400000
    b L5ba04
L5ba00:
    mov r4, #0x200000
L5ba04:
    mov r1, #0
    add r0, sp, #0x18
    strh r1, [sp, #0x18]
    bl func_ov002_0207b880
    cmp r0, #0
    bne L5ba98
    bl func_ov002_02053468
    ldrsh r2, [sp, #0x18]
    mov r1, r10
    add r0, r2, r0
    strh r0, [sp, #0x18]
    mov r0, #0x1e
    bl func_ov002_0205bee4
    ldr r1, [r10, #0x4c]
    ands r1, r1, #4
    beq L5ba70
    ldrb r1, [sb, #8]
    cmp r1, #2
    ldreqsh r1, [sp, #0x18]
    addeq r1, r1, r0
    streqh r1, [sp, #0x18]
    ldrb r1, [sb, #8]
    cmp r1, #0
    ldreqsh r1, [sp, #0x18]
    subeq r0, r1, r0
    streqh r0, [sp, #0x18]
    b L5ba98
L5ba70:
    ldrh r1, [r10, #0x50]
    ands r1, r1, #0x10
    ldrnesh r1, [sp, #0x18]
    addne r1, r1, r0
    strneh r1, [sp, #0x18]
    ldrh r1, [r10, #0x50]
    ands r1, r1, #0x20
    ldrnesh r1, [sp, #0x18]
    subne r0, r1, r0
    strneh r0, [sp, #0x18]
L5ba98:
    ldrsh sb, [sp, #0x18]
    ldr r0, [sp, #0x14]
    ldr r3, =0xb60b60b7
    mov r2, sb, lsl #8
    mul r0, r7, r0
    mov r1, r2, lsr #0x1f
    smull r2, r7, r3, r2
    add r7, r7, sb, lsl #8
    mov r7, r7, asr #8
    add r7, r1, r7
    ldr r1, [sp, #0x14]
    mul r2, r1, r7
    strh r2, [sp, #0x18]
    ldrsh r1, [sp, #0x18]
    add r2, sp, #0x1c
    mov r7, r0
    and r1, r1, #0xff
    bl func_ov002_0204f770
    cmp r8, #1
    addeq r2, sp, #0x28
    ldreq r1, [r2, r6, lsl #2]
    mvneq r0, #0
    muleq r0, r1, r0
    streq r0, [r2, r6, lsl #2]
    ldr r1, [sp, #0x1c]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne L5bb2c
    ldr r0, [sp, #0x10]
    ldr r0, [r0]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
L5bb2c:
    add r0, sp, #0x28
    ldr r1, [r0, r6, lsl #2]
    add r2, sp, #0x1c
    mov r0, r5
    mov r3, r7
    bl func_ov002_020532e4
    ldr r2, =0x0000157c
    mov r1, r0
    mul r0, r1, r2
    mul r2, r1, r0
    ldr r0, [sp, #0x10]
    ldr r3, [r0, #8]
    add r0, r2, r2, lsr #31
    rsb r2, r3, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x24]
    add r0, sp, #0x1c
    mov r1, #0x320000
    mov r2, #0
    bl func_ov002_020528cc
    add r1, r10, #0x100
    ldrh r1, [r1, #8]
    mov r0, r11
    bl func_ov002_02052470
    str r4, [sp]
    ldrb r1, [r10]
    mov r3, r8
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r11, [sp, #0xc]
    ldr r0, [sp, #0x1c]
    ldr r1, [sp, #0x20]
    ldr r2, [sp, #0x24]
    bl func_ov002_02057a9c
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}