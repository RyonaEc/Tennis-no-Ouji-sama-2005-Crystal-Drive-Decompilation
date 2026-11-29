#include "types.h"

extern u32 func_02032aa8();
extern u32 func_02032b00();
asm void func_02031fa8(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r0, [sp, #0x48]
    ldr r1, [sp, #0x4c]
    mov r4, r2
    bl func_02032b00
    str r0, [sp]
    ldr r0, [sp, #0x48]
    ldr r1, [sp, #0x4c]
    bl func_02032aa8
    add r1, sp, #0x48
    add r2, r1, #6
    mov r3, #0
    ands r1, r2, #1
    ldrneh r1, [r2, #-1]
    orr r8, r3, #0
    orr sb, r3, #0x10
    andne r1, r1, #0xff00
    movne r1, r1, asr #8
    ldreqh r1, [r2]
    mov r5, #5
    add r2, sp, #0x48
    andeq r1, r1, #0xff
    and r1, r1, #0xf
    orr r8, r8, r1, asr #31
    orr sb, sb, r1
L32014:
    add r3, r2, r5
    ands r1, r3, #1
    ldrneh r1, [r3, #-1]
    mov r8, r8, lsl #8
    orr r8, r8, sb, lsr #24
    andne r1, r1, #0xff00
    movne r1, r1, asr #8
    ldreqh r1, [r3]
    mov sb, sb, lsl #8
    andeq r1, r1, #0xff
    orr r8, r8, r1, asr #31
    orr sb, sb, r1
    subs r5, r5, #1
    bpl L32014
    mvn r1, #0x3fc
    mov r2, #1
    mov r7, #0
    add r5, r0, r1
    cmp r0, #3
    subge r0, r0, #3
    str r2, [sp, #0xc]
    mov r2, #0x35
    movlt r0, #0
    cmp r4, #0
    moveq r11, #1
    str r2, [sp, #0x10]
    mov r2, #0
    mov r6, r7
    mov lr, r7
    mov r1, r7
    orr r8, r8, #0x100000
    orr sb, sb, #0
    movne r11, r7
    str r2, [sp, #4]
    b L32120
L320a0:
    mov r6, r6, lsl #1
    rsb r10, r1, #0x34
    orr r6, r6, r7, lsr #31
    mov r7, r7, lsl #1
    mov lr, lr, lsl #1
    mov r3, sb
    mov r2, r8
    ldr r12, [sp, #4]
    str r10, [sp, #0x14]
    b L320e0
L320c8:
    mov r10, r2, lsr #1
    mov r3, r3, lsr #1
    orr r3, r3, r2, lsl #31
    str r10, [sp, #8]
    mov r2, r10
    add r12, r12, #1
L320e0:
    ldr r10, [sp, #0x14]
    cmp r12, r10
    blt L320c8
    and r10, r2, #0
    mov r2, #0
    and r3, r3, #1
    cmp r10, r2
    cmpeq r3, r2
    addne lr, lr, #1
    cmp lr, #5
    blo L3211c
    mov r2, #1
    adds r7, r7, r2
    adc r6, r6, #0
    sub lr, lr, #5
L3211c:
    add r1, r1, #1
L32120:
    cmp r5, #0x35
    ldr r2, [sp, #4]
    bgt L32134
    cmp r11, #0
    ldrne r2, [sp, #0xc]
L32134:
    cmp r2, #0
    movne r2, r5
    ldreq r2, [sp, #0x10]
    cmp r1, r2
    blt L320a0
    cmp lr, #0
    beq L3215c
    mov r2, #1
    adds r7, r7, r2
    adc r6, r6, #0
L3215c:
    rsb r2, r1, #0x35
    mov r1, #0
    b L32178
L32168:
    mov r6, r6, lsl #1
    orr r6, r6, r7, lsr #31
    mov r7, r7, lsl #1
    add r1, r1, #1
L32178:
    cmp r1, r2
    blt L32168
    cmp r5, #3
    subge r5, r5, #3
    movlt r5, #0
    subs sb, sb, r7
    sbc r8, r8, r6
    cmp r4, #0
    bne L321f8
    rsb r3, r5, #0x35
    mov r2, #0
    b L321bc
L321a8:
    mov sb, sb, lsr #1
    mov r1, r8, lsr #1
    orr sb, sb, r8, lsl #31
    mov r8, r1
    add r2, r2, #1
L321bc:
    cmp r2, r3
    blt L321a8
    mov r1, #0
    b L321dc
L321cc:
    mov r8, r8, lsl #1
    orr r8, r8, sb, lsr #31
    mov sb, sb, lsl #1
    add r1, r1, #1
L321dc:
    cmp r1, r3
    blt L321cc
    b L321f8
L321e8:
    mov r8, r8, lsl #1
    orr r8, r8, sb, lsr #31
    sub r0, r0, #1
    mov sb, sb, lsl #1
L321f8:
    mov r2, r8, lsr #0x14
    mov r1, #0
    and r3, r1, #0
    and r2, r2, #1
    cmp r3, r1
    cmpeq r2, r1
    bne L32220
    cmp r8, r1
    cmpeq sb, r1
    bne L321e8
L32220:
    ldr r2, =0x000fffff
    mvn r1, #0
    and r5, r8, r2
    mov r2, #0
    and r6, sb, r1
    cmp r5, r2
    cmpeq r6, r2
    bne L32258
    ldr r1, =0x000003ff
    cmp r0, r1
    bge L32258
    cmp r4, #0
    streq r2, [sp]
    moveq r0, r2
L32258:
    add r1, sp, #0x18
    mov r3, #0
    add r2, r1, #7
    str r3, [sp, #0x18]
    str r3, [sp, #0x1c]
    ands r1, r2, #1
    ldrneh r1, [r2, #-1]
    andne r1, r1, #0xff00
    movne r3, r1, asr #8
    ldreqh r1, [r2]
    add r2, sp, #0x18
    andeq r3, r1, #0xff
    ldr r1, [sp]
    orr r4, r3, r1, lsl #7
    add r3, r2, #7
    ands r1, r3, #1
    ldreqh r2, [r3]
    andeq r1, r4, #0xff
    andeq r2, r2, #0xff00
    orreq r1, r2, r1
    streqh r1, [r3]
    beq L322c4
    ldrh r2, [r3, #-1]
    and r1, r4, #0xff
    and r2, r2, #0xff
    orr r1, r2, r1, lsl #8
    strh r1, [r3, #-1]
L322c4:
    add r1, sp, #0x18
    add r2, r1, #7
    ands r1, r2, #1
    ldrneh r1, [r2, #-1]
    andne r1, r1, #0xff00
    movne r2, r1, asr #8
    ldreqh r1, [r2]
    andeq r2, r1, #0xff
    add r1, sp, #0x18
    add r3, r1, #7
    orr r4, r2, r0, asr #4
    ands r1, r3, #1
    ldreqh r2, [r3]
    andeq r1, r4, #0xff
    andeq r2, r2, #0xff00
    orreq r1, r2, r1
    streqh r1, [r3]
    beq L32320
    ldrh r2, [r3, #-1]
    and r1, r4, #0xff
    and r2, r2, #0xff
    orr r1, r2, r1, lsl #8
    strh r1, [r3, #-1]
L32320:
    add r1, sp, #0x18
    add r2, r1, #6
    ands r1, r2, #1
    ldrneh r1, [r2, #-1]
    and r0, r0, #0xf
    andne r1, r1, #0xff00
    movne r3, r1, asr #8
    ldreqh r1, [r2]
    andeq r3, r1, #0xff
    add r1, sp, #0x18
    add r2, r1, #6
    orr r3, r3, r0, lsl #4
    ands r0, r2, #1
    ldreqh r1, [r2]
    andeq r0, r3, #0xff
    andeq r1, r1, #0xff00
    orreq r0, r1, r0
    streqh r0, [r2]
    beq L32380
    ldrh r1, [r2, #-1]
    and r0, r3, #0xff
    and r1, r1, #0xff
    orr r0, r1, r0, lsl #8
    strh r0, [r2, #-1]
L32380:
    mov r2, #6
    add r0, sp, #0x18
    mov r1, #0
L3238c:
    mov r3, r6
    mov r8, r5
    mov r7, r1
    mov sb, r2, lsl #3
    b L323b4
L323a0:
    mov r3, r3, lsr #1
    mov r4, r8, lsr #1
    orr r3, r3, r8, lsl #31
    mov r8, r4
    add r7, r7, #1
L323b4:
    cmp r7, sb
    blt L323a0
    add r4, r0, r2
    ands r7, r4, #1
    ldrneh r7, [r4, #-1]
    and r3, r3, #0xff
    andne r7, r7, #0xff00
    movne r7, r7, asr #8
    ldreqh r7, [r4]
    andeq r7, r7, #0xff
    orr r8, r3, r7
    ands r3, r4, #1
    ldreqh r7, [r4]
    andeq r3, r8, #0xff
    andeq r7, r7, #0xff00
    orreq r3, r7, r3
    streqh r3, [r4]
    beq L32410
    ldrh r7, [r4, #-1]
    and r3, r8, #0xff
    and r7, r7, #0xff
    orr r3, r7, r3, lsl #8
    strh r3, [r4, #-1]
L32410:
    subs r2, r2, #1
    bpl L3238c
    ldr r0, [sp, #0x18]
    ldr r1, [sp, #0x1c]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
}