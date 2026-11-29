#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020b5ff8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r7, r0, r1
    str r0, [sp, #8]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r8, [r0]
    ldr r2, =0x00001934
    add r0, r8, r7
    ldrb r5, [r0, #0x2e6]
    add r6, r8, #0x2e4
    add r3, r8, #0x274
    mov r0, #0x1c
    mla r4, r5, r0, r3
    add sb, r8, r1
    add r10, r6, r7
    add r11, r8, r2
    bl func_ov002_0205bf64
    mov r2, r5, lsr #1
    mov r6, r0, lsl #0x10
    and r0, r2, #0xff
    ldr r1, [sb, #0xb8]
    str r0, [sp, #0xc]
    ands r0, r1, #2
    ldrb r1, [r4, #2]
    mov r5, #0
    movne r0, #1
    moveq r0, r5
    and r7, r0, #0xff
    cmp r1, #0xb
    beq Lb6088
    add r0, r1, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lb60a8
Lb6088:
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb60a8:
    cmp r1, #0
    beq Lb60c8
    cmp r1, #0x20
    beq Lb60c8
    add r0, r1, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lb635c
Lb60c8:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x10]
    ldr r0, [r10, #8]
    bl func_02034148
    mov r4, r0
    bl func_ov002_0207a93c
    cmp r0, #0
    bne Lb6194
    ldr r0, [sp, #0xc]
    cmp r0, r7
    bne Lb6110
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #0x10
    str r0, [r1]
    b Lb6194
Lb6110:
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Lb6194
    add r0, r10, #0xd4
    ldr r1, [r0]
    mov r5, #1
    orr r1, r1, #0x10
    str r1, [r0]
    ldr r1, [r10, #0x4c]
    ands r1, r1, #8
    beq Lb6194
    ldrb r1, [r8, #0x8c]
    cmp r1, #0
    ldreq r1, [r0]
    orreq r1, r1, #8
    streq r1, [r0]
    cmp r4, #0x400000
    ble Lb6194
    cmp r4, #0x800000
    bge Lb6194
    ldr r0, [sp, #0x10]
    cmp r0, #0x800000
    bge Lb6194
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x20000000
    bne Lb6194
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #0x20
    streq r0, [r1]
Lb6194:
    ldr r0, [sp, #0xc]
    cmp r0, r7
    addeq sp, sp, #0x14
    moveq r0, r5
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r1, [sb, #0xb8]
    ands r0, r1, #0x40000000
    beq Lb635c
    cmp r4, #0x400000
    bge Lb61f8
    ldrb r0, [sb, #0x8d]
    cmp r0, #0
    bne Lb635c
    ldr r0, [sb, #8]
    cmp r0, #0x1e0000
    ble Lb635c
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb61f8:
    ands r0, r1, #0x100
    beq Lb62a8
    ldrh r4, [sb, #0xb0]
    cmp r4, #0x16
    bls Lb62a8
    ldr r0, [r10, #8]
    bl func_02034148
    mov r8, r0
    ldr r0, [sb, #0x40]
    bl func_02034148
    cmp r8, r0
    ble Lb62a8
    mov r0, #0x14
    mla r0, r4, r0, r11
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lb62a8
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r6, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lb62a8
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb62a8:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq Lb635c
    ldrh r4, [sb, #0xb2]
    cmp r4, #0x16
    bls Lb635c
    ldr r0, [r10, #8]
    bl func_02034148
    mov r8, r0
    ldr r0, [sb, #0x4c]
    bl func_02034148
    cmp r8, r0
    ble Lb635c
    mov r0, #0x14
    mla r0, r4, r0, r11
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lb635c
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x48
    rsb r2, r6, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lb635c
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb635c:
    mov r0, r5
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}