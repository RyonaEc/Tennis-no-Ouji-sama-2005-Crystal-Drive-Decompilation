#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_02078858();
extern u32 func_ov002_020788a8();
asm void func_ov002_020d7cc0(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    mov r7, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r6, r7, r0
    ldr r2, [r1]
    ldr r3, =data_ov002_020fb544
    add r0, r2, #0x2e4
    add r5, r0, r6
    ldr r1, [r5, #0xd8]
    add r4, r2, r6
    ldrb r2, [r0, r6]
    mov r0, #0x34
    ands r1, r1, #0x10
    mla r12, r2, r0, r3
    ldrb r6, [r4, #0x2e6]
    mov r4, #0
    beq Ld7df0
    strh r4, [r5, #0x66]
    ldrh r1, [r5, #0x8e]
    mov r0, #0xc0000
    add r3, r5, #0xa4
    strh r1, [r5, #0x8c]
    ldr r1, [r5, #4]
    rsb r0, r0, #0
    str r1, [r5, #0x90]
    ldr r1, [r5, #8]
    str r1, [r5, #0x94]
    ldr r1, [r5, #0xc]
    str r1, [r5, #0x98]
    ldr r1, [r12, #8]
    ldr r2, [r3]
    sub r0, r0, r1
    add r0, r2, r0
    str r0, [r3]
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
    str r3, [r5, #0xc8]
    mov r0, r7
    bl func_ov002_02078208
    ldr r0, [r5, #0x90]
    ldr r1, [r5, #0x94]
    ldr r2, [r5, #0x9c]
    ldr r3, [r5, #0xa0]
    bl func_ov002_02078858
    mov r2, r0
    ldrb r1, [r5, #1]
    mov r0, r6
    bl func_ov002_0204d270
    mov r0, #5
    strb r0, [r5, #0xd1]
    mov r0, r5
    mov r4, #1
    bl func_ov002_020788a8
Ld7df0:
    mov r0, r4
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}