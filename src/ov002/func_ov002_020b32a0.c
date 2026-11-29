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
extern u32 func_ov002_020b357c();
asm void func_ov002_020b32a0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov r1, #0x158
    mul r3, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r8, [r1]
    ldr r0, =0x00001824
    add r1, r8, r3
    add r2, r8, #0x2e4
    ldrb r1, [r1, #0x2e6]
    add r10, r2, r3
    add sb, r8, r0
    mov r2, r1, lsr #1
    mov r1, r2, lsl #1
    sub r1, r1, #1
    rsb r1, r1, #0
    mov r1, r1, lsl #0x18
    and r0, r2, #0xff
    str r0, [sp, #0x24]
    mov r7, r1, asr #0x18
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r6, r0, lsl #0x10
    mov r5, #0x760000
    bl func_ov002_0205bf64
    add r1, r0, #0x14
    mov r0, #0
    mov r11, r1, lsl #0x10
    bl func_02034148
    ldr r2, =0x0000157c
    ldr r1, [r10, #0x128]
    add r4, r0, r2
    ldr r0, [sp, #0x20]
    str r1, [sp, #0x28]
    bl func_ov002_020b357c
    cmp r0, #0
    rsbeq r0, r11, #0
    streq r0, [sp, #0x30]
    mov r2, #0x760000
    strne r11, [sp, #0x30]
    str r2, [sp, #0x34]
    ldr r1, [sp, #0x30]
    ldr r0, [sb]
    sub r0, r1, r0
    str r0, [sp, #0x30]
    ldr r0, [sb, #4]
    sub r0, r2, r0
    str r0, [sp, #0x34]
    ldrsh r0, [sp, #0x36]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #0x32]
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
    ldr r2, [sp, #0x28]
    ldr r11, =0xb60b60b7
    mul r0, r2, r7
    mov r3, r1, lsl #8
    mov r2, r3, lsr #0x1f
    smull r3, r12, r11, r3
    add r12, r12, r1, lsl #8
    mov r12, r12, asr #8
    add r12, r2, r12
    mul r1, r7, r12
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x38
    str r0, [sp, #0x28]
    bl func_ov002_0204f770
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x38]
    cmp r0, #1
    mvneq r0, #0
    muleq r0, r5, r0
    moveq r5, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
    cmp r1, #0
    bne Lb3424
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
Lb3424:
    ldr r3, [sp, #0x28]
    add r2, sp, #0x38
    mov r0, r6
    mov r1, r5
    bl func_ov002_020532e4
    ldr r3, [sp, #0x38]
    ldr r1, [sb, #8]
    mul r0, r3, r0
    rsbs r1, r1, #0x3c0000
    str r0, [sp, #0x2c]
    movmi r1, #0
    mov r0, r4, asr #8
    ldr r2, [sb, #4]
    mov r1, r1, asr #8
    mov r0, r0, lsl #1
    mul r0, r1, r0
    sub r11, r5, r2
    bl func_ov002_0204f6ac
    mov r6, r0, lsl #8
    mov r0, r6
    mov r1, r4
    str r6, [sp, #0x40]
    mov r7, #0
    bl _s32_div_f
    mov r5, r0
    mul r2, r5, r4
    mul r1, r5, r6
    ldr r0, [sb, #8]
Lb3494:
    add r2, r2, r4
    add r3, r7, #1
    mov r3, r3, lsl #0x10
    mov r7, r3, lsr #0x10
    cmp r7, #0x64
    add r1, r1, r6
    add r5, r5, #1
    mul r3, r5, r2
    add r3, r3, r3, lsr #31
    mov r3, r3, asr #1
    rsb r3, r3, #0
    add r3, r1, r3
    add r3, r0, r3
    bhi Lb34d4
    cmp r3, #0x30000
    bgt Lb3494
Lb34d4:
    cmp r5, #0
    movle r5, #0xa
    ldr r0, [sp, #0x2c]
    mov r1, r5
    bl _s32_div_f
    str r0, [sp, #0x38]
    mov r0, r11
    mov r1, r5
    bl _s32_div_f
    str r0, [sp, #0x3c]
    mov r3, #0
    str r3, [sp]
    ldr r0, [sp, #0x24]
    str r3, [sp, #4]
    str r0, [sp, #8]
    mov r0, #0x40000000
    str r0, [sp, #0xc]
    mov r0, #0x7b
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x38]
    ldr r1, [sp, #0x3c]
    ldr r2, [sp, #0x40]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r8, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}