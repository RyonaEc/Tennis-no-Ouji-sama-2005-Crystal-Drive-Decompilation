#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
asm void func_ov002_020e4214(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    mov r11, r0
    mov r0, #0x158
    mul r1, r11, r0
    ldr r0, =data_ov002_02102070
    mov r2, #0x1c
    ldr r0, [r0]
    ldr r3, =0x00001824
    add r4, r0, r1
    ldrb r8, [r4, #0x2e6]
    add sb, r0, r3
    add r6, r0, #0x274
    add r7, r0, #0x2e4
    mla r2, r8, r2, r6
    add r10, r7, r1
    mov r5, r8, lsr #1
    ldr r3, =0x00001934
    and r7, r5, #0xff
    ldr r4, [sb, #0xb8]
    add r8, r0, r3
    ands r0, r4, #2
    ldrb r1, [r2, #2]
    mov r5, #0
    movne r0, #1
    moveq r0, r5
    and r6, r0, #0xff
    cmp r1, #0xb
    beq Le4298
    add r0, r1, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Le42b8
Le4298:
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #4
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le42b8:
    cmp r1, #0
    beq Le42f0
    cmp r1, #0x20
    beq Le42f0
    cmp r1, #3
    beq Le42f0
    cmp r1, #4
    beq Le42f0
    cmp r1, #1
    beq Le42f0
    cmp r1, #2
    beq Le42f0
    cmp r1, #0x1f
    bne Le4434
Le42f0:
    ldr r0, [r10, #4]
    bl func_02034148
    mov r4, r0
    ldr r0, [r10, #8]
    bl func_02034148
    cmp r0, #0x800000
    bge Le43f4
    cmp r4, #0x800000
    bge Le4434
    cmp r0, #0x400000
    bge Le4398
    mov r0, r11
    bl func_ov002_02079790
    cmp r0, #1
    bne Le4374
    cmp r7, r6
    beq Le4374
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Le4374
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Le4374
    ldrb r1, [r10, #0x80]
    mov r0, #0x14
    mul r0, r1, r0
    ldrb r0, [r8, r0]
    cmp r0, #0
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #0x20
    streq r0, [r1]
Le4374:
    bl func_ov002_0207a93c
    cmp r0, #0
    bne Le43e4
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #8
    str r0, [r1]
    b Le43e4
Le4398:
    bl func_ov002_0207a93c
    cmp r0, #0
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #2
    streq r0, [r1]
    cmp r7, r6
    beq Le43e4
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x8000000
    bne Le43e4
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    movne r5, #1
    orrne r0, r0, #0x10
    strne r0, [r1]
Le43e4:
    add sp, sp, #4
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le43f4:
    cmp r7, r6
    beq Le4434
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x8000000
    bne Le4434
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Le4434
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #4
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le4434:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}