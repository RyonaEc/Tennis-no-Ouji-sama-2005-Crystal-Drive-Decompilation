#include "types.h"

extern u32 func_020195dc(u32 a0, u32 a1);
extern u8 data_02042340[];

asm void func_02019234(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    mov r6, r1
    mov r5, r2
    mov r4, r0
    bl func_020195dc
    sub r1, r5, r6
    ldr r3, =data_02042340
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r2, r6, lsl #0x13
    movs r7, r1, lsr #0x10
    ldr r5, [r3, r4, lsl #2]
    mov r8, r0
    mov r6, r2, lsr #0x10
    mov sb, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r4, #6
L9284:
    mov r0, r8
    mov r1, r6
    mov r2, r4
    blx r5
    add r0, sb, #1
    add r2, r6, #8
    mov r1, r0, lsl #0x10
    mov r0, r2, lsl #0x10
    mov sb, r1, lsr #0x10
    cmp sb, r7
    mov r6, r0, lsr #0x10
    add r8, r8, #8
    blo L9284
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}