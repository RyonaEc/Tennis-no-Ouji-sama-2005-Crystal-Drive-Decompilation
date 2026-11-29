#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02076658();
asm void func_ov002_02084ba8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r3, =data_ov002_02102070
    mov sb, r0
    ldr r6, [r3]
    mov r0, #0x158
    mla r0, sb, r0, r6
    mov r7, r2
    ldrb r2, [r0, #0x2e6]
    ldr r0, =0x000047ac
    mov r8, r1
    mov r1, r2, lsr #1
    add r5, r6, r0
    and r4, r1, #0xff
    add r1, r5, #0x1c
    ldrb r0, [r1, sb]
    cmp r7, #5
    movgt r7, #5
    add r1, r1, sb
    cmp r0, #1
    bne L84c18
    mov r0, #0
    strb r0, [r1]
    cmp r7, #0
    mov r1, sb
    mov r0, #0xb
    subgt r7, r7, #1
    bl func_ov002_02076658
L84c18:
    add r0, r5, #0x18
    ldrsb r1, [r0, sb]
    add r0, r0, sb
    cmp r7, r1
    movgt r7, r1
    ldr r1, =0x0000025a
    add r2, r6, r1
    ldrb r1, [r2, r8]
    add r2, r2, r8
    add r1, r1, r7
    cmp r1, #0xff
    movgt r1, #0xff
    strb r1, [r2]
    ldrb r1, [r6, #0xb8]
    cmp r1, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    cmp r7, #0
    mov r3, #0
    ble L84c8c
    mov r1, #5
    mla r2, sb, r1, r5
    mov r1, r3
L84c78:
    add r3, r3, #1
    strb r1, [r2, #4]
    cmp r3, r7
    add r2, r2, #1
    blt L84c78
L84c8c:
    add r2, r5, #0x18
    ldrsb r1, [r2, sb]
    sub r1, r1, r7
    strb r1, [r2, sb]
    ldrsb r1, [r2, sb]
    cmp r1, #0
    movlt r1, #0
    strltb r1, [r0]
    ldrsb r0, [r0]
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxne lr
    cmp r4, #0
    moveq r0, #1
    streqb r0, [r5, #0x20]
    movne r0, #2
    strneb r0, [r5, #0x20]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}