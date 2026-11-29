#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020eedf4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r1, [r3]
    ldr r8, =data_ov002_020fb544
    add r0, r1, #0x2e4
    add r5, r1, r2
    ldr r6, =0x00001934
    ldrb r7, [r0, r2]
    mov r3, #0x34
    ldrb r5, [r5, #0x2e6]
    mla r8, r7, r3, r8
    ldr r4, =0x00001824
    add r7, r1, #0x274
    mov r3, #0x1c
    mla sb, r5, r3, r7
    add r7, r1, r4
    add r10, r0, r2
    add r11, r1, r6
    bl func_ov002_0205bf64
    mov r1, r5, lsr #1
    ldr r4, [r7, #0xb8]
    mov r6, r0, lsl #0x10
    ands r0, r4, #2
    ldr r0, [r8, #0x14]
    mov r5, #0
    str r0, [sp, #0x10]
    movne r0, #1
    moveq r0, r5
    and r0, r0, #0xff
    and r1, r1, #0xff
    str r0, [sp, #0xc]
    cmp r1, r0
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Leeeb8
    cmp r0, #0x20
    beq Leeeb8
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lef06c
Leeeb8:
    ldr r0, [r10, #4]
    bl func_02034148
    mov sb, r0
    ldr r0, [r10, #8]
    bl func_02034148
    ands r1, r4, #0x20000000
    beq Leef0c
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Leef0c:
    cmp r0, #0x800000
    bge Leef8c
    ldr r1, [r7, #0xbc]
    ands r1, r1, #0x20000000
    bne Leef3c
    ldr r1, [r10, #0x4c]
    ands r1, r1, #8
    addne r2, r10, #0xd4
    ldrne r1, [r2]
    movne r5, #1
    orrne r1, r1, #2
    strne r1, [r2]
Leef3c:
    cmp r0, #0x400000
    ble Lef05c
    cmp sb, #0x800000
    bge Lef05c
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lef05c
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x60000000
    bne Lef05c
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lef05c
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #0x10
    str r0, [r1]
    b Lef05c
Leef8c:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Leefb4
    ldrb r0, [r10, #0x7c]
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #4
    streq r0, [r1]
Leefb4:
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x60000000
    bne Lef05c
    ldr r0, [r8, #8]
    ldr r1, [r7, #0xb8]
    ldr r3, [r10, #0xc]
    ldr r2, [r7, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Lef05c
    ldrh r4, [r7, #0xac]
    cmp r4, #0x12
    bls Lef05c
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Lef05c
    mov r0, #0x14
    mla r0, r4, r0, r11
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lef05c
    ldr r0, [sp, #0xc]
    str r6, [sp]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    mov r4, #0x400000
    and r0, r0, #0xff
    add r1, r7, #0x24
    rsb r2, r6, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #8
    streq r0, [r1]
Lef05c:
    add sp, sp, #0x14
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lef06c:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}