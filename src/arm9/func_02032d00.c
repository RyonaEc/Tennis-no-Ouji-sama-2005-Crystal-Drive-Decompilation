#include "types.h"

extern s32 func_02033170(u32 v);

asm void func_02032d00(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    mov r7, r0
    ldrh r4, [r7, #0]
    ldr r2, =0x00007fff
    mov r0, #0x2000
    add r3, r4, #1
    and r2, r3, r2
    mov r2, r2, lsl #16
    mov r6, r1
    mov r5, r2, lsr #16
    bl func_02033170
    cmp r0, #0
    ldrne r3, =0x09fd0000
    ldrh r0, [r7, #4]
    ldreq r3, =0x08fd0000
    cmp r5, r0
    beq La9c
    bic r2, r4, #1
    ands r1, r4, #1
    ldrh r1, [r3, r2]
    add r0, r3, r2
    andeq r2, r1, #0xff00
    moveq r1, r6, lsl #16
    orreq r1, r2, r1, lsr #16
    moveq r1, r1, lsl #16
    moveq r1, r1, lsr #16
    beq La84
    and r2, r1, #0xff
    mov r1, r6, lsl #16
    orr r1, r2, r1, lsr #8
    mov r1, r1, lsl #16
    mov r1, r1, lsr #16
La84:
    strh r1, [r0, #0]
    b La90
La8c:
    strh r5, [r7, #0]
La90:
    ldrh r0, [r7, #0]
    cmp r0, r5
    bne La8c
La9c:
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}