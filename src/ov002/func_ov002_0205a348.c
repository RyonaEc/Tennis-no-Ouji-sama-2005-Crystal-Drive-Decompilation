#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02059fa4();
extern u32 func_ov002_0205a060();
extern u32 func_ov002_0205a134();
asm void func_ov002_0205a348(void)
{
    stmdb sp!, {r4, lr}
    ldr lr, =data_ov002_02102070
    mov r12, #0x158
    ldr r4, [lr]
    mla r12, r0, r12, r4
    ldrb lr, [r12, #0x2e6]
    ldr r12, [r4, #0x38]
    mov lr, lr, lsr #1
    and lr, lr, #0xff
    ands r12, r12, #1
    beq L5a388
    ldrb r12, [r4, #0x3c]
    cmp r12, r0
    movne r0, #0
    ldmneia sp!, {r4, lr}
    bxne lr
L5a388:
    ldr r4, [r2, #0x10]
    ands r12, r4, #0x10000000
    beq L5a3a4
    cmp r3, #0xe
    movne r0, #0
    ldmneia sp!, {r4, lr}
    bxne lr
L5a3a4:
    ands r12, r4, #2
    beq L5a3c0
    cmp lr, #1
    bne L5a3d0
    mov r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L5a3c0:
    cmp lr, #0
    moveq r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
L5a3d0:
    cmp r3, #0x3f
    addls pc, pc, r3, lsl #2
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a500
    b L5a500
    b L5a500
    b L5a4dc
    b L5a500
    b L5a500
    b L5a500
    b L5a4e8
    b L5a4e8
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a4f4
    b L5a4f4
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a500
    b L5a4f4
    b L5a4f4
    b L5a4f4
    b L5a4f4
L5a4dc:
    bl func_ov002_0205a134
    ldmia sp!, {r4, lr}
    bx lr
L5a4e8:
    bl func_ov002_0205a060
    ldmia sp!, {r4, lr}
    bx lr
L5a4f4:
    bl func_ov002_02059fa4
    ldmia sp!, {r4, lr}
    bx lr
L5a500:
    mov r0, #0
    ldmia sp!, {r4, lr}
    bx lr
}