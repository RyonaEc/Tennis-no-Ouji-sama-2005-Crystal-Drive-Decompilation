#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020c6ecc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    mov r5, r0
    mov r0, #0x158
    mul r12, r5, r0
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r6, [r0]
    ldr r2, =0x00001934
    add r0, r6, r12
    ldrb sb, [r0, #0x2e6]
    add r4, r6, #0x2e4
    add r3, r6, #0x274
    mov r0, #0x1c
    add r7, r6, r1
    mla r8, sb, r0, r3
    add r4, r4, r12
    add r6, r6, r2
    bl func_ov002_0205bf64
    mov r3, sb, lsr #1
    ldr r1, [r7, #0xb8]
    mov r2, r0, lsl #0x10
    ands r0, r1, #2
    movne r0, #1
    moveq r0, #0
    ldrb r8, [r8, #2]
    and sb, r3, #0xff
    and r0, r0, #0xff
    cmp r8, #0xb
    beq Lc6f54
    add r3, r8, #0xf0
    and r3, r3, #0xff
    cmp r3, #1
    bhi Lc6f74
Lc6f54:
    add r2, r4, #0xd4
    ldr r1, [r2]
    add sp, sp, #0xc
    orr r1, r1, #8
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Lc6f74:
    cmp sb, r0
    addeq sp, sp, #0xc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    cmp r8, #0
    beq Lc6fa8
    cmp r8, #0x20
    beq Lc6fa8
    add r3, r8, #0xff
    and r3, r3, #0xff
    cmp r3, #3
    bhi Lc70ec
Lc6fa8:
    ldrh r8, [r7, #0xaa]
    ands r3, r1, #0x20
    sub r3, r8, #1
    beq Lc705c
    ands r1, r1, #0x1000000
    beq Lc705c
    cmp r3, #0x40
    bge Lc705c
    cmp r3, #8
    ble Lc705c
    mov r1, #0x14
    mul r8, r3, r1
    add r1, r6, r8
    ldr r1, [r1, #0x10]
    ands r1, r1, #4
    beq Lc705c
    cmp r0, #0
    add r1, r6, r8
    moveq r0, #1
    movne r0, #0
    str r2, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc705c
    add r2, r4, #0xd4
    ldr r1, [r2]
    mov r0, r5
    orr r1, r1, #1
    str r1, [r2]
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r4, #0xd4
    ldreq r0, [r1]
    add sp, sp, #0xc
    orreq r0, r0, #0x10
    streq r0, [r1]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Lc705c:
    ldr r0, [r4, #8]
    bl func_02034148
    cmp r0, #0x400000
    ble Lc70a4
    ldr r0, [r4, #0x4c]
    ands r0, r0, #8
    beq Lc70ec
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x3000000
    bne Lc70ec
    add r2, r4, #0xd4
    ldr r1, [r2]
    add sp, sp, #0xc
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Lc70a4:
    ldr r0, [r4, #4]
    bl func_02034148
    cmp r0, #0x800000
    bge Lc70ec
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x40000000
    bne Lc70ec
    ldr r0, [r4, #0x4c]
    ands r0, r0, #8
    beq Lc70ec
    add r2, r4, #0xd4
    ldr r1, [r2]
    add sp, sp, #0xc
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Lc70ec:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}