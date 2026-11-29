#include "types.h"

extern u8 data_02041a78[];
extern u8 data_020475fc[];
extern u32 func_02017784();
extern u32 func_0201c034();
extern u32 func_0201c140();
extern u32 func_0201fc04();
extern u32 func_0201fc1c();
extern u32 func_0201fc3c();
extern u32 func_02027290();
extern u32 func_02027488();
extern u32 func_02027b18();
asm void func_0201c65c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    bl func_02027b18
    mov r8, r0
    ldr r0, =data_020475fc
    mov r1, #0
    bl func_02017784
    movs r10, r0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r4, =data_02041a78
    mov r5, #1
    mov r11, #0
L1c694:
    ldr r0, =data_020475fc
    mov r1, r10
    bl func_02017784
    ldrb r1, [r10, #0x2d]
    mov sb, r0
    cmp r1, #0
    bne L1c6c0
    ldr r0, [r10, #0x30]
    bl func_02027488
    cmp r0, #0
    strneb r5, [r10, #0x2d]
L1c6c0:
    ldrb r0, [r10, #0x2d]
    cmp r0, #0
    beq L1c6e8
    ldrb r0, [r10, #0x3c]
    mov r0, r5, lsl r0
    ands r0, r8, r0
    bne L1c6e8
    mov r0, r10
    bl func_0201c034
    b L1c77c
L1c6e8:
    add r0, r10, #0x1c
    bl func_0201fc1c
    ldrb r2, [r10, #0x41]
    ldrb r1, [r10, #0x40]
    add r0, r10, #0x1c
    mov r2, r2, lsl #1
    mov r1, r1, lsl #1
    ldrsh r7, [r4, r2]
    ldrsh r6, [r4, r1]
    bl func_0201fc3c
    mov r0, r0, asr #8
    mov r0, r0, lsl #1
    ldrsh r1, [r4, r0]
    add r0, r6, r7
    add r6, r1, r0
    ldr r0, =0xfffffd2d
    cmp r6, r0
    movlt r6, r0
    blt L1c73c
    cmp r6, #0
    movgt r6, r11
L1c73c:
    ldrsh r0, [r10, #0x3e]
    cmp r6, r0
    beq L1c758
    ldrb r0, [r10, #0x3c]
    mov r1, r6
    bl func_02027290
    strh r6, [r10, #0x3e]
L1c758:
    ldrb r0, [r10, #0x2c]
    cmp r0, #2
    bne L1c77c
    add r0, r10, #0x1c
    bl func_0201fc04
    cmp r0, #0
    beq L1c77c
    mov r0, r10
    bl func_0201c140
L1c77c:
    mov r10, sb
    cmp sb, #0
    bne L1c694
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}