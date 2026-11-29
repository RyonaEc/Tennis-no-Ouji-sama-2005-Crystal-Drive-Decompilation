#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020ec934(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r1, #0x158
    mul r3, r0, r1
    ldr r2, =data_ov002_02102070
    ldr sb, =data_ov002_020fb544
    ldr r6, [r2]
    mov r5, #0x34
    add r2, r6, #0x2e4
    ldrb r8, [r2, r3]
    str r0, [sp, #8]
    add r4, r6, r3
    mla r11, r8, r5, sb
    ldr r0, =0x000036ac
    ldr r1, =0x00003654
    add r0, r6, r0
    str r0, [sp, #0xc]
    add r0, r6, r1
    ldrb r4, [r4, #0x2e6]
    ldr r7, =0x00001824
    ldr r12, =0x00001934
    add r8, r6, #0x274
    mov r5, #0x1c
    mla sb, r4, r5, r8
    add r8, r6, r7
    add r10, r2, r3
    add r7, r6, r12
    str r0, [sp, #0x10]
    bl func_ov002_0205bf64
    mov r2, r4, lsr #1
    mov r0, r0, lsl #0x10
    str r0, [sp, #0x14]
    ldr r0, [r11, #0x20]
    ldr r1, [r8, #0xb8]
    str r0, [sp, #0x18]
    add r0, r10, #0x90
    mov r4, #0
    ands r1, r1, #2
    str r0, [sp, #0x20]
    movne r0, #1
    moveq r0, r4
    and r0, r0, #0xff
    str r0, [sp, #0x1c]
    ldrb r0, [r6, #0x8c]
    str r4, [sp, #0x24]
    and r5, r2, #0xff
    cmp r0, #0
    bne Lecb30
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Lecb30
    cmp r5, #0
    moveq r1, #1
    ldr r0, [sp, #0x10]
    movne r1, #0
    add r0, r0, r1
    ldrb r0, [r0, #0x24]
    cmp r0, #1
    bne Lecb30
    ldr r1, [sp, #0x10]
    ldr r0, [sp, #8]
    add r0, r1, r0
    ldrb r0, [r0, #0x54]
    cmp r0, #0
    bne Lecb30
    ldrb r0, [r6, #0x10b]
    mov r2, r5
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne Leca60
    cmp r5, #0
    moveq r2, #1
    movne r2, #0
Leca60:
    cmp r2, #0
    moveq r3, #1
    ldr r0, [sp, #0xc]
    movne r3, #0
    add r1, r0, r2
    add r0, r0, r3
    ldrb r1, [r1, #5]
    ldrb r0, [r0, #5]
    cmp r1, r0
    addls sp, sp, #0x2c
    movls r0, #0
    ldmlsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxls lr
    ldrb r0, [sb, #2]
    cmp r0, #0xb
    beq Lecab0
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lecac0
Lecab0:
    ldr r0, [sp, #0x20]
    mov r1, #0
    str r1, [r0]
    mov r4, #1
Lecac0:
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lecafc
    cmp r0, #0x20
    beq Lecafc
    cmp r0, #3
    beq Lecafc
    cmp r0, #4
    beq Lecafc
    cmp r0, #1
    beq Lecafc
    cmp r0, #2
    beq Lecafc
    cmp r0, #0x1f
    bne Lecb08
Lecafc:
    ldr r0, [sp, #0x20]
    mov r4, #1
    str r4, [r0]
Lecb08:
    cmp r4, #1
    bne Lecb30
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x2c
    orr r1, r1, #8
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lecb30:
    ldr r0, [sp, #0x1c]
    cmp r5, r0
    addeq sp, sp, #0x2c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lecb84
    cmp r0, #0x20
    beq Lecb84
    cmp r0, #3
    beq Lecb84
    cmp r0, #4
    beq Lecb84
    cmp r0, #1
    beq Lecb84
    cmp r0, #2
    beq Lecb84
    cmp r0, #0x1f
    bne Lecd44
Lecb84:
    ldr r0, [r10, #4]
    bl func_02034148
    mov r4, r0
    ldr r0, [r10, #8]
    bl func_02034148
    cmp r0, #0x800000
    bge Leccb4
    cmp r0, #0x400000
    ble Lecd44
    cmp r4, #0x800000
    bge Lecd44
    ldr r2, [r8, #0xb8]
    ands r0, r2, #0x40000000
    beq Lecd44
    ldrh r1, [r8, #0xaa]
    ands r0, r2, #0x20
    sub r1, r1, #0xc
    beq Lecd44
    cmp r1, #0x40
    bge Lecd44
    cmp r1, #0x16
    ble Lecd44
    mov r0, #0x14
    mul r4, r1, r0
    add r1, r7, r4
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Lecd44
    ldr r0, [r1, #8]
    bl func_02034148
    cmp r0, #0xa0000
    ble Lecd44
    ldr r0, [sp, #0x1c]
    add r1, r7, r4
    cmp r0, #0
    moveq r2, #1
    ldr r0, [sp, #0x14]
    movne r2, #0
    str r0, [sp]
    and r0, r2, #0xff
    ldr r2, [sp, #0x14]
    mov r5, #0x800000
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lecd44
    add r0, r7, r4
    ldr r4, [r11, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r4, r4, lsr #31
    sub r1, r2, r1
    add r5, r1, r0, asr #1
    mov r0, r5
    bl func_02034148
    ldr r1, [sp, #0x18]
    cmp r0, r1
    bgt Lecd44
    rsb r0, r4, #0
    add r0, r0, r0, lsr #31
    cmp r5, r0, asr #1
    bgt Lecd44
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x2c
    orr r1, r1, #1
    str r1, [r2]
    ldr r1, [r2]
    mov r0, #1
    orr r1, r1, #2
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Leccb4:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lecd44
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x8000000
    bne Lecce4
    add r2, r10, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x24]
    orr r0, r1, #4
    str r0, [r2]
Lecce4:
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x60000000
    bne Lecd34
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lecd34
    ldrb r1, [r10, #0x80]
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #8]
    bl func_ov002_0207976c
    cmp r0, #1
    bne Lecd34
    add r2, r10, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x24]
    orr r0, r1, #0x10
    str r0, [r2]
Lecd34:
    ldr r0, [sp, #0x24]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lecd44:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}