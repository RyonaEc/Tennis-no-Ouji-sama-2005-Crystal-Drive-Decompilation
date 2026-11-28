#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02079790();
asm void func_ov002_020aae64(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r5, r0
    mov r0, #0x158
    mul r12, r5, r0
    ldr r1, =data_ov002_02102070
    mov r0, #0x1c
    ldr r2, [r1]
    add r1, r2, r12
    ldrb r6, [r1, #0x2e6]
    add r1, r2, #0x1000
    add r3, r2, #0x274
    add r4, r2, #0x2e4
    mov r2, r6, lsr #1
    ldr r1, [r1, #0x8dc]
    mla r3, r6, r0, r3
    ands r0, r1, #2
    movne r0, #1
    moveq r0, #0
    add r4, r4, r12
    and r2, r2, #0xff
    and r0, r0, #0xff
    cmp r2, r0
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldrb r0, [r3, #2]
    cmp r0, #0
    beq Laaeec
    cmp r0, #0x20
    beq Laaeec
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Laaf68
Laaeec:
    ldr r0, [r4, #4]
    bl func_02034148
    mov r6, r0
    ldr r0, [r4, #8]
    bl func_02034148
    cmp r0, #0x400000
    ble Laaf68
    cmp r0, #0x800000
    bge Laaf68
    cmp r6, #0x800000
    bge Laaf68
    ldr r0, [r4, #0x4c]
    ands r0, r0, #8
    beq Laaf68
    add r2, r4, #0xd4
    ldr r1, [r2]
    mov r0, r5
    orr r1, r1, #1
    str r1, [r2]
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r4, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #4
    streq r0, [r1]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Laaf68:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}