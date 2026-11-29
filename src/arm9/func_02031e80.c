#include "types.h"

extern u32 func_02032aa8();
asm void func_02031e80(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x24]
    bl func_02032aa8
    add r1, sp, #0x20
    add r4, r1, #6
    ands r1, r4, #1
    ldrneh r1, [r4, #-1]
    mov r3, #0
    orr r2, r3, #0
    andne r1, r1, #0xff00
    movne r1, r1, asr #8
    ldreqh r1, [r4]
    orr r3, r3, #0x10
    mov r6, #5
    andeq r1, r1, #0xff
    and r1, r1, #0xf
    orr r2, r2, r1, asr #31
    orr r3, r3, r1
    add r4, sp, #0x20
L31ed4:
    add r5, r4, r6
    ands r1, r5, #1
    ldrneh r1, [r5, #-1]
    mov r2, r2, lsl #8
    orr r2, r2, r3, lsr #24
    andne r1, r1, #0xff00
    movne r1, r1, asr #8
    ldreqh r1, [r5]
    mov r3, r3, lsl #8
    andeq r1, r1, #0xff
    orr r2, r2, r1, asr #31
    orr r3, r3, r1
    subs r6, r6, #1
    bpl L31ed4
    ldr r1, =0xfffffc02
    mov r4, #0x35
    add r1, r0, r1
    mov r0, #0
    mov r8, r0
    mov r7, r0
    mov r12, r0
    b L31f84
L31f2c:
    mov sb, r3
    mov lr, r2
    mov r10, r7
    mov r0, r0, lsl #1
    rsb r6, r8, #0x34
    b L31f58
L31f44:
    mov sb, sb, lsr #1
    mov r5, lr, lsr #1
    orr sb, sb, lr, lsl #31
    mov lr, r5
    add r10, r10, #1
L31f58:
    cmp r10, r6
    blt L31f44
    and r5, lr, r12
    mov lr, #0
    and r6, sb, #1
    cmp r5, lr
    cmpeq r6, lr
    addne r0, r0, #1
    cmp r0, #0xa
    subhs r0, r0, #0xa
    add r8, r8, #1
L31f84:
    cmp r1, #0x35
    movgt r5, r4
    movle r5, r1
    cmp r8, r5
    blt L31f2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    add sp, sp, #0x10
    bx lr
}