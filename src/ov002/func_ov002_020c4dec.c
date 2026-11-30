#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020c4dec(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r1, [r3]
    ldr r8, =data_ov002_020fb544
    add r0, r1, #0x2e4
    add r4, r1, r2
    ldrb r7, [r0, r2]
    mov r3, #0x34
    ldrb r4, [r4, #0x2e6]
    mla sb, r7, r3, r8
    ldr r5, =0x00001824
    add r7, r1, #0x274
    mov r3, #0x1c
    mla r3, r4, r3, r7
    ldr r6, =0x00001934
    add r8, r1, r5
    str r3, [sp, #0xc]
    add r10, r0, r2
    add r7, r1, r6
    bl func_ov002_0205bf64
    mov r1, r4, lsr #1
    ldr r11, [r8, #0xb8]
    mov r5, r0, lsl #0x10
    ands r0, r11, #2
    ldr r0, [sb, #0x14]
    mov r4, #0
    str r0, [sp, #0x10]
    movne r0, #1
    moveq r0, r4
    and r1, r1, #0xff
    and r6, r0, #0xff
    cmp r1, r6
    addeq sp, sp, #0x24
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0xc]
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq Lc4ecc
    cmp r0, #0x20
    beq Lc4ecc
    cmp r0, #3
    beq Lc4ecc
    cmp r0, #4
    beq Lc4ecc
    cmp r0, #1
    beq Lc4ecc
    cmp r0, #2
    beq Lc4ecc
    cmp r0, #0x1f
    bne Lc5408
Lc4ecc:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x14]
    ldr r0, [r10, #8]
    bl func_02034148
    str r0, [sp, #0x18]
    cmp r0, #0x800000
    bge Lc5048
    ands r0, r11, #0x40000000
    beq Lc5048
    ands r0, r11, #0x100
    beq Lc4f9c
    ldrh r1, [r8, #0xb0]
    cmp r1, #0x18
    bls Lc4f9c
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lc4f9c
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r2, #0x800000
    str r2, [sp, #4]
    and r0, r0, #0xff
    add r1, r8, #0x3c
    rsb r2, r5, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc4f9c
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lc4f9c
    ldr r0, [r8, #0x40]
    bl func_ov002_0207976c
    cmp r0, #1
    bne Lc4f9c
    ldrh r1, [r8, #0xb0]
    add r0, r8, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #0x10
    str r0, [r1]
Lc4f9c:
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x200
    beq Lc5048
    ldrh r1, [r8, #0xb2]
    cmp r1, #0x18
    bls Lc5048
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lc5048
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r2, #0x800000
    str r2, [sp, #4]
    and r0, r0, #0xff
    add r1, r8, #0x48
    rsb r2, r5, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc5048
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lc5048
    ldr r0, [r8, #0x4c]
    bl func_ov002_0207976c
    cmp r0, #1
    bne Lc5048
    ldrh r1, [r8, #0xb2]
    add r0, r8, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #0x10
    str r0, [r1]
Lc5048:
    ldr r0, [sp, #0x18]
    cmp r0, #0x400000
    bge Lc5308
    ldr r1, [r8, #0xb8]
    ands r0, r1, #0x40000000
    beq Lc5174
    ands r0, r1, #0x100
    beq Lc50e8
    ldrh r1, [r8, #0xb0]
    cmp r1, #0x18
    bls Lc50e8
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lc50e8
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r11, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x3c
    rsb r2, r5, #0
    mov r3, #0
    str r11, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc50e8
    ldrh r1, [r8, #0xb0]
    add r0, r8, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #1
    str r0, [r1]
Lc50e8:
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x200
    beq Lc5174
    ldrh r1, [r8, #0xb2]
    cmp r1, #0x18
    bls Lc5174
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lc5174
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r11, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x48
    rsb r2, r5, #0
    mov r3, #0
    str r11, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc5174
    ldrh r1, [r8, #0xb2]
    add r0, r8, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #1
    str r0, [r1]
Lc5174:
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne Lc53f8
    ldrh r1, [r8, #0xaa]
    ldr r0, [r8, #0xb8]
    add r11, r1, #0xa
    ands r0, r0, #0x20
    beq Lc5260
    ldr r0, [r8, #0x1c]
    bl func_02034148
    cmp r0, #0x400000
    ble Lc5260
    ldr r0, [r8, #0x18]
    bl func_02034148
    cmp r0, #0x800000
    bge Lc5260
    cmp r11, #0x40
    bge Lc5260
    cmp r11, #0x18
    ble Lc5260
    mov r0, #0x14
    mul r0, r11, r0
    str r0, [sp, #0x1c]
    add r0, r7, r0
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lc5260
    ldr r0, [sp, #0x1c]
    cmp r6, #0
    moveq r3, #1
    mov r2, #0x800000
    add r1, r7, r0
    movne r3, #0
    str r2, [sp]
    mov r11, #0xcb0000
    and r0, r3, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r11, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc5260
    ldr r0, [sp, #0x1c]
    ldr r3, [sb, #8]
    add r0, r7, r0
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r3, r3, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    addle r1, r10, #0xd4
    ldrle r0, [r1]
    movle r4, #1
    orrle r0, r0, #4
    strle r0, [r1]
Lc5260:
    ldr r1, [r8, #0xb8]
    ands r0, r1, #0x1000
    bne Lc53f8
    ldr r0, [sb, #8]
    ldr r3, [r10, #0xc]
    ldr r2, [r8, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Lc53f8
    ldrh sb, [r8, #0xac]
    cmp sb, #0x18
    bls Lc53f8
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Lc53f8
    mov r0, #0x14
    mla r0, sb, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lc53f8
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x24
    rsb r2, r5, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc53f8
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #2
    str r0, [r1]
    b Lc53f8
Lc5308:
    cmp r0, #0x800000
    bge Lc53f8
    ldr r0, [sp, #0x14]
    cmp r0, #0x800000
    bge Lc53f8
    ldr r0, =data_ov002_02102070
    ldr r1, [r8, #0xbc]
    ldr r0, [r0]
    ldrb r2, [r8, #0x8f]
    add r3, r0, #0x2e4
    mov r0, #0x158
    mla r11, r2, r0, r3
    ands r0, r1, #0x40000000
    bne Lc53f8
    ldr r0, [r11, #8]
    bl func_02034148
    cmp r0, #0x400000
    bge Lc53f8
    ldr r0, [r11, #4]
    bl func_02034148
    cmp r0, #0x800000
    bge Lc53f8
    ldr r0, [sb, #8]
    ldr r1, [r8, #0xb8]
    ldr r3, [r10, #0xc]
    ldr r2, [r8, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Lc53f8
    ldrh sb, [r8, #0xac]
    cmp sb, #0x14
    bls Lc53f8
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Lc53f8
    mov r0, #0x14
    mla r0, sb, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lc53f8
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x24
    rsb r2, r5, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #8
    streq r0, [r1]
Lc53f8:
    add sp, sp, #0x24
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc5408:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}