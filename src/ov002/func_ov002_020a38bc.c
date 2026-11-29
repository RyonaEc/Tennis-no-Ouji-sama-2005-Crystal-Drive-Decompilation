#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020a38bc(void)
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
    add r5, r1, r2
    ldrb r7, [r0, r2]
    mov r3, #0x34
    ldrb r5, [r5, #0x2e6]
    mla sb, r7, r3, r8
    ldr r4, =0x00001824
    add r7, r1, #0x274
    mov r3, #0x1c
    mla r3, r5, r3, r7
    ldr r6, =0x00001934
    add r8, r1, r4
    str r3, [sp, #0xc]
    add r10, r0, r2
    add r7, r1, r6
    bl func_ov002_0205bf64
    mov r1, r5, lsr #1
    mov r5, r0, lsl #0x10
    ldr r4, [r8, #0xb8]
    and r0, r1, #0xff
    ands r1, r4, #2
    ldr r1, [sb, #0x14]
    add r11, r10, #0xa8
    str r1, [sp, #0x10]
    ldr r1, [sb, #0x20]
    str r1, [sp, #0x14]
    mov r1, #0
    str r1, [sp, #0x18]
    movne r1, #1
    and r6, r1, #0xff
    ldr r1, [sp, #0xc]
    ldrb r2, [r1, #2]
    cmp r2, #0xb
    beq La3974
    add r1, r2, #0xf0
    and r1, r1, #0xff
    cmp r1, #1
    bhi La3994
La3974:
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3994:
    cmp r0, r6
    addeq sp, sp, #0x24
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r2, #0
    beq La39e0
    cmp r2, #0x20
    beq La39e0
    cmp r2, #3
    beq La39e0
    cmp r2, #4
    beq La39e0
    cmp r2, #1
    beq La39e0
    cmp r2, #2
    beq La39e0
    cmp r2, #0x1f
    bne La3d68
La39e0:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x1c]
    ldr r0, [r10, #8]
    bl func_02034148
    str r0, [sp, #0x20]
    cmp r0, #0x400000
    bge La3c04
    ldr r0, [sp, #0x1c]
    cmp r0, #0x800000
    bge La3a58
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq La3a58
    ldrb r1, [r10, #0x80]
    mov r0, #0x14
    mul r0, r1, r0
    ldrb r0, [r7, r0]
    cmp r0, #0
    bne La3a58
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne La3a58
    add r2, r10, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x18]
    orr r0, r1, #8
    str r0, [r2]
La3a58:
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne La3b14
    ldr r0, [sb, #8]
    ldr r1, [r8, #0xb8]
    ldr r3, [r10, #0xc]
    ldr r2, [r8, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq La3b14
    ldrh r4, [r8, #0xac]
    cmp r4, #0xc
    bls La3b14
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt La3b14
    mov r0, #0x14
    mla r0, r4, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq La3b14
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x24
    rsb r2, r5, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne La3b14
    mov r0, #0
    str r0, [r11]
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3b14:
    ldr r2, [r8, #0xb8]
    ands r0, r2, #0x40000000
    beq La3bf4
    ldrh r1, [r8, #0xaa]
    ands r0, r2, #0x20
    sub r1, r1, #0xc
    beq La3bf4
    cmp r1, #0x40
    bge La3bf4
    cmp r1, #0x16
    ble La3bf4
    mov r0, #0x14
    mul r4, r1, r0
    add r0, r7, r4
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq La3bf4
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    add r1, r7, r4
    str r5, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r5, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne La3bf4
    add r0, r7, r4
    ldr r4, [sb, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r4, r4, lsr #31
    sub r1, r2, r1
    add r5, r1, r0, asr #1
    mov r0, r5
    bl func_02034148
    ldr r1, [sp, #0x14]
    cmp r0, r1
    bgt La3bf4
    rsb r0, r4, #0
    add r0, r0, r0, lsr #31
    cmp r5, r0, asr #1
    bgt La3bf4
    mov r0, #1
    str r0, [r11]
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #2
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3bf4:
    ldr r0, [sp, #0x18]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3c04:
    ands r0, r4, #0x40000000
    beq La3d68
    ands r0, r4, #0x100
    beq La3cb4
    ldrh r4, [r8, #0xb0]
    cmp r4, #0x16
    bls La3cb4
    ldr r0, [r8, #0x40]
    bl func_02034148
    ldr r1, [sp, #0x20]
    cmp r1, r0
    ble La3cb4
    mov r0, #0x14
    mla r0, r4, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq La3cb4
    cmp r6, #0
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
    bne La3cb4
    ldrh r1, [r8, #0xb0]
    add r0, r8, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3cb4:
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x200
    beq La3d68
    ldrh r4, [r8, #0xb2]
    cmp r4, #0x16
    bls La3d68
    ldr r0, [r10, #8]
    bl func_02034148
    mov sb, r0
    ldr r0, [r8, #0x4c]
    bl func_02034148
    cmp sb, r0
    ble La3d68
    mov r0, #0x14
    mla r0, r4, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq La3d68
    cmp r6, #0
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
    bne La3d68
    ldrh r1, [r8, #0xb2]
    add r0, r8, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3d68:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}