#include "types.h"

extern u8 data_ov002_02102070[];
asm void func_ov002_02081e24(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    ldr r0, =0x000036ac
    ldr r7, [r1]
    mvn r1, #0
    add r8, r7, r0
    strb r1, [r8, #0x29]
    ldrb r12, [r7, #0x8f]
    mov lr, #0
    mov r1, lr
    mov r0, lr
    mov r3, lr
    mov r2, #1
L81e5c:
    mov r6, r3
    mov r5, r3
    mov r4, r3
    cmp r12, #0
    beq L81e84
    cmp r12, #1
    beq L81e8c
    cmp r12, #2
    beq L81ea0
    b L81eb0
L81e84:
    mov r6, r2
    b L81eb0
L81e8c:
    add sb, r8, lr
    ldrb sb, [sb, #7]
    cmp sb, #1
    moveq r6, r2
    b L81eb0
L81ea0:
    add sb, r8, lr
    ldrb sb, [sb, #7]
    cmp sb, #2
    moveq r6, r2
L81eb0:
    cmp r6, #0
    beq L82010
    ldrb r6, [r7, #0x8e]
    cmp r6, #0
    beq L81ed8
    cmp r6, #1
    beq L81ee0
    cmp r6, #2
    beq L81ef4
    b L81f3c
L81ed8:
    mov r5, r2
    b L81f3c
L81ee0:
    add r6, r8, lr
    ldrb r6, [r6, #5]
    cmp r6, #1
    moveq r5, r2
    b L81f3c
L81ef4:
    ldrb r6, [r8, #9]
    cmp r6, #1
    moveq r5, r2
    beq L81f3c
    add r6, r8, lr
    ldrb r6, [r6, #5]
    cmp r6, #5
    bne L81f34
    cmp lr, #0
    moveq r6, r2
    movne r6, r1
    add r6, r8, r6
    ldrb r6, [r6, #5]
    cmp r6, #5
    movlo r5, r2
    b L81f3c
L81f34:
    cmp r6, #6
    moveq r5, r2
L81f3c:
    cmp r5, #0
    beq L82010
    ldrb r5, [r8, #9]
    cmp r5, #0
    bne L81f80
    ldrb r5, [r8, #2]
    cmp r5, #0
    bne L81f6c
    ldrb r5, [r8, lr]
    cmp r5, #3
    moveq r4, r2
    b L81fc8
L81f6c:
    add r5, r8, lr
    ldrb r5, [r5, #3]
    cmp r5, #1
    moveq r4, r2
    b L81fc8
L81f80:
    ldrb r5, [r8, #0x14]
    cmp r5, #0
    bne L81fa0
    add r5, r8, lr, lsl #2
    ldr r5, [r5, #0xc]
    cmp r5, #6
    moveq r4, r2
    b L81fc8
L81fa0:
    cmp lr, #0
    moveq r5, r2
    movne r5, r0
    add r6, r8, lr, lsl #2
    add r5, r8, r5, lsl #2
    ldr r6, [r6, #0xc]
    ldr r5, [r5, #0xc]
    sub r5, r6, r5
    cmp r5, #1
    moveq r4, r2
L81fc8:
    cmp r4, #1
    bne L82010
    strb lr, [r8, #0x29]
    ldrb r0, [r7, #0x10b]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L82000
    ldrsb r0, [r8, #0x29]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r8, #0x29]
L82000:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L82010:
    add lr, lr, #1
    cmp lr, #2
    blt L81e5c
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}