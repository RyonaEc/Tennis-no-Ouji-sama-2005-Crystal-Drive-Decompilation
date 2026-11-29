#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020d50ec(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r10, r0, r1
    ldr r0, =data_ov002_02102070
    ldr r4, =data_ov002_020fb544
    ldr r8, [r0]
    mov r2, #0x34
    add r5, r8, #0x2e4
    ldrb r3, [r5, r10]
    add r6, r8, r10
    ldr r0, =0x00001824
    mla r7, r3, r2, r4
    ldr r1, =0x00001934
    add sb, r8, r0
    add r10, r5, r10
    add r8, r8, r1
    ldrb r6, [r6, #0x2e6]
    bl func_ov002_0205bf64
    mov r5, r0, lsl #0x10
    ldr r0, [r7, #0x14]
    ldr r1, [sb, #0xb4]
    str r0, [sp, #8]
    ldr r0, [r7, #0x20]
    cmp r1, #1
    str r0, [sp, #0xc]
    add r4, r10, #0xac
    addne sp, sp, #0x14
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r1, [sb, #0xb8]
    mov r0, r6, lsr #1
    and r2, r0, #0xff
    ands r0, r1, #2
    movne r0, #1
    moveq r0, #0
    and r6, r0, #0xff
    cmp r2, r6
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Ld523c
    ldr r0, [r7, #8]
    ldr r3, [r10, #0xc]
    ldr r2, [sb, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Ld523c
    ldrh r11, [sb, #0xac]
    cmp r11, #0xc
    bls Ld523c
    bl func_02034148
    ldr r1, [sp, #8]
    cmp r0, r1
    bgt Ld523c
    mov r0, #0x14
    mla r0, r11, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld523c
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r11, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x24
    rsb r2, r5, #0
    mov r3, #0
    str r11, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    moveq r0, #0
    streq r0, [r4]
    addeq sp, sp, #0x14
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
Ld523c:
    ldr r2, [sb, #0xb8]
    ands r0, r2, #0x40000000
    beq Ld5308
    ldrh r1, [sb, #0xaa]
    ands r0, r2, #0x20
    sub r1, r1, #0xc
    beq Ld5308
    cmp r1, #0x40
    bge Ld5308
    cmp r1, #0x16
    ble Ld5308
    mov r0, #0x14
    mul sb, r1, r0
    add r0, r8, sb
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld5308
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    add r1, r8, sb
    str r5, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r5, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ld5308
    add r0, r8, sb
    ldr r5, [r7, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r5, r5, lsr #31
    sub r1, r2, r1
    add r6, r1, r0, asr #1
    mov r0, r6
    bl func_02034148
    ldr r1, [sp, #0xc]
    cmp r0, r1
    bgt Ld5308
    rsb r0, r5, #0
    add r0, r0, r0, lsr #31
    cmp r6, r0, asr #1
    movle r0, #1
    addle sp, sp, #0x14
    strle r0, [r4]
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
Ld5308:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}