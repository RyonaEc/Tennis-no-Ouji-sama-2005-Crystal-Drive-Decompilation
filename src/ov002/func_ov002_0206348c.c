#include "types.h"

extern u8 data_ov002_02102070[];
asm void func_ov002_0206348c(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r12, =data_ov002_02102070
    ldr r3, =0x00001824
    ldr lr, [r12]
    mov r12, r1
    add r3, lr, r3
    ldr lr, [r3, #0xcc]
    cmp lr, #0xb3
    bhi L634f8
    cmp lr, #0xb3
    bhs L6354c
    cmp lr, #0x30
    bhi L634d8
    cmp lr, #0x30
    bhs L6354c
    cmp lr, #0xc
    beq L6354c
    b L6364c
L634d8:
    cmp lr, #0x37
    bhi L634ec
    cmp lr, #0x37
    beq L6354c
    b L6364c
L634ec:
    cmp lr, #0x67
    beq L6354c
    b L6364c
L634f8:
    cmp lr, #0xfa
    bhi L6352c
    cmp lr, #0xfa
    bhs L6354c
    cmp lr, #0xd8
    bhi L6364c
    cmp lr, #0xd6
    blo L6364c
    cmp lr, #0xd6
    beq L63564
    cmp lr, #0xd8
    beq L635cc
    b L6364c
L6352c:
    ldr r1, =0x00000153
    cmp lr, r1
    bhi L63544
    cmp lr, r1
    beq L63634
    b L6364c
L63544:
    cmp lr, #0x16c
    bne L6364c
L6354c:
    add r0, r3, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L63564:
    add r0, r3, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    add r0, r3, #0x100
    ldrsh r1, [r0, #0xa]
    cmp r1, #3
    addeq sp, sp, #4
    ldmeqia sp!, {lr}
    bxeq lr
    ldr r0, [r3, #0xb8]
    ands r0, r0, #2
    moveq r0, #0x1e0000
    muleq r0, r1, r0
    rsbeq r0, r0, #0x500000
    streq r0, [r12, #4]
    addeq sp, sp, #4
    ldmeqia sp!, {lr}
    bxeq lr
    mov r0, #0x1e0000
    mul r0, r1, r0
    rsb r0, r0, #0x500000
    rsb r0, r0, #0
    str r0, [r12, #4]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L635cc:
    add r0, r3, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    add r0, r3, #0x100
    ldrsh r1, [r0, #0xa]
    cmp r1, #3
    addeq sp, sp, #4
    ldmeqia sp!, {lr}
    bxeq lr
    ldr r0, [r3, #0xb8]
    ands r0, r0, #2
    moveq r0, #0x230000
    muleq r0, r1, r0
    rsbeq r0, r0, #0x5a0000
    streq r0, [r12, #4]
    addeq sp, sp, #4
    ldmeqia sp!, {lr}
    bxeq lr
    mov r0, #0x230000
    mul r0, r1, r0
    rsb r0, r0, #0x5a0000
    rsb r0, r0, #0
    str r0, [r12, #4]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L63634:
    add r0, r3, #0x30
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L6364c:
    ldr lr, [r3, #0xb8]
    ands r1, lr, #0x40000000
    beq L63684
    ldr r0, [r0, #0x24]
    add sp, sp, #4
    ands r0, r0, #0x10000000
    addne r0, r3, #0x30
    ldmneia r0, {r0, r1, r2}
    stmneia r12, {r0, r1, r2}
    addeq r0, r3, #0x24
    ldmeqia r0, {r0, r1, r2}
    stmeqia r12, {r0, r1, r2}
    ldmia sp!, {lr}
    bx lr
L63684:
    ands r0, lr, #0x8000000
    addne r0, r3, #0x24
    ldmneia r0, {r0, r1, r2}
    stmneia r12, {r0, r1, r2}
    ldmeqia r2, {r0, r1, r2}
    stmeqia r12, {r0, r1, r2}
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}