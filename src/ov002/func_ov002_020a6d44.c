#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_020719bc();
asm void func_ov002_020a6d44(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x54
    mov r1, #0x158
    mul r1, r0, r1
    ldr r3, =data_ov002_02102070
    ldr r2, =0x00001744
    ldr r7, [r3]
    mov r3, #0x38
    add r4, r7, r1
    add r6, r7, r2
    ldrb r5, [r4, #0x2e6]
    add r7, r7, #0x2e4
    add sb, r7, r1
    mov r4, r5, lsr #1
    mov r2, r4, lsl #1
    sub r2, r2, #1
    rsb r2, r2, #0
    and r7, r4, #0xff
    mov r2, r2, lsl #0x18
    mla r8, r0, r3, r6
    mov r6, r2, asr #0x18
    mov r4, #0x760000
    bl func_ov002_0205bf64
    cmp r5, #2
    add r12, sp, #0x38
    add r1, sb, #4
    mov r3, r0, lsl #0x10
    ldmia r1, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    ldrlo r0, [sp, #0x3c]
    mov r5, #0x90000
    addlo r0, r0, #0xa0000
    strlo r0, [sp, #0x3c]
    ldrhs r0, [sp, #0x3c]
    subhs r0, r0, #0xa0000
    strhs r0, [sp, #0x3c]
    cmp r7, #1
    mvneq r0, #0
    muleq r0, r4, r0
    moveq r4, r0
    mov r0, #0
    str r0, [sp, #0x24]
    ldr r0, [sb, #0x4c]
    ands r0, r0, #4
    beq La6e14
    ldrb r0, [r8, #8]
    cmp r0, #2
    streq r3, [sp, #0x24]
    cmp r0, #0
    rsbeq r0, r3, #0
    streq r0, [sp, #0x24]
    b La6e2c
La6e14:
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x10
    strne r3, [sp, #0x24]
    ands r0, r1, #0x20
    rsbne r0, r3, #0
    strne r0, [sp, #0x24]
La6e2c:
    ldr r7, [sp, #0x3c]
    str r4, [sp, #0x28]
    sub r0, r4, r7
    str r0, [sp, #0x28]
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x38]
    ldrsh r0, [sp, #0x2a]
    sub r1, r2, r1
    str r1, [sp, #0x24]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #0x26]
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
    mov r8, r0, asr #0x10
    ldr r2, =0xb60b60b7
    mov r3, r8, lsl #8
    smull r1, r4, r2, r3
    add r4, r4, r8, lsl #8
    mov r1, r3, lsr #0x1f
    mov r4, r4, asr #8
    add r4, r1, r4
    mul r1, r6, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    mul r0, r5, r6
    and r1, r1, #0xff
    add r2, sp, #0x2c
    bl func_ov002_0204f770
    ldr r4, [sp, #0x30]
    ldr r0, [sp, #0x28]
    mov r1, r4
    bl _s32_div_f
    mla r1, r4, r0, r7
    str r1, [sp, #0x48]
    mov sb, #0
    ldr r2, [sp, #0x38]
    ldr r1, [sp, #0x2c]
    str sb, [sp, #0x4c]
    mla r0, r1, r0, r2
    str r0, [sp, #0x44]
    add r0, sp, #0x44
    add r8, sp, #4
    ldmia r0, {r0, r1, r2}
    stmia r8, {r0, r1, r2}
    add r7, sp, #0x2c
    add r6, sp, #0x10
    ldmia r7, {r0, r1, r2}
    stmia r6, {r0, r1, r2}
    mov r5, #2
    str r5, [sp, #0x1c]
    sub r4, sp, #8
    add r3, sp, #0x38
    str sb, [sp, #0x20]
    ldmia r3, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, #0xd
    mov r1, #8
    ldmia r4, {r2, r3}
    bl func_ov002_020719bc
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}