#include "types.h"

extern u8 data_ov002_02102070[];
asm void func_ov002_020619ec(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    mov r0, #0
    ldr r1, [r1]
    mov r12, r0
    mov lr, #1
L61a08:
    add r5, r1, r0
    ldrb r4, [r5, #0x94]
    movs r2, r4, lsr #1
    bne L61a34
    mov r3, r4, lsr #0x1f
    rsb r2, r3, r4, lsl #31
    adds r2, r3, r2, ror #31
    moveq r2, lr
    movne r2, r12
    strb r2, [r5, #0x115]
    b L61a44
L61a34:
    mov r3, r4, lsr #0x1f
    rsb r2, r3, r4, lsl #31
    add r2, r3, r2, ror #31
    strb r2, [r5, #0x115]
L61a44:
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #4
    blo L61a08
    ldrb r0, [r1, #0xac]
    mov r3, #0
    add r0, r1, r0
    ldrb r0, [r0, #0x94]
    strb r3, [r1, #0x113]
    movs r0, r0, lsr #1
    strb r3, [r1, #0x114]
    movne r2, #1
    moveq r2, #0
    ldrb r0, [r1, #0x8c]
    and r2, r2, #0xff
    cmp r0, #0
    bne L61b14
    cmp r2, #0
    bne L61ad4
L61a94:
    add r0, r1, r3
    ldrb r0, [r0, #0x94]
    cmp r0, #0
    beq L61ab0
    cmp r0, #3
    streqb r3, [r1, #0x110]
    b L61ab4
L61ab0:
    strb r3, [r1, #0x10f]
L61ab4:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #4
    blo L61a94
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L61ad4:
    add r0, r1, r3
    ldrb r0, [r0, #0x94]
    cmp r0, #0
    beq L61af0
    cmp r0, #3
    streqb r3, [r1, #0x10f]
    b L61af4
L61af0:
    strb r3, [r1, #0x110]
L61af4:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #4
    blo L61ad4
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L61b14:
    cmp r2, #0
    bne L61b7c
L61b1c:
    add r0, r1, r3
    ldrb r0, [r0, #0x94]
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L61b5c
    b L61b40
    b L61b48
    b L61b50
    b L61b58
L61b40:
    strb r3, [r1, #0x10f]
    b L61b5c
L61b48:
    strb r3, [r1, #0x110]
    b L61b5c
L61b50:
    strb r3, [r1, #0x112]
    b L61b5c
L61b58:
    strb r3, [r1, #0x111]
L61b5c:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #4
    blo L61b1c
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L61b7c:
    add r0, r1, r3
    ldrb r0, [r0, #0x94]
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L61bbc
    b L61ba0
    b L61ba8
    b L61bb0
    b L61bb8
L61ba0:
    strb r3, [r1, #0x111]
    b L61bbc
L61ba8:
    strb r3, [r1, #0x112]
    b L61bbc
L61bb0:
    strb r3, [r1, #0x110]
    b L61bbc
L61bb8:
    strb r3, [r1, #0x10f]
L61bbc:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #4
    blo L61b7c
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}