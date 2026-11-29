#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
asm void func_ov002_0207bb4c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x18
    ldr r0, =data_ov002_02102070
    add r1, sp, #0
    ldr r4, [r0]
    mov r3, #0
    str r3, [r1]
    str r3, [r1, #4]
    add r2, sp, #8
    str r3, [r2]
    str r3, [r2, #4]
    str r3, [r2, #8]
    str r3, [r2, #0xc]
    strb r3, [r4, #0x45]
    strb r3, [r4, #0x46]
    strb r3, [r4, #0x50]
    strb r3, [r4, #0x51]
    add r5, r4, #0x2e4
    add r7, r4, #0x51
    add r0, r4, #0x50
    mov r1, #1
L7bba0:
    ldrb r6, [r5]
    cmp r6, #0
    beq L7bc28
    ldrb r6, [r5, #2]
    cmp r6, #2
    bhs L7bbf0
    ldrb r6, [r5, #0xde]
    cmp r6, #4
    streqb r1, [r4, #0x45]
    ldr r8, [sp]
    ldr r12, [r5, #0xe0]
    add r6, r8, #1
    str r12, [r2, r8, lsl #2]
    str r6, [sp]
    ldrb r6, [r5, #0x119]
    cmp r6, #4
    ldrhsb r6, [r0]
    addhs r6, r6, #1
    strhsb r6, [r0]
    b L7bc28
L7bbf0:
    ldrb r6, [r5, #0xde]
    cmp r6, #4
    streqb r1, [r4, #0x46]
    ldr r6, [sp, #4]
    ldr r12, [r5, #0xe0]
    add r8, r2, r6, lsl #2
    add r6, r6, #1
    str r12, [r8, #8]
    str r6, [sp, #4]
    ldrb r6, [r5, #0x119]
    cmp r6, #4
    ldrhsb r6, [r7]
    addhs r6, r6, #1
    strhsb r6, [r7]
L7bc28:
    add r3, r3, #1
    cmp r3, #4
    add r5, r5, #0x158
    blt L7bba0
    mov r8, #0
    add r6, sp, #8
    add r7, sp, #0
    mov r5, #2
L7bc48:
    ldr r0, [r7, r8, lsl #2]
    mov r2, r8, lsl #2
    cmp r0, #1
    ldreq r1, [r6, r8, lsl #3]
    addeq r0, r4, r2
    streq r1, [r0, #0x48]
    beq L7bc7c
    mov r0, r5
    bl func_ov002_02062dbc
    add r1, r6, r8, lsl #3
    ldr r1, [r1, r0, lsl #2]
    add r0, r4, r8, lsl #2
    str r1, [r0, #0x48]
L7bc7c:
    add r8, r8, #1
    cmp r8, #2
    blt L7bc48
    add sp, sp, #0x18
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}