#include "types.h"

extern s32 func_02024b04(void);
extern u32 func_02026350(void);
extern void func_02026364(u32 a0);
extern u32 func_02024b9c(u32 a0);
extern u32 func_02024c58(u32 a0);
extern u32 func_02024c78(u32 a0);

asm void func_02025710(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov sb, #0
    bl func_02024b04
    mov r0, r0, lsl #16
    mov r8, r0, lsr #16
    mov r0, #0x2000000
    str r0, [sp, #0]
    mov r0, #1
    mov r10, sb
    mov r4, #0x8000000
    mov r11, #0x1000000
    str r0, [sp, #4]
    mvn r5, #0
La748:
    mov r7, r5
    bl func_02026350
    mov r6, r0
    ldr r0, =0x027fffe8
    bl func_02024b9c
    ands r0, r0, #0x40
    bne La774
    mov r0, r8
    bl func_02024c58
    movs r7, r0
    bne La7b4
La774:
    ldr r1, [r4, #0]
    ldr r0, =0x544e494e
    cmp r1, r0
    bne La79c
    ldr r0, =0x08000004
    ldr r1, [r0, #0]
    ldr r0, =0x4f444e45
    cmp r1, r0
    moveq r10, r11
    beq La7a0
La79c:
    ldr r10, [sp, #0]
La7a0:
    cmp r7, #0
    bne La7b4
    mov r0, r8
    bl func_02024c78
    ldr sb, [sp, #4]
La7b4:
    mov r0, r6
    bl func_02026364
    cmp sb, #0
    beq La748
    mov r0, r10
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}