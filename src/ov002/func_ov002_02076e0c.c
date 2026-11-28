#include "types.h"

extern void func_ov002_0204da1c(u8 *a0, u16 a1);
extern u32 func_ov002_0204db24(u32 a0);

asm void func_ov002_02076e0c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x40
    mov r5, r0
    mov r4, r1
    add r0, sp, #8
    mov r1, #0
    mov r7, r2
    mov r6, r3
    ldr r10, [sp, #0x60]
    ldr sb, [sp, #0x64]
    bl func_ov002_0204da1c
    add r0, sp, #0
    mov r1, #1
    bl func_ov002_0204da1c
    add r0, sp, #0x28
    mov r1, #2
    bl func_ov002_0204da1c
    ldrh r0, [sp, #0x7c]
    ldrh r2, [sp, #0x70]
    ldr r1, [sp, #0x6c]
    strh r0, [sp, #0xa]
    ldr r0, [sp, #0x68]
    strb r1, [sp, #0x1b]
    strb r0, [sp, #0x1a]
    ldr r0, [sp, #0x74]
    ldr r1, [sp, #0x78]
    strh r2, [sp, #0x34]
    ldr r2, =0x00007fff
    str r0, [sp, #0x38]
    strh r7, [sp, #0x30]
    strh r6, [sp, #0x32]
    add r0, sp, #0
    strh r2, [sp, #0x18]
    str r1, [sp, #0x3c]
    bl func_ov002_0204db24
    ldrh r0, [r5, #2]
    mov r8, #0
    cmp r0, #0
    ble L6f24
    add r6, sp, #8
    mov r7, #8
L6eb0:
    ldrsh r1, [r4, #0x10]
    mov r0, r6
    strh r1, [sp, #0x10]
    ldrsh r1, [r4, #0x12]
    strh r1, [sp, #0x12]
    ldrb r1, [r4, #0x16]
    mov r1, r7, lsl r1
    strh r1, [sp, #0x14]
    ldrb r1, [r4, #0x17]
    mov r1, r7, lsl r1
    strh r1, [sp, #0x16]
    ldrb r1, [r4, #0x14]
    strb r1, [sp, #0x1c]
    ldrb r1, [r4, #0x15]
    strb r1, [sp, #0x1d]
    ldrb r1, [r4, #0x16]
    strb r1, [sp, #0x1e]
    ldrb r1, [r4, #0x17]
    strb r1, [sp, #0x1f]
    ldr r1, [r4, #0xc]
    add r1, r10, r1
    str r1, [sp, #0x20]
    str sb, [sp, #0x24]
    bl func_ov002_0204db24
    ldrh r0, [r5, #2]
    add r8, r8, #1
    add r4, r4, #0x18
    cmp r8, r0
    blt L6eb0
L6f24:
    add r0, sp, #0x28
    bl func_ov002_0204db24
    add sp, sp, #0x40
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}