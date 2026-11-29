#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020e7df8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    mov r6, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r5, r6, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r4, r1, r5
    ldr r2, [r4, #0xd8]
    ldr r1, =0x00001934
    add r5, r3, r5
    add r7, r3, r0
    add r8, r3, r1
    add r3, r4, #0xac
    ands r0, r2, #0x10
    ldrb r5, [r5, #0x2e6]
    mov r12, #0
    beq Le7f40
    ldrh r1, [r7, #0xaa]
    mov r0, #0x14
    add r7, sp, #0
    add lr, r1, #0xa
    mla r0, lr, r0, r8
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    strh r12, [r4, #0x66]
    strh lr, [r4, #0x8e]
    sub r0, lr, #0x14
    strh r0, [r4, #0x8c]
    mov r0, #0x40000
    str r0, [r4, #0xa8]
    ldr r1, [sp]
    ldr r0, [r4, #4]
    sub r0, r1, r0
    cmp r0, #0
    movgt r1, #1
    strgt r1, [r3]
    movgt r0, #0x560000
    rsbgt r1, r0, #0
    strle r12, [r3]
    ldr r0, [r4, #4]
    movle r1, #0x560000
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
    ble Le7f10
    cmp r8, #0
    movlt r7, #4
    movge r7, #3
    b Le7f1c
Le7f10:
    cmp sb, #0
    movlt r7, #1
    movge r7, #2
Le7f1c:
    mov r0, r6
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, r7
    bl func_ov002_0204d270
    mov r0, #5
    strb r0, [r4, #0xd1]
    mov r12, #1
Le7f40:
    mov r0, r12
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}