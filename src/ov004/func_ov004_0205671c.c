#include "types.h"

extern u8 data_ov004_020639a0[];
extern u8 data_ov004_020690a0[];
extern u32 func_020051b8();
asm void func_ov004_0205671c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov004_020690a0
    mov lr, #0
    ldr r1, [r0]
    ldr r0, =0x00000814
    mov r5, lr
    add r4, r1, r0
    ldr r12, =data_ov004_020639a0
    mov r3, lr
    mov r2, lr
    mov r1, #0xff
    mov r0, #0xbf
L56750:
    mov r6, r5, lsl #3
    add r8, r12, r5, lsl #3
    ldrsh r7, [r12, r6]
    ldrsh r6, [r8, #4]
    cmp r7, r6
    bne L56778
    ldrsh r7, [r8, #2]
    ldrsh r6, [r8, #6]
    cmp r7, r6
    beq L56874
L56778:
    add r6, r12, r5, lsl #3
    mov r7, r5, lsl #3
    ldrh sb, [r12, r7]
    ldrh r8, [r6, #2]
    ldrh r7, [r6, #4]
    ldrh r6, [r6, #6]
    strh sb, [sp]
    strh r8, [sp, #2]
    strh r7, [sp, #4]
    strh r6, [sp, #6]
    ldrsh sb, [r4, #8]
    ldrsh r7, [sp]
    ldrsh r6, [sp, #4]
    ldrsh r8, [sp, #2]
    sub r7, r7, sb
    sub r6, r6, sb
    strh r6, [sp, #4]
    strh r7, [sp]
    ldrsh sb, [r4, #0xa]
    ldrsh r7, [sp, #6]
    ldrsh r6, [sp, #4]
    sub r8, r8, sb
    sub r7, r7, sb
    strh r8, [sp, #2]
    strh r7, [sp, #6]
    cmp r6, #0
    blt L56874
    ldrsh r7, [sp]
    cmp r7, #0xff
    bgt L56874
    ldrsh r6, [sp, #6]
    cmp r6, #0
    blt L56874
    ldrsh r6, [sp, #2]
    cmp r6, #0xbf
    bgt L56874
    ldrsh r6, [sp, #2]
    cmp r7, #0
    movlt r7, r3
    strh r7, [sp]
    cmp r6, #0
    movlt r6, r2
    ldrsh r7, [sp, #4]
    strh r6, [sp, #2]
    ldrsh r8, [sp, #6]
    cmp r7, #0xff
    movge r7, r1
    cmp r8, #0xbf
    movge r8, r0
    strh r8, [sp, #6]
    ldrsh r6, [sp]
    strh r7, [sp, #4]
    add r8, r4, lr, lsl #3
    strh r6, [r8, #0x30]
    ldrsh r7, [sp, #2]
    add r6, r4, lr, lsl #2
    add lr, lr, #1
    strh r7, [r8, #0x32]
    ldrsh r7, [sp, #4]
    strh r7, [r8, #0x34]
    ldrsh r7, [sp, #6]
    strh r7, [r8, #0x36]
    str r5, [r6, #0xb0]
L56874:
    add r5, r5, #1
    cmp r5, #9
    blt L56750
    str lr, [r4, #0x18]
    ldr r1, [r4, #0x18]
    add r0, r4, #0x30
    bl func_020051b8
    mvn r0, #0
    str r0, [r4, #0x1c]
    str r0, [r4, #0xf0]
    str r0, [r4, #0xf8]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}