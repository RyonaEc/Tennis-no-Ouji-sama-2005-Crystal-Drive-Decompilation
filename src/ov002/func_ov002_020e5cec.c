#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_020759b0();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020e5cec(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    mov r6, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r6, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r4, r1, r2
    ldr r1, [r4, #0xd8]
    add r2, r3, r2
    add r7, r3, r0
    ands r0, r1, #4
    ldrb r5, [r2, #0x2e6]
    mov r8, #0
    beq Le5e14
    add r3, sp, #0
    strh r8, [r4, #0x66]
    add r0, r7, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldrh r0, [r7, #0xac]
    strh r0, [r4, #0x8e]
    ldrh r0, [r7, #0xac]
    sub r0, r0, #0xc
    strh r0, [r4, #0x8c]
    ldrb r0, [r4, #2]
    cmp r0, #2
    movlo r0, #0xc0000
    rsblo r1, r0, #0
    ldr r0, [r4, #4]
    movhs r1, #0xc0000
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
    ble Le5dd4
    cmp r8, #0
    movlt r7, #4
    movge r7, #3
    b Le5de0
Le5dd4:
    cmp sb, #0
    movlt r7, #1
    movge r7, #2
Le5de0:
    mov r0, r6
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, r7
    bl func_ov002_0204d270
    mov r3, #3
    mov r2, r6
    mov r0, #0x2e
    mov r1, #5
    strb r3, [r4, #0xd1]
    mov r8, #1
    bl func_ov002_020759b0
Le5e14:
    mov r0, r8
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}