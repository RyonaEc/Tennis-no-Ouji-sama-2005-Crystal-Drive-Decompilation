#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020d8064(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    str r0, [sp, #8]
    ldr r1, [sp, #8]
    mov r0, #0x158
    mul r0, r1, r0
    ldr r1, =data_ov002_02102070
    ldr r2, =0x00001824
    ldr r7, [r1]
    ldr r6, =0x00003654
    add r1, r7, r0
    ldrb r4, [r1, #0x2e6]
    add r8, r7, #0x2e4
    add r10, r8, r0
    ldr r3, =0x00001934
    add r0, r7, r6
    add r5, r7, #0x274
    mov r1, #0x1c
    add sb, r7, r2
    mla r5, r4, r1, r5
    add r8, r7, r3
    str r0, [sp, #0xc]
    bl func_ov002_0205bf64
    ldr r1, [sb, #0xb8]
    mov r6, r0, lsl #0x10
    str r1, [sp, #0x14]
    mov r1, r4, lsr #1
    ldr r0, [sp, #0x14]
    and r11, r1, #0xff
    ands r0, r0, #2
    ldrb r0, [r5, #2]
    mov r4, #0
    movne r1, #1
    moveq r1, r4
    and r5, r1, #0xff
    cmp r0, #0
    beq Ld8128
    cmp r0, #0x20
    beq Ld8128
    cmp r0, #3
    beq Ld8128
    cmp r0, #4
    beq Ld8128
    cmp r0, #1
    beq Ld8128
    cmp r0, #2
    beq Ld8128
    cmp r0, #0x1f
    bne Ld83d8
Ld8128:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x18]
    ldr r0, [r10, #8]
    bl func_02034148
    str r0, [sp, #0x10]
    cmp r0, #0x800000
    ble Ld81ec
    cmp r11, r5
    beq Ld83d8
    ldr r0, [sb, #0xd0]
    cmp r0, #0
    beq Ld83d8
    ldr r0, [sp, #0x14]
    ldrh r1, [sb, #0xaa]
    ands r0, r0, #0x20
    beq Ld83d8
    cmp r1, #0x40
    bge Ld83d8
    cmp r1, #0x10
    ble Ld83d8
    mov r0, #0x14
    mul r2, r1, r0
    add r0, r8, r2
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld83d8
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    mov r4, #0x800000
    add r1, r8, r2
    str r4, [sp]
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r4, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ld83d8
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld81ec:
    ldr r0, [sp, #0x18]
    cmp r0, #0x800000
    bge Ld83d8
    cmp r11, r5
    beq Ld8374
    ldr r0, [sp, #0x10]
    cmp r0, #0x400000
    ble Ld8238
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Ld8238
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #2
    str r0, [r1]
    ldr r0, [r1]
    orr r0, r0, #4
    str r0, [r1]
Ld8238:
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Ld8374
    ldr r1, [sb, #0xb8]
    ands r0, r1, #0x40000000
    beq Ld8374
    ands r0, r1, #0x100
    beq Ld82dc
    ldrh r1, [sb, #0xb0]
    cmp r1, #0x18
    bls Ld82dc
    mov r0, #0x14
    mla r0, r1, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld82dc
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r3, #0x800000
    str r3, [sp, #4]
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r6, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ld82dc
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #0x10
    str r0, [r1]
Ld82dc:
    ldr r0, [r10, #0xd4]
    ands r0, r0, #0x10
    bne Ld8374
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq Ld8374
    ldrh r1, [sb, #0xb2]
    cmp r1, #0x18
    bls Ld8374
    mov r0, #0x14
    mla r0, r1, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld8374
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r5, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x48
    rsb r2, r6, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ld8374
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #0x10
    str r0, [r1]
Ld8374:
    ldr r0, [sp, #0x10]
    cmp r0, #0x400000
    ble Ld83c8
    ldr r1, [sb, #0xb8]
    ands r0, r1, #1
    beq Ld83c8
    ands r0, r1, #0x10000000
    bne Ld83c8
    ldrb r0, [r7, #0x8c]
    cmp r0, #1
    bne Ld83c8
    ldr r1, [sp, #0xc]
    ldr r0, [sp, #8]
    add r0, r1, r0
    ldrb r0, [r0, #0x54]
    cmp r0, #0
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #8
    streq r0, [r1]
Ld83c8:
    add sp, sp, #0x1c
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld83d8:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}