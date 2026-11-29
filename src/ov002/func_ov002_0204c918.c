#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d488();
extern u32 func_ov002_0204da1c();
extern u32 func_ov002_0204db10();
extern u32 func_ov002_0204db34();
asm void func_ov002_0204c918(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr sb, =data_ov002_02102070
    mov r10, r2
    ldr r2, [sp, #0x74]
    mov r8, r0
    mov r4, #0
    mov r7, r1
    add r0, sp, #0xc
    mov r1, r4
    str r3, [sp]
    ldr r6, [sp, #0x68]
    ldr r5, [sp, #0x6c]
    ldr r11, [sp, #0x70]
    str r2, [sp, #0x74]
    ldr sb, [sb]
    bl func_ov002_0204da1c
    add r0, sp, #4
    mov r1, #1
    bl func_ov002_0204da1c
    add r0, sp, #0x2c
    mov r1, #2
    bl func_ov002_0204da1c
    bl func_ov002_0204d488
    strh r0, [sp, #0xe]
    ldr r0, [sp]
    ldr r1, =0x00007fff
    strh r0, [sp, #0x36]
    ldr r0, [sp, #0x7c]
    strh r10, [sp, #0x34]
    strb r0, [sp, #0x1e]
    mov r0, r4
    strb r0, [sp, #0x1f]
    strh r0, [sp, #0x38]
    mov r0, #0x1000
    str r0, [sp, #0x3c]
    str r0, [sp, #0x40]
    ldrb r0, [sp, #0x78]
    strh r1, [sp, #0x1c]
    cmp r0, #1
    bne L4ca7c
    ldr r0, [sb, #0x28]
    ands r0, r0, #2
    beq L4ca7c
    add r0, sp, #4
    bl func_ov002_0204db10
    ldrh r0, [r8, #2]
    mov r10, r4
    cmp r0, #0
    ble L4ca68
    mov sb, #8
L4c9e4:
    ldrsh r1, [r7, #8]
    add r0, r6, r4
    strh r1, [sp, #0x14]
    ldrsh r1, [r7, #0xa]
    strh r1, [sp, #0x16]
    ldrb r1, [r7, #0xe]
    mov r1, sb, lsl r1
    strh r1, [sp, #0x18]
    ldrb r1, [r7, #0xf]
    mov r1, sb, lsl r1
    strh r1, [sp, #0x1a]
    ldrb r1, [r7, #0xc]
    strb r1, [sp, #0x20]
    ldrb r1, [r7, #0xd]
    strb r1, [sp, #0x21]
    ldrb r1, [r7, #0xe]
    strb r1, [sp, #0x22]
    ldrb r1, [r7, #0xf]
    strb r1, [sp, #0x23]
    str r0, [sp, #0x24]
    ldrb r0, [r7, #0xc]
    ands r0, r0, #4
    strne r11, [sp, #0x28]
    streq r5, [sp, #0x28]
    add r0, sp, #0xc
    bl func_ov002_0204db10
    ldr r1, [r7, #4]
    ldrh r0, [r8, #2]
    add r10, r10, #1
    add r4, r4, r1
    cmp r10, r0
    add r7, r7, #0x10
    blt L4c9e4
L4ca68:
    add r0, sp, #0x2c
    bl func_ov002_0204db10
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4ca7c:
    ldr r1, [sp, #0x74]
    add r0, sp, #4
    bl func_ov002_0204db34
    ldrh r0, [r8, #2]
    mov r10, #0
    cmp r0, #0
    ble L4cb24
    mov sb, #8
L4ca9c:
    ldrsh r1, [r7, #8]
    add r0, r6, r4
    strh r1, [sp, #0x14]
    ldrsh r1, [r7, #0xa]
    strh r1, [sp, #0x16]
    ldrb r1, [r7, #0xe]
    mov r1, sb, lsl r1
    strh r1, [sp, #0x18]
    ldrb r1, [r7, #0xf]
    mov r1, sb, lsl r1
    strh r1, [sp, #0x1a]
    ldrb r1, [r7, #0xc]
    strb r1, [sp, #0x20]
    ldrb r1, [r7, #0xd]
    strb r1, [sp, #0x21]
    ldrb r1, [r7, #0xe]
    strb r1, [sp, #0x22]
    ldrb r1, [r7, #0xf]
    strb r1, [sp, #0x23]
    str r0, [sp, #0x24]
    ldrb r0, [r7, #0xc]
    ldr r1, [sp, #0x74]
    ands r0, r0, #4
    strne r11, [sp, #0x28]
    streq r5, [sp, #0x28]
    add r0, sp, #0xc
    bl func_ov002_0204db34
    ldr r1, [r7, #4]
    ldrh r0, [r8, #2]
    add r10, r10, #1
    add r4, r4, r1
    cmp r10, r0
    add r7, r7, #0x10
    blt L4ca9c
L4cb24:
    ldr r1, [sp, #0x74]
    add r0, sp, #0x2c
    bl func_ov002_0204db34
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}