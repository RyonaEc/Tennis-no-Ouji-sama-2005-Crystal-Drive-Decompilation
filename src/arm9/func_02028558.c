#include "types.h"

extern u32 func_02028990();
extern u32 func_020289f4();
extern u32 func_02028af4();
asm void func_02028558(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x9c
    mov r10, r0
    ldr r2, [r10, #0x3c]
    ldr sb, [r10, #0x38]
    mov r1, #2
    str r2, [sp]
    bl func_02028af4
    ldrb r1, [sb]
    cmp r1, #0
    beq L28748
    mov r0, #2
    add r11, sp, #0x1c
    mov r4, #3
    mov r5, #1
    mov r6, #0
    str r0, [sp, #4]
L2859c:
    mov r7, r6
    b L285a8
L285a4:
    add r7, r7, #1
L285a8:
    ldrb r8, [sb, r7]
    mov r0, r6
    cmp r8, #0
    beq L285c8
    cmp r8, #0x2f
    beq L285c8
    cmp r8, #0x5c
    movne r0, r5
L285c8:
    cmp r0, #0
    bne L285a4
    cmp r8, #0
    bne L285e4
    ldr r0, [sp]
    cmp r0, #0
    beq L285e8
L285e4:
    mov r8, r5
L285e8:
    cmp r7, #0
    addeq sp, sp, #0x9c
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r1, #0x2e
    bne L28654
    cmp r7, #1
    addeq sb, sb, #1
    beq L2872c
    ldrb r0, [sb, #1]
    cmp r7, #2
    moveq r1, r5
    movne r1, r6
    cmp r0, #0x2e
    moveq r0, r5
    movne r0, r6
    ands r0, r1, r0
    beq L28654
    ldrh r0, [r10, #0x20]
    cmp r0, #0
    beq L2864c
    ldr r1, [r10, #0x28]
    mov r0, r10
    bl func_020289f4
L2864c:
    add sb, sb, #2
    b L2872c
L28654:
    cmp r7, #0x7f
    addgt sp, sp, #0x9c
    movgt r0, #1
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxgt lr
    add r0, sp, #8
    str r0, [r10, #0x2c]
    str r6, [r10, #0x30]
L28674:
    mov r0, r10
    mov r1, r4
    bl func_02028af4
    cmp r0, #0
    addne sp, sp, #0x9c
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [sp, #0x14]
    cmp r8, r0
    bne L28674
    ldr r0, [sp, #0x18]
    cmp r7, r0
    bne L28674
    mov r0, sb
    mov r1, r11
    mov r2, r7
    bl func_02028990
    cmp r0, #0
    bne L28674
    cmp r8, #0
    beq L286f0
    add r0, sp, #8
    add r3, r10, #0x2c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r1, [sp, #4]
    mov r0, r10
    add sb, sb, r7
    bl func_02028af4
    b L2872c
L286f0:
    ldr r0, [sp]
    cmp r0, #0
    addne sp, sp, #0x9c
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r3, [r10, #0x40]
    ldr r2, [sp, #8]
    ldr r1, [sp, #0xc]
    add sp, sp, #0x9c
    str r2, [r3]
    str r1, [r3, #4]
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L2872c:
    ldrb r0, [sb]
    cmp r0, #0
    movne r0, r5
    moveq r0, r6
    ldrb r1, [sb, r0]!
    cmp r1, #0
    bne L2859c
L28748:
    ldr r0, [sp]
    cmp r0, #0
    moveq r0, #1
    addne r0, r10, #0x1c
    ldrne r3, [r10, #0x40]
    ldmneia r0, {r0, r1, r2}
    stmneia r3, {r0, r1, r2}
    movne r0, #0
    add sp, sp, #0x9c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}