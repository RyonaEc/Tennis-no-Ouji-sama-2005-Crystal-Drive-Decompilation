#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_020a19f4();
asm void func_ov002_020a3548(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    mov r10, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r4, r10, r0
    ldr r3, [r1]
    ldr r1, =data_ov002_020fb544
    add r0, r3, #0x2e4
    add r8, r0, r4
    ldr r2, [r8, #0xd8]
    add r7, r3, r4
    ldrb r3, [r0, r4]
    mov r0, #0x34
    add r6, r8, #0xb4
    mla r1, r3, r0, r1
    add r5, r8, #0xb8
    add r4, r8, #0xc0
    ands r0, r2, #4
    ldrb sb, [r7, #0x2e6]
    mov r7, #0
    beq La3688
    strh r7, [r8, #0x66]
    ldrh r3, [r8, #0x8e]
    mov r2, #0x100000
    add r0, r8, #0xa4
    strh r3, [r8, #0x8c]
    ldr r3, [r8, #4]
    rsb r2, r2, #0
    str r3, [r8, #0x90]
    ldr r3, [r8, #8]
    str r3, [r8, #0x94]
    ldr r3, [r8, #0xc]
    str r3, [r8, #0x98]
    ldr r1, [r1, #8]
    ldr r3, [r0]
    sub r1, r2, r1
    add r1, r3, r1
    str r1, [r0]
    ldr r0, [r8, #0xa4]
    cmp r0, #0
    strlt r7, [r8, #0xa4]
    ldr r0, [r8, #0xa4]
    ldrh r1, [r8, #0x8e]
    mov r0, r0, lsl #1
    bl _s32_div_f
    str r0, [r8, #0xb0]
    ldrh r2, [r8, #0x8e]
    ldr r0, [r8, #0xa4]
    mov r0, r0, lsl #1
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    str r0, [r8, #0xbc]
    ldr r0, [r8, #0xa4]
    ldr r1, =0x38e38e39
    mov r0, r0, lsl #1
    rsb r2, r0, #0
    smull r0, r3, r1, r2
    mov r0, r2, lsr #0x1f
    mov r3, r3, asr #7
    add r3, r0, r3
    str r3, [r8, #0xc8]
    mov r0, r10
    bl func_ov002_02078208
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2d
    bl func_ov002_0204d270
    mov r0, #3
    strb r0, [r8, #0xd1]
    mov r1, #0
    str r1, [r6]
    str r1, [r5]
    str r1, [r4]
    ldr r0, [r8, #0x4c]
    mov r7, #1
    ands r0, r0, #4
    beq La3688
    mov r0, r10
    bl func_ov002_020a19f4
La3688:
    mov r0, r7
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}