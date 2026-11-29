#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_020788a8();
asm void func_ov002_020c6acc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    mov r7, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r3, r7, r0
    ldr r6, [r1]
    ldr r0, =0x00001824
    add r1, r6, #0x2e4
    add r5, r1, r3
    ldr r2, [r5, #0xd8]
    ldr r1, =0x00001934
    add r4, r6, r3
    add r3, r6, r0
    add lr, r6, r1
    ands r0, r2, #0x10
    ldrb r6, [r4, #0x2e6]
    mov r4, #0
    beq Lc6c00
    ldrh r1, [r3, #0xaa]
    mov r0, #0x14
    add r3, sp, #0
    sub r12, r1, #1
    mla r0, r12, r0, lr
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r12, lsl #0x10
    strh r4, [r5, #0x66]
    mov r0, r0, lsr #0x10
    strh r0, [r5, #0x8e]
    strh r0, [r5, #0x8c]
    ldrb r0, [r5, #2]
    cmp r0, #2
    movlo r0, #0x200000
    rsblo r1, r0, #0
    ldr r0, [r5, #4]
    movhs r1, #0x200000
    str r0, [r5, #0x90]
    ldr r0, [r5, #8]
    str r0, [r5, #0x94]
    ldr r0, [sp]
    add r0, r0, r1
    str r0, [r5, #0x9c]
    ldr r0, [sp, #4]
    str r0, [r5, #0xa0]
    ldr r1, [r5, #0xa0]
    ldr r0, [r5, #0x94]
    ldr r3, [r5, #0x9c]
    ldr r2, [r5, #0x90]
    sub r8, r1, r0
    mov r0, r8
    sub sb, r3, r2
    bl func_02034148
    mov r4, r0
    mov r0, sb
    bl func_02034148
    cmp r4, r0
    ble Lc6bc8
    cmp r8, #0
    movlt r4, #4
    movge r4, #3
    b Lc6bd4
Lc6bc8:
    cmp sb, #0
    movlt r4, #1
    movge r4, #2
Lc6bd4:
    mov r0, r7
    bl func_ov002_02078208
    ldrb r1, [r5, #1]
    mov r0, r6
    mov r2, r4
    bl func_ov002_0204d270
    mov r1, #5
    mov r0, r5
    strb r1, [r5, #0xd1]
    mov r4, #1
    bl func_ov002_020788a8
Lc6c00:
    mov r0, r4
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}