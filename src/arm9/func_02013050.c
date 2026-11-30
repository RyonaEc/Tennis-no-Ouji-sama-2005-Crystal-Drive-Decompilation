#include "types.h"

extern u8 data_02042a68[];
extern u32 func_02008164();
extern u32 func_0200e8f4();
extern s32 func_020145b8(s32 a0, s32 a1);
extern u32 func_02014670();
extern u32 func_02014d34();
extern u32 func_02026b88();
asm void func_02013050(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r1, =data_02042a68
    mov r0, #5
    ldr r1, [r1, #0x14]
    ldr r4, [r1, #0x104]
    strb r0, [r4]
    bl func_02014670
    cmp r0, #0
    moveq r0, #0
    addeq sp, sp, #0x24
    streqb r0, [r4, #1]
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #0
    bl func_02014d34
    ldrb r0, [r0, #1]
    cmp r0, #3
    addeq sp, sp, #0x24
    moveq r0, #2
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #1
    mov r1, #0
    bl func_020145b8
    cmp r0, #0
    bne L130e0
    mov r0, #1
    mov r1, r0
    bl func_020145b8
    cmp r0, #0
    movne r0, #3
    add sp, sp, #0x24
    moveq r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L130e0:
    mov r0, #0x17
    str r0, [sp]
    mov r10, #0
    mov r0, #0x2f
    str r0, [sp, #4]
    mov r0, #1
    add r4, sp, #0x1c
    add r6, sp, #0x14
    str r10, [sp, #0xc]
    str r10, [sp, #0x10]
    mov r11, #0x45
    str r0, [sp, #8]
    mov r5, #8
L13114:
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x14]
    add r0, r0, r10
    ldrb r0, [r0, #0x24]
    cmp r0, #0xff
    beq L131f8
    bl func_02014d34
    mov r7, r0
    add r0, r7, #2
    mov r1, r6
    mov r2, r5
    bl func_02026b88
    mov r0, r10
    mov r1, r6
    bl func_0200e8f4
    bl func_02008164
    cmp r0, #1
    bne L131f8
    strb r11, [sp, #0x1f]
    ldrb r2, [sp, #0x1f]
    mov r1, r6
    add r0, r7, #0xa
    strb r2, [sp, #0x1e]
    ldr r2, [sp]
    ldrb r3, [sp, #0x1e]
    strb r2, [sp, #0x20]
    ldr r2, [sp, #4]
    strb r3, [sp, #0x1d]
    strb r2, [sp, #0x21]
    ldrb r3, [sp, #0x1d]
    ldr r2, [sp, #8]
    ldr r8, [sp, #0xc]
    strb r2, [sp, #0x22]
    mov r2, r5
    strb r3, [sp, #0x1c]
    bl func_02026b88
    ldr sb, [sp, #0x10]
    mov r7, r6
L131ac:
    ldrb r0, [r7]
    cmp r0, #0x45
    beq L131e8
    strb r0, [sp, #0x1c]
    ldrb r0, [sp, #0x18]
    cmp r8, #0
    mov r1, r4
    strb r0, [sp, #0x20]
    ldreqb r0, [sp, #0x1a]
    streqb r0, [sp, #0x22]
    ldrneb r0, [sp, #0x19]
    strneb r0, [sp, #0x22]
    mov r0, sb
    bl func_0200e8f4
    add r8, r8, #1
L131e8:
    add r7, r7, #1
    add sb, sb, #1
    cmp sb, #4
    blt L131ac
L131f8:
    add r10, r10, #1
    cmp r10, #4
    blt L13114
    mov r0, #1
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}