#include "types.h"

extern u32 func_ov002_0204f8d8();
asm void func_ov002_0204f9f4(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r2, [r0, #0xcc]
    ldr r1, =0x00000117
    cmp r2, r1
    bhi L4fa74
    cmp r2, r1
    bhs L4fae4
    cmp r2, #0x51
    bhi L4fa50
    cmp r2, #0x51
    bhs L4fae4
    cmp r2, #0x18
    bhi L4faf4
    cmp r2, #0x14
    blo L4faf4
    cmp r2, #0x14
    beq L4fad4
    cmp r2, #0x17
    beq L4fad4
    cmp r2, #0x18
    beq L4fad4
    b L4faf4
L4fa50:
    cmp r2, #0x52
    bhi L4fa64
    cmp r2, #0x52
    beq L4fae4
    b L4faf4
L4fa64:
    ldr r1, =0x00000116
    cmp r2, r1
    beq L4fae4
    b L4faf4
L4fa74:
    ldr r1, =0x0000013e
    cmp r2, r1
    bhi L4faac
    cmp r2, r1
    bhs L4fad4
    cmp r2, #0x118
    bhi L4fa9c
    cmp r2, #0x118
    beq L4fae4
    b L4faf4
L4fa9c:
    ldr r1, =0x0000013d
    cmp r2, r1
    beq L4fad4
    b L4faf4
L4faac:
    ldr r1, =0x00000146
    cmp r2, r1
    bhi L4fac4
    cmp r2, r1
    beq L4fae4
    b L4faf4
L4fac4:
    ldr r1, =0x00000147
    cmp r2, r1
    beq L4fae4
    b L4faf4
L4fad4:
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {lr}
    bx lr
L4fae4:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L4faf4:
    ldr r0, [r0, #0xb8]
    ldr r1, =0x00004408
    ands r1, r0, r1
    addne sp, sp, #4
    movne r0, #1
    ldmneia sp!, {lr}
    bxne lr
    bl func_ov002_0204f8d8
    cmp r0, #1
    moveq r0, #1
    movne r0, #0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}