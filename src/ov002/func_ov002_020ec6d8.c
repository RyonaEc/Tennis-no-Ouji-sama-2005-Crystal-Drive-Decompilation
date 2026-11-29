#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020ec6d8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    mov r6, r0
    mov r0, #0x158
    mul r3, r6, r0
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r7, [r1]
    add r1, r7, #0x2e4
    add r4, r1, r3
    add r5, r7, r3
    ldr r1, =0x00001934
    ldr r2, [r4, #0xd8]
    add r3, r7, r0
    ands r0, r2, #2
    ldrb r5, [r5, #0x2e6]
    addeq sp, sp, #0xc
    add r12, r7, r1
    mov r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    strh r0, [r4, #0x66]
    ldrh r1, [r3, #0xaa]
    mov r0, #0x14
    add r3, sp, #0
    sub r7, r1, #0xc
    mla r0, r7, r0, r12
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    strh r7, [r4, #0x8e]
    sub r0, r7, #0x15
    strh r0, [r4, #0x8c]
    ldr r0, [r4, #4]
    str r0, [r4, #0x90]
    ldr r0, [r4, #8]
    str r0, [r4, #0x94]
    ldr r0, [sp]
    str r0, [r4, #0x9c]
    ldr r0, [sp, #4]
    str r0, [r4, #0xa0]
    ldr r1, [r4, #0xa0]
    ldr r0, [r4, #0x94]
    ldr r3, [r4, #0x9c]
    ldr r2, [r4, #0x90]
    sub r8, r1, r0
    mov r0, r8
    sub sb, r3, r2
    bl func_02034148
    mov r7, r0
    mov r0, sb
    bl func_02034148
    cmp r7, r0
    ble Lec7c0
    cmp r8, #0
    movlt r7, #4
    movge r7, #3
    b Lec7cc
Lec7c0:
    cmp sb, #0
    movlt r7, #1
    movge r7, #2
Lec7cc:
    mov r0, r6
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, r7
    bl func_ov002_0204d270
    mov r0, #2
    strb r0, [r4, #0xd1]
    mov r0, #1
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}