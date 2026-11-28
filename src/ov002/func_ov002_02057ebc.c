#include "types.h"

extern u8 data_ov002_02102070[];
extern s32 _s32_div_f(s32 a0, s32 a1);

asm void func_ov002_02057ebc(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r2, =data_ov002_02102070
    mov r1, #0x158
    ldr r2, [r2, #0]
    add r2, r2, #0x2e4
    mla r5, r0, r1, r2
    ldrsh r4, [r5, #0x66]
    ldrh r1, [r5, #0x8c]
    ldr r6, [r5, #0x90]
    ldr r0, [r5, #0x9c]
    cmp r4, r1
    movgt r4, r1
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
    ldrsh r1, [r5, #0x66]
    ldrh r0, [r5, #0x8c]
    cmp r1, r0
    addlt r1, r5, #0x66
    ldrltsh r0, [r1, #0]
    addlt r0, r0, #1
    strlth r0, [r1, #0]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}