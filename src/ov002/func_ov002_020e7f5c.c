#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020e7f5c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    mov r6, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r3, r6, r0
    ldr r5, [r1]
    ldr r0, =0x00001824
    add r1, r5, #0x2e4
    add r4, r1, r3
    ldr r2, [r4, #0xd8]
    ldr r1, =0x00001934
    add r3, r5, r3
    add r7, r5, r0
    add lr, r5, r1
    ands r0, r2, #8
    ldrb r5, [r3, #0x2e6]
    mov r3, #0
    beq Le8088
    ldrh r1, [r7, #0xaa]
    mov r0, #0x14
    add r7, sp, #0
    sub r12, r1, #1
    mla r0, r12, r0, lr
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    mov r0, r12, lsl #0x10
    strh r3, [r4, #0x66]
    mov r0, r0, lsr #0x10
    strh r0, [r4, #0x8e]
    strh r0, [r4, #0x8c]
    ldrb r0, [r4, #2]
    cmp r0, #2
    movlo r0, #0x180000
    rsblo r1, r0, #0
    ldr r0, [r4, #4]
    movhs r1, #0x180000
    str r0, [r4, #0x90]
    ldr r0, [r4, #8]
    str r0, [r4, #0x94]
    ldr r0, [sp]
    add r0, r0, r1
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
    ble Le8058
    cmp r8, #0
    movlt r7, #4
    movge r7, #3
    b Le8064
Le8058:
    cmp sb, #0
    movlt r7, #1
    movge r7, #2
Le8064:
    mov r0, r6
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, r7
    bl func_ov002_0204d270
    mov r0, #4
    strb r0, [r4, #0xd1]
    mov r3, #1
Le8088:
    mov r0, r3
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}