#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
asm void func_ov002_020bdb14(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x30
    ldr r1, =data_ov002_02102070
    mov r10, r0
    ldr r4, [r1]
    mov r0, #0x158
    mul r5, r10, r0
    add r1, r4, r5
    ldrb r2, [r4, #0x3c]
    add r3, r4, #0x2e4
    ldrb r1, [r1, #0x2e6]
    mla r7, r2, r0, r3
    mov r2, r1, lsr #1
    ldr r0, =0x00001824
    mov r1, r2, lsl #1
    add r8, r4, r0
    sub r1, r1, #1
    rsb r1, r1, #0
    ldr r0, [r7, #0x128]
    mov r12, r1, lsl #0x18
    ldr r6, =0x55555556
    mov r1, r0, lsl #1
    smull r0, r4, r6, r1
    ldr lr, [r8, #4]
    ldr sb, [r7, #8]
    and r6, r2, #0xff
    sub r0, lr, sb
    add sb, r3, r5
    mov r5, r12, asr #0x18
    add r4, r4, r1, lsr #31
    bl func_02034148
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r2, [r8]
    ldr r1, [r7, #4]
    mov r0, r0, asr #0x10
    sub r1, r2, r1
    rsb r1, r1, #0
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    mov r1, #0x168
    smulbb r2, r2, r1
    mov r1, r2, asr #0xf
    add r1, r2, r1, lsr #16
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r12, r1, asr #0x10
    mov r2, r12, lsl #8
    ldr r3, =0xb60b60b7
    mul r0, r4, r5
    mov r1, r2, lsr #0x1f
    smull r2, r4, r3, r2
    add r4, r4, r12, lsl #8
    mov r4, r4, asr #8
    add r4, r1, r4
    mul r1, r5, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x20
    bl func_ov002_0204f770
    ldr r2, [r7, #8]
    ldr r0, [r8, #4]
    ldr r1, [sp, #0x24]
    sub r0, r2, r0
    bl _s32_div_f
    mov r4, r0
    ldr r0, [r8, #8]
    cmp r4, #0
    movle r4, #0xa
    mov r1, r4
    rsb r0, r0, #0x460000
    bl _s32_div_f
    ldr r1, =0x0000157c
    str r0, [sp, #0x28]
    mul r1, r4, r1
    add r1, r1, r1, lsr #31
    add r0, r0, r1, asr #1
    str r0, [sp, #0x28]
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    str r6, [sp, #8]
    str r3, [sp, #0xc]
    mov r0, #0xa2
    str r0, [sp, #0x10]
    ldrb r0, [sb]
    str r0, [sp, #0x14]
    str r3, [sp, #0x18]
    str r10, [sp, #0x1c]
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x24]
    ldr r2, [sp, #0x28]
    bl func_ov002_02057068
    str r4, [r7, #0xac]
    strh r4, [r7, #0x8c]
    ldr r1, [r7, #4]
    mov r0, #0x1e0000
    str r1, [r7, #0x90]
    ldr r1, [r7, #8]
    str r1, [r7, #0x94]
    ldr r1, [r7, #0xc]
    str r1, [r7, #0x98]
    ldr r2, [r8]
    ldr r1, [sp, #0x20]
    mla r2, r1, r4, r2
    str r2, [r7, #0x9c]
    ldr r2, [r8, #4]
    ldr r1, [sp, #0x24]
    mla r2, r1, r4, r2
    str r2, [r7, #0xa0]
    str r0, [r7, #0xa4]
    ldrb r0, [r7, #2]
    cmp r0, #2
    addlo r1, r7, #0x9c
    ldrlo r0, [r1]
    addlo r0, r0, #0x20000
    strlo r0, [r1]
    addhs r1, r7, #0x9c
    ldrhs r0, [r1]
    subhs r0, r0, #0x20000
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
    ldr r1, =0x4a4dc96f
    mov r0, r0, lsl #1
    rsb r2, r0, #0
    smull r0, r3, r1, r2
    mov r3, r3, asr #7
    mov r0, r2, lsr #0x1f
    add r3, r0, r3
    str r3, [r7, #0xc8]
    add sp, sp, #0x30
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}