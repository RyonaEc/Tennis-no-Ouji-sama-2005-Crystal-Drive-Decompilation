#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0207064c();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_02078858();
extern u32 func_ov002_020788a8();
asm void func_ov002_0209b738(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    mov r7, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r4, r7, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r5, r1, r4
    ldr r2, [r5, #0xd8]
    ldr r1, =0x00001934
    add r4, r3, r4
    add r12, r3, r0
    add r8, r3, r1
    add r3, r5, #0xac
    ands r0, r2, #0x20
    ldrb r6, [r4, #0x2e6]
    mov r4, #0
    beq L9b85c
    strh r4, [r5, #0x66]
    ldrh r1, [r12, #0xaa]
    mov r0, #0x14
    add r12, sp, #0
    add lr, r1, #0xa
    mla r0, lr, r0, r8
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    strh lr, [r5, #0x8e]
    sub r0, lr, #0x18
    strh r0, [r5, #0x8c]
    mov r0, #0x40000
    str r0, [r5, #0xa8]
    ldr r1, [sp]
    ldr r0, [r5, #4]
    sub r0, r1, r0
    cmp r0, #0
    movgt r1, #1
    strgt r1, [r3]
    movgt r0, #0x4b0000
    rsbgt r1, r0, #0
    strle r4, [r3]
    ldr r0, [r5, #4]
    movle r1, #0x4b0000
    str r0, [r5, #0x90]
    ldr r0, [r5, #8]
    str r0, [r5, #0x94]
    ldr r0, [sp]
    add r0, r0, r1
    str r0, [r5, #0x9c]
    ldr r0, [sp, #4]
    str r0, [r5, #0xa0]
    ldr r0, [r5, #0x90]
    ldr r1, [r5, #0x94]
    ldr r2, [r5, #0x9c]
    ldr r3, [r5, #0xa0]
    bl func_ov002_02078858
    mov r4, r0
    mov r0, r7
    bl func_ov002_02078208
    ldrb r1, [r5, #1]
    mov r0, r6
    mov r2, r4
    bl func_ov002_0204d270
    mov r1, #6
    mov r0, r5
    strb r1, [r5, #0xd1]
    mov r4, #1
    bl func_ov002_020788a8
    ldr r1, [sp]
    mov r0, r7
    bl func_ov002_0207064c
L9b85c:
    mov r0, r4
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}