#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020f1af0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    str r0, [sp, #8]
    ldr r1, [sp, #8]
    mov r0, #0x158
    mul r0, r1, r0
    ldr r2, =data_ov002_02102070
    ldr r6, =data_ov002_020fb544
    ldr r5, [r2]
    mov r1, #0x34
    add r7, r5, #0x2e4
    ldrb r4, [r7, r0]
    add r8, r5, r0
    ldr r3, =0x00001934
    mla r6, r4, r1, r6
    add sb, r7, r0
    ldr r2, =0x00001824
    add r0, r5, r3
    ldrb r10, [r8, #0x2e6]
    add r4, r5, #0x274
    mov r1, #0x1c
    mla r8, r10, r1, r4
    add r7, r5, r2
    str r0, [sp, #0xc]
    bl func_ov002_0205bf64
    mov r0, r0, lsl #0x10
    str r0, [sp, #0x10]
    ldr r0, [r6, #0x14]
    mov r4, #0
    str r4, [sp, #0x18]
    add r11, sb, #0x90
    str r0, [sp, #0x14]
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Lf1c10
    ldrb r0, [r8, #2]
    cmp r0, #0xb
    beq Lf1b98
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lf1ba8
Lf1b98:
    mov r0, #0
    str r0, [r11]
    mov r0, #1
    str r0, [sp, #0x18]
Lf1ba8:
    ldrb r0, [r8, #2]
    cmp r0, #0
    beq Lf1bcc
    cmp r0, #0x20
    beq Lf1bcc
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lf1bd8
Lf1bcc:
    mov r0, #1
    str r0, [sp, #0x18]
    str r0, [r11]
Lf1bd8:
    ldr r0, [sp, #0x18]
    cmp r0, #1
    bne Lf1dbc
    ldrb r0, [r5, #0x8c]
    add sp, sp, #0x1c
    cmp r0, #1
    addeq r1, sb, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #1
    streq r0, [r1]
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf1c10:
    ldr r5, [r7, #0xb8]
    mov r0, r10, lsr #1
    and r1, r0, #0xff
    ands r0, r5, #2
    movne r0, #1
    moveq r0, r4
    and r10, r0, #0xff
    cmp r1, r10
    addeq sp, sp, #0x1c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r8, #2]
    cmp r0, #0
    beq Lf1c64
    cmp r0, #0x20
    beq Lf1c64
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lf1dbc
Lf1c64:
    ldr r0, [sb, #4]
    bl func_02034148
    mov r8, r0
    ldr r0, [sb, #8]
    bl func_02034148
    cmp r0, #0x400000
    bge Lf1d64
    ldr r0, [r6, #8]
    ldr r1, [r7, #0xbc]
    ldr r3, [sb, #0xc]
    ldr r2, [r7, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x20000000
    bne Lf1d2c
    ands r1, r5, #0x40
    beq Lf1d2c
    ldrh r5, [r7, #0xac]
    cmp r5, #0xc
    bls Lf1d2c
    bl func_02034148
    ldr r1, [sp, #0x14]
    cmp r0, r1
    bgt Lf1d2c
    ldr r0, [sp, #0xc]
    mov r1, #0x14
    mla r0, r5, r1, r0
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lf1d2c
    cmp r10, #0
    moveq r1, #1
    ldr r0, [sp, #0x10]
    ldr r2, [sp, #0x10]
    movne r1, #0
    str r0, [sp]
    mov r5, #0x800000
    and r0, r1, #0xff
    add r1, r7, #0x24
    rsb r2, r2, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, sb, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #4
    streq r0, [r1]
Lf1d2c:
    cmp r8, #0x800000
    bge Lf1dac
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x20000000
    bne Lf1dac
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Lf1dac
    add r1, sb, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #2
    str r0, [r1]
    b Lf1dac
Lf1d64:
    cmp r8, #0x800000
    bge Lf1dac
    cmp r0, #0x800000
    bge Lf1dac
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Lf1dac
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x60000000
    bne Lf1dac
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, sb, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #8
    streq r0, [r1]
Lf1dac:
    add sp, sp, #0x1c
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf1dbc:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}