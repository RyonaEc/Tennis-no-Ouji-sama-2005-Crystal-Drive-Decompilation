#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020f94b0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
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
    add sb, r5, r7
    add r3, r6, #0x274
    mov r0, #0x1c
    add r8, r6, r1
    mla r11, r4, r0, r3
    add r7, r6, r2
    bl func_ov002_0205bf64
    mov r1, r4, lsr #1
    mov r5, r0, lsl #0x10
    add r0, sb, #0xa8
    str r0, [sp, #0xc]
    add r0, sb, #0xac
    ldr r10, [r8, #0xb8]
    str r0, [sp, #0x10]
    ands r0, r10, #2
    mov r4, #0
    movne r0, #1
    moveq r0, r4
    and r1, r1, #0xff
    and r6, r0, #0xff
    cmp r1, r6
    addeq sp, sp, #0x24
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r11, #2]
    cmp r0, #0
    beq Lf9568
    cmp r0, #0x20
    beq Lf9568
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lf99e4
Lf9568:
    ldr r0, [sb, #4]
    bl func_02034148
    str r0, [sp, #0x1c]
    ldr r0, [sb, #8]
    bl func_02034148
    mov r11, r0
    ldr r0, [sp, #0x1c]
    cmp r0, #0x800000
    bge Lf9880
    cmp r11, #0x800000
    bge Lf9880
    cmp r11, #0x400000
    bge Lf9854
    ands r0, r10, #0x40000000
    beq Lf9880
    ands r0, r10, #0x100
    beq Lf96f8
    ldrh r0, [r8, #0xb0]
    add r10, r0, #0x14
    cmp r10, #0x40
    bge Lf9678
    cmp r10, #0x20
    ble Lf9678
    mov r0, #0x14
    mul r0, r10, r0
    add r1, r7, r0
    str r0, [sp, #0x14]
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Lf9678
    ldrb r0, [r1]
    cmp r0, #0
    bne Lf9678
    ldr r2, [r8, #0x44]
    ldr r0, [r1, #0xc]
    cmp r2, r0
    ble Lf9678
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r2, #0x800000
    str r2, [sp, #4]
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r5, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lf9678
    ldr r0, [sp, #0x14]
    strh r10, [sb, #0x8e]
    add r0, r7, r0
    add r0, r0, #4
    add r3, sb, #0x9c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldrh r2, [r8, #0xb0]
    ldr r0, [sp, #0xc]
    add r1, sb, #0xd4
    str r2, [r0]
    ldr r2, [r8, #0x44]
    ldr r0, [sp, #0x10]
    mov r4, #1
    str r2, [r0]
    ldr r0, [r1]
    orr r0, r0, #1
    str r0, [r1]
Lf9678:
    ldrh r1, [r8, #0xb0]
    cmp r1, #0x18
    bls Lf96f8
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lf96f8
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r3, #0x800000
    str r3, [sp, #4]
    and r0, r0, #0xff
    add r1, r8, #0x3c
    rsb r2, r5, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lf96f8
    ldrh r1, [r8, #0xb0]
    add r0, r8, #0x3c
    add r3, sb, #0x90
    strh r1, [sb, #0x8c]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, sb, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #2
    str r0, [r1]
Lf96f8:
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x200
    beq Lf9880
    ldrh r0, [r8, #0xb2]
    add r10, r0, #0x14
    cmp r10, #0x40
    bge Lf97d0
    cmp r10, #0x20
    ble Lf97d0
    mov r0, #0x14
    mul r0, r10, r0
    add r1, r7, r0
    str r0, [sp, #0x18]
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Lf97d0
    ldrb r0, [r1]
    cmp r0, #0
    bne Lf97d0
    ldr r2, [r8, #0x50]
    ldr r0, [r1, #0xc]
    cmp r2, r0
    ble Lf97d0
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r2, #0x800000
    str r2, [sp, #4]
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r5, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lf97d0
    ldr r0, [sp, #0x18]
    strh r10, [sb, #0x8e]
    add r0, r7, r0
    add r0, r0, #4
    add r3, sb, #0x9c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldrh r2, [r8, #0xb2]
    ldr r0, [sp, #0xc]
    add r1, sb, #0xd4
    str r2, [r0]
    ldr r2, [r8, #0x50]
    ldr r0, [sp, #0x10]
    mov r4, #1
    str r2, [r0]
    ldr r0, [r1]
    orr r0, r0, #1
    str r0, [r1]
Lf97d0:
    ldrh r1, [r8, #0xb2]
    cmp r1, #0x18
    bls Lf9880
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lf9880
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r10, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x48
    rsb r2, r5, #0
    mov r3, #0
    str r10, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lf9880
    ldrh r1, [r8, #0xb2]
    add r0, r8, #0x48
    add r3, sb, #0x90
    strh r1, [sb, #0x8c]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, sb, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #2
    str r0, [r1]
    b Lf9880
Lf9854:
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Lf9880
    add r1, sb, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #4
    str r0, [r1]
    ldr r0, [r1]
    orr r0, r0, #8
    str r0, [r1]
Lf9880:
    cmp r11, #0x800000
    bge Lf99d4
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x40000000
    beq Lf99d4
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lf99d4
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x100
    beq Lf993c
    ldrh r1, [r8, #0xb0]
    cmp r1, #0x18
    bls Lf993c
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lf993c
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r10, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x3c
    rsb r2, r5, #0
    mov r3, #0
    str r10, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lf993c
    ldrh r1, [r8, #0xb0]
    add r0, r8, #0x3c
    add r3, sb, #0x90
    strh r1, [sb, #0x8c]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r8, #0x40]
    bl func_ov002_0207976c
    cmp r0, #1
    addeq r1, sb, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x10
    streq r0, [r1]
Lf993c:
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x200
    beq Lf99d4
    ldrh r1, [r8, #0xb2]
    cmp r1, #0x18
    bls Lf99d4
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lf99d4
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x48
    rsb r2, r5, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lf99d4
    ldrh r1, [r8, #0xb2]
    add r0, r8, #0x48
    add r3, sb, #0x90
    strh r1, [sb, #0x8c]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r8, #0x4c]
    bl func_ov002_0207976c
    cmp r0, #1
    addeq r1, sb, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x10
    streq r0, [r1]
Lf99d4:
    add sp, sp, #0x24
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf99e4:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}