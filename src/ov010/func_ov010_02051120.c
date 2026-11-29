#include "types.h"

extern u8 data_ov010_0205e500[];
extern u32 func_0201502c();
extern u32 func_ov010_020524a0();
asm void func_ov010_02051120(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r0, =data_ov010_0205e500
    ldr r4, [r0]
    ldr r3, [r4]
    add r2, r4, #0x2000
    ldr r2, [r2, #0xff0]
    add r1, r4, #0x1000
    mov r3, r3, lsl #0x1e
    movs r3, r3, lsr #0x1f
    ldr r1, [r1, #0xfb8]
    str r2, [sp]
    beq L51418
    add r0, r4, #0x100
    ldrh r0, [r0, #0xa8]
    ldr r2, [r4, #0x604]
    ldr r3, [sp]
    cmp r0, #0
    movne r5, #3
    ldr r0, =0x00000123
    moveq r5, #0xa
    sub r12, r0, r2
    mov r2, r5, lsl #0xc
    ldr r7, =data_ov010_0205e500
    ldr r11, =0x00001fdc
    ldr r5, =0x000001ff
    ldr r6, =0x8000403e
    mov r4, r1, lsl #0xa
    mov lr, #0
L51194:
    ldr r1, [r7]
    ldr r0, =0x00001fbc
    and r8, r12, r5
    add r0, r1, r0
    add r1, r1, #0x1000
    ldr r10, [r0]
    ldr r1, [r1, #0xfbc]
    sub r10, r10, #1
    str r10, [r0]
    ldr r0, [r7]
    orr sb, r6, r8, lsl #16
    add r0, r0, r11
    add r0, r0, r4
    orr r8, r2, r3, asr #5
    str sb, [r0, r1, lsl #3]
    add r0, r0, r1, lsl #3
    add lr, lr, #1
    add r12, r12, #0x20
    strh r8, [r0, #4]
    cmp lr, #4
    add r3, r3, #0x100
    blt L51194
    ldr r0, [r7]
    ldr r1, =0x00000123
    ldr r3, [r0, #0x604]
    ldr r0, [sp]
    sub r3, r1, r3
    ldr sb, =data_ov010_0205e500
    ldr r5, =0x00001fbc
    ldr r6, =0x00001fdc
    ldr r7, =0x000001ff
    ldr r8, =0x8000402b
    add r2, r0, #0xc00
    mov r1, #0
L5121c:
    ldr r0, [sb]
    and r10, r3, r7
    add r12, r0, r5
    add r0, r0, #0x1000
    ldr r11, [r12]
    ldr r0, [r0, #0xfbc]
    sub r11, r11, #1
    str r11, [r12]
    ldr r11, [sb]
    mov r12, r2, asr #5
    add r11, r11, r6
    add r11, r11, r4
    orr r10, r8, r10, lsl #16
    str r10, [r11, r0, lsl #3]
    add r1, r1, #1
    add r10, r11, r0, lsl #3
    orr r0, r12, #0x3000
    strh r0, [r10, #4]
    cmp r1, #4
    add r3, r3, #0x20
    add r2, r2, #0x100
    blt L5121c
    bl func_0201502c
    bl func_ov010_020524a0
    ldr r6, =data_ov010_0205e500
    ldr r7, [r6]
    add r1, r7, #0x100
    ldrh r1, [r1, #0xa8]
    cmp r1, #0
    beq L51378
    ldr r2, =0x00001fbc
    add r1, r7, #0x1000
    add r5, r7, r2
    ldr r3, [r5]
    ldr r2, [r7, #0x604]
    ldr r1, [r1, #0xfbc]
    sub r3, r3, #1
    str r3, [r5]
    ldr r3, [sp]
    ldr r8, [r6]
    add r3, r3, #0x1200
    add r3, r3, r0, lsl #6
    mov r7, r3, asr #5
    ldr r3, =0x00001fdc
    rsb sb, r2, #0x17c
    add r2, r8, r3
    ldr r5, =0x000001ff
    add r8, r2, r4
    and r3, sb, r5
    ldr r2, =0x0000802b
    ldr r5, =data_ov010_0205e500
    orr r2, r2, r3, lsl #16
    str r2, [r8, r1, lsl #3]
    add r2, r8, r1, lsl #3
    orr r1, r7, #0x3000
    strh r1, [r2, #4]
    ldr r1, [r6]
    ldr sb, [r5]
    ldr r1, [r1, #0x13c]
    ldr r2, =0x00001fbc
    cmp r1, #1
    add r8, sb, r2
    ldr r1, [sp]
    moveq r3, #3
    add r6, r1, #0x1200
    add r1, sb, #0x1000
    ldr r7, [r8]
    movne r3, #1
    add r3, r6, r3, lsl #6
    mov r6, r3, asr #5
    ldr r2, [sb, #0x604]
    ldr r1, [r1, #0xfbc]
    sub r7, r7, #1
    str r7, [r8]
    ldr r7, [r5]
    ldr r3, =0x00001fdc
    rsb r8, r2, #0x190
    add r2, r7, r3
    ldr r5, =0x000001ff
    add r7, r2, r4
    ldr r2, =0x0000802b
    and r3, r8, r5
    orr r2, r2, r3, lsl #16
    str r2, [r7, r1, lsl #3]
    add r2, r7, r1, lsl #3
    orr r1, r6, #0x3000
    strh r1, [r2, #4]
L51378:
    ldr r10, =data_ov010_0205e500
    cmp r0, #0
    ldr r0, [sp]
    ldr r2, [r10]
    movne r5, #3
    add r3, r0, #0x400
    ldr r1, =0x00000123
    ldr r0, [r2, #0x604]
    moveq r5, #0xa
    mov r2, r5, lsl #0xc
    sub r5, r1, r0
    ldr r6, =0x00001fbc
    ldr r7, =0x00001fdc
    ldr r8, =0x000001ff
    ldr sb, =0x8000409a
    mov r1, #0
L513b8:
    ldr r0, [r10]
    and r11, r5, r8
    add lr, r0, r6
    add r0, r0, #0x1000
    ldr r12, [lr]
    ldr r0, [r0, #0xfbc]
    sub r12, r12, #1
    str r12, [lr]
    ldr r12, [r10]
    orr lr, r2, r3, asr #5
    add r12, r12, r7
    add r12, r12, r4
    orr r11, sb, r11, lsl #16
    str r11, [r12, r0, lsl #3]
    add r0, r12, r0, lsl #3
    add r1, r1, #1
    strh lr, [r0, #4]
    cmp r1, #4
    add r5, r5, #0x20
    add r3, r3, #0x100
    blt L513b8
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L51418:
    ldr r4, [r4, #0x604]
    ldr r3, =0x00000123
    ldr r7, =0x00001fbc
    sub r6, r3, r4
    ldr r8, =0x00001fdc
    ldr sb, =0x000001ff
    ldr r10, =0x8000403e
    add r5, r2, #0x800
    mov r4, r1, lsl #0xa
    mov r3, #0
L51440:
    ldr r2, [r0]
    and r11, r6, sb
    add r1, r2, r7
    add r2, r2, #0x1000
    ldr r12, [r1]
    ldr r2, [r2, #0xfbc]
    sub r12, r12, #1
    str r12, [r1]
    ldr r12, [r0]
    mov r1, r5, asr #5
    add r12, r12, r8
    add r12, r12, r4
    orr r11, r10, r11, lsl #16
    add r3, r3, #1
    str r11, [r12, r2, lsl #3]
    add r2, r12, r2, lsl #3
    orr r1, r1, #0x3000
    strh r1, [r2, #4]
    cmp r3, #4
    add r6, r6, #0x20
    add r5, r5, #0x100
    blt L51440
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}