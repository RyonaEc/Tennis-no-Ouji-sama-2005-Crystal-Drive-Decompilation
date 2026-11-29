#include "types.h"

extern u32 func_0201865c();
extern u32 func_02028f68();
extern u32 func_02028fe4();
extern u32 func_02029080();
extern u32 func_02029134();
extern u32 func_02036808();
asm void func_02018500(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x10
    mov r7, r2
    mov r6, #0
    mov sb, r0
    mov r0, r7
    mov r8, r1
    mov r5, r6
    mov r4, r6
    bl func_0201865c
    cmp r0, #0
    addeq sp, sp, #0x10
    moveq r0, r6
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldrh r1, [r7, #0xc]
    ldrh r0, [r7, #0xe]
    mov r2, r6
    add r1, r7, r1
    cmp r0, #0
    ble L185a0
    ldr r3, =0x464e5442
    ldr r12, =0x46494d47
    ldr lr, =0x46415442
L18560:
    ldr r10, [r1]
    cmp r10, lr
    beq L18580
    cmp r10, r12
    beq L18588
    cmp r10, r3
    moveq r5, r1
    b L1858c
L18580:
    mov r6, r1
    b L1858c
L18588:
    mov r4, r1
L1858c:
    ldr r10, [r1, #4]
    add r2, r2, #1
    add r1, r1, r10
    cmp r2, r0
    blt L18560
L185a0:
    mov r0, sb
    bl func_02029134
    str r7, [sb, #0x50]
    mov r0, r8
    str r6, [sb, #0x54]
    add r4, r4, #8
    str r4, [sb, #0x58]
    bl func_02036808
    mov r2, r0
    mov r0, sb
    mov r1, r8
    bl func_02029080
    cmp r0, #0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    add r0, r5, #8
    sub r0, r0, r4
    str r0, [sp]
    ldr r0, [r5, #4]
    add r2, r6, #0xc
    sub r0, r0, #8
    str r0, [sp, #4]
    mov r0, #0
    str r0, [sp, #8]
    str r0, [sp, #0xc]
    ldr r3, [r6, #4]
    mov r0, sb
    mov r1, r4
    sub r2, r2, r4
    sub r3, r3, #0xc
    bl func_02028f68
    cmp r0, #0
    addne sp, sp, #0x10
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxne lr
    mov r0, sb
    bl func_02028fe4
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}