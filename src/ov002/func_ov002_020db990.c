#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_0207b864();
asm void func_ov002_020db990(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r1, #0x158
    mul r6, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r8, [r1]
    mov r11, #0x1c
    add r1, r8, r6
    ldrb r5, [r1, #0x2e6]
    add r4, r8, #0x274
    ldr r0, =0x00001824
    mla r4, r5, r11, r4
    ldr r3, =0x00001744
    str r4, [sp, #0x24]
    add sb, r8, r0
    mov r2, r5, lsr #1
    mov r1, r2, lsl #1
    sub r1, r1, #1
    add r7, r8, #0x2e4
    rsb r1, r1, #0
    mov r1, r1, lsl #0x18
    add r10, r7, r6
    ldr r4, [sp, #0x20]
    add r3, r8, r3
    mov r0, #0x38
    mla r0, r4, r0, r3
    str r0, [sp, #0x28]
    and r6, r2, #0xff
    mov r11, r1, asr #0x18
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r5, r0, lsl #0x10
    ldr r1, [r10, #0x128]
    mov r0, #5
    mul r2, r1, r0
    mov r0, r2, asr #1
    add r0, r2, r0, lsr #30
    mov r0, r0, asr #2
    str r0, [sp, #0x2c]
    ldrb r2, [sb, #0x8f]
    mov r0, #0x158
    ldr r1, [sb, #4]
    mla r7, r2, r0, r7
    ldr r0, [r7, #8]
    mov r4, #0x500000
    sub r0, r1, r0
    bl func_02034148
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r1, [r7, #4]
    ldr r2, [sb]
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
    ldr r1, [sp, #0x2c]
    ldr r7, =0xb60b60b7
    mul r2, r1, r11
    mov r3, r0, lsl #8
    mov r1, r3, lsr #0x1f
    smull r3, r12, r7, r3
    add r12, r12, r0, lsl #8
    mov r12, r12, asr #8
    add r12, r1, r12
    mul r1, r11, r12
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    str r2, [sp, #0x2c]
    mov r0, r2
    and r1, r1, #0xff
    add r2, sp, #0x30
    bl func_ov002_0204f770
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq Ldbb10
    ldr r0, [sp, #0x28]
    ldrb r0, [r0, #9]
    cmp r0, #0
    moveq r4, #0x600000
    cmp r0, #2
    moveq r4, #0x400000
    b Ldbb44
Ldbb10:
    cmp r6, #0
    bne Ldbb30
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x80
    movne r4, #0x600000
    ands r0, r1, #0x40
    movne r4, #0x400000
    b Ldbb44
Ldbb30:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x40
    movne r4, #0x600000
    ands r0, r1, #0x80
    movne r4, #0x400000
Ldbb44:
    cmp r6, #1
    mvneq r0, #0
    muleq r0, r4, r0
    ldr r1, [sp, #0x30]
    moveq r4, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne Ldbb84
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
Ldbb84:
    ldr r3, [sp, #0x2c]
    add r2, sp, #0x30
    mov r0, r5
    mov r1, r4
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
    str r0, [sp, #0x38]
    add r0, sp, #0x30
    mov r1, #0x320000
    mov r2, #0
    bl func_ov002_020528cc
    ldr r0, [sp, #0x24]
    mov r3, #0
    ldrb r0, [r0, #2]
    cmp r0, #0x30
    ldreq r0, =0x00000105
    str r3, [sp]
    str r3, [sp, #4]
    str r6, [sp, #8]
    ldrne r0, =0x00000106
    str r3, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x30]
    ldr r1, [sp, #0x34]
    ldr r2, [sp, #0x38]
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