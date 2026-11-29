#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020b1888(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r6, r0
    mov r0, #0x158
    mul r1, r6, r0
    ldr r0, =data_ov002_02102070
    ldr r2, =0x00001824
    ldr r0, [r0]
    ldr r7, =0x00001934
    add r4, r0, r1
    ldrb r8, [r4, #0x2e6]
    add r4, r0, r2
    ldr r2, [r4, #0xb8]
    mov r3, #0x1c
    add r5, r0, #0x274
    add lr, r0, #0x2e4
    mla r3, r8, r3, r5
    add r5, lr, r1
    add r1, r0, r7
    ands r0, r2, #2
    mov r12, r8, lsr #1
    mov r7, #0
    movne r0, #1
    moveq r0, r7
    and r8, r12, #0xff
    and r0, r0, #0xff
    cmp r8, r0
    addeq sp, sp, #8
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    ldrb r3, [r3, #2]
    cmp r3, #0
    beq Lb1928
    cmp r3, #0x20
    beq Lb1928
    add r3, r3, #0xff
    and r3, r3, #0xff
    cmp r3, #3
    bhi Lb1a14
Lb1928:
    ands r3, r2, #0x20000000
    beq Lb19b0
    ldrh r3, [r4, #0xaa]
    ands r2, r2, #0x20
    add r3, r3, #1
    beq Lb19b0
    cmp r3, #0x40
    bge Lb19b0
    cmp r3, #5
    ble Lb19b0
    mov r2, #0x14
    mul r8, r3, r2
    add r2, r1, r8
    ldr r2, [r2, #0x10]
    ands r2, r2, #4
    beq Lb19b0
    cmp r0, #0
    mov r12, #0x800000
    moveq r0, #1
    movne r0, #0
    add r1, r1, r8
    str r12, [sp]
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r12, #0
    mov r3, #0
    str r12, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r5, #0xd4
    ldreq r0, [r1]
    moveq r7, #1
    orreq r0, r0, #1
    streq r0, [r1]
Lb19b0:
    ldr r0, [r5, #0x4c]
    ands r0, r0, #8
    beq Lb1a04
    ldr r0, [r4, #0xbc]
    ands r0, r0, #0x20000000
    addeq r1, r5, #0xd4
    ldreq r0, [r1]
    moveq r7, #1
    orreq r0, r0, #2
    streq r0, [r1]
    mov r0, r6
    bl func_ov002_02079790
    cmp r0, #1
    bne Lb1a04
    ldrb r0, [r5, #0x7c]
    cmp r0, #0
    addeq r1, r5, #0xd4
    ldreq r0, [r1]
    moveq r7, #1
    orreq r0, r0, #4
    streq r0, [r1]
Lb1a04:
    add sp, sp, #8
    mov r0, r7
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lb1a14:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}