#include "types.h"

extern u8 data_ov002_020fdc9c[];
extern u8 data_ov002_020fdcc4[];
extern u8 data_ov002_02102070[];
extern void func_ov002_02081b10(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);
asm void func_ov002_020818d4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r1, =data_ov002_020fdc9c
    ldr r0, =data_ov002_020fdcc4
    ldrb r3, [r1]
    ldrb r2, [r1, #1]
    ldr r1, [r0]
    mov r10, #0
    ldr r0, [r0, #4]
    strb r3, [sp, #0x14]
    strb r2, [sp, #0x15]
    str r1, [sp, #0x38]
    str r0, [sp, #0x3c]
    mov r11, r10
    str r10, [sp, #0x10]
    mov r5, #0x6400000
    mov r4, #1
L81918:
    ldr r0, =data_ov002_02102070
    ldr sb, [sp, #0x10]
    ldr r2, [r0]
    add r0, sp, #0x38
    add r2, r2, #0x4000
    ldr r1, [r0, r10, lsl #2]
    ldr r3, [r2, #0xf6c]
    mov r0, #0x14
    add r3, r3, r1, lsl #2
    add r1, sp, #0x18
    str r3, [r1, r10, lsl #2]
    ldr r1, [r1, r10, lsl #2]
    ldr r3, [r2, #0xf68]
    ldrh r1, [r1]
    add r3, r3, r1, lsl #2
    add r1, sp, #0x20
    str r3, [r1, r10, lsl #2]
    ldr r1, [r1, r10, lsl #2]
    ldr r3, [r2, #0xf64]
    ldrh r1, [r1]
    add r3, r3, r1, lsl #2
    add r1, sp, #0x28
    str r3, [r1, r10, lsl #2]
    ldr r6, [r1, r10, lsl #2]
    ldr r2, [r2, #0xf60]
    ldrh r1, [r6]
    mla r2, r1, r0, r2
    add r0, sp, #0x30
    str r2, [r0, r10, lsl #2]
    add r0, sp, #0x14
    ldrb r8, [r0, r10]
    add r0, sp, #0x30
    ldr r7, [r0, r10, lsl #2]
L8199c:
    str r11, [sp]
    add r0, r8, sb
    str r5, [sp, #4]
    and r0, r0, #0xff
    str r0, [sp, #8]
    ldr r2, =0x0000fffd
    ldr r3, =0x0000ffe3
    mov r0, r6
    mov r1, r7
    str r4, [sp, #0xc]
    bl func_ov002_02081b10
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #4
    blo L8199c
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #2
    blo L81918
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}