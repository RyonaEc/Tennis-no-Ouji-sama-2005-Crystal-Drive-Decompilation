#include "types.h"

extern u8 data_ov002_02102074[];
extern u32 func_ov002_02076b30();
extern u32 func_ov002_020777a0();
asm void func_ov002_02074db8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r6, r0
    ldrb r0, [r6, #6]
    ldr r1, =data_ov002_02102074
    ldrb r7, [r6, #7]
    ldr r2, [r1, r0, lsl #5]
    add r3, r1, r0, lsl #5
    mov r0, r7, lsl #2
    ldrh r4, [r2, r0]
    ldrh r0, [r6, #8]
    ldr r1, [r3, #4]
    ldr r10, [r3, #0xc]
    add lr, r4, r0
    mov r0, lr, lsl #2
    ldrh r11, [r1, r0]
    ldr r0, [r3, #8]
    ldrb sb, [r6, #4]
    mov r4, r11, lsl #2
    ldrh r5, [r0, r4]
    mov r4, #0x18
    ldrb r8, [r6, #3]
    mla r4, r5, r4, r10
    mov r5, sb, lsl #5
    str r4, [sp, #0x10]
    mov r4, r8, lsl #0xa
    add r10, r5, #0x160
    add r5, r2, r7, lsl #2
    ldrh r12, [r6]
    add r8, r0, r11, lsl #2
    add sb, r6, #0x10
    add r4, r4, #0x10c0
    add r7, r1, lr, lsl #2
    ands r0, r12, #2
    ldr r2, [r3, #0x10]
    beq L74e60
    ldr r1, [sp, #0x10]
    bic r11, r12, #2
    mov r0, r8
    mov r3, r4
    strh r11, [r6]
    bl func_ov002_020777a0
L74e60:
    str r4, [sp]
    str r10, [sp, #4]
    mov r0, #0x1c
    str r0, [sp, #8]
    mov r0, #0
    str r0, [sp, #0xc]
    ldrh r2, [sb, #0xc]
    ldrh r3, [sb, #0xe]
    ldr r1, [sp, #0x10]
    mov r0, r8
    bl func_ov002_02076b30
    ldrh r0, [r6]
    add r1, r6, #0xa
    bic r0, r0, #8
    strh r0, [r6]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r7, #2]
    ldrh r0, [r6, #0xa]
    cmp r0, r1
    bhs L74ec8
    cmp r1, #0x40
    addlo sp, sp, #0x14
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
L74ec8:
    mov r2, #0
    strh r2, [r6, #0xa]
    add r1, r6, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r6]
    orr r0, r0, #2
    strh r0, [r6]
    ldrh r1, [r6, #8]
    ldrh r0, [r5, #2]
    cmp r1, r0
    addlo sp, sp, #0x14
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
    ldrb r0, [r6, #6]
    cmp r0, #0xa
    bne L74f1c
    mov r0, #7
    strh r0, [r6, #8]
    b L74f20
L74f1c:
    strh r2, [r6, #8]
L74f20:
    ldrh r0, [r6]
    orr r0, r0, #8
    strh r0, [r6]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}