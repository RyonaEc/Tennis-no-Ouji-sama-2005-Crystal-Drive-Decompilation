#include "types.h"

extern s32 _s32_div_f(s32 a0, s32 a1);

asm void func_ov002_020c2b18(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r5, r0
    ldrsh r4, [r5, #0x66]
    ldrh r1, [r5, #0x8c]
    ldr r6, [r5, #0x90]
    ldr r0, [r5, #0x9c]
    cmp r4, #0x18
    movgt r4, #0x18
    add r4, r4, r1
    sub r0, r0, r6
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r6, r0
    str r0, [r5, #4]
    ldr r6, [r5, #0x94]
    ldr r0, [r5, #0xa0]
    ldrh r1, [r5, #0x8c]
    sub r0, r0, r6
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r6, r0
    str r0, [r5, #8]
    ldrsh r3, [r5, #0x66]
    ldr r0, [r5, #0xc8]
    ldr r2, [r5, #0xa4]
    mul r1, r0, r3
    mul r0, r3, r1
    add r0, r0, r0, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r5, #0xc]
    ldr r0, [r5, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r5, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}