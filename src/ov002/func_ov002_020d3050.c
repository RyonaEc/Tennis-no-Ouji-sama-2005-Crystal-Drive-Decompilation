#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020d3050(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r1, [r3]
    ldr r6, =0x00001824
    add r0, r1, #0x2e4
    add r5, r1, r2
    ldr r8, =0x00001934
    ldrb r4, [r0, r2]
    ldr r7, =data_ov002_020fb544
    mov r3, #0x34
    mla r7, r4, r3, r7
    ldrb r5, [r5, #0x2e6]
    add r4, r1, #0x274
    mov r3, #0x1c
    mla r4, r5, r3, r4
    add sb, r1, r6
    add r10, r0, r2
    add r8, r1, r8
    bl func_ov002_0205bf64
    mov r1, r5, lsr #1
    mov r5, r0, lsl #0x10
    ldr r11, [sb, #0xb8]
    and r0, r1, #0xff
    ands r1, r11, #2
    ldr r1, [r7, #0x14]
    ldrb r2, [r4, #2]
    str r1, [sp, #0xc]
    movne r1, #1
    moveq r1, #0
    and r6, r1, #0xff
    cmp r2, #0xb
    beq Ld30f0
    add r1, r2, #0xf0
    and r1, r1, #0xff
    cmp r1, #1
    bhi Ld3110
Ld30f0:
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld3110:
    cmp r0, r6
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r2, #0
    beq Ld3144
    cmp r2, #0x20
    beq Ld3144
    add r0, r2, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Ld3394
Ld3144:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x10]
    ldr r0, [r10, #8]
    bl func_02034148
    mov r4, r0
    cmp r4, #0x800000
    bge Ld3394
    cmp r4, #0x400000
    ble Ld3228
    ldr r0, [sp, #0x10]
    cmp r0, #0x800000
    bge Ld3228
    ldr r0, [r7, #8]
    ldr r1, [sb, #0xbc]
    ldr r3, [r10, #0xc]
    ldr r2, [sb, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40000000
    bne Ld3228
    ands r1, r11, #0x40
    beq Ld3228
    ldrh r7, [sb, #0xac]
    cmp r7, #0xc
    bls Ld3228
    bl func_02034148
    ldr r1, [sp, #0xc]
    cmp r0, r1
    bgt Ld3228
    mov r0, #0x14
    mla r0, r7, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld3228
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r7, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x24
    rsb r2, r5, #0
    mov r3, #0
    str r7, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ld3228
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld3228:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x40000000
    beq Ld3394
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Ld3394
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x100
    beq Ld32ec
    ldrh r7, [sb, #0xb0]
    cmp r7, #0x18
    bls Ld32ec
    ldr r0, [sb, #0x40]
    bl func_02034148
    cmp r4, r0
    ble Ld32ec
    mov r0, #0x14
    mla r0, r7, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld32ec
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r7, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r5, #0
    mov r3, #0
    str r7, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ld32ec
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #8
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld32ec:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq Ld3394
    ldrh r7, [sb, #0xb2]
    cmp r7, #0x18
    bls Ld3394
    ldr r0, [sb, #0x4c]
    bl func_02034148
    cmp r4, r0
    ble Ld3394
    mov r0, #0x14
    mla r0, r7, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld3394
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x48
    rsb r2, r5, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ld3394
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #8
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld3394:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}