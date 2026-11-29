#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_0204f898();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_020b357c();
asm void func_ov002_020b2c24(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x6c
    mov r1, #0x158
    mul r3, r0, r1
    str r0, [sp, #0x20]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r0, [r0]
    str r0, [sp, #0x28]
    add r0, r0, r3
    ldrb r2, [r0, #0x2e6]
    ldr r0, [sp, #0x28]
    add r0, r0, #0x2e4
    add r0, r0, r3
    mov r3, r2, lsr #1
    str r0, [sp, #0x24]
    mov r0, r3, lsl #1
    sub r0, r0, #1
    rsb r0, r0, #0
    mov r2, r0, lsl #0x18
    ldr r0, [sp, #0x28]
    and r10, r3, #0xff
    add r11, r0, r1
    mov sb, r2, asr #0x18
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r5, r0, lsl #0x10
    mov r4, #0x760000
    bl func_ov002_0205bf64
    add r1, r0, #0x14
    mov r1, r1, lsl #0x10
    ldr r2, =data_ov002_02102070
    str r1, [sp, #0x38]
    ldr r1, [r2]
    ldr r0, =0xffffea84
    mvn r6, #0
    add r7, r1, #0x2e4
    bl func_02034148
    ldr r2, =0x0000157c
    ldr r1, [sp, #0x24]
    add r8, r0, r2
    ldr r1, [r1, #0x128]
    ldr r0, [sp, #0x20]
    str r1, [sp, #0x2c]
    bl func_ov002_020b357c
    cmp r0, #0
    ldreq r0, [sp, #0x38]
    mov r2, #0x760000
    rsbeq r0, r0, #0
    streq r0, [sp, #0x3c]
    ldrne r0, [sp, #0x38]
    str r2, [sp, #0x40]
    strne r0, [sp, #0x3c]
    ldr r1, [sp, #0x3c]
    ldr r0, [r11]
    sub r0, r1, r0
    str r0, [sp, #0x3c]
    ldr r0, [r11, #4]
    sub r0, r2, r0
    str r0, [sp, #0x40]
    ldrsh r0, [sp, #0x42]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #0x3e]
    mov r0, r0, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #0x168
    smulbb r1, r1, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r12, r0, asr #0x10
    ldr r1, [sp, #0x2c]
    ldr lr, =0xb60b60b7
    mul r0, r1, sb
    mov r2, r12, lsl #8
    mov r1, r2, lsr #0x1f
    smull r2, r3, lr, r2
    add r3, r3, r12, lsl #8
    mov r3, r3, asr #8
    add r3, r1, r3
    mul r1, sb, r3
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x44
    str r0, [sp, #0x2c]
    bl func_ov002_0204f770
    cmp r10, #1
    mvneq r0, #0
    muleq r0, r4, r0
    ldr r1, [sp, #0x44]
    moveq r4, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne Lb2dd0
    ldr r0, [r11]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
Lb2dd0:
    ldr r3, [sp, #0x2c]
    add r2, sp, #0x44
    mov r0, r5
    mov r1, r4
    bl func_ov002_020532e4
    ldr r3, [sp, #0x44]
    ldr r1, [r11, #8]
    mul r0, r3, r0
    rsbs r1, r1, #0x3c0000
    movmi r1, #0
    ldr r2, [r11, #4]
    str r0, [sp, #0x30]
    sub r0, r4, r2
    str r0, [sp, #0x34]
    mov r0, r8, asr #8
    mov r1, r1, asr #8
    mov r0, r0, lsl #1
    mul r0, r1, r0
    bl func_ov002_0204f6ac
    mov r5, r0, lsl #8
    mov r0, r5
    mov r1, r8
    str r5, [sp, #0x4c]
    mov sb, #0
    bl _s32_div_f
    mov r4, r0
    mul r2, r4, r8
    mul r1, r4, r5
    ldr r0, [r11, #8]
Lb2e44:
    add r3, sb, #1
    mov r3, r3, lsl #0x10
    mov sb, r3, lsr #0x10
    cmp sb, #0x64
    add r2, r2, r8
    add r1, r1, r5
    add r4, r4, #1
    mul r3, r4, r2
    add r3, r3, r3, lsr #31
    mov r3, r3, asr #1
    rsb r3, r3, #0
    add r3, r1, r3
    add r3, r0, r3
    bhi Lb2e84
    cmp r3, #0x30000
    bgt Lb2e44
Lb2e84:
    cmp r4, #0
    movle r4, #0xa
    ldr r0, [sp, #0x30]
    mov r1, r4
    bl _s32_div_f
    str r0, [sp, #0x44]
    ldr r0, [sp, #0x34]
    mov r1, r4
    bl _s32_div_f
    str r0, [sp, #0x48]
    mov r3, #0
    ldr r1, =0xffffea84
    str r3, [sp]
    str r1, [sp, #4]
    mov r0, #0x40000000
    str r10, [sp, #8]
    str r0, [sp, #0xc]
    mov r0, #0x7d
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x24]
    ldrb r1, [r0]
    add r0, r0, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x44]
    ldr r1, [sp, #0x48]
    ldr r2, [sp, #0x4c]
    bl func_ov002_02057068
    bl func_ov002_0204f898
    ldr r2, [r11]
    ldr r1, [sp, #0x44]
    ldr r0, [sp, #0x48]
    mla r2, r1, r4, r2
    str r2, [sp, #0x50]
    ldr r1, [r11, #4]
    ldrsh sb, [sp, #0x52]
    mla r1, r0, r4, r1
    str r1, [sp, #0x54]
    ldrsh r8, [sp, #0x56]
    mov r5, #0
    add r3, sp, #0x5c
Lb2f34:
    ldrb r0, [r7]
    cmp r0, #0
    beq Lb2f98
    ldrb r0, [r7, #2]
    mov r0, r0, lsr #1
    cmp r0, r10
    beq Lb2f98
    ldrb r0, [r7, #0xd1]
    cmp r0, #0
    bne Lb2f98
    ldrsh r1, [r7, #0xa]
    ldrsh r4, [r7, #6]
    mvn r0, #0
    sub r2, r8, r1
    mul r1, r2, r2
    sub r2, sb, r4
    mla r4, r2, r2, r1
    cmp r6, r0
    beq Lb2f88
    cmp r4, r6
    bge Lb2f98
Lb2f88:
    add r0, r7, #4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r6, r4
Lb2f98:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #4
    add r7, r7, #0x158
    blo Lb2f34
    ldr r3, [sp, #0x60]
    ldr r2, [sp, #0x54]
    ldr r1, [sp, #0x5c]
    ldr r0, [sp, #0x50]
    sub r2, r3, r2
    sub r0, r1, r0
    mov r1, r0, asr #0x10
    mov r2, r2, asr #0x10
    mov r0, r2, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #0x168
    smulbb r1, r1, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r1, r0, asr #0x10
    add r0, r11, #0x100
    strh r1, [r0, #0xa]
    bl func_ov002_020780f8
    ldr r0, [sp, #0x28]
    add r1, r0, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}