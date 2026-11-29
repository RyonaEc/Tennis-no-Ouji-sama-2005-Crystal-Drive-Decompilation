#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_02077404();
extern u32 func_ov002_020777a0();
asm void func_ov002_02072a6c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r10, r0
    ldrb r0, [r10, #6]
    ldr r1, =data_ov002_02102074
    ldrb r6, [r10, #7]
    ldr r12, [r1, r0, lsl #5]
    add r2, r1, r0, lsl #5
    mov r0, r6, lsl #2
    ldrh r3, [r12, r0]
    ldrh r1, [r10, #8]
    ldr r4, [r2, #4]
    ldr r0, =data_ov002_02102070
    add r11, r3, r1
    mov r1, r11, lsl #2
    ldrh r8, [r4, r1]
    ldr r5, [r0]
    ldr r1, [r2, #8]
    mov sb, r8, lsl #2
    add r8, r1, r8, lsl #2
    str r8, [sp, #0x18]
    add r4, r4, r11, lsl #2
    ldr lr, =0x00001e6c
    ldrb r7, [r10, #3]
    add r11, r5, lr
    ldr r8, =0x00000584
    str r4, [sp, #0x14]
    add r8, r11, r8
    mov r4, r7, lsl #0xa
    add r8, r8, r7
    ldr r7, =0x0000058c
    ldrb r3, [r10, #4]
    add r7, r11, r7
    add r6, r12, r6, lsl #2
    mov r12, r3, lsl #5
    add r7, r7, r3, lsl #3
    add r12, r12, #0x160
    str r12, [sp, #0x1c]
    ldr r11, [r2, #0xc]
    ldrb r3, [r10, #5]
    ldrh r1, [r1, sb]
    ldrh r0, [r10]
    add r5, r5, #0x2e4
    mov r12, #0x158
    mla r5, r3, r12, r5
    mov r3, #0x18
    ands sb, r0, #2
    mla r11, r1, r3, r11
    add r4, r4, #0x10c0
    add sb, r10, #0x10
    ldr r2, [r2, #0x10]
    beq L72b54
    bic r1, r0, #2
    strh r1, [r10]
    ldr r0, [sp, #0x18]
    mov r1, r11
    mov r3, r4
    bl func_ov002_020777a0
L72b54:
    ldr r2, [r5, #4]
    ldr r1, [sb]
    add r0, sp, #0x2c
    add r1, r2, r1
    str r1, [sp, #0x2c]
    ldr r3, [r5, #8]
    ldr r2, [sb, #4]
    add r1, sp, #0x24
    add r2, r3, r2
    str r2, [sp, #0x30]
    ldr r3, [r5, #0xc]
    ldr r2, [sb, #8]
    add r2, r3, r2
    str r2, [sp, #0x34]
    bl func_ov002_0204f808
    add r0, sp, #0x2c
    add r1, sp, #0x22
    add r2, sp, #0x20
    bl func_ov002_0204f7c4
    ldr r0, [sp, #0x1c]
    str r4, [sp]
    str r0, [sp, #4]
    ldrsh r4, [sp, #0x22]
    mov r3, #0x1f
    mov r2, #0
    str r4, [sp, #8]
    str r3, [sp, #0xc]
    str r2, [sp, #0x10]
    ldrsh r4, [sp, #0x26]
    ldrsh r3, [sp, #0x28]
    ldrh r2, [sp, #0x24]
    ldr r0, [sp, #0x18]
    sub r3, r4, r3
    mov r3, r3, lsl #0x10
    mov r1, r11
    mov r3, r3, lsr #0x10
    bl func_ov002_02077404
    ldrh r0, [r10]
    add r1, r10, #0xa
    bic r0, r0, #8
    strh r0, [r10]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x14]
    ldrh r1, [r0, #2]
    ldrh r0, [r10, #0xa]
    cmp r0, r1
    bhs L72c20
    cmp r1, #0x40
    blo L72c60
L72c20:
    mov r2, #0
    strh r2, [r10, #0xa]
    add r1, r10, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    ldrh r1, [r10, #8]
    ldrh r0, [r6, #2]
    cmp r1, r0
    strhsh r2, [r10, #8]
    ldrhsh r0, [r10]
    orrhs r0, r0, #8
    strhsh r0, [r10]
L72c60:
    add r1, sb, #0xc
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    ldr r1, [sb, #0xc]
    ldr r0, [sb, #0x10]
    cmp r1, r0
    addne sp, sp, #0x3c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r3, #0
    strb r3, [r8]
    ldrb r0, [r10, #2]
    mov r1, #1
    ldr r2, [r7]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r7]
    strh r3, [r10]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}