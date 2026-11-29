#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020c8510(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    mov r6, r0
    mov r0, #0x158
    mul r1, r6, r0
    ldr r0, =data_ov002_02102070
    ldr r3, =0x00001824
    ldr r0, [r0]
    mov r2, #0x1c
    add r4, r0, r1
    ldrb r10, [r4, #0x2e6]
    add r4, r0, r3
    add r5, r0, #0x274
    ldr r7, [r4, #0xb8]
    ldr r3, =0x00001934
    add sb, r0, #0x2e4
    mla r2, r10, r2, r5
    add r5, sb, r1
    add sb, r0, r3
    ands r0, r7, #2
    mov r8, r10, lsr #1
    mov r7, #0
    movne r0, #1
    moveq r0, r7
    and r1, r8, #0xff
    and r8, r0, #0xff
    cmp r1, r8
    addeq sp, sp, #8
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldrb r0, [r2, #2]
    cmp r0, #0
    beq Lc85c8
    cmp r0, #0x20
    beq Lc85c8
    cmp r0, #3
    beq Lc85c8
    cmp r0, #4
    beq Lc85c8
    cmp r0, #1
    beq Lc85c8
    cmp r0, #2
    beq Lc85c8
    cmp r0, #0x1f
    bne Lc871c
Lc85c8:
    ldr r0, [r5, #0x4c]
    ands r0, r0, #8
    beq Lc85fc
    ldrb r1, [r5, #0x80]
    mov r0, #0x14
    mul r0, r1, r0
    ldrb r0, [sb, r0]
    cmp r0, #0
    addne r1, r5, #0xd4
    ldrne r0, [r1]
    movne r7, #1
    orrne r0, r0, #2
    strne r0, [r1]
Lc85fc:
    ldr r0, [r5, #4]
    bl func_02034148
    mov r10, r0
    ldr r0, [r5, #8]
    bl func_02034148
    cmp r0, #0x800000
    bge Lc86f0
    cmp r10, #0x800000
    bge Lc870c
    cmp r0, #0x400000
    ble Lc870c
    ldrh r1, [r4, #0xaa]
    ldr r0, [r4, #0xb8]
    add r1, r1, #8
    ands r0, r0, #0x20
    beq Lc86b0
    cmp r1, #0x40
    bge Lc86b0
    cmp r1, #0x18
    ble Lc86b0
    mov r0, #0x14
    mul r3, r1, r0
    add r0, sb, r3
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lc86b0
    cmp r8, #0
    add r1, sb, r3
    moveq r0, #1
    movne r0, #0
    mov r2, #0x800000
    str r2, [sp]
    mov r8, #0xcb0000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r8, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r5, #0xd4
    ldreq r0, [r1]
    moveq r7, #1
    orreq r0, r0, #1
    streq r0, [r1]
Lc86b0:
    ldr r0, [r5, #0x4c]
    ands r0, r0, #8
    beq Lc870c
    ldr r0, [r4, #0xbc]
    ands r0, r0, #0x60000000
    bne Lc870c
    mov r0, r6
    bl func_ov002_02079790
    cmp r0, #1
    bne Lc870c
    add r1, r5, #0xd4
    ldr r0, [r1]
    mov r7, #1
    orr r0, r0, #8
    str r0, [r1]
    b Lc870c
Lc86f0:
    ldr r0, [r5, #0x4c]
    ands r0, r0, #8
    addne r1, r5, #0xd4
    ldrne r0, [r1]
    movne r7, #1
    orrne r0, r0, #4
    strne r0, [r1]
Lc870c:
    add sp, sp, #8
    mov r0, r7
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
Lc871c:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}