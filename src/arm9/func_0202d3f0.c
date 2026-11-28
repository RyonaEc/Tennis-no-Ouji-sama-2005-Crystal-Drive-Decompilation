#include "types.h"

extern void func_02025c5c(u32 a0, u32 a1);
extern BOOL func_0202dc14(void *p, s32 command, s32 retry_count);
extern void func_02026b88(const void *srcp, void *dstp, u32 size);
extern void func_0202d4f0(u8 *p);

asm void func_0202d3f0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    mov r10, r0
    add r8, r10, #0xe0
    mov r7, #0x100
    mov r11, #6
    mov r0, #1
    str r0, [sp, #0]
    add r6, r10, #0x18
    add r5, r10, #0x1c
    add r4, r10, #0x20
Lloop:
    ldr sb, [r10, #0x20]
    mov r0, r8
    cmp sb, #0x100
    mov r1, r7
    movhi sb, r7
    bl func_02025c5c
    ldr r2, [r10, #0x18]
    ldr r1, [r10, #0]
    mov r0, r10
    str r2, [r1, #0xc]
    ldr r2, [r10, #0]
    mov r1, r11
    str r8, [r2, #0x10]
    ldr r3, [r10, #0]
    ldr r2, [sp, #0]
    str sb, [r3, #0x14]
    bl func_0202dc14
    cmp r0, #0
    beq Ldone
    ldr r1, [r10, #0x1c]
    mov r0, r8
    mov r2, sb
    bl func_02026b88
    ldr r0, [r6, #0]
    add r0, r0, sb
    str r0, [r6, #0]
    ldr r0, [r5, #0]
    add r0, r0, sb
    str r0, [r5, #0]
    ldr r0, [r4, #0]
    sub r0, r0, sb
    str r0, [r4, #0]
    ldr r0, [r10, #0x20]
    cmp r0, #0
    bne Lloop
Ldone:
    mov r0, r10
    bl func_0202d4f0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}