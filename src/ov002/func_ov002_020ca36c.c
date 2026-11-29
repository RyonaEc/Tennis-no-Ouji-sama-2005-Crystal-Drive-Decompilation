#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
asm void func_ov002_020ca36c(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x18
    ldr r1, =data_ov002_02102070
    mov lr, #0
    ldr r2, [r1]
    mov r1, #0x158
    mla r1, r0, r1, r2
    ldrb r0, [r1, #0x2e6]
    add r3, sp, #0
    mov r4, lr
    mov r0, r0, lsr #1
    mov r12, lr
    add r5, r2, #0x2e4
    and r6, r0, #0xff
Lca3a4:
    ldrb r0, [r5]
    cmp r0, #0
    beq Lca3d0
    ldrb r0, [r5, #2]
    mov r0, r0, lsr #1
    cmp r0, r6
    addne r0, r5, #4
    ldmneia r0, {r0, r1, r2}
    stmneia r3, {r0, r1, r2}
    addne r3, r3, #0xc
    addne lr, lr, #1
Lca3d0:
    add r12, r12, #1
    cmp r12, #4
    add r5, r5, #0x158
    blt Lca3a4
    cmp lr, #1
    bne Lca3f8
    ldr r0, [sp]
    cmp r0, #0
    orrgt r4, r4, #1
    b Lca4b8
Lca3f8:
    ldr r0, [sp, #4]
    bl func_02034148
    str r0, [sp, #4]
    ldr r0, [sp, #0x10]
    bl func_02034148
    ldr r1, [sp, #4]
    mov r2, #0xc
    cmp r1, r0
    movle r5, #1
    movgt r5, #0
    mul r3, r5, r2
    str r0, [sp, #0x10]
    add r2, sp, #0
    ldr r2, [r2, r3]
    cmp r2, #0
    ble Lca474
    cmp r5, #0
    moveq r5, #1
    movne r5, #0
    mov r2, #0xc
    mul r3, r5, r2
    add r2, sp, #0
    ldr r2, [r2, r3]
    orr r4, r4, #1
    cmp r2, #0
    bge Lca4a8
    add r2, sp, #4
    ldr r2, [r2, r3]
    cmp r2, #0x400000
    orrlt r4, r4, #2
    b Lca4a8
Lca474:
    cmp r5, #0
    moveq r5, #1
    movne r5, #0
    mov r2, #0xc
    mul r3, r5, r2
    add r2, sp, #0
    ldr r2, [r2, r3]
    cmp r2, #0
    ble Lca4a8
    add r2, sp, #4
    ldr r2, [r2, r3]
    cmp r2, #0x400000
    orrlt r4, r4, #2
Lca4a8:
    cmp r1, #0x400000
    bge Lca4b8
    cmp r0, #0x400000
    orrlt r4, r4, #2
Lca4b8:
    mov r0, r4
    add sp, sp, #0x18
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}