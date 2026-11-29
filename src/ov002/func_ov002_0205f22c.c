#include "types.h"

extern u8 data_ov002_02100a80[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d488();
extern u32 func_ov002_0204da1c();
extern u32 func_ov002_0204db24();
extern u32 func_ov002_0204e004();
extern u32 func_ov002_02068438();
extern u32 func_ov002_0207a93c();
asm void func_ov002_0205f22c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x84
    ldr r0, =data_ov002_02102070
    ldr r3, =0x00001e34
    ldr r4, [r0]
    add r0, sp, #0x4c
    add r2, r4, #0x2e4
    str r2, [sp, #4]
    add r2, r4, r3
    mov r1, #0
    str r2, [sp, #8]
    bl func_ov002_0204da1c
    add r0, sp, #0x38
    mov r1, #1
    bl func_ov002_0204da1c
    add r0, sp, #0x6c
    mov r1, #3
    bl func_ov002_0204da1c
    bl func_ov002_0204d488
    strh r0, [sp, #0x4e]
    bl func_ov002_0204e004
    cmp r0, #1
    bne L5f2b8
    mov r1, #0x1000
    mov r2, #0
    ldr r4, =0x00007fff
    rsb r0, r1, #0
    mov r3, #0xa
    strh r4, [sp, #0x5c]
    strb r3, [sp, #0x5e]
    strb r2, [sp, #0x5f]
    strh r2, [sp, #0x78]
    str r1, [sp, #0x7c]
    str r0, [sp, #0x80]
    b L5f2e8
L5f2b8:
    mov r0, #0
    strh r0, [sp, #0x5c]
    bl func_ov002_02068438
    ldr r3, =0x0000071c
    ldr r1, =0xfffff99a
    mov r4, #0
    mov r2, #0x1000
    strb r0, [sp, #0x5e]
    strb r4, [sp, #0x5f]
    strh r3, [sp, #0x78]
    str r2, [sp, #0x7c]
    str r1, [sp, #0x80]
L5f2e8:
    mov r0, #0
    str r0, [sp, #0x10]
    str r0, [sp, #0x30]
    str r0, [sp, #0x34]
    str r0, [sp, #0x24]
    str r0, [sp, #0x1c]
    str r0, [sp, #0x28]
    mov r0, #1
    str r0, [sp, #0x20]
    ldr r0, [sp, #0x10]
    add r11, sp, #0x4c
    mov r4, #8
    str r0, [sp, #0x2c]
L5f31c:
    ldr r0, [sp, #4]
    ldr r0, [r0, #0x4c]
    ands r0, r0, #0x80
    beq L5f560
    ldr r0, [sp, #4]
    ldrsh r1, [r0, #0x48]
    ldr r0, [sp, #8]
    ldrh r0, [r0, #4]
    sub r0, r1, r0
    sub r0, r0, #5
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    cmp r0, #0xf0
    bgt L5f560
    ldr r0, =data_ov002_02102070
    ldr r2, [r0]
    ldr r0, [sp, #4]
    add r2, r2, #0x274
    ldrb r1, [r0, #2]
    mov r0, #0x1c
    mul r0, r1, r0
    ldrb r3, [r2, r0]
    add r5, r2, r0
    ldr r0, =data_ov002_02100a80
    mov r1, #0x30
    mla r0, r3, r1, r0
    ldrb r2, [r5, #0x11]
    str r0, [sp, #0xc]
    cmp r2, #1
    bls L5f3d8
    bl func_ov002_0207a93c
    cmp r0, #0
    bne L5f3d8
    ldrb r0, [r5, #0x11]
    ldr r2, [sp, #0x1c]
    str r0, [sp, #0x14]
    cmp r0, #0
    ble L5f3e8
L5f3b4:
    add r0, r5, r2
    ldrsb r1, [r0, #0x13]
    add r0, sp, #0x40
    str r1, [r0, r2, lsl #2]
    ldr r0, [sp, #0x14]
    add r2, r2, #1
    cmp r2, r0
    blt L5f3b4
    b L5f3e8
L5f3d8:
    ldr r0, [sp, #0x24]
    str r0, [sp, #0x40]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x14]
L5f3e8:
    bl func_ov002_0204e004
    cmp r0, #1
    ldreq r0, [sp, #4]
    mov r1, #0x3c0
    ldreqsh r0, [r0, #0x4a]
    streq r0, [sp]
    ldrne r0, [sp, #0x28]
    strne r0, [sp]
    ldr r0, [sp, #0x14]
    cmp r0, #0
    ldr r0, [sp, #4]
    ldrb r2, [r0, #2]
    ldr r0, [sp, #0x2c]
    mul r7, r2, r1
    str r0, [sp, #0x18]
    mov r6, r2, lsl #5
    ble L5f560
L5f42c:
    ldr r0, [sp, #0xc]
    add r10, sp, #0x40
    ldr r2, [r0]
    ldr sb, [r0, #4]
    ldr r8, [r0, #8]
    ldr r3, [r0, #0xc]
    ldr r0, [sp, #4]
    ldrb r5, [r0, #0x43]
    ldrh r1, [r0, #0x44]
    ldrsh r0, [r0, #0x46]
    mov r5, r5, lsl #2
    ldrh r2, [r2, r5]
    ldr r5, [sp, #0x18]
    ldr r10, [r10, r5, lsl #2]
    add r2, r2, r1
    add r1, r0, r10
    mov r0, r2, lsl #2
    ldrh r2, [sb, r0]
    add r0, sp, #0x38
    ldr r5, [sp, #0x30]
    mov sb, r2, lsl #2
    add r10, r8, r2, lsl #2
    ldrh r2, [r8, sb]
    strh r1, [sp, #0x74]
    ldr r1, [sp, #4]
    add sb, r3, r2, lsl #4
    ldrsh r1, [r1, #0x48]
    sub r2, r1, #1
    ldr r1, [sp]
    add r1, r2, r1
    strh r1, [sp, #0x76]
    bl func_ov002_0204db24
    ldrh r0, [r10, #2]
    ldr r8, [sp, #0x34]
    cmp r0, #0
    ble L5f540
L5f4bc:
    ldrb r0, [sb, #0xc]
    ands r0, r0, #4
    bne L5f524
    ldrsh r2, [sb, #8]
    add r1, r7, r5
    mov r0, r11
    strh r2, [sp, #0x54]
    ldrsh r2, [sb, #0xa]
    strh r2, [sp, #0x56]
    ldrb r2, [sb, #0xe]
    mov r2, r4, lsl r2
    strh r2, [sp, #0x58]
    ldrb r2, [sb, #0xf]
    mov r2, r4, lsl r2
    strh r2, [sp, #0x5a]
    ldrb r2, [sb, #0xc]
    strb r2, [sp, #0x60]
    ldrb r2, [sb, #0xd]
    strb r2, [sp, #0x61]
    ldrb r2, [sb, #0xe]
    strb r2, [sp, #0x62]
    ldrb r2, [sb, #0xf]
    strb r2, [sp, #0x63]
    str r1, [sp, #0x64]
    str r6, [sp, #0x68]
    bl func_ov002_0204db24
L5f524:
    ldr r0, [sb, #4]
    add r8, r8, #1
    add r5, r5, r0
    add sb, sb, #0x10
    ldrh r0, [r10, #2]
    cmp r8, r0
    blt L5f4bc
L5f540:
    add r0, sp, #0x6c
    bl func_ov002_0204db24
    ldr r0, [sp, #0x18]
    add r1, r0, #1
    ldr r0, [sp, #0x14]
    str r1, [sp, #0x18]
    cmp r1, r0
    blt L5f42c
L5f560:
    ldr r0, [sp, #0x10]
    add r0, r0, #1
    str r0, [sp, #0x10]
    cmp r0, #4
    ldr r0, [sp, #4]
    add r0, r0, #0x158
    str r0, [sp, #4]
    blt L5f31c
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}