#include "types.h"

extern u32 func_02032aa8();
asm void func_02032710(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x24]
    bl func_02032aa8
    mov r6, r0
    mov r5, #0
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    mov r4, r5
    bl func_02032aa8
    add r1, sp, #0x20
    add r12, r1, #6
    mov r2, r5
    ands r3, r12, #1
    ldrneh r3, [r12, #-1]
    orr r4, r4, #0
    orr r5, r5, #0x10
    andne r3, r3, #0xff00
    movne r3, r3, asr #8
    ldreqh r3, [r12]
    mov r1, r2
    mov r7, #5
    andeq r3, r3, #0xff
    and r3, r3, #0xf
    orr r4, r4, r3, asr #31
    orr r5, r5, r3
    add r12, sp, #0x20
L32784:
    add lr, r12, r7
    ands r3, lr, #1
    ldrneh r3, [lr, #-1]
    mov r4, r4, lsl #8
    orr r4, r4, r5, lsr #24
    andne r3, r3, #0xff00
    movne r3, r3, asr #8
    ldreqh r3, [lr]
    mov r5, r5, lsl #8
    andeq r3, r3, #0xff
    orr r4, r4, r3, asr #31
    orr r5, r5, r3
    subs r7, r7, #1
    bpl L32784
    add r3, sp, #0x28
    add r12, r3, #6
    ands r3, r12, #1
    ldrneh r3, [r12, #-1]
    orr r1, r1, #0
    orr r2, r2, #0x10
    andne r3, r3, #0xff00
    movne r3, r3, asr #8
    ldreqh r3, [r12]
    mov r7, #5
    add r12, sp, #0x28
    andeq r3, r3, #0xff
    and r3, r3, #0xf
    orr r1, r1, r3, asr #31
    orr r2, r2, r3
L327f8:
    add lr, r12, r7
    ands r3, lr, #1
    ldrneh r3, [lr, #-1]
    mov r1, r1, lsl #8
    orr r1, r1, r2, lsr #24
    andne r3, r3, #0xff00
    movne r3, r3, asr #8
    ldreqh r3, [lr]
    mov r2, r2, lsl #8
    andeq r3, r3, #0xff
    orr r1, r1, r3, asr #31
    orr r2, r2, r3
    subs r7, r7, #1
    bpl L327f8
    cmp r6, #0
    bne L32850
    mov r3, #0
    cmp r4, r3
    cmpeq r5, r3
    ldreq r0, [sp, #0x28]
    ldreq r1, [sp, #0x2c]
    beq L32a94
L32850:
    cmp r0, #0
    bne L32870
    mov r3, #0
    cmp r1, r3
    cmpeq r2, r3
    ldreq r0, [sp, #0x20]
    ldreq r1, [sp, #0x24]
    beq L32a94
L32870:
    cmp r6, r0
    orr r4, r4, #0x100000
    orr r5, r5, #0
    orr r1, r1, #0x100000
    orr r2, r2, #0
    mov r7, #0
    blt L328bc
    sub r3, r6, r0
    b L328a8
L32894:
    mov r2, r2, lsr #1
    mov r0, r1, lsr #1
    orr r2, r2, r1, lsl #31
    mov r1, r0
    add r7, r7, #1
L328a8:
    cmp r7, r3
    blt L32894
    adds r3, r5, r2
    adc r1, r4, r1
    b L32904
L328bc:
    sub r6, r0, r6
    b L328d8
L328c4:
    mov r5, r5, lsr #1
    mov r3, r4, lsr #1
    orr r5, r5, r4, lsl #31
    mov r4, r3
    add r7, r7, #1
L328d8:
    cmp r7, r6
    blt L328c4
    adds r3, r5, r2
    mov r6, r0
    adc r1, r4, r1
    b L32904
L328f0:
    mov r3, r3, lsr #1
    mov r0, r1, lsr #1
    orr r3, r3, r1, lsl #31
    mov r1, r0
    add r6, r6, #1
L32904:
    mov r0, r1, lsr #0x15
    mov r4, #0
    and r2, r4, #0
    and r0, r0, #1
    cmp r2, r4
    cmpeq r0, r4
    bne L328f0
    add r0, sp, #0
    add r2, r0, #7
    str r4, [sp]
    str r4, [sp, #4]
    ands r0, r2, #1
    ldrneh r0, [r2, #-1]
    andne r0, r0, #0xff00
    movne r2, r0, asr #8
    ldreqh r0, [r2]
    andeq r2, r0, #0xff
    add r0, sp, #0
    add r4, r0, #7
    orr r5, r2, r6, asr #4
    ands r0, r4, #1
    ldreqh r2, [r4]
    andeq r0, r5, #0xff
    andeq r2, r2, #0xff00
    orreq r0, r2, r0
    streqh r0, [r4]
    beq L32984
    ldrh r2, [r4, #-1]
    and r0, r5, #0xff
    and r2, r2, #0xff
    orr r0, r2, r0, lsl #8
    strh r0, [r4, #-1]
L32984:
    add r0, sp, #0
    add r2, r0, #6
    ands r0, r2, #1
    ldrneh r0, [r2, #-1]
    andne r0, r0, #0xff00
    movne r5, r0, asr #8
    ldreqh r0, [r2]
    and r2, r6, #0xf
    andeq r5, r0, #0xff
    add r0, sp, #0
    add r4, r0, #6
    orr r5, r5, r2, lsl #4
    ands r0, r4, #1
    ldreqh r2, [r4]
    andeq r0, r5, #0xff
    andeq r2, r2, #0xff00
    orreq r0, r2, r0
    streqh r0, [r4]
    beq L329e4
    ldrh r2, [r4, #-1]
    and r0, r5, #0xff
    and r2, r2, #0xff
    orr r0, r2, r0, lsl #8
    strh r0, [r4, #-1]
L329e4:
    ldr r2, =0x000fffff
    mvn r4, #0
    and r2, r1, r2
    mov r12, #6
    add r0, sp, #0
    and r3, r3, r4
    mov r1, #0
L32a00:
    mov r4, r3
    mov lr, r2
    mov r6, r1
    mov r7, r12, lsl #3
    b L32a28
L32a14:
    mov r4, r4, lsr #1
    mov r5, lr, lsr #1
    orr r4, r4, lr, lsl #31
    mov lr, r5
    add r6, r6, #1
L32a28:
    cmp r6, r7
    blt L32a14
    add lr, r0, r12
    ands r5, lr, #1
    ldrneh r5, [lr, #-1]
    and r4, r4, #0xff
    andne r5, r5, #0xff00
    movne r5, r5, asr #8
    ldreqh r5, [lr]
    andeq r5, r5, #0xff
    orr r6, r4, r5
    ands r4, lr, #1
    ldreqh r5, [lr]
    andeq r4, r6, #0xff
    andeq r5, r5, #0xff00
    orreq r4, r5, r4
    streqh r4, [lr]
    beq L32a84
    ldrh r5, [lr, #-1]
    and r4, r6, #0xff
    and r5, r5, #0xff
    orr r4, r5, r4, lsl #8
    strh r4, [lr, #-1]
L32a84:
    subs r12, r12, #1
    bpl L32a00
    ldr r0, [sp]
    ldr r1, [sp, #4]
L32a94:
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    add sp, sp, #0x10
    bx lr
}