#include "types.h"

extern void func_ov002_0204da1c(u8 *a0, u16 a1);
extern u32 func_ov002_0204d488(void);
extern u32 func_ov002_0204db24(u32 a0);

asm void func_ov002_020772d8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x40
    mov r10, r0
    mov sb, r1
    add r0, sp, #8
    mov r1, #0
    mov r5, r2
    mov r4, r3
    ldr r8, [sp, #0x60]
    ldr r7, [sp, #0x64]
    bl func_ov002_0204da1c
    add r0, sp, #0
    mov r1, #1
    bl func_ov002_0204da1c
    add r0, sp, #0x28
    mov r1, #2
    bl func_ov002_0204da1c
    bl func_ov002_0204d488
    mov r1, #0x1000
    strh r0, [sp, #0xa]
    ldr r0, [sp, #0x6c]
    ldr r2, [sp, #0x68]
    strb r0, [sp, #0x1b]
    ldr r0, =0x00007fff
    str r1, [sp, #0x38]
    str r1, [sp, #0x3c]
    mov r1, #0
    strh r0, [sp, #0x18]
    strh r5, [sp, #0x30]
    strh r4, [sp, #0x32]
    strb r2, [sp, #0x1a]
    add r0, sp, #0
    strh r1, [sp, #0x34]
    bl func_ov002_0204db24
    ldrh r0, [r10, #2]
    mov r6, #0
    cmp r0, #0
    ble L72c0
    add r4, sp, #8
    mov r5, #8
L724c:
    ldrsh r1, [sb, #0x10]
    mov r0, r4
    strh r1, [sp, #0x10]
    ldrsh r1, [sb, #0x12]
    strh r1, [sp, #0x12]
    ldrb r1, [sb, #0x16]
    mov r1, r5, lsl r1
    strh r1, [sp, #0x14]
    ldrb r1, [sb, #0x17]
    mov r1, r5, lsl r1
    strh r1, [sp, #0x16]
    ldrb r1, [sb, #0x14]
    strb r1, [sp, #0x1c]
    ldrb r1, [sb, #0x15]
    strb r1, [sp, #0x1d]
    ldrb r1, [sb, #0x16]
    strb r1, [sp, #0x1e]
    ldrb r1, [sb, #0x17]
    strb r1, [sp, #0x1f]
    ldr r1, [sb, #0xc]
    add r1, r8, r1
    str r1, [sp, #0x20]
    str r7, [sp, #0x24]
    bl func_ov002_0204db24
    ldrh r0, [r10, #2]
    add r6, r6, #1
    add sb, sb, #0x18
    cmp r6, r0
    blt L724c
L72c0:
    add r0, sp, #0x28
    bl func_ov002_0204db24
    add sp, sp, #0x40
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}