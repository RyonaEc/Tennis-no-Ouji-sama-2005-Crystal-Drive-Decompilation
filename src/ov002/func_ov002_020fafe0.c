#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020fafe0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r1, #0x158
    mul r7, r0, r1
    str r0, [sp, #8]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r6, [r0]
    ldr r2, =0x00001934
    add r0, r6, r7
    ldrb r4, [r0, #0x2e6]
    add r5, r6, #0x2e4
    add r10, r5, r7
    add r3, r6, #0x274
    mov r0, #0x1c
    add r8, r6, r1
    mla sb, r4, r0, r3
    add r7, r6, r2
    bl func_ov002_0205bf64
    mov r2, r4, lsr #1
    mov r5, r0, lsl #0x10
    add r0, r10, #0xa8
    str r0, [sp, #0x14]
    and r0, r2, #0xff
    mov r4, #0
    ldr r1, [r8, #0xb8]
    str r0, [sp, #0xc]
    ands r0, r1, #2
    movne r0, #1
    moveq r0, r4
    str r4, [sp, #0x10]
    and r11, r0, #0xff
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Lfb120
    ldrb r0, [sb, #2]
    cmp r0, #0xb
    beq Lfb088
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lfb0ac
Lfb088:
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #2
    str r0, [r1]
    ldr r0, [sp, #0x14]
    mov r1, #0
    str r4, [sp, #0x10]
    str r1, [r0]
Lfb0ac:
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lfb0d0
    cmp r0, #0x20
    beq Lfb0d0
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lfb0e0
Lfb0d0:
    ldr r0, [sp, #0x14]
    mov r1, #1
    str r1, [sp, #0x10]
    str r1, [r0]
Lfb0e0:
    ldr r0, [sp, #0x10]
    cmp r0, #1
    bne Lfb110
    ldr r0, [sp, #8]
    add r0, r6, r0
    ldrb r0, [r0, #0x14a]
    cmp r0, #3
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #8
    streq r0, [r1]
Lfb110:
    add sp, sp, #0x1c
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfb120:
    ldr r0, [sp, #0xc]
    cmp r0, r11
    addeq sp, sp, #0x1c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lfb15c
    cmp r0, #0x20
    beq Lfb15c
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lfb378
Lfb15c:
    ldr r0, [r10, #4]
    bl func_02034148
    mov sb, r0
    ldr r0, [r10, #8]
    bl func_02034148
    mov r6, r0
    cmp r6, #0x400000
    bge Lfb2dc
    cmp sb, #0x800000
    bge Lfb378
    ldr r1, [r8, #0xb8]
    ands r0, r1, #0x40000000
    beq Lfb378
    ands r0, r1, #0x100
    beq Lfb234
    ldrh r4, [r8, #0xb0]
    cmp r4, #0x18
    bls Lfb234
    ldr r0, [r8, #0x40]
    bl func_02034148
    cmp r6, r0
    ble Lfb234
    mov r0, #0x14
    mla r0, r4, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lfb234
    cmp r11, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x3c
    rsb r2, r5, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lfb234
    ldrh r1, [r8, #0xb0]
    add r0, r8, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfb234:
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x200
    beq Lfb378
    ldrh r4, [r8, #0xb2]
    cmp r4, #0x18
    bls Lfb378
    ldr r0, [r8, #0x4c]
    bl func_02034148
    cmp r6, r0
    ble Lfb378
    mov r0, #0x14
    mla r0, r4, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lfb378
    cmp r11, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x48
    rsb r2, r5, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lfb378
    ldrh r1, [r8, #0xb2]
    add r0, r8, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfb2dc:
    cmp sb, #0x800000
    bge Lfb314
    cmp r6, #0x800000
    bge Lfb314
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne Lfb314
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    movne r4, #1
    orrne r0, r0, #4
    strne r0, [r1]
Lfb314:
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne Lfb368
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lfb368
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lfb368
    ldrb r1, [r10, #0x80]
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #8]
    bl func_ov002_0207976c
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x10
    streq r0, [r1]
Lfb368:
    add sp, sp, #0x1c
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfb378:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}