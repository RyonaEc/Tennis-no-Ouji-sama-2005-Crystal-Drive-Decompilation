#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
asm void func_ov002_020b4aac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r4, [r2]
    mov r2, #0x158
    add r3, r4, #0x2e4
    add r8, r4, r1
    ldr r4, [r8, #8]
    mla r2, r0, r2, r3
    ldr r1, [r8, #0x70]
    ldr r0, =0xffffea84
    cmp r4, #0x30000
    add r1, r1, r0
    ldr r0, [r8, #0x64]
    mov r7, #0xa00000
    mov r6, #0
    ble Lb4b0c
Lb4af0:
    add r6, r6, #1
    add r4, r4, r0
    cmp r6, #0xc8
    add r0, r0, r1
    bgt Lb4b0c
    cmp r4, #0x30000
    bgt Lb4af0
Lb4b0c:
    ldrb r0, [r2, #2]
    cmp r6, #0
    movle r6, #0xa
    cmp r0, #2
    mvnlo r0, #0
    mullo r0, r7, r0
    movlo r7, r0
    ldr r0, [r8, #0x68]
    ldr r1, [r8, #0x6c]
    mul r5, r0, r6
    mul r4, r1, r6
    ldr r12, [r8, #4]
    mul r0, r6, r5
    ldr r3, [r8, #0x5c]
    sub r7, r7, r12
    ldr r2, [r8, #0x60]
    mul r12, r3, r6
    mul r3, r2, r6
    add r0, r0, r0, lsr #31
    mul r1, r6, r4
    add r12, r12, r0, asr #1
    add r0, r1, r1, lsr #31
    add r1, r3, r0, asr #1
    mov r2, r7, asr #0x10
    mov r0, r12, asr #0x10
    mul r0, r2, r0
    mov r1, r1, asr #0x10
    bl _s32_div_f
    mov r1, r6
    mov r0, r0, lsl #0x10
    bl _s32_div_f
    add r1, r5, r5, lsr #31
    sub r2, r0, r1, asr #1
    mov r0, r7
    mov r1, r6
    str r2, [r8, #0x5c]
    bl _s32_div_f
    add r1, r4, r4, lsr #31
    sub r0, r0, r1, asr #1
    add r1, r8, #0xb8
    str r0, [r8, #0x60]
    ldr r0, [r1]
    bic r0, r0, #0x3f0
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}