#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020b8238(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r1, [r3]
    ldr r7, =0x00001934
    add r0, r1, #0x2e4
    add r4, r1, r2
    ldrb r5, [r0, r2]
    ldr r8, =data_ov002_020fb544
    mov r3, #0x34
    mla sb, r5, r3, r8
    ldr r6, =0x00001824
    ldrb r4, [r4, #0x2e6]
    add r5, r1, #0x274
    mov r3, #0x1c
    add r8, r1, r6
    mla r5, r4, r3, r5
    add r10, r0, r2
    add r7, r1, r7
    bl func_ov002_0205bf64
    ldr r1, [r8, #0xb8]
    mov r11, #0
    str r1, [sp, #0x14]
    mov r1, r4, lsr #1
    mov r4, r0, lsl #0x10
    ldr r0, [sp, #0x14]
    and r1, r1, #0xff
    ands r0, r0, #2
    ldr r0, [sb, #0x14]
    str r0, [sp, #0x10]
    movne r0, #1
    moveq r0, r11
    and r6, r0, #0xff
    cmp r1, r6
    addeq sp, sp, #0x24
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r5, #2]
    cmp r0, #0
    beq Lb8318
    cmp r0, #0x20
    beq Lb8318
    cmp r0, #3
    beq Lb8318
    cmp r0, #4
    beq Lb8318
    cmp r0, #1
    beq Lb8318
    cmp r0, #2
    beq Lb8318
    cmp r0, #0x1f
    bne Lb8730
Lb8318:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0xc]
    ldr r0, [r10, #8]
    bl func_02034148
    mov r5, r0
    cmp r5, #0x800000
    bge Lb85b0
    ldr r0, [sp, #0x14]
    ands r0, r0, #0x40000000
    beq Lb849c
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lb849c
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x100
    beq Lb83f8
    ldrh r0, [r8, #0xb0]
    str r0, [sp, #0x18]
    cmp r0, #0x18
    bls Lb83f8
    ldr r0, [r8, #0x40]
    bl func_02034148
    cmp r5, r0
    ble Lb83f8
    ldr r0, [sp, #0x18]
    mov r1, #0x14
    mla r1, r0, r1, r7
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Lb83f8
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r3, #0x800000
    str r3, [sp, #4]
    and r0, r0, #0xff
    add r1, r8, #0x3c
    rsb r2, r4, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lb83f8
    ldrh r1, [r8, #0xb0]
    add r0, r8, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r11, #1
    orr r0, r0, #0x10
    str r0, [r1]
Lb83f8:
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x200
    beq Lb849c
    ldrh r0, [r8, #0xb2]
    str r0, [sp, #0x1c]
    cmp r0, #0x18
    bls Lb849c
    ldr r0, [r8, #0x4c]
    bl func_02034148
    cmp r5, r0
    ble Lb849c
    ldr r0, [sp, #0x1c]
    mov r1, #0x14
    mla r1, r0, r1, r7
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Lb849c
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r3, #0x800000
    str r3, [sp, #4]
    and r0, r0, #0xff
    add r1, r8, #0x48
    rsb r2, r4, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lb849c
    ldrh r1, [r8, #0xb2]
    add r0, r8, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r11, #1
    orr r0, r0, #0x10
    str r0, [r1]
Lb849c:
    ldr r0, [sp, #0xc]
    cmp r0, #0x800000
    bge Lb85a0
    cmp r5, #0x400000
    bge Lb8574
    ldr r0, [sb, #8]
    ldr r1, [r8, #0xbc]
    ldr r3, [r10, #0xc]
    ldr r2, [r8, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40000000
    bne Lb85a0
    ldr r1, [r8, #0xb8]
    ands r1, r1, #0x40
    beq Lb85a0
    ldrh sb, [r8, #0xac]
    cmp sb, #0xf
    bls Lb85a0
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Lb85a0
    ldr r0, [r8, #0x28]
    bl func_02034148
    cmp r5, r0
    bge Lb85a0
    mov r0, #0x14
    mla r0, sb, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lb85a0
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r5, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x24
    rsb r2, r4, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lb85a0
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #8
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb8574:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lb85a0
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb85a0:
    add sp, sp, #0x24
    mov r0, r11
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb85b0:
    ldr r0, [sb, #8]
    ldr r2, [r10, #0xc]
    ldr r1, [r8, #0x2c]
    add r0, r0, r0, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    ldr r1, [sp, #0x14]
    ands r1, r1, #0x40
    beq Lb8648
    ldrh r5, [r8, #0xac]
    cmp r5, #0x11
    bls Lb8648
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Lb8648
    mov r0, #0x14
    mla r0, r5, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lb8648
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r5, #0x400000
    and r0, r0, #0xff
    add r1, r8, #0x24
    rsb r2, r4, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r11, #1
    orreq r0, r0, #2
    streq r0, [r1]
Lb8648:
    cmp r11, #1
    addeq sp, sp, #0x24
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrh r1, [r8, #0xaa]
    ldr r0, [r8, #0xb8]
    add r5, r1, #0xa
    ands r0, r0, #0x20
    beq Lb8730
    ldr r0, [r8, #0x1c]
    bl func_02034148
    cmp r0, #0x400000
    ble Lb8730
    cmp r5, #0x40
    bge Lb8730
    cmp r5, #0x14
    ble Lb8730
    mov r0, #0x14
    mul r4, r5, r0
    add r0, r7, r4
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lb8730
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    mov r2, #0x800000
    add r1, r7, r4
    str r2, [sp]
    mov r5, #0xcb0000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lb8730
    add r0, r7, r4
    ldr r3, [sb, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r3, r3, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Lb8730
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb8730:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}