#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020a85b8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov r1, #0x158
    mul r6, r0, r1
    str r0, [sp, #8]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r7, [r0]
    ldr r2, =0x00001934
    add r0, r7, r6
    ldrb r4, [r0, #0x2e6]
    add r5, r7, #0x2e4
    add r3, r7, #0x274
    mov r0, #0x1c
    add sb, r7, r1
    mla r11, r4, r0, r3
    add r10, r5, r6
    add r8, r7, r2
    bl func_ov002_0205bf64
    mov r2, r4, lsr #1
    ldr r1, [sb, #0xb8]
    mov r5, r0, lsl #0x10
    ands r0, r1, #2
    mov r4, #0
    movne r0, #1
    moveq r0, r4
    and r2, r2, #0xff
    and r6, r0, #0xff
    cmp r2, r6
    addeq sp, sp, #0xc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r11, #2]
    cmp r0, #0
    beq La8660
    cmp r0, #0x20
    beq La8660
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi La8900
La8660:
    ands r0, r1, #0x40000000
    beq La87dc
    ands r0, r1, #0x100
    beq La8718
    ldrh r4, [sb, #0xb0]
    cmp r4, #0x18
    bls La8718
    ldr r0, [r10, #8]
    bl func_02034148
    mov r7, r0
    ldr r0, [sb, #0x40]
    bl func_02034148
    cmp r7, r0
    ble La8718
    mov r0, #0x14
    mla r0, r4, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq La8718
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r5, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne La8718
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0xc
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La8718:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq La87cc
    ldrh r4, [sb, #0xb2]
    cmp r4, #0x18
    bls La87cc
    ldr r0, [r10, #8]
    bl func_02034148
    mov r7, r0
    ldr r0, [sb, #0x4c]
    bl func_02034148
    cmp r7, r0
    ble La87cc
    mov r0, #0x14
    mla r0, r4, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq La87cc
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x48
    rsb r2, r5, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne La87cc
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0xc
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La87cc:
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La87dc:
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne La8900
    ldr r0, [r10, #8]
    bl func_02034148
    cmp r0, #0x800000
    bge La881c
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq La88d4
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #1
    str r0, [r1]
    b La88d4
La881c:
    ldr r0, [sb, #0xd0]
    cmp r0, #0
    bne La889c
    ldr r0, [r8, #0x13c]
    ands r0, r0, #4
    beq La889c
    ldrb r0, [r8, #0x12c]
    cmp r0, #0
    bne La889c
    cmp r6, #0
    bne La885c
    mov r0, #0xa0000
    ldr r1, [r8, #0x134]
    rsb r0, r0, #0
    cmp r1, r0
    blt La8870
La885c:
    cmp r6, #1
    bne La889c
    ldr r0, [r8, #0x134]
    cmp r0, #0xa0000
    ble La889c
La8870:
    ldrb r0, [r7, #0x8c]
    mov r4, #1
    cmp r0, #0
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #8
    streq r0, [r1]
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    orrne r0, r0, #0x10
    strne r0, [r1]
La889c:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq La88d4
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x20000000
    bne La88d4
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x20
    streq r0, [r1]
La88d4:
    ldr r0, [r10, #0x4c]
    add sp, sp, #0xc
    ands r0, r0, #8
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    movne r4, #1
    orrne r0, r0, #2
    strne r0, [r1]
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La8900:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}