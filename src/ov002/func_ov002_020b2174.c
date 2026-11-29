#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f6ac();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern void func_ov002_020780f8(void);
asm void func_ov002_020b2174(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r1, #0x158
    mul r3, r0, r1
    str r0, [sp, #0x20]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r0, [r0]
    mov r11, #0x2c0000
    add r2, r0, #0x2e4
    str r0, [sp, #0x24]
    add sb, r2, r3
    add r0, r0, r3
    ldrb r3, [r0, #0x2e6]
    ldr r0, [sp, #0x24]
    ldrh r2, [sb, #0xdc]
    add r8, r0, r1
    mov r0, r3, lsr #1
    and r7, r0, #0xff
    ands r0, r2, #1
    moveq r10, #1
    ldr r0, [sb, #4]
    movne r10, #0
    cmp r0, #0
    bge Lb21e4
    cmp r10, #0
    moveq r10, #1
    movne r10, #0
Lb21e4:
    cmp r7, #1
    bne Lb21f8
    cmp r10, #0
    moveq r10, #1
    movne r10, #0
Lb21f8:
    cmp r7, #1
    mvneq r0, #0
    muleq r0, r11, r0
    moveq r11, r0
    cmp r10, #0
    bne Lb2230
    ldr r0, [r8]
    bl func_02034148
    add r1, r0, #0x510000
    mvn r0, #0
    mul r6, r1, r0
    mov r0, #0
    str r0, [sp, #0x30]
    b Lb2244
Lb2230:
    ldr r0, [r8]
    bl func_02034148
    add r6, r0, #0x140000
    mov r0, #0
    str r0, [sp, #0x30]
Lb2244:
    ldr r0, [r8, #4]
    ldr r1, =0x0000157c
    sub r11, r11, r0
    ldr r0, [sp, #0x30]
    cmp r6, #0
    sub r0, r1, r0
    str r0, [sp, #0x2c]
    ldr r0, =0x00008ca0
    str r0, [sp, #0x28]
    mov r0, #0x200000
    addgt r0, r0, r6
    cmp r0, #0
    movlt r0, #0
    mov r1, r0, asr #8
    mov r0, #0x118
    mul r0, r1, r0
    bl func_ov002_0204f6ac
    mov r4, r0, lsl #8
    ldr r2, =0x7482296b
    mov r0, r4, lsr #0x1f
    smull r1, r5, r2, r4
    mov r5, r5, asr #0xe
    add r5, r0, r5
    ldr r0, =0x00008ca0
    mul r1, r5, r4
    mul r2, r5, r0
    mov r3, #0
Lb22b0:
    add r3, r3, #1
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    cmp r3, #0x64
    add r2, r2, r0
    add r1, r1, r4
    add r5, r5, #1
    mul r12, r5, r2
    add r12, r12, r12, lsr #31
    mov r12, r12, asr #1
    rsb r12, r12, #0
    add r12, r1, r12
    bhi Lb22ec
    cmp r12, r6
    bgt Lb22b0
Lb22ec:
    sub r5, r5, #1
    cmp r5, #0
    movle r5, #0xa
    mov r0, r11
    mov r1, r5
    bl _s32_div_f
    ldr r1, [sp, #0x2c]
    ldr r3, [r8, #8]
    mul r2, r1, r5
    mul r1, r5, r2
    add r2, r1, r1, lsr #31
    mov r1, r5
    rsb r3, r3, #0x30000
    mov r5, r0
    add r0, r3, r2, asr #1
    bl _s32_div_f
    cmp r10, #0
    mov r2, r0
    mvneq r0, #0
    muleq r0, r4, r0
    moveq r4, r0
    ldrne r0, [sp, #0x28]
    mvnne r1, #0
    mulne r1, r0, r1
    ldr r0, [sb, #4]
    strne r1, [sp, #0x28]
    cmp r0, #0
    ble Lb2374
    ldr r0, [sp, #0x28]
    mvn r3, #0
    mul r1, r4, r3
    mul r3, r0, r3
    mov r4, r1
    str r3, [sp, #0x28]
Lb2374:
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp, #0x30]
    add r1, sb, #0x100
    str r0, [sp, #4]
    str r7, [sp, #8]
    mov r0, #0x20000000
    str r0, [sp, #0xc]
    mov r0, #0x77
    str r0, [sp, #0x10]
    ldrb r3, [sb]
    mov r0, r4
    str r3, [sp, #0x14]
    ldrh r4, [r1, #0x2c]
    ldr r3, [sp, #0x28]
    mov r1, r5
    str r4, [sp, #0x18]
    ldr r4, [sp, #0x20]
    str r4, [sp, #0x1c]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    ldr r0, [sp, #0x24]
    add r1, r0, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}