#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
extern u32 func_ov002_020c26a8();
asm void func_ov002_020c27a8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r1, #0x158
    mul r7, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r6, [r1]
    mov r0, #0x1c
    add r3, r6, r7
    ldrb r5, [r3, #0x2e6]
    add r3, r6, #0x274
    add r4, r6, #0x2e4
    mla sb, r5, r0, r3
    ldr r1, =0x00001824
    add r8, r4, r7
    ldr r2, =0x00001934
    add r7, r6, r1
    add r6, r6, r2
    bl func_ov002_0205bf64
    mov r4, r0, lsl #0x10
    mov r1, #1
    ldr r0, [sp, #8]
    add r10, r8, #0xa8
    add r11, r8, #0xac
    str r1, [sp, #0xc]
    bl func_ov002_020c26a8
    cmp r0, #1
    addeq sp, sp, #0x1c
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r7, #0xb8]
    mov r1, r5, lsr #1
    and r2, r1, #0xff
    ands r1, r0, #2
    movne r1, #1
    moveq r1, #0
    and r5, r1, #0xff
    cmp r2, r5
    addeq sp, sp, #0x1c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r1, [sb, #2]
    cmp r1, #0
    beq Lc2878
    cmp r1, #0x20
    beq Lc2878
    add r1, r1, #0xff
    and r1, r1, #0xff
    cmp r1, #3
    bhi Lc2afc
Lc2878:
    ands r1, r0, #0x40000000
    beq Lc2a34
    ands r0, r0, #0x100
    beq Lc2958
    ldrh r0, [r7, #0xb0]
    add sb, r0, #0x14
    cmp sb, #0x40
    bge Lc2958
    cmp sb, #0x20
    ble Lc2958
    mov r0, #0x14
    mul r0, sb, r0
    add r1, r6, r0
    str r0, [sp, #0x10]
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Lc2958
    ldrb r0, [r1]
    cmp r0, #0
    bne Lc2958
    ldr r2, [r7, #0x44]
    ldr r0, [r1, #0xc]
    cmp r2, r0
    ble Lc2958
    cmp r5, #0
    moveq r2, #1
    movne r2, #0
    str r4, [sp]
    mov r0, #0x800000
    str r0, [sp, #4]
    and r0, r2, #0xff
    add r1, r1, #4
    rsb r2, r4, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc2958
    ldr r0, [sp, #0x10]
    strh sb, [r8, #0x8e]
    add r0, r6, r0
    add r0, r0, #4
    add r3, r8, #0x9c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldrh r1, [r7, #0xb0]
    add r2, r8, #0xd4
    add sp, sp, #0x1c
    str r1, [r10]
    ldr r1, [r7, #0x44]
    mov r0, #1
    str r1, [r11]
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc2958:
    ldr r0, [r7, #0xb8]
    ands r0, r0, #0x200
    beq Lc2a34
    ldrh r0, [r7, #0xb2]
    add sb, r0, #0x14
    cmp sb, #0x40
    bge Lc2a34
    cmp sb, #0x20
    ble Lc2a34
    mov r0, #0x14
    mul r0, sb, r0
    add r1, r6, r0
    str r0, [sp, #0x14]
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Lc2a34
    ldrb r0, [r1]
    cmp r0, #0
    bne Lc2a34
    ldr r2, [r7, #0x50]
    ldr r0, [r1, #0xc]
    cmp r2, r0
    ble Lc2a34
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r5, #0x800000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r4, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc2a34
    ldr r0, [sp, #0x14]
    strh sb, [r8, #0x8e]
    add r0, r6, r0
    add r0, r0, #4
    add r3, r8, #0x9c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldrh r1, [r7, #0xb2]
    add r2, r8, #0xd4
    add sp, sp, #0x1c
    str r1, [r10]
    ldr r1, [r7, #0x50]
    mov r0, #1
    str r1, [r11]
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc2a34:
    ldr r0, [r8, #0x4c]
    ands r0, r0, #8
    beq Lc2afc
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x40000000
    bne Lc2a70
    ldrh r0, [r7, #0xa4]
    cmp r0, #0xfa
    blo Lc2a70
    add r2, r8, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0xc]
    orr r0, r1, #4
    str r0, [r2]
Lc2a70:
    ldr r0, [r8, #4]
    bl func_02034148
    mov r4, r0
    ldr r0, [r8, #8]
    bl func_02034148
    ldr r1, [r7, #0xbc]
    ands r1, r1, #0x60000000
    bne Lc2aec
    cmp r4, #0x800000
    bge Lc2aec
    cmp r0, #0x800000
    bge Lc2aec
    cmp r0, #0x400000
    ble Lc2aec
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lc2aec
    ldrb r1, [r8, #0x80]
    mov r0, #0x14
    mla r0, r1, r0, r6
    ldr r0, [r0, #8]
    bl func_ov002_0207976c
    cmp r0, #1
    bne Lc2aec
    add r2, r8, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0xc]
    orr r0, r1, #0x10
    str r0, [r2]
Lc2aec:
    ldr r0, [sp, #0xc]
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc2afc:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}