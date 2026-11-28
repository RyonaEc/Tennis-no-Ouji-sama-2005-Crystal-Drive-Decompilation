#include "types.h"

extern s32 _s32_div_f(s32 a0, s32 a1);

asm void func_ov003_02082220(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    cmp r1, #0x5a
    movlt r3, #0x1e
    movlt r2, #0x3c
    blt L224c
    cmp r1, #0xb4
    movlt r3, #0x1e
    movlt r2, #0x3c
    movge r3, #0x1e
    movge r2, #0x3c
L224c:
    cmp r3, #0
    addeq sp, sp, #4
    moveq r0, #0
    ldmeqia sp!, {lr}
    bxeq lr
    mul r0, r2, r1
    mov r1, r3
    bl _s32_div_f
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}