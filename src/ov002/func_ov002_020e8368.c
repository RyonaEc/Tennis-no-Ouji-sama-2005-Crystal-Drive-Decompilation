#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020e8368(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r1, #0x158
    mul r1, r0, r1
    ldr r2, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r6, [r2]
    ldr r7, =data_ov002_020fb544
    add r0, r6, #0x2e4
    add r4, r6, r1
    ldrb r8, [r0, r1]
    mov r2, #0x34
    ldr r3, =0x00001824
    mla r7, r8, r2, r7
    ldrb r4, [r4, #0x2e6]
    add r8, r6, #0x274
    mov r2, #0x1c
    mla r2, r4, r2, r8
    ldr r5, =0x00001934
    add sb, r6, r3
    str r2, [sp, #0xc]
    add r10, r0, r1
    add r8, r6, r5
    bl func_ov002_0205bf64
    ldr r1, [sb, #0xb8]
    mov r5, r0, lsl #0x10
    str r1, [sp, #0x1c]
    mov r1, r4, lsr #1
    and r0, r1, #0xff
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x1c]
    mov r11, #0
    ands r0, r0, #2
    ldr r0, [r7, #0x14]
    movne r1, #1
    str r0, [sp, #0x10]
    ldr r0, [sp, #0xc]
    moveq r1, r11
    ldrb r0, [r0, #2]
    and r4, r1, #0xff
    cmp r0, #0
    beq Le8440
    cmp r0, #0x20
    beq Le8440
    cmp r0, #3
    beq Le8440
    cmp r0, #4
    beq Le8440
    cmp r0, #1
    beq Le8440
    cmp r0, #2
    beq Le8440
    cmp r0, #0x1f
    bne Le87c0
Le8440:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x28]
    ldr r0, [r10, #8]
    bl func_02034148
    ldr r1, [sp, #0x28]
    str r0, [sp, #0x18]
    cmp r1, #0x800000
    bge Le862c
    cmp r0, #0x400000
    bge Le862c
    ldr r0, [sp, #0x14]
    cmp r0, r4
    beq Le8610
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Le8610
    ldr r0, [sp, #0x1c]
    ldr r1, [r7, #8]
    ands r0, r0, #0x40
    add r0, r1, r1, lsr #31
    ldr r2, [r10, #0xc]
    ldr r1, [sb, #0x2c]
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    beq Le8550
    ldrh r1, [sb, #0xac]
    str r1, [sp, #0x20]
    cmp r1, #0xf
    bls Le8550
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Le8550
    ldr r0, [sp, #0x20]
    mov r1, #0x14
    mla r1, r0, r1, r8
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Le8550
    ldr r0, [r1, #8]
    bl func_02034148
    cmp r0, #0x140000
    ble Le8550
    cmp r4, #0
    moveq r1, #1
    movne r1, #0
    str r5, [sp]
    mov r0, #0x800000
    str r0, [sp, #4]
    and r0, r1, #0xff
    add r1, sb, #0x24
    rsb r2, r5, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Le8550
    ldr r0, [sb, #0xbc]
    mov r11, #1
    ands r0, r0, #0x1000000
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #1
    streq r0, [r1]
    add r1, r10, #0xd4
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Le8550:
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Le8610
    ldr r0, [r7, #8]
    ldr r1, [sb, #0xb8]
    ldr r2, [r10, #0xc]
    add r0, r0, r0, lsr #31
    ands r1, r1, #0x40
    ldr r1, [sb, #0x2c]
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    beq Le8610
    ldrh r1, [sb, #0xac]
    str r1, [sp, #0x24]
    cmp r1, #0xf
    bls Le8610
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Le8610
    ldr r0, [sp, #0x24]
    mov r1, #0x14
    mla r1, r0, r1, r8
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Le8610
    cmp r4, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r2, #0x800000
    str r2, [sp, #4]
    and r0, r0, #0xff
    add r1, sb, #0x24
    rsb r2, r5, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Le8610
    ldr r0, [sb, #0x28]
    bl func_ov002_0207976c
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r11, #1
    orreq r0, r0, #0x20
    streq r0, [r1]
Le8610:
    bl func_ov002_0207a93c
    cmp r0, #0
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r11, #1
    orreq r0, r0, #4
    streq r0, [r1]
Le862c:
    ldr r0, [sp, #0x14]
    cmp r0, r4
    beq Le87b0
    ldr r2, [sb, #0xb8]
    ands r0, r2, #0x1000000
    beq Le86c4
    ldrh r1, [sb, #0xaa]
    ands r0, r2, #0x20
    sub r1, r1, #1
    beq Le86c4
    cmp r1, #0x40
    bge Le86c4
    cmp r1, #8
    ble Le86c4
    mov r0, #0x14
    mul r2, r1, r0
    add r0, r8, r2
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Le86c4
    cmp r4, #0
    add r1, r8, r2
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r12, #0x800000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r5, #0
    mov r3, #0
    str r12, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r11, #1
    orreq r0, r0, #8
    streq r0, [r1]
Le86c4:
    ldr r0, [sp, #0x18]
    cmp r0, #0x400000
    ble Le87b0
    ldrb r0, [r6, #0x8c]
    cmp r0, #1
    bne Le87b0
    ldrh r1, [sb, #0xaa]
    ldr r0, [sb, #0xb8]
    add r5, r1, #0xa
    ands r0, r0, #0x20
    beq Le87b0
    ldr r0, [sb, #0x1c]
    bl func_02034148
    cmp r0, #0x400000
    ble Le87b0
    ldr r0, [sb, #0x18]
    bl func_02034148
    cmp r0, #0x800000
    bge Le87b0
    cmp r5, #0x40
    bge Le87b0
    cmp r5, #0x18
    ble Le87b0
    mov r0, #0x14
    mul r6, r5, r0
    add r0, r8, r6
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Le87b0
    cmp r4, #0
    moveq r0, #1
    movne r0, #0
    mov r2, #0x800000
    add r1, r8, r6
    str r2, [sp]
    mov r4, #0xcb0000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Le87b0
    add r0, r8, r6
    ldr r3, [r7, #8]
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
    movle r11, #1
    orrle r0, r0, #0x10
    strle r0, [r1]
Le87b0:
    add sp, sp, #0x2c
    mov r0, r11
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le87c0:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}