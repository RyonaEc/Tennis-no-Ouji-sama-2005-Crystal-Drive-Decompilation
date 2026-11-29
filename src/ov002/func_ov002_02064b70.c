#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02066a24();
asm void func_ov002_02064b70(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x10
    ldr r1, =data_ov002_02102070
    ldr r2, =0x00001744
    ldr r3, [r1]
    mov r1, #0x158
    add r4, r3, #0x2e4
    mla r6, r0, r1, r4
    add r3, r3, r2
    mov r2, #0x38
    mla r5, r0, r2, r3
    add r1, sp, #0
    mov r4, #0
    bl func_ov002_02066a24
    cmp r0, #1
    bne L64c98
    ldr r0, [r5, #0x24]
    ands r0, r0, #2
    bne L64c24
    ldr r2, [r5, #0xc]
    ldr r1, [r6, #0x10]
    cmp r1, r2
    bgt L64bd8
    ldr r0, [sp]
    cmp r0, r2
    bge L64bec
L64bd8:
    cmp r1, r2
    blt L64c00
    ldr r0, [sp]
    cmp r0, r2
    bgt L64c00
L64bec:
    add r1, r5, #0x24
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    b L64c24
L64c00:
    ldr r1, [r6, #4]
    cmp r1, r2
    orrgt r0, r4, #0x20
    movgt r0, r0, lsl #0x10
    movgt r4, r0, lsr #0x10
    cmp r1, r2
    orrlt r0, r4, #0x10
    movlt r0, r0, lsl #0x10
    movlt r4, r0, lsr #0x10
L64c24:
    ldr r0, [r5, #0x24]
    ands r0, r0, #4
    bne L64c98
    ldr r2, [r5, #0x10]
    ldr r1, [r6, #0x14]
    cmp r1, r2
    bgt L64c4c
    ldr r0, [sp, #4]
    cmp r0, r2
    bge L64c60
L64c4c:
    cmp r1, r2
    blt L64c74
    ldr r0, [sp, #4]
    cmp r0, r2
    bgt L64c74
L64c60:
    add r1, r5, #0x24
    ldr r0, [r1]
    orr r0, r0, #4
    str r0, [r1]
    b L64c98
L64c74:
    ldr r1, [r6, #8]
    cmp r1, r2
    orrgt r0, r4, #0x40
    movgt r0, r0, lsl #0x10
    movgt r4, r0, lsr #0x10
    cmp r1, r2
    orrlt r0, r4, #0x80
    movlt r0, r0, lsl #0x10
    movlt r4, r0, lsr #0x10
L64c98:
    mov r0, r4
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}