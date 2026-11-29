#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0205fe90();
extern u32 func_ov002_0208c0e8();
extern u32 func_ov002_0208c9f4();
asm void func_ov002_0208b698(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov002_02102070
    mov r2, #0
    ldr r0, =0x00004bc4
    ldr r10, [r1]
    mov r7, r2
    add r0, r10, r0
    str r0, [sp, #4]
    strb r2, [r0, #0x128]
L8b6c0:
    ldr r0, [sp, #4]
    add r1, r0, r2, lsl #1
    strh r7, [r1, #0x42]
    add r0, r0, r2, lsl #2
    strh r7, [r1, #0x4a]
    add r2, r2, #1
    str r7, [r0, #0x54]
    cmp r2, #4
    blt L8b6c0
    ldr r8, [sp, #4]
    mov r11, #1
    mov r4, #0
L8b6f0:
    ldr r0, [sp, #4]
    mov r1, r4
    add r0, r0, r7
    strb r4, [r0, #0x343]
    strb r4, [r0, #0x345]
    str r4, [sp]
    ldrb r2, [r0, #0x38]
    mov r0, r7
    mov r3, r4
    bl func_ov002_0208c9f4
    mov sb, r4
L8b71c:
    add r5, r10, sb
    ldrb r2, [r5, #0xc7]
    cmp r2, #0
    beq L8b76c
    mov r0, r11
    mov r1, r7
    add r6, r8, sb
    bl func_ov002_0205fe90
    ldrb r2, [r5, #0xc7]
    mov r3, r4
    add r1, sb, #1
    sub r2, r2, #1
    mov r2, r2, lsl #1
    add r2, r2, #1
    add r0, r2, r0
    strb r0, [r6, #0x3a]
    str r4, [sp]
    ldrb r2, [r6, #0x3a]
    mov r0, r7
    bl func_ov002_0208c9f4
L8b76c:
    add sb, sb, #1
    cmp sb, #3
    blt L8b71c
    ldr r0, [sp, #4]
    mov r6, r4
    add r5, r0, r7, lsl #3
L8b784:
    add r0, r5, r6, lsl #1
    strh r4, [r0, #0x6a]
    bl func_ov002_0208c0e8
    add r1, r5, r6, lsl #1
    add r6, r6, #1
    strh r0, [r1, #0x7a]
    cmp r6, #4
    blt L8b784
    add r7, r7, #1
    cmp r7, #2
    add r10, r10, #3
    add r8, r8, #3
    blt L8b6f0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}