#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020f9190(void)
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
    ands r1, r1, #2
    mla r3, r2, r0, r3
    ldrb r6, [r4, #0x2e6]
    mov r4, #0
    beq Lf92c4
    strh r4, [r5, #0x66]
    ldrh r1, [r5, #0x8c]
    add r0, r5, #0x90
    add lr, r5, #0x9c
    strh r1, [r5, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia lr, {r0, r1, r2}
    ldr r0, [r5, #4]
    mov r12, #0xc0000
    str r0, [r5, #0x90]
    ldr r1, [r5, #8]
    add lr, r5, #0xa4
    str r1, [r5, #0x94]
    ldr r1, [r5, #0xc]
    rsb r0, r12, #0
    str r1, [r5, #0x98]
    ldr r1, [r3, #8]
    ldr r2, [lr]
    sub r0, r0, r1
    add r0, r2, r0
    str r0, [lr]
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
    bl func_ov002_0204d270
    mov r0, #2
    strb r0, [r5, #0xd1]
    mov r2, r7
    mov r0, #0x3a
    mov r1, #0
    mov r4, #1
    bl func_ov002_020759d4
Lf92c4:
    mov r0, r4
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}