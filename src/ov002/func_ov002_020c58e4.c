#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
asm void func_ov002_020c58e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x10
    mov r1, #0x158
    mul r5, r0, r1
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r4, [r1]
    ldr r1, =0x00001e34
    add r3, r4, #0x2e4
    add sb, r3, r5
    add r2, r4, r5
    ldrb r3, [sb, #2]
    ldrb r2, [r2, #0x2e6]
    add r8, r4, r0
    add r7, r4, r1
    cmp r3, #2
    ldrlo r0, [sb, #4]
    mov r2, r2, lsr #1
    addlo r10, r0, #0x60000
    ldrhs r0, [sb, #4]
    mov r2, r2, lsl #1
    subhs r10, r0, #0x60000
    sub r2, r2, #1
    mov r2, r2, lsl #0x18
    ldr r1, [r8, #4]
    ldr r0, [sb, #8]
    mov r6, r2, asr #0x18
    sub r0, r1, r0
    add r4, sb, #0x9c
    ldr r5, [sb, #0x128]
    bl func_02034148
    ldr r1, [r8]
    mov r2, r0, asr #0x10
    sub r0, r1, r10
    rsb r0, r0, #0
    mov r1, r0, asr #0x10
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
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    mov r2, r10, lsl #8
    ldr r3, =0xb60b60b7
    mul r0, r5, r6
    mov r1, r2, lsr #0x1f
    smull r2, r5, r3, r2
    add r5, r5, r10, lsl #8
    mov r5, r5, asr #8
    add r5, r1, r5
    mul r1, r6, r5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0
    bl func_ov002_0204f770
    ldr r2, [sb, #8]
    ldr r0, [r8, #4]
    ldr r1, [sp, #4]
    sub r0, r2, r0
    bl _s32_div_f
    mov r5, r0
    ldr r0, [r8, #8]
    cmp r5, #0
    movle r5, #0xa
    mov r1, r5
    rsb r0, r0, #0x1e0000
    bl _s32_div_f
    ldr r1, =0x0000157c
    str r0, [sp, #8]
    mul r1, r5, r1
    add r1, r1, r1, lsr #31
    add r1, r0, r1, asr #1
    str r1, [sp, #8]
    ldr r0, [sp]
    add r2, r8, #0xb8
    str r0, [r8, #0x5c]
    ldr r0, [sp, #4]
    add r3, r7, #0x34
    str r0, [r8, #0x60]
    ldr r0, [sp, #8]
    mov r1, #0
    str r0, [r8, #0x64]
    ldr r0, [r2]
    bic r0, r0, #0x3f0
    str r0, [r2]
    str r5, [r4]
    ldr r2, [r3]
    mov r0, #0x30000
    orr r2, r2, #4
    str r2, [r3]
    strh r1, [r7, #0xa]
    str r0, [r7, #0xc]
    ldrsh r0, [r7, #0x12]
    strh r0, [r7, #0x10]
    str r1, [r7, #0x14]
    str r1, [r7, #0x18]
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}