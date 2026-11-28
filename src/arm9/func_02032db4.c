#include "types.h"

extern u8 func_02032c70[];
extern u8 func_02032d00[];
extern u32 func_02032f90();
extern u32 func_02033014();
extern u32 func_02033084();
extern u32 func_020330b4();
extern u32 func_02033170();
asm void func_02032db4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x10
    ldr r3, =0x027fff60
    movs r8, r2
    ldr r2, [r3, #0x1c]
    mov r10, r0
    mov sb, r1
    add r7, r2, #0x90
    mov r6, #0
    beq L32eb4
    mov r0, #0x20000
    bl func_02033170
    cmp r0, #0
    beq L32eb4
    mov r0, #1
    bl func_02033170
    cmp r0, #0
    ldrne r6, =func_02032d00
    bne L32e10
    mov r0, #4
    bl func_02033170
    cmp r0, #0
    ldrne r6, =func_02032c70
L32e10:
    cmp r6, #0
    beq L32eb4
    add r0, sp, #8
    bl func_020330b4
    add r0, sp, #0
    bl func_02033014
    cmp r10, #0
    beq L32ea4
    add r5, r10, #0xc
    add r4, r10, #8
    b L32e98
L32e3c:
    ldr r0, [r10, #4]
    ldr r1, [r10, #0xc]
    sub r0, r0, #1
    cmp r1, r0
    bhs L32e88
    ands r0, sb, #1
    ldrneh r0, [sb, #-1]
    andne r0, r0, #0xff00
    movne r0, r0, asr #8
    ldreqh r0, [sb]
    andeq r0, r0, #0xff
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    mov r0, r7
    and r1, r1, #0xff
    blx r6
    ldr r0, [r5]
    add r0, r0, #1
    str r0, [r5]
L32e88:
    ldr r0, [r4]
    add sb, sb, #1
    add r0, r0, #1
    str r0, [r4]
L32e98:
    cmp r8, #0
    sub r8, r8, #1
    bne L32e3c
L32ea4:
    add r0, sp, #0
    bl func_02032f90
    ldr r0, [sp, #8]
    bl func_02033084
L32eb4:
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}