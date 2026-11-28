#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0207a93c();
asm void func_ov002_020d2f3c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    mov r1, #0x158
    mul r6, r0, r1
    ldr r2, =data_ov002_02102070
    mov r1, #0x1c
    ldr r5, [r2]
    mov r4, #0
    add r2, r5, r6
    add r3, r5, #0x2e4
    add r7, r3, r6
    add r0, r5, r0
    add r3, r5, #0x274
    ldrb r2, [r2, #0x2e6]
    ldrb r0, [r0, #0x142]
    add r5, r7, #0xb4
    mla r6, r2, r1, r3
    cmp r0, #0
    addeq sp, sp, #4
    moveq r0, r4
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    bl func_ov002_0207a93c
    cmp r0, #0
    addeq sp, sp, #4
    moveq r0, r4
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldrb r0, [r6, #2]
    cmp r0, #0xb
    beq Ld2fc8
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Ld2fd4
Ld2fc8:
    mov r0, #0
    str r0, [r5]
    mov r4, #1
Ld2fd4:
    ldrb r0, [r6, #2]
    cmp r0, #0
    beq Ld3010
    cmp r0, #0x20
    beq Ld3010
    cmp r0, #3
    beq Ld3010
    cmp r0, #4
    beq Ld3010
    cmp r0, #1
    beq Ld3010
    cmp r0, #2
    beq Ld3010
    cmp r0, #0x1f
    bne Ld3018
Ld3010:
    mov r4, #1
    str r4, [r5]
Ld3018:
    cmp r4, #1
    addne sp, sp, #4
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    add r2, r7, #0xd4
    ldr r1, [r2]
    mov r0, #1
    orr r1, r1, #4
    str r1, [r2]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}