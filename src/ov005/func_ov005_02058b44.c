#include "types.h"

extern u8 data_ov005_020c9740[];
extern u32 func_020126cc();
extern u32 func_02023df8();
extern u32 func_02025c94();
extern u32 func_ov005_02056c64();
extern u32 func_ov005_020582f4();
asm void func_ov005_02058b44(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r2, =data_ov005_020c9740
    str r0, [sp]
    mov r0, #0
    ldr r1, =0x0000774c
    ldr r10, [r2]
    str r0, [sp, #4]
    str r0, [sp, #0xc]
    mov r0, #0x3e8
    str r0, [sp, #0x10]
    mov r0, #0x10
    add sb, r10, r1
    mov r11, #0x190
    mov r4, #0x80
    str r0, [sp, #8]
L58b84:
    ldr r1, [sp]
    ldr r0, [sp, #4]
    add r2, r10, #0x100
    add r5, r1, r0
    ldrh r0, [r2, #0x34]
    mov r1, r5, lsl #0x10
    ldrh r2, [r2, #0x36]
    mov r1, r1, lsr #0x10
    bl func_ov005_020582f4
    mov r7, r0
    ldr r0, [sp, #8]
    ldr r8, [sp, #0xc]
    strh r0, [sb, #0x5a]
L58bb8:
    ldrb r0, [r7, r8, lsl #1]
    mov r1, r8, lsl #1
    add r1, r1, #1
    mov r2, r0, lsl #8
    add r0, sb, #0x200
    strh r2, [r0, #0x70]
    add r6, sb, #0x270
    ldrb r2, [r7, r1]
    ldrh r3, [r6]
    add r1, r10, #0x280
    add r2, r3, r2
    strh r2, [r6]
    str r1, [sb, #0x26c]
    ldrh r1, [r0, #0x70]
    ldr r0, =0x00008740
    cmp r1, r0
    beq L58c54
    mov r0, r5, lsl #0x10
    mov r0, r0, lsr #0x10
    bl func_ov005_02056c64
    cmp r0, #0
    beq L58c58
    add r0, sb, #0x200
    ldrh r1, [r0, #0x5e]
    cmp r1, #0x4b0
    sub r1, r1, #8
    mov r1, r1, lsl #0x10
    strhih r11, [r0, #0x5e]
    add r0, sb, #0x26c
    mov r6, r1, lsr #0x10
    bl func_020126cc
    ldr r0, [sb, #0x26c]
    mov r1, r4
    bl func_02025c94
    ldr r0, [sb, #0x26c]
    mov r1, r6, lsl #5
    mov r2, r4
    bl func_02023df8
    b L58c58
L58c54:
    ldr r8, [sp, #0x10]
L58c58:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xf
    blo L58bb8
    ldr r0, [sp, #4]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #4]
    cmp r0, #8
    blo L58b84
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}