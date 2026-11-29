#include "types.h"

extern u32 func_ov002_0204da1c();
extern u32 func_ov002_0204db34();
asm void func_ov002_0207706c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov r10, r0
    mov sb, r1
    add r0, sp, #8
    mov r1, #0
    mov r5, r2
    mov r4, r3
    ldr r8, [sp, #0x68]
    ldr r7, [sp, #0x6c]
    ldr r6, [sp, #0x70]
    bl func_ov002_0204da1c
    add r0, sp, #0
    mov r1, #1
    bl func_ov002_0204da1c
    add r0, sp, #0x28
    mov r1, #2
    bl func_ov002_0204da1c
    ldr r1, =0x00007fff
    ldrh r2, [sp, #0x88]
    strh r1, [sp, #0x18]
    ldrh r1, [sp, #0x7c]
    ldr r0, [sp, #0x74]
    strh r2, [sp, #0xa]
    strb r0, [sp, #0x1a]
    ldr r2, [sp, #0x78]
    ldr r0, [sp, #0x80]
    strh r1, [sp, #0x34]
    ldr r1, [sp, #0x84]
    str r0, [sp, #0x38]
    str r1, [sp, #0x3c]
    strh r5, [sp, #0x30]
    strh r4, [sp, #0x32]
    strb r2, [sp, #0x1b]
    add r0, sp, #0
    mov r1, r6
    bl func_ov002_0204db34
    ldrh r0, [r10, #2]
    mov r5, #0
    cmp r0, #0
    ble L77190
    add r11, sp, #8
    mov r4, #8
L77118:
    ldrsh r2, [sb, #0x10]
    mov r0, r11
    mov r1, r6
    strh r2, [sp, #0x10]
    ldrsh r2, [sb, #0x12]
    strh r2, [sp, #0x12]
    ldrb r2, [sb, #0x16]
    mov r2, r4, lsl r2
    strh r2, [sp, #0x14]
    ldrb r2, [sb, #0x17]
    mov r2, r4, lsl r2
    strh r2, [sp, #0x16]
    ldrb r2, [sb, #0x14]
    strb r2, [sp, #0x1c]
    ldrb r2, [sb, #0x15]
    strb r2, [sp, #0x1d]
    ldrb r2, [sb, #0x16]
    strb r2, [sp, #0x1e]
    ldrb r2, [sb, #0x17]
    strb r2, [sp, #0x1f]
    ldr r2, [sb, #0xc]
    add r2, r8, r2
    str r2, [sp, #0x20]
    str r7, [sp, #0x24]
    bl func_ov002_0204db34
    ldrh r0, [r10, #2]
    add r5, r5, #1
    add sb, sb, #0x18
    cmp r5, r0
    blt L77118
L77190:
    add r0, sp, #0x28
    mov r1, r6
    bl func_ov002_0204db34
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}