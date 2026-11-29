#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov005_020c9740[];
extern u32 func_ov005_0205ac30();
asm void func_ov005_0205a988(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    mov r2, #0xa
    mla r2, r0, r2, r1
    ldr r1, =data_ov005_020c9740
    ldr r0, =0x0000774c
    ldr r4, [r1]
    ldr r3, =0xb60b60b7
    add r5, r4, r0
    add r1, r5, r2, lsl #1
    add r0, r4, #0x7200
    add r1, r1, #0x400
    ldrh r4, [r0, #0x96]
    ldrh r0, [r1, #0x24]
    ldr r2, =0x00000168
    add r4, r4, r0
    smull r0, r1, r3, r4
    add r1, r4, r1
    mov r1, r1, asr #8
    mov r0, r4, lsr #0x1f
    add r1, r0, r1
    smull r0, r1, r2, r1
    sub r1, r4, r0
    mov r0, r1, lsl #0x10
    mov r0, r0, asr #0x10
    cmp r0, #0xb4
    bge L5aa30
    mov r0, #0
    bl func_ov005_0205ac30
    mov r4, r0
    ldr r1, [r5, #0x3f0]
    mov r0, #0x1000
    bl _s32_div_f
    ldr r2, =0x2aaaaaab
    mov r1, r0, lsr #0x1f
    smull r0, r3, r2, r0
    mov r3, r3, asr #1
    add r3, r1, r3
    mul r0, r4, r3
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L5aa30:
    mov r0, #0
    bl func_ov005_0205ac30
    mov r8, r0
    mov r0, #0
    mov r1, #0xb4
    bl func_ov005_0205ac30
    mov r7, r0
    mov r0, #0
    mov r1, #0xb4
    bl func_ov005_0205ac30
    mov r4, r0
    ldr r1, [r5, #0x3f0]
    mov r0, #0x1000
    bl _s32_div_f
    mov r6, r0
    ldr r1, [r5, #0x3f0]
    mov r0, #0x1000
    bl _s32_div_f
    ldr r3, =0x2aaaaaab
    sub r12, r8, r7
    smull r1, lr, r3, r6
    mov r1, r6, lsr #0x1f
    smull r2, r5, r3, r0
    mov lr, lr, asr #1
    add lr, r1, lr
    mul r1, lr, r12
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    rsb r1, r1, #0
    mov r5, r5, asr #1
    mov r0, r0, lsr #0x1f
    add r5, r0, r5
    mul r0, r5, r4
    mov r0, r0, lsl #0x10
    add r0, r1, r0, asr #16
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}