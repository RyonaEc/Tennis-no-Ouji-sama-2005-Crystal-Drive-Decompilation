#include "types.h"

extern u8 data_ov002_020fce9c[];
extern u8 data_ov002_02102070[];
extern s32 func_ov002_02050300(s32);
extern u32 func_ov002_0207b41c();
extern u32 func_ov002_0207fc50();
extern u32 func_ov002_0207fdd0();
extern u32 func_ov002_02089a6c();
extern u32 func_ov002_020ac8cc();
extern u32 func_ov002_020d16d8();
extern u32 func_ov002_020d2f3c();
asm void func_ov002_0207f928(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_ov002_02102070
    mov r6, r0
    ldr r1, [r1]
    mov r0, #0x158
    add r3, r1, #0x2e4
    mla r5, r6, r0, r3
    add r4, r5, #0xd4
    mov r2, #0x200
    ldrb r12, [r5, #2]
    rsb r0, r2, #0
    ldr r3, [r4]
    mov r2, r12, lsr #1
    and r0, r3, r0
    str r0, [r4]
    ldrb r0, [r1, #0x100]
    and r4, r2, #0xff
    cmp r0, #0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, [r1, #0x38]
    ands r0, r0, #3
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldrb r0, [r5, #0xd1]
    cmp r0, #0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    add r0, r1, r4
    ldrb r0, [r0, #0x3d]
    cmp r0, #0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    cmp r4, #0
    moveq r0, #1
    movne r0, #0
    add r1, r1, r0
    ldrb r1, [r1, #0x3d]
    cmp r1, #0xe
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    bl func_ov002_02089a6c
    cmp r0, #1
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    bl func_ov002_02050300
    cmp r0, #1
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    mov r0, r4
    bl func_ov002_0207fdd0
    cmp r0, #4
    beq L7fa3c
    ldrb r0, [r5]
    cmp r0, #0xf
    beq L7fa1c
    cmp r0, #0x23
    beq L7fa28
    cmp r0, #0x24
    beq L7fa34
    b L7fa3c
L7fa1c:
    mov r0, r6
    bl func_ov002_020ac8cc
    b L7fa3c
L7fa28:
    mov r0, r6
    bl func_ov002_020d16d8
    b L7fa3c
L7fa34:
    mov r0, r6
    bl func_ov002_020d2f3c
L7fa3c:
    ldrb r2, [r5]
    ldr r1, =data_ov002_020fce9c
    mov r0, r6
    ldr r1, [r1, r2, lsl #3]
    blx r1
    mov r0, r6
    bl func_ov002_0207b41c
    cmp r0, #0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    mov r0, r6
    bl func_ov002_0207fc50
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}