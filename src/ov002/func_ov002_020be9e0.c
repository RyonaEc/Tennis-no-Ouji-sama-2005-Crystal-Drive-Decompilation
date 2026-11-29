#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
asm void func_ov002_020be9e0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r1, =data_ov002_02102070
    mov r10, r0
    ldr r8, [r1]
    mov r1, #0x158
    mul r2, r10, r1
    add r0, r8, #0x2e4
    ldrb r4, [r8, #0x3c]
    add r3, r8, r2
    ldrb r3, [r3, #0x2e6]
    mla r7, r4, r1, r0
    mov r1, r3, lsr #1
    ldr r3, =0x00001824
    mov r4, r1, lsl #1
    add sb, r8, r3
    sub r3, r4, #1
    ldr r4, [r7, #0x128]
    rsb r3, r3, #0
    ldr r6, [sb, #4]
    ldr r5, [r7, #8]
    add r11, r0, r2
    sub r0, r6, r5
    mov r3, r3, lsl #0x18
    add r4, r4, r4, lsr #31
    and r6, r1, #0xff
    mov r1, r4, asr #1
    mov r5, r3, asr #0x18
    str r1, [sp, #0x20]
    mov r4, #0x400000
    bl func_02034148
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r2, [sb]
    ldr r1, [r7, #4]
    mov r0, r0, asr #0x10
    sub r1, r2, r1
    rsb r1, r1, #0
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    ldr r1, [sp, #0x20]
    mov r2, r0, asr #0x10
    mul r0, r1, r5
    mov r1, #0x168
    smulbb r2, r2, r1
    mov r1, r2, asr #0xf
    add r1, r2, r1, lsr #16
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r12, r1, asr #0x10
    mov r2, r12, lsl #8
    ldr lr, =0xb60b60b7
    mov r1, r2, lsr #0x1f
    smull r2, r3, lr, r2
    add r3, r3, r12, lsl #8
    mov r3, r3, asr #8
    add r3, r1, r3
    mul r1, r5, r3
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x24
    bl func_ov002_0204f770
    cmp r6, #1
    mvneq r0, #0
    muleq r0, r4, r0
    moveq r4, r0
    ldr r0, [sb, #4]
    ldr r1, [sp, #0x28]
    sub r0, r4, r0
    bl _s32_div_f
    mov r4, r0
    ldr r0, [sb, #8]
    cmp r4, #0
    movle r4, #0xa
    mov r1, r4
    rsb r0, r0, #0x280000
    bl _s32_div_f
    ldr r1, =0x0000157c
    str r0, [sp, #0x2c]
    mul r1, r4, r1
    add r1, r1, r1, lsr #31
    add r0, r0, r1, asr #1
    str r0, [sp, #0x2c]
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    str r6, [sp, #8]
    str r3, [sp, #0xc]
    mov r0, #0x9d
    str r0, [sp, #0x10]
    ldrb r0, [r11]
    str r0, [sp, #0x14]
    str r3, [sp, #0x18]
    str r10, [sp, #0x1c]
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x28]
    ldr r2, [sp, #0x2c]
    bl func_ov002_02057068
    str r4, [r7, #0xac]
    add r1, r7, #0xb4
    sub r0, r4, #3
    str r0, [r1]
    ldr r0, [r1]
    add r2, r8, #0x38
    cmp r0, #0
    movle r0, #1
    strle r0, [r1]
    ldr r1, [r2]
    mov r0, #0x160000
    orr r1, r1, #1
    str r1, [r2]
    ldr r1, [r2]
    bic r1, r1, #2
    str r1, [r2]
    strh r4, [r7, #0x8c]
    ldr r1, [r7, #4]
    str r1, [r7, #0x90]
    ldr r1, [r7, #8]
    str r1, [r7, #0x94]
    ldr r1, [r7, #0xc]
    str r1, [r7, #0x98]
    ldr r2, [sb]
    ldr r1, [sp, #0x24]
    mla r2, r1, r4, r2
    str r2, [r7, #0x9c]
    ldr r2, [sb, #4]
    ldr r1, [sp, #0x28]
    mla r2, r1, r4, r2
    str r2, [r7, #0xa0]
    str r0, [r7, #0xa4]
    ldrb r0, [r7, #2]
    cmp r0, #2
    addlo r1, r7, #0x9c
    ldrlo r0, [r1]
    addlo r0, r0, #0x100000
    strlo r0, [r1]
    addhs r1, r7, #0x9c
    ldrhs r0, [r1]
    subhs r0, r0, #0x100000
    strhs r0, [r1]
    ldr r0, [r7, #0xa4]
    mov r1, r4
    mov r0, r0, lsl #1
    bl _s32_div_f
    str r0, [r7, #0xb0]
    ldr r0, [r7, #0xa4]
    mul r1, r4, r4
    mov r0, r0, lsl #1
    rsb r0, r0, #0
    bl _s32_div_f
    str r0, [r7, #0xbc]
    ldr r0, [r7, #0xa4]
    mov r0, r0, lsl #1
    rsb r1, r0, #0
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r0, r0, asr #8
    str r0, [r7, #0xc8]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}