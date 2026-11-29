#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
asm void func_ov002_020f0654(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    mov r7, r0
    mov r0, #0x158
    mul r1, r7, r0
    ldr r0, =data_ov002_02102070
    mov r2, #0x1c
    ldr r0, [r0]
    ldr r3, =0x00001824
    add r4, r0, r1
    ldrb r10, [r4, #0x2e6]
    add r5, r0, r3
    add r4, r0, #0x274
    add r6, r0, #0x2e4
    mla r2, r10, r2, r4
    ldr r3, =0x00001934
    add r6, r6, r1
    mov sb, r10, lsr #1
    ldr r8, [r5, #0xb8]
    add r4, r0, r3
    ands r0, r8, #2
    ldrb r1, [r2, #2]
    mov r8, #0
    movne r0, #1
    moveq r0, r8
    and r10, sb, #0xff
    and r2, r0, #0xff
    cmp r1, #0xb
    beq Lf06d4
    add r0, r1, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lf06f0
Lf06d4:
    add r2, r6, #0xd4
    ldr r1, [r2]
    mov r0, #1
    orr r1, r1, #8
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
Lf06f0:
    cmp r10, r2
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    cmp r1, #0
    beq Lf0720
    cmp r1, #0x20
    beq Lf0720
    add r0, r1, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lf087c
Lf0720:
    ldr r0, [r6, #4]
    bl func_02034148
    mov sb, r0
    ldr r0, [r6, #8]
    bl func_02034148
    cmp r0, #0x400000
    bge Lf077c
    ldr r0, [r6, #0x4c]
    ands r0, r0, #8
    beq Lf087c
    ldrb r0, [r6, #0x7c]
    add r2, r6, #0xd4
    cmp r0, #0
    addeq r1, r6, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #1
    streq r0, [r1]
    ldr r1, [r2]
    mov r0, #1
    orr r1, r1, #4
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
Lf077c:
    ldr r1, [r6, #0x4c]
    ands r1, r1, #8
    beq Lf087c
    cmp r10, #0
    mov r1, #0
    bne Lf07b0
    ldrb r3, [r6, #0x80]
    mov r2, #0x14
    mla r2, r3, r2, r4
    ldr r2, [r2, #8]
    cmp r2, #0
    movlt r1, #1
    b Lf07c8
Lf07b0:
    ldrb r3, [r6, #0x80]
    mov r2, #0x14
    mla r2, r3, r2, r4
    ldr r2, [r2, #8]
    cmp r2, #0
    movgt r1, #1
Lf07c8:
    cmp r1, #1
    addeq r2, r6, #0xd4
    ldreq r1, [r2]
    moveq r8, #1
    orreq r1, r1, #2
    streq r1, [r2]
    cmp r0, #0x800000
    bge Lf0870
    cmp sb, #0x800000
    bge Lf0870
    mov r0, r7
    bl func_ov002_02079790
    cmp r0, #1
    bne Lf0870
    ldrb r1, [r6, #0x80]
    mov r0, #0x14
    mla r0, r1, r0, r4
    ldr r0, [r0, #8]
    bl func_ov002_0207976c
    cmp r0, #1
    bne Lf0870
    ldr r0, =data_ov002_02102070
    ldr r1, [r5, #0xb8]
    ldr r0, [r0]
    ldrb r2, [r5, #0x8f]
    add r3, r0, #0x2e4
    mov r0, #0x158
    mla r4, r2, r0, r3
    ands r0, r1, #0x1000
    bne Lf0870
    ldr r0, [r4, #4]
    bl func_02034148
    cmp r0, #0x800000
    bge Lf0870
    ldr r0, [r4, #8]
    bl func_02034148
    cmp r0, #0x400000
    addlt r1, r6, #0xd4
    ldrlt r0, [r1]
    movlt r8, #1
    orrlt r0, r0, #0x10
    strlt r0, [r1]
Lf0870:
    mov r0, r8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
Lf087c:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}