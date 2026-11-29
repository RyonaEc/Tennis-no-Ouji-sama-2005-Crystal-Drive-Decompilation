#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0208a57c();
extern u32 func_ov002_0208ae20();
asm void func_ov002_0208a7d0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x74
    str r0, [sp, #0x10]
    ldr r6, =data_ov002_02102070
    ldr r5, [sp, #0x10]
    ldr r7, [r6]
    mov r0, #0xc
    add r8, r7, r5
    add r8, r8, #0x4700
    ldrsb r8, [r8, #0xc4]
    mul r4, r5, r0
    ldr r6, =0x00000186
    str r8, [sp, #0x18]
    add r5, r7, r6
    add r6, r5, r4
    ldrb r8, [r6, #2]
    str r3, [sp, #0x14]
    cmp r3, #1
    str r8, [sp, #0x40]
    ldrb r8, [r6, #1]
    ldr r3, [sp, #0x10]
    add sb, r3, #8
    str r8, [sp, #0x44]
    ldrb r3, [r6, #3]
    moveq sb, r0
    cmp r2, #1
    str r3, [sp, #0x48]
    ldrb r3, [r5, r4]
    str r3, [sp, #0x4c]
    ldrb r3, [r6, #4]
    str r3, [sp, #0x50]
    ldrb r3, [r6, #5]
    str r3, [sp, #0x54]
    ldrb r3, [r6, #6]
    str r3, [sp, #0x58]
    ldrb r3, [r6, #0xa]
    str r3, [sp, #0x5c]
    ldrb r3, [r6, #9]
    str r3, [sp, #0x60]
    ldrb r3, [r6, #7]
    str r3, [sp, #0x64]
    ldrb r3, [r6, #0xb]
    str r3, [sp, #0x68]
    ldrb r3, [r6, #8]
    str r3, [sp, #0x6c]
    bne L8a8a8
    mov r0, #2
    mov r7, #8
    str r0, [sp, #0x1c]
    mov r0, #0x12
    mov r6, r7
    str r0, [sp, #0x20]
    mov r1, #0x4d
    b L8a900
L8a8a8:
    ldrb r0, [r7, #0x8c]
    cmp r0, #0
    bne L8a8dc
    mov r0, #0x3b
    mul r0, r1, r0
    add r0, r0, #0x12
    mov r7, #8
    str r0, [sp, #0x20]
    mov r0, #1
    mov r6, r7
    str r0, [sp, #0x1c]
    mov r1, #0x5a
    b L8a900
L8a8dc:
    mov r0, #0x3b
    mul r0, r1, r0
    add r0, r0, #0x12
    str r0, [sp, #0x20]
    mov r0, #0
    str r0, [sp, #0x1c]
    mov r1, #0x29
    mov r7, #0xe
    mov r6, #6
L8a900:
    ldr r0, [sp, #0x1c]
    cmp r0, #2
    bne L8aa04
    ldr r0, [sp, #0x20]
    add r5, sp, #0x40
    add r0, r0, r1
    str r0, [sp, #0x28]
    mov r0, #0
    str r0, [sp, #0x24]
    str r0, [sp, #0x34]
    mov r0, #1
    str r0, [sp, #0x30]
    ldr r0, [sp, #0x24]
    str r0, [sp, #0x2c]
L8a938:
    ldr r0, [sp, #0x24]
    ldr r8, [sp, #0x2c]
    ldr r11, [sp, #0x28]
    cmp r0, #3
    moveq r0, r11
    addeq r11, r0, #2
    mov r4, r8
L8a954:
    ldr r0, =data_ov002_02102070
    ldr r10, =0x06603400
    ldr r1, [r0]
    ldr r0, [r5, r8, lsl #2]
    add r1, r1, #0x4000
    ldr r2, [r1, #0xfcc]
    ldr r3, [r1, #0xfc8]
    add r0, r2, r0, lsl #2
    ldrh r0, [r0, #8]
    mov r2, r11, lsl #0x10
    ldr r12, [r1, #0xfc4]
    mov r0, r0, lsl #2
    ldrh r0, [r3, r0]
    add r3, r7, r4
    mov r3, r3, lsl #0x10
    str sb, [sp]
    str r10, [sp, #4]
    ldr r10, [sp, #0x30]
    mov lr, #0x14
    str r10, [sp, #8]
    ldr r10, [sp, #0x34]
    mov r2, r2, lsr #0x10
    str r10, [sp, #0xc]
    ldr r10, [r1, #0xfc0]
    mov r1, r0, lsl #2
    add r0, r12, r0, lsl #2
    ldrh r12, [r12, r1]
    mov r3, r3, lsr #0x10
    mla r1, r12, lr, r10
    bl func_ov002_0208ae20
    add r8, r8, #1
    add r4, r4, r6
    cmp r8, #3
    blt L8a954
    ldr r0, [sp, #0x28]
    add r5, r5, #0xc
    add r0, r0, #0x2e
    str r0, [sp, #0x28]
    ldr r0, [sp, #0x24]
    add r0, r0, #1
    str r0, [sp, #0x24]
    cmp r0, #4
    blt L8a938
    b L8aaac
L8aa04:
    ldr r0, [sp, #0x20]
    mov r5, #0
    add r4, r0, r1
    mov r0, #1
    mov r8, r5
    str r0, [sp, #0x38]
    str r5, [sp, #0x3c]
L8aa20:
    ldr r0, =data_ov002_02102070
    ldr r12, =0x06603400
    ldr r1, [r0]
    add r0, sp, #0x40
    add r1, r1, #0x4000
    ldr r2, [r0, r5, lsl #2]
    ldr r3, [r1, #0xfcc]
    ldr r0, [r1, #0xfc8]
    add r2, r3, r2, lsl #2
    ldrh r3, [r2, #8]
    mov r2, r4, lsl #0x10
    ldr r10, [r1, #0xfc4]
    mov r3, r3, lsl #2
    ldrh r0, [r0, r3]
    add r3, r7, r8
    mov r3, r3, lsl #0x10
    str sb, [sp]
    str r12, [sp, #4]
    ldr r12, [sp, #0x38]
    mov r11, #0x14
    str r12, [sp, #8]
    ldr r12, [sp, #0x3c]
    mov r2, r2, lsr #0x10
    str r12, [sp, #0xc]
    ldr r12, [r1, #0xfc0]
    mov r1, r0, lsl #2
    add r0, r10, r0, lsl #2
    ldrh r10, [r10, r1]
    mov r3, r3, lsr #0x10
    mla r1, r10, r11, r12
    bl func_ov002_0208ae20
    add r5, r5, #1
    add r8, r8, r6
    cmp r5, #3
    blt L8aa20
L8aaac:
    ldr r0, [sp, #0x1c]
    ldr r2, [sp, #0x18]
    cmp r0, #0
    ldreq r0, [sp, #0x20]
    moveq r1, #0
    addeq r0, r0, #0x30
    ldrne r0, [sp, #0x20]
    movne r1, #0x12
    addne r0, r0, #0x2d
    cmp r2, #0
    ldrle r2, =data_ov002_02102070
    ldrle r2, [r2]
    addle r2, r2, #0x4000
    ldrle r2, [r2, #0xfcc]
    addle r3, r2, #0x34
    ble L8ab08
    ldr r2, =data_ov002_02102070
    ldr r2, [r2]
    add r2, r2, #0x4000
    ldr r2, [r2, #0xfcc]
    add r3, r2, #0x1c
    ldr r2, [sp, #0x18]
    add r3, r3, r2, lsl #2
L8ab08:
    ldr r2, =data_ov002_02102070
    ldrh r5, [r3]
    ldr r2, [r2]
    mov r4, r0, lsl #0x10
    add r3, r2, #0x4000
    ldr r2, [r3, #0xfc8]
    mov r0, r5, lsl #2
    ldrh r0, [r2, r0]
    ldr r2, [r3, #0xfc4]
    mov r5, r1, lsl #0x10
    mov r1, r0, lsl #2
    ldrh r6, [r2, r1]
    ldr r3, [r3, #0xfc0]
    mov r1, #0x14
    mla r1, r6, r1, r3
    add r0, r2, r0, lsl #2
    ldr r3, =0x06603400
    str sb, [sp]
    str r3, [sp, #4]
    mov r3, #1
    str r3, [sp, #8]
    mov r6, #0
    mov r2, r4, lsr #0x10
    mov r3, r5, lsr #0x10
    str r6, [sp, #0xc]
    bl func_ov002_0208ae20
    ldr r0, [sp, #0x10]
    ldr r1, [sp, #0x20]
    ldr r3, [sp, #0x14]
    mov r2, r6
    bl func_ov002_0208a57c
    ldr r0, [sp, #0x1c]
    ldr r1, =data_ov002_02102070
    mov r2, r0, lsl #2
    ldr r0, [r1]
    ldr r3, =0x06603400
    add r1, r0, #0x4000
    ldr r4, [r1, #0xfcc]
    ldr r0, [sp, #0x20]
    ldrh r4, [r4, r2]
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r5, [r1, #0xfc8]
    mov r0, r4, lsl #2
    ldrh r4, [r5, r0]
    ldr r6, [r1, #0xfc4]
    mov r0, #1
    str sb, [sp]
    str r3, [sp, #4]
    str r0, [sp, #8]
    mov r3, #0
    str r3, [sp, #0xc]
    mov r5, r4, lsl #2
    add r0, r6, r4, lsl #2
    ldrh r4, [r6, r5]
    ldr r5, [r1, #0xfc0]
    mov r1, #0x14
    mla r1, r4, r1, r5
    bl func_ov002_0208ae20
    add sp, sp, #0x74
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}