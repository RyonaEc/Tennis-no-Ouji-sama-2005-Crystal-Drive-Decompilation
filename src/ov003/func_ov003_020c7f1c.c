#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov003_020eb720[];
asm void func_ov003_020c7f1c(void)
{
    stmdb sp!, {r4, lr}
    mov r2, #9
    mla r2, r0, r2, r1
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r1, [r1]
    ldr r4, =0xb60b60b7
    add r0, r1, r0
    add r2, r0, r2, lsl #1
    add r1, r1, #0xb600
    add r2, r2, #0x100
    ldrh r12, [r1, #0x26]
    ldrh r1, [r2, #0xe6]
    ldr r3, =0x00000168
    add r12, r12, r1
    smull r1, r2, r4, r12
    add r2, r12, r2
    mov r2, r2, asr #8
    mov r1, r12, lsr #0x1f
    add r2, r1, r2
    smull r1, r2, r3, r2
    sub r2, r12, r1
    mov r1, r2, lsl #0x10
    mov r4, r1, asr #0x10
    cmp r4, #0x5a
    bge Lc7fb0
    ldr r1, [r0, #0x1b0]
    mov r0, #0x1000
    bl _s32_div_f
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    mul r0, r4, r0
    rsb r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    ldmia sp!, {r4, lr}
    bx lr
Lc7fb0:
    cmp r4, #0xb4
    bge Lc7fe8
    ldr r1, [r0, #0x1b0]
    mov r0, #0x1000
    bl _s32_div_f
    add r0, r0, r0, lsr #31
    sub r1, r4, #0x5a
    mov r2, r0, asr #1
    sub r0, r1, #0x5a
    mul r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    ldmia sp!, {r4, lr}
    bx lr
Lc7fe8:
    ldr r1, =0x0000010e
    cmp r4, r1
    bge Lc8020
    ldr r1, [r0, #0x1b0]
    mov r0, #0x1000
    bl _s32_div_f
    add r0, r0, r0, lsr #31
    sub r1, r4, #0xb4
    mov r0, r0, asr #1
    mul r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    ldmia sp!, {r4, lr}
    bx lr
Lc8020:
    ldr r1, [r0, #0x1b0]
    mov r0, #0x1000
    bl _s32_div_f
    ldr r1, =0xfffffef2
    add r0, r0, r0, lsr #31
    add r1, r4, r1
    mov r2, r0, asr #1
    rsb r0, r1, #0x5a
    mul r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    ldmia sp!, {r4, lr}
    bx lr
}