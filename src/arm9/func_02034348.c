#include "types.h"

extern u32 func_020343dc(u32 a0, u32 a1, u32 a2, u32 a3);
extern void func_020366bc(void);

asm void func_02034348(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    movs r4, r0
    mov sb, r1
    mov r8, r2
    mov r7, #0
    beq L436c
    cmp sb, #0
    bne L437c
L436c:
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L437c:
    add r6, sp, #0
L4380:
    ldrh r1, [sb, #0]
    cmp r1, #0
    moveq r0, #0
    streqb r0, [r4, r7]
    beq L43cc
    mov r0, r6
    add sb, sb, #2
    bl func_020343dc
    mov r5, r0
    add r0, r7, r5
    cmp r0, r8
    bhi L43cc
    mov r1, r6
    mov r2, r5
    add r0, r4, r7
    bl func_020366bc
    add r7, r7, r5
    cmp r7, r8
    bls L4380
L43cc:
    mov r0, r7
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}