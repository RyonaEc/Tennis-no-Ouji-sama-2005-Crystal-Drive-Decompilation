#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020e2914(void)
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
    ldrb r4, [r0, #0x2e6]
    add r6, r8, #0x2e4
    add r3, r8, #0x274
    mov r0, #0x1c
    mla r5, r4, r0, r3
    add r0, r8, r2
    add sb, r8, r1
    add r10, r6, r7
    str r0, [sp, #0xc]
    bl func_ov002_0205bf64
    mov r2, r4, lsr #1
    ldr r1, [sb, #0xb8]
    mov r7, r0, lsl #0x10
    ands r0, r1, #2
    ldrb r0, [r5, #2]
    mov r4, #0
    movne r1, #1
    moveq r1, r4
    and r6, r2, #0xff
    and r5, r1, #0xff
    cmp r0, #0
    beq Le29c4
    cmp r0, #0x20
    beq Le29c4
    cmp r0, #3
    beq Le29c4
    cmp r0, #4
    beq Le29c4
    cmp r0, #1
    beq Le29c4
    cmp r0, #2
    beq Le29c4
    cmp r0, #0x1f
    bne Le2c70
Le29c4:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x10]
    ldr r0, [r10, #8]
    bl func_02034148
    mov r11, r0
    cmp r11, #0x800000
    ble Le2bf8
    ldrb r0, [r8, #0x8c]
    cmp r0, #0
    bne Le2a28
    bl func_ov002_0207a93c
    cmp r0, #0
    bne Le2a28
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    add r0, r8, r0
    ldrb r0, [r0, #0x3d]
    cmp r0, #0
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #1
    streq r0, [r1]
Le2a28:
    cmp r6, r5
    beq Le2be8
    ldr r1, [sb, #0xb8]
    ands r0, r1, #0x40000000
    beq Le2b88
    ands r0, r1, #0x100
    beq Le2ae0
    ldrh r6, [sb, #0xb0]
    cmp r6, #0x18
    bls Le2ae0
    ldr r0, [sb, #0x40]
    bl func_02034148
    cmp r11, r0
    ble Le2ae0
    cmp r0, #0x200000
    ble Le2ae0
    ldr r0, [sp, #0xc]
    mov r1, #0x14
    mla r0, r6, r1, r0
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Le2ae0
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r7, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r7, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Le2ae0
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #8
    str r0, [r1]
Le2ae0:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq Le2b88
    ldrh r6, [sb, #0xb2]
    cmp r6, #0x18
    bls Le2b88
    ldr r0, [sb, #0x4c]
    bl func_02034148
    cmp r11, r0
    ble Le2b88
    cmp r0, #0x200000
    ble Le2b88
    ldr r0, [sp, #0xc]
    mov r1, #0x14
    mla r0, r6, r1, r0
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Le2b88
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r7, [sp]
    mov r5, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x48
    rsb r2, r7, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Le2b88
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #8
    str r0, [r1]
Le2b88:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Le2be8
    ldrb r0, [r10, #0x7c]
    cmp r0, #1
    bne Le2be8
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x20000000
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    movne r4, #1
    orrne r0, r0, #0x10
    strne r0, [r1]
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Le2be8
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x20
    streq r0, [r1]
Le2be8:
    add sp, sp, #0x14
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le2bf8:
    cmp r11, #0x400000
    ble Le2c70
    ldr r0, [sp, #0x10]
    cmp r0, #0x800000
    bge Le2c70
    bl func_ov002_0207a93c
    cmp r0, #0
    bne Le2c60
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    add r0, r8, r0
    ldrb r0, [r0, #0x3d]
    cmp r0, #0
    bne Le2c60
    ldrb r0, [r8, #0x109]
    mov r4, #1
    cmp r0, #3
    addhs r1, r10, #0xd4
    ldrhs r0, [r1]
    orrhs r0, r0, #2
    strhs r0, [r1]
    addlo r1, r10, #0xd4
    ldrlo r0, [r1]
    orrlo r0, r0, #4
    strlo r0, [r1]
Le2c60:
    add sp, sp, #0x14
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le2c70:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}