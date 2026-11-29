#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204f70c();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020ea988(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    mov r12, r0
    mov r0, #0x158
    mul r2, r12, r0
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r3, [r1]
    add r1, r3, #0x2e4
    add r7, r1, r2
    add r2, r3, r2
    ldr r1, [r7, #0xd8]
    add r3, r3, r0
    ands r0, r1, #8
    ldrb r8, [r2, #0x2e6]
    add r6, r7, #0xb8
    add r5, r7, #0xbc
    add r4, r7, #0xc4
    addeq sp, sp, #0x10
    mov r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    strh r0, [r7, #0x66]
    add r0, r3, #0x24
    add lr, sp, #0
    ldmia r0, {r0, r1, r2}
    stmia lr, {r0, r1, r2}
    ldrh r1, [r3, #0xac]
    mov r0, r12
    strh r1, [r7, #0x8e]
    ldrh r1, [r3, #0xac]
    sub r1, r1, #0xa
    strh r1, [r7, #0x8c]
    ldr r1, [r7, #4]
    str r1, [r7, #0x90]
    ldr r1, [r7, #8]
    str r1, [r7, #0x94]
    ldr r1, [sp]
    str r1, [r7, #0x9c]
    ldr r1, [sp, #4]
    str r1, [r7, #0xa0]
    bl func_ov002_02078208
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x2f
    bl func_ov002_0204d270
    mov r0, #0
    str r0, [r6]
    mov r0, #0x14
    str r0, [r5]
    ldr r2, [r7, #0xa0]
    ldr r0, [r7, #0x94]
    ldr r1, [r7, #0x9c]
    sub r2, r2, r0
    ldr r0, [r7, #0x90]
    mov r2, r2, asr #0x10
    sub r0, r1, r0
    mov r1, r0, asr #0x10
    mov r0, r2, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    mov r1, r0, lsl #8
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    str r0, [r4]
    mov r0, #4
    strb r0, [r7, #0xd1]
    mov r0, #1
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}