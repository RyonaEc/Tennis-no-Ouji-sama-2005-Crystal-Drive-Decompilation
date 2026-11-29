#include "types.h"

extern u32 func_02032aa8();
extern u32 func_02032b00();
asm void func_02032438(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x24]
    bl func_02032b00
    mov r4, r0
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x24]
    bl func_02032aa8
    add r2, sp, #0x20
    add r5, r2, #6
    ands r2, r5, #1
    ldrneh r2, [r5, #-1]
    mov r3, #0
    orr r1, r3, #0
    andne r2, r2, #0xff00
    movne r2, r2, asr #8
    ldreqh r2, [r5]
    orr r3, r3, #0x10
    mov r7, #5
    andeq r2, r2, #0xff
    and r2, r2, #0xf
    orr r1, r1, r2, asr #31
    orr r3, r3, r2
    add r5, sp, #0x20
L324a0:
    add r6, r5, r7
    ands r2, r6, #1
    ldrneh r2, [r6, #-1]
    mov r1, r1, lsl #8
    orr r1, r1, r3, lsr #24
    andne r2, r2, #0xff00
    movne r2, r2, asr #8
    ldreqh r2, [r6]
    mov r3, r3, lsl #8
    andeq r2, r2, #0xff
    orr r1, r1, r2, asr #31
    orr r3, r3, r2
    subs r7, r7, #1
    bpl L324a0
    orr r3, r3, #0
    orr r2, r1, #0x100000
    mov r1, r3, lsr #2
    orr r1, r1, r2, lsl #30
    mov r5, #0
    adds r3, r3, r1
    add r0, r0, #3
    adc r1, r2, r2, lsr #2
    and r6, r5, #0
    mov r2, #1
    b L32518
L32504:
    mov r3, r3, lsr #1
    mov r12, r1, lsr #1
    orr r3, r3, r1, lsl #31
    mov r1, r12
    add r0, r0, #1
L32518:
    and r12, r2, r1, lsr #21
    cmp r6, r5
    cmpeq r12, r5
    bne L32504
    add r2, sp, #0
    mov r6, #0
    add r5, r2, #7
    str r6, [sp]
    str r6, [sp, #4]
    ands r2, r5, #1
    ldrneh r2, [r5, #-1]
    andne r2, r2, #0xff00
    movne r5, r2, asr #8
    ldreqh r2, [r5]
    andeq r5, r2, #0xff
    add r2, sp, #0
    orr r6, r5, r4, lsl #7
    add r5, r2, #7
    ands r2, r5, #1
    ldreqh r4, [r5]
    andeq r2, r6, #0xff
    andeq r4, r4, #0xff00
    orreq r2, r4, r2
    streqh r2, [r5]
    beq L32590
    ldrh r4, [r5, #-1]
    and r2, r6, #0xff
    and r4, r4, #0xff
    orr r2, r4, r2, lsl #8
    strh r2, [r5, #-1]
L32590:
    add r2, sp, #0
    add r4, r2, #7
    ands r2, r4, #1
    ldrneh r2, [r4, #-1]
    andne r2, r2, #0xff00
    movne r4, r2, asr #8
    ldreqh r2, [r4]
    andeq r4, r2, #0xff
    add r2, sp, #0
    add r5, r2, #7
    orr r6, r4, r0, asr #4
    ands r2, r5, #1
    ldreqh r4, [r5]
    andeq r2, r6, #0xff
    andeq r4, r4, #0xff00
    orreq r2, r4, r2
    streqh r2, [r5]
    beq L325ec
    ldrh r4, [r5, #-1]
    and r2, r6, #0xff
    and r4, r4, #0xff
    orr r2, r4, r2, lsl #8
    strh r2, [r5, #-1]
L325ec:
    add r2, sp, #0
    add r4, r2, #6
    ands r2, r4, #1
    ldrneh r2, [r4, #-1]
    and r0, r0, #0xf
    andne r2, r2, #0xff00
    movne r5, r2, asr #8
    ldreqh r2, [r4]
    andeq r5, r2, #0xff
    add r2, sp, #0
    add r4, r2, #6
    orr r5, r5, r0, lsl #4
    ands r0, r4, #1
    ldreqh r2, [r4]
    andeq r0, r5, #0xff
    andeq r2, r2, #0xff00
    orreq r0, r2, r0
    streqh r0, [r4]
    beq L3264c
    ldrh r2, [r4, #-1]
    and r0, r5, #0xff
    and r2, r2, #0xff
    orr r0, r2, r0, lsl #8
    strh r0, [r4, #-1]
L3264c:
    ldr r2, =0x000fffff
    mvn r4, #0
    and r2, r1, r2
    mov r12, #6
    add r0, sp, #0
    and r3, r3, r4
    mov r1, #0
L32668:
    mov r4, r3
    mov lr, r2
    mov r7, r1
    mov r6, r12, lsl #3
    b L32690
L3267c:
    mov r4, r4, lsr #1
    mov r5, lr, lsr #1
    orr r4, r4, lr, lsl #31
    mov lr, r5
    add r7, r7, #1
L32690:
    cmp r7, r6
    blt L3267c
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
    beq L326ec
    ldrh r5, [lr, #-1]
    and r4, r6, #0xff
    and r5, r5, #0xff
    orr r4, r5, r4, lsl #8
    strh r4, [lr, #-1]
L326ec:
    subs r12, r12, #1
    bpl L32668
    ldr r0, [sp]
    ldr r1, [sp, #4]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    add sp, sp, #0x10
    bx lr
}