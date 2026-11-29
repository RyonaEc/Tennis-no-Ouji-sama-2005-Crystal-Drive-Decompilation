#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_02076b30();
extern u32 func_ov002_020777a0();
asm void func_ov002_02074ae0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r5, r0
    ldrb r1, [r5, #6]
    ldr r2, =data_ov002_02102074
    ldrb r0, [r5, #7]
    ldr r10, [r2, r1, lsl #5]
    add r12, r2, r1, lsl #5
    mov r2, r0, lsl #2
    ldrh r4, [r10, r2]
    ldrh r3, [r5, #8]
    ldrb r6, [r5, #5]
    mov r1, #0x158
    add r4, r4, r3
    mul r7, r6, r1
    add r0, r10, r0, lsl #2
    ldr r2, =data_ov002_02102070
    ldr r3, [r12, #4]
    mov r1, r4, lsl #2
    ldrh r8, [r3, r1]
    ldr r1, [r2]
    add r4, r3, r4, lsl #2
    add sb, r1, #0x2e4
    ldrb r1, [r5, #4]
    ldrb r6, [r5, #3]
    str r0, [sp, #0x10]
    ldr r2, [r12, #8]
    mov r11, r8, lsl #2
    mov r0, r6, lsl #0xa
    ldrb r6, [sb, r7]
    add r7, sb, r7
    str r7, [sp, #0x14]
    ldrh r7, [r2, r11]
    add r8, r2, r8, lsl #2
    ldr sb, [r12, #0xc]
    mov r3, #0x18
    mla sb, r7, r3, sb
    ldr r7, =data_ov002_020fb544
    mov r3, #0x34
    mla r10, r6, r3, r7
    mov r1, r1, lsl #5
    ldrh lr, [r5]
    add r6, r0, #0x10c0
    add r7, r1, #0x160
    ands r0, lr, #2
    ldr r2, [r12, #0x10]
    beq L74bb4
    bic r11, lr, #2
    mov r0, r8
    mov r1, sb
    mov r3, r6
    strh r11, [r5]
    bl func_ov002_020777a0
L74bb4:
    ldr r0, [sp, #0x14]
    add r3, sp, #0x24
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r10, #8]
    ldr r1, [sp, #0x2c]
    add r0, r0, r0, lsr #31
    add r2, r1, r0, asr #1
    add r1, sp, #0x1c
    mov r0, r3
    str r2, [sp, #0x2c]
    bl func_ov002_0204f808
    add r0, sp, #0x24
    add r1, sp, #0x1a
    add r2, sp, #0x18
    bl func_ov002_0204f7c4
    str r6, [sp]
    str r7, [sp, #4]
    mov r2, #0x1c
    str r2, [sp, #8]
    mov r2, #0
    str r2, [sp, #0xc]
    ldrsh r6, [sp, #0x1e]
    ldrsh r3, [sp, #0x20]
    ldrh r2, [sp, #0x1c]
    mov r0, r8
    sub r3, r6, r3
    mov r3, r3, lsl #0x10
    mov r1, sb
    mov r3, r3, lsr #0x10
    bl func_ov002_02076b30
    ldrh r0, [r5]
    add r1, r5, #0xa
    bic r0, r0, #8
    strh r0, [r5]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r4, #2]
    ldrh r0, [r5, #0xa]
    cmp r0, r1
    bhs L74c70
    cmp r1, #0x40
    addlo sp, sp, #0x34
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
L74c70:
    mov r2, #0
    strh r2, [r5, #0xa]
    add r1, r5, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r5]
    orr r0, r0, #2
    strh r0, [r5]
    ldr r0, [sp, #0x10]
    ldrh r1, [r5, #8]
    ldrh r0, [r0, #2]
    cmp r1, r0
    addlo sp, sp, #0x34
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
    ldrb r0, [r5, #6]
    cmp r0, #0x2d
    bne L74cc8
    mov r0, #7
    strh r0, [r5, #8]
    b L74ccc
L74cc8:
    strh r2, [r5, #8]
L74ccc:
    ldrh r0, [r5]
    orr r0, r0, #8
    strh r0, [r5]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}