#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02079790();
asm void func_ov002_020b2ac4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r0, #0x158
    mul lr, r5, r0
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r3, [r1]
    mov r1, #0x1c
    add r2, r3, lr
    ldrb r7, [r2, #0x2e6]
    add r4, r3, #0x274
    add r12, r3, r0
    mla r8, r7, r1, r4
    mov r2, r7, lsr #1
    ldr r0, [r12, #0xb8]
    add r6, r3, #0x2e4
    ands r1, r0, #2
    add r4, r6, lr
    ldrb r7, [r8, #2]
    mov r6, #0
    movne r1, #1
    moveq r1, r6
    and r2, r2, #0xff
    and r1, r1, #0xff
    cmp r7, #0xb
    beq Lb2b3c
    add lr, r7, #0xf0
    and lr, lr, #0xff
    cmp lr, #1
    bhi Lb2b58
Lb2b3c:
    add r2, r4, #0xd4
    ldr r1, [r2]
    mov r0, #1
    orr r1, r1, #1
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lb2b58:
    cmp r7, #0
    beq Lb2b78
    cmp r7, #0x20
    beq Lb2b78
    add lr, r7, #0xff
    and lr, lr, #0xff
    cmp lr, #3
    bhi Lb2c10
Lb2b78:
    ands lr, r0, #1
    beq Lb2b98
    ands r0, r0, #0x10000000
    addeq lr, r4, #0xd4
    ldreq r0, [lr]
    moveq r6, #1
    orreq r0, r0, #2
    streq r0, [lr]
Lb2b98:
    cmp r2, r1
    beq Lb2c04
    ldr r0, [r12, #0xbc]
    ands r0, r0, #0x40000000
    bne Lb2c04
    ldr r0, [r4, #0x4c]
    ands r0, r0, #8
    beq Lb2c04
    ldrb r0, [r3, #0x8c]
    cmp r0, #0
    addeq r1, r4, #0xd4
    ldreq r0, [r1]
    moveq r6, #1
    orreq r0, r0, #4
    streq r0, [r1]
    ldr r0, [r4, #8]
    bl func_02034148
    cmp r0, #0x800000
    bge Lb2c04
    mov r0, r5
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r4, #0xd4
    ldreq r0, [r1]
    moveq r6, #1
    orreq r0, r0, #8
    streq r0, [r1]
Lb2c04:
    mov r0, r6
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lb2c10:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}