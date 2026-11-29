#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_020788a8();
asm void func_ov002_020f8f3c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    mov r7, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r7, r0
    ldr r12, [r1]
    ldr r3, =data_ov002_020fb544
    add r0, r12, #0x2e4
    add r5, r0, r2
    ldr r1, [r5, #0xd8]
    add r4, r12, r2
    ldrb r2, [r0, r2]
    mov r0, #0x34
    ands r1, r1, #0x10
    mla r3, r2, r0, r3
    ldrb r6, [r4, #0x2e6]
    mov r4, #0
    beq Lf9070
    strh r4, [r5, #0x66]
    ldrh r1, [r5, #0x8c]
    add r0, r5, #0x90
    add r8, r5, #0x9c
    strh r1, [r5, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r8, {r0, r1, r2}
    add r12, r12, #0x80
    ldmia r8, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    ldr r0, [r5, #4]
    mov lr, #0xc0000
    str r0, [r5, #0x90]
    ldr r1, [r5, #8]
    add r12, r5, #0xa4
    str r1, [r5, #0x94]
    ldr r1, [r5, #0xc]
    rsb r0, lr, #0
    str r1, [r5, #0x98]
    ldr r1, [r3, #8]
    ldr r2, [r12]
    sub r0, r0, r1
    add r0, r2, r0
    str r0, [r12]
    ldr r0, [r5, #0xa4]
    cmp r0, #0
    strlt r4, [r5, #0xa4]
    ldr r0, [r5, #0xa4]
    ldrh r1, [r5, #0x8e]
    mov r0, r0, lsl #1
    bl _s32_div_f
    str r0, [r5, #0xb0]
    ldrh r2, [r5, #0x8e]
    ldr r0, [r5, #0xa4]
    mov r0, r0, lsl #1
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    str r0, [r5, #0xbc]
    ldr r0, [r5, #0xa4]
    ldr r1, =0x38e38e39
    mov r0, r0, lsl #1
    rsb r2, r0, #0
    smull r0, r3, r1, r2
    mov r3, r3, asr #7
    mov r0, r2, lsr #0x1f
    add r3, r0, r3
    mov r0, r7
    str r3, [r5, #0xc8]
    bl func_ov002_02078208
    ldrb r1, [r5, #1]
    mov r0, r6
    mov r2, #0x2e
    bl func_ov002_0204d22c
    mov r0, #5
    strb r0, [r5, #0xd1]
    mov r0, r5
    mov r4, #1
    bl func_ov002_020788a8
Lf9070:
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}