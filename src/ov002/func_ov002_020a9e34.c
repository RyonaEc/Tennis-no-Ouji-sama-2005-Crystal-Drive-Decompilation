#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020a9e34(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r1, [r3]
    ldr r4, =0x00001824
    add r0, r1, #0x2e4
    add r6, r1, r2
    ldr r5, =0x00001934
    add sb, r1, r4
    ldrb r7, [r0, r2]
    ldr r8, =data_ov002_020fb544
    mov r3, #0x34
    mla r10, r7, r3, r8
    ldrb r6, [r6, #0x2e6]
    add r7, r1, #0x274
    mov r3, #0x1c
    mla r7, r6, r3, r7
    add r4, r0, r2
    add r11, r1, r5
    bl func_ov002_0205bf64
    mov r1, r6, lsr #1
    ldr r5, [sb, #0xb8]
    mov r8, r0, lsl #0x10
    ands r0, r5, #2
    ldr r0, [r10, #0x14]
    mov r6, #0
    str r0, [sp, #0x10]
    movne r0, #1
    moveq r0, r6
    and r0, r0, #0xff
    and r1, r1, #0xff
    str r0, [sp, #0xc]
    cmp r1, r0
    addeq sp, sp, #0x1c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r7, #2]
    cmp r0, #0
    beq La9ef8
    cmp r0, #0x20
    beq La9ef8
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Laa0a4
La9ef8:
    ldr r0, [r4, #4]
    bl func_02034148
    str r0, [sp, #0x14]
    ldr r0, [r4, #8]
    bl func_02034148
    mov r7, r0
    ands r0, r5, #0x20000000
    beq La9f34
    ldr r0, [r4, #0x4c]
    ands r0, r0, #8
    addne r1, r4, #0xd4
    ldrne r0, [r1]
    movne r6, #1
    orrne r0, r0, #1
    strne r0, [r1]
La9f34:
    ldr r1, [sb, #0xbc]
    ands r0, r1, #0x20000000
    bne Laa010
    cmp r7, #0x800000
    bge La9f6c
    ldr r0, [r4, #0x4c]
    ands r0, r0, #8
    beq Laa010
    add r1, r4, #0xd4
    ldr r0, [r1]
    mov r6, #1
    orr r0, r0, #2
    str r0, [r1]
    b Laa010
La9f6c:
    ands r0, r1, #0x40000000
    bne Laa010
    ldr r0, [r10, #8]
    ldr r1, [sb, #0xb8]
    ldr r3, [r4, #0xc]
    ldr r2, [sb, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Laa010
    ldrh r5, [sb, #0xac]
    cmp r5, #0x12
    bls Laa010
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Laa010
    mov r0, #0x14
    mla r0, r5, r0, r11
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Laa010
    ldr r0, [sp, #0xc]
    str r8, [sp]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    mov r5, #0x400000
    and r0, r0, #0xff
    add r1, sb, #0x24
    rsb r2, r8, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r4, #0xd4
    ldreq r0, [r1]
    moveq r6, #1
    orreq r0, r0, #4
    streq r0, [r1]
Laa010:
    ldr r0, [sp, #0x14]
    cmp r0, #0x800000
    bge Laa094
    cmp r7, #0x400000
    bge Laa064
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Laa094
    ldr r0, [r4, #0x4c]
    ands r0, r0, #8
    beq Laa094
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Laa094
    add r1, r4, #0xd4
    ldr r0, [r1]
    mov r6, #1
    orr r0, r0, #0x10
    str r0, [r1]
    b Laa094
Laa064:
    cmp r7, #0x800000
    bge Laa094
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Laa094
    ldr r0, [r4, #0x4c]
    ands r0, r0, #8
    addne r1, r4, #0xd4
    ldrne r0, [r1]
    movne r6, #1
    orrne r0, r0, #8
    strne r0, [r1]
Laa094:
    add sp, sp, #0x1c
    mov r0, r6
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Laa0a4:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}