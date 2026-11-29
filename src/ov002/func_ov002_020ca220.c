#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d1b0();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_020759b0();
extern u32 func_ov002_0207c4f8();
asm void func_ov002_020ca220(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_ov002_02102070
    mov r6, r0
    ldr lr, [r1]
    mov r0, #0x158
    add r1, lr, #0x2e4
    mla r5, r6, r0, r1
    ldrb r12, [r5, #2]
    add r3, lr, #0x274
    mov r0, #0x1c
    mla r4, r12, r0, r3
    add r2, lr, r12, lsr #1
    ldrb r1, [r2, #0x3d]
    cmp r1, #0x13
    mov r1, #0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldrb r0, [r2, #0x3f]
    cmp r6, r0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldrb r0, [r4, #1]
    cmp r0, #0x31
    beq Lca290
    cmp r0, #0x32
    beq Lca308
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lca290:
    ldrb r0, [lr, #0x100]
    cmp r0, #0
    bne Lca2cc
    ldrb r0, [r2, #0x71]
    cmp r0, #6
    ldmloia sp!, {r4, r5, r6, lr}
    bxlo lr
    strh r1, [r5, #0x66]
    ldrb r0, [r5, #2]
    ldrb r1, [r5, #1]
    mov r2, #0x48
    mov r3, #0x32
    bl func_ov002_0204d1b0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lca2cc:
    cmp r12, #2
    bhs Lca2e0
    cmp r0, #3
    moveq r1, #1
    b Lca2e8
Lca2e0:
    cmp r0, #2
    moveq r1, #1
Lca2e8:
    cmp r1, #1
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    and r0, r6, #0xff
    mov r1, #0x15
    bl func_ov002_0207c4f8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lca308:
    add r1, r5, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r5, #0x66]
    cmp r0, #0x12
    bne Lca334
    and r2, r6, #0xff
    mov r0, #0x21
    mov r1, #2
    bl func_ov002_020759b0
Lca334:
    ldr r0, [r4, #0x18]
    ands r0, r0, #4
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    and r0, r6, #0xff
    mov r1, #0x14
    bl func_ov002_0207c4f8
    ldrb r0, [r5, #2]
    ldrb r1, [r5, #1]
    mov r2, #0
    bl func_ov002_0204d350
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}