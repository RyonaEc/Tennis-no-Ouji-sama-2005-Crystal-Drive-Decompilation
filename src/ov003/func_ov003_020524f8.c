#include "types.h"

asm void func_ov003_020524f8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    mov r6, #0
    mov r1, r6
    mov r0, r6
    mov lr, r6
    mov ip, #0x1f
L7d8:
    mov r4, r6, lsl #1
    ldrh r4, [r2, r4]
    mov r5, lr
    and r4, r4, #0x1f
    mov r4, r4, lsl #0x10
    mov r4, r4, lsr #0x10
    mov r7, r4, lsr #1
    mov r7, r7, lsl #0x10
    movs r7, r7, lsr #0x10
    beq L824
L800:
    add r5, r5, #1
    cmp r4, #0
    subne r4, r4, #1
    mov r5, r5, lsl #0x10
    movne r4, r4, lsl #0x10
    mov r5, r5, lsr #0x10
    movne r4, r4, lsr #0x10
    cmp r5, r7
    blo L800
L824:
    cmp r4, #0x1f
    movhi r4, ip
    mov r5, r6, lsl #1
    strh r4, [r3, r5]
    ldrh r4, [r2, r5]
    mov r5, r1
    and r4, r4, #0x3e0
    mov r4, r4, lsl #0xb
    mov r4, r4, lsr #0x10
    mov r7, r4, lsr #1
    mov r7, r7, lsl #0x10
    movs r7, r7, lsr #0x10
    beq L87c
L858:
    add r5, r5, #1
    cmp r4, #0
    subne r4, r4, #1
    mov r5, r5, lsl #0x10
    movne r4, r4, lsl #0x10
    mov r5, r5, lsr #0x10
    movne r4, r4, lsr #0x10
    cmp r5, r7
    blo L858
L87c:
    mov r8, r6, lsl #1
    ldrh r7, [r3, r8]
    cmp r4, #0x1f
    movhi r4, ip
    add r4, r7, r4, lsl #5
    strh r4, [r3, r8]
    ldrh r4, [r2, r8]
    mov r5, r0
    and r4, r4, #0x7c00
    mov r4, r4, lsl #6
    mov r4, r4, lsr #0x10
    mov r7, r4, lsr #1
    mov r7, r7, lsl #0x10
    movs r7, r7, lsr #0x10
    beq L8dc
L8b8:
    add r5, r5, #1
    cmp r4, #0
    subne r4, r4, #1
    mov r5, r5, lsl #0x10
    movne r4, r4, lsl #0x10
    mov r5, r5, lsr #0x10
    movne r4, r4, lsr #0x10
    cmp r5, r7
    blo L8b8
L8dc:
    mov r8, r6, lsl #1
    ldrh r7, [r3, r8]
    add r5, r6, #1
    cmp r4, #0x1f
    movhi r4, ip
    mov r5, r5, lsl #0x10
    add r4, r7, r4, lsl #10
    mov r6, r5, lsr #0x10
    strh r4, [r3, r8]
    cmp r6, #0x10
    blo L7d8
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}