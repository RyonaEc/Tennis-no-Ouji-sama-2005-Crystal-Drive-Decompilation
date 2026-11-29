#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_020c2c30(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    mov r1, #0x158
    mul r2, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r8, [r1]
    ldr r0, =0x00001744
    add r1, r8, r2
    ldrb r4, [r1, #0x2e6]
    add r1, r8, r0
    add r6, r8, #0x2e4
    mov r0, r4, lsr #1
    mov r4, r0, lsl #1
    sub r4, r4, #1
    rsb r4, r4, #0
    mov r5, r4, lsl #0x18
    add r10, r6, r2
    ldr r3, =0x00001824
    and r0, r0, #0xff
    ldr r2, [sp, #0x20]
    mov r4, #0x38
    mla r1, r2, r4, r1
    add sb, r8, r3
    str r1, [sp, #0x24]
    str r0, [sp, #0x28]
    mov r11, r5, asr #0x18
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r7, r0, lsl #0x10
    mov r6, #0x760000
    bl func_ov002_0205bf64
    add r1, r0, #0x14
    ldr r0, =0xffffea84
    mov r4, r1, lsl #0x10
    bl func_02034148
    ldr r1, [sp, #0x28]
    ldr r2, =0x0000157c
    cmp r1, #1
    add r5, r0, r2
    mvneq r0, #0
    muleq r0, r6, r0
    ldr r1, [r10, #0x128]
    moveq r6, r0
    mov r0, #0
    str r0, [sp, #0x34]
    ldr r0, [r10, #0x4c]
    str r1, [sp, #0x2c]
    ands r0, r0, #4
    beq Lc2d18
    ldr r0, [sp, #0x24]
    ldrb r0, [r0, #8]
    cmp r0, #2
    streq r4, [sp, #0x34]
    cmp r0, #0
    rsbeq r0, r4, #0
    streq r0, [sp, #0x34]
    b Lc2d30
Lc2d18:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x10
    strne r4, [sp, #0x34]
    ands r0, r1, #0x20
    rsbne r0, r4, #0
    strne r0, [sp, #0x34]
Lc2d30:
    str r6, [sp, #0x38]
    ldr r1, [sp, #0x34]
    ldr r0, [sb]
    sub r0, r1, r0
    str r0, [sp, #0x34]
    ldr r0, [sb, #4]
    sub r0, r6, r0
    str r0, [sp, #0x38]
    ldrsh r0, [sp, #0x3a]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #0x36]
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
    mov r1, r0, asr #0x10
    ldr r2, [sp, #0x2c]
    ldr r4, =0xb60b60b7
    mul r0, r2, r11
    mov r3, r1, lsl #8
    mov r2, r3, lsr #0x1f
    smull r3, r12, r4, r3
    add r12, r12, r1, lsl #8
    mov r12, r12, asr #8
    add r12, r2, r12
    mul r1, r11, r12
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x3c
    str r0, [sp, #0x2c]
    bl func_ov002_0204f770
    ldr r1, [sp, #0x3c]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r7, r0
    movlt r7, r0
    cmp r1, #0
    bne Lc2dfc
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r7, r0
    movlt r7, r0
Lc2dfc:
    ldr r3, [sp, #0x2c]
    add r2, sp, #0x3c
    mov r0, r7
    mov r1, r6
    bl func_ov002_020532e4
    ldr r3, [sp, #0x3c]
    ldr r1, [sb, #8]
    mul r0, r3, r0
    rsbs r1, r1, #0x500000
    str r0, [sp, #0x30]
    movmi r1, #0
    mov r0, r5, asr #8
    ldr r2, [sb, #4]
    mov r1, r1, asr #8
    mov r0, r0, lsl #1
    mul r0, r1, r0
    sub r11, r6, r2
    bl func_ov002_0204f6ac
    mov r6, r0, lsl #8
    mov r0, r6
    mov r1, r5
    str r6, [sp, #0x44]
    mov r7, #0
    bl _s32_div_f
    mov r4, r0
    mul r2, r4, r5
    mul r1, r4, r6
    ldr r0, [sb, #8]
Lc2e6c:
    add r2, r2, r5
    add r3, r7, #1
    mov r3, r3, lsl #0x10
    mov r7, r3, lsr #0x10
    cmp r7, #0x64
    add r1, r1, r6
    add r4, r4, #1
    mul r3, r4, r2
    add r3, r3, r3, lsr #31
    mov r3, r3, asr #1
    rsb r3, r3, #0
    add r3, r1, r3
    add r3, r0, r3
    bhi Lc2eac
    cmp r3, #0x30000
    bgt Lc2e6c
Lc2eac:
    cmp r4, #0
    movle r4, #0xa
    ldr r0, [sp, #0x30]
    mov r1, r4
    bl _s32_div_f
    str r0, [sp, #0x3c]
    mov r0, r11
    mov r1, r4
    bl _s32_div_f
    str r0, [sp, #0x40]
    mov r3, #0
    ldr r0, =0xffffea84
    str r3, [sp]
    str r0, [sp, #4]
    ldr r0, [sp, #0x28]
    str r0, [sp, #8]
    mov r0, #0x40000000
    str r0, [sp, #0xc]
    mov r0, #0xb0
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x3c]
    ldr r1, [sp, #0x40]
    ldr r2, [sp, #0x44]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r8, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}