#include "types.h"

extern u8 data_ov002_020fce60[];
extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102094[];
extern u32 func_ov002_02077668();
asm void func_ov002_02067c90(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r8, =data_ov002_02102094
    ldr r0, =data_ov002_02102070
    ldr r1, [r8, #0x1c]
    ldr r2, [r0]
    ldrb r1, [r1, #9]
    ldr r0, =0x00001e6c
    add r10, r2, #0x2e4
    mov r1, r1, lsl #5
    add sb, r2, r0
    add r7, r1, #0x1e0
    mov r6, #0
    str r6, [sp, #0x20]
    mov r5, #0x2cc0
    mov r4, #0x1f
    mov r11, #0x1000
    mov r0, #1
    str r0, [sp, #0x1c]
L67cdc:
    ldrb r1, [r10]
    cmp r1, #0
    beq L67e78
    ldrb r0, [r10, #0xd1]
    cmp r0, #0
    bne L67e78
    ldr r0, =data_ov002_020fce60
    ldr r2, [r10, #0xd4]
    ldrb r0, [r0, r1]
    sub r1, r0, #1
    ldr r0, [sp, #0x1c]
    mov r0, r0, lsl r1
    ands r0, r2, r0
    beq L67e78
    add r0, sb, r6, lsl #1
    ldr r1, [r8]
    add r0, r0, #0x1700
    ldrh r0, [r0, #0xe0]
    ldrh r1, [r1, #0x24]
    ldr r2, [r8, #4]
    mov r0, r0, lsl #2
    add r1, r2, r1, lsl #2
    ldrh r0, [r1, r0]
    ldr r3, [r8, #8]
    mov r1, #0x18
    str r5, [sp]
    str r7, [sp, #4]
    ldrsh r12, [r10, #0x40]
    mov r2, r0, lsl #2
    add r0, r3, r0, lsl #2
    sub r12, r12, #1
    mov r12, r12, lsl #0x10
    mov r12, r12, asr #0x10
    str r12, [sp, #8]
    str r4, [sp, #0xc]
    str r11, [sp, #0x10]
    ldrh r3, [r3, r2]
    ldr r12, [r8, #0xc]
    ldrh r2, [r10, #0x46]
    mla r1, r3, r1, r12
    ldrh r3, [r10, #0x48]
    bl func_ov002_02077668
    ldr r0, [r8]
    ldr r2, [r8, #4]
    add r0, r0, #0x28
    ldrh r1, [r0]
    str r0, [sp, #0x14]
    add r0, sb, r6, lsl #1
    add r0, r0, #0x1700
    ldrh r12, [r0, #0xe0]
    add r2, r2, r1, lsl #2
    ldr r3, [r8, #8]
    mov r0, r12, lsl #2
    ldrh r0, [r2, r0]
    add r12, r2, r12, lsl #2
    str r12, [sp, #0x18]
    str r5, [sp]
    str r7, [sp, #4]
    ldrsh r12, [r10, #0x40]
    mov r2, r0, lsl #2
    add r0, r3, r0, lsl #2
    add r12, r12, #1
    mov r12, r12, lsl #0x10
    mov r12, r12, asr #0x10
    str r12, [sp, #8]
    str r4, [sp, #0xc]
    str r11, [sp, #0x10]
    ldrh r3, [r3, r2]
    ldr r12, [r8, #0xc]
    mov r1, #0x18
    mla r1, r3, r1, r12
    ldrh r2, [r10, #0x46]
    ldrh r3, [r10, #0x48]
    bl func_ov002_02077668
    ldr r0, =0x000017d8
    add r1, sb, r6, lsl #1
    add r2, r1, r0
    ldrh r0, [r2]
    add r1, r1, #0x1700
    add r0, r0, #1
    strh r0, [r2]
    ldr r0, [sp, #0x18]
    ldrh r2, [r0, #2]
    ldrh r0, [r1, #0xd8]
    cmp r0, r2
    bhs L67e3c
    cmp r2, #0x40
    blo L67e78
L67e3c:
    ldr r0, =0x000017e0
    add r2, sb, r6, lsl #1
    add r1, r2, #0x1700
    add r2, r2, r0
    ldr r0, [sp, #0x20]
    strh r0, [r1, #0xd8]
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldr r0, [sp, #0x14]
    ldrh r2, [r1, #0xe0]
    ldrh r0, [r0, #2]
    cmp r2, r0
    ldrhs r0, [sp, #0x20]
    strhsh r0, [r1, #0xe0]
L67e78:
    add r6, r6, #1
    cmp r6, #4
    add r10, r10, #0x158
    blt L67cdc
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}