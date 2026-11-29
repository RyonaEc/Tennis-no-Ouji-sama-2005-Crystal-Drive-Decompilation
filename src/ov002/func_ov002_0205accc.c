#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern u32 func_ov002_02057a9c();
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207b880();
asm void func_ov002_0205accc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r10, r0
    mov r0, #0x158
    mul r1, r10, r0
    ldr r0, =data_ov002_02102070
    ldr r3, =0x00001744
    ldr r0, [r0]
    ldr r2, =0x00001824
    add r4, r0, r1
    ldrb r4, [r4, #0x2e6]
    add r6, r0, r3
    mov r3, #0x38
    mov r5, r4, lsr #1
    mov r4, r5, lsl #1
    sub r4, r4, #1
    rsb r4, r4, #0
    add sb, r0, #0x2e4
    mov r4, r4, lsl #0x18
    mla r7, r10, r3, r6
    add r8, r0, r2
    add sb, sb, r1
    and r11, r5, #0xff
    mov r6, r4, asr #0x18
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    ldr r1, [r8, #0xb8]
    mov r5, r0, lsl #0x10
    ands r0, r1, #0x20000000
    mov r0, #0x200000
    str r0, [sp, #0x10]
    mov r1, #0
    beq L5ad64
    ldr r0, [r8, #4]
    bl func_02034148
    cmp r0, #0x800000
    movlt r1, #1
    movge r1, #2
L5ad64:
    cmp r1, #0
    ldr r0, [sb, #0x104]
    beq L5ad84
    cmp r1, #1
    beq L5ada0
    cmp r1, #2
    beq L5ada8
    b L5adb0
L5ad84:
    ldr r1, =0x66666667
    mov r2, r0, lsl #2
    smull r0, r4, r1, r2
    mov r4, r4, asr #1
    mov r0, r2, lsr #0x1f
    add r4, r0, r4
    b L5adc8
L5ada0:
    ldr r4, =0x0001d555
    b L5adc8
L5ada8:
    ldr r4, =0x0002eeee
    b L5adc8
L5adb0:
    ldr r1, =0x66666667
    mov r2, r0, lsl #2
    smull r0, r4, r1, r2
    mov r4, r4, asr #1
    mov r0, r2, lsr #0x1f
    add r4, r0, r4
L5adc8:
    mov r1, #0
    add r0, sp, #0x14
    strh r1, [sp, #0x14]
    bl func_ov002_0207b880
    cmp r0, #0
    bne L5ae5c
    bl func_ov002_02053468
    ldrsh r2, [sp, #0x14]
    mov r1, sb
    add r0, r2, r0
    strh r0, [sp, #0x14]
    mov r0, #0x14
    bl func_ov002_0205bee4
    ldr r1, [sb, #0x4c]
    ands r1, r1, #4
    beq L5ae34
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
    b L5ae5c
L5ae34:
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
L5ae5c:
    ldrsh r7, [sp, #0x14]
    ldr r3, =0xb60b60b7
    mul r0, r4, r6
    mov r2, r7, lsl #8
    mov r1, r2, lsr #0x1f
    smull r2, r4, r3, r2
    add r4, r4, r7, lsl #8
    mov r4, r4, asr #8
    add r4, r1, r4
    mul r1, r6, r4
    strh r1, [sp, #0x14]
    ldrsh r1, [sp, #0x14]
    add r2, sp, #0x18
    mov r4, r0
    and r1, r1, #0xff
    bl func_ov002_0204f770
    cmp r11, #1
    ldreq r0, [sp, #0x10]
    mvneq r1, #0
    muleq r1, r0, r1
    streq r1, [sp, #0x10]
    ldr r1, [sp, #0x18]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne L5aee0
    ldr r0, [r8]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
L5aee0:
    ldr r1, [sp, #0x10]
    add r2, sp, #0x18
    mov r0, r5
    mov r3, r4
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
    mov r0, #0x8000000
    str r0, [sp]
    ldrb r1, [sb]
    mov r0, #0
    mov r3, r11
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