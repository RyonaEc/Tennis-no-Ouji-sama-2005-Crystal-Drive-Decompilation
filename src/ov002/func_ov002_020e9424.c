#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_0205bf64();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
asm void func_ov002_020e9424(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r6, r0, r1
    ldr r1, =data_ov002_02102070
    ldr r3, =0x00001744
    ldr r1, [r1]
    ldr r2, =0x00001824
    add r4, r1, r6
    ldrb r4, [r4, #0x2e6]
    add r5, r1, #0x2e4
    add r10, r5, r6
    mov r5, r4, lsr #1
    mov r4, r5, lsl #1
    sub r4, r4, #1
    rsb r4, r4, #0
    mov r4, r4, lsl #0x18
    add r6, r1, r3
    mov r3, #0x38
    add sb, r1, r2
    mla r8, r0, r3, r6
    and r11, r5, #0xff
    mov r7, r4, asr #0x18
    bl func_ov002_0205bf64
    ldr r1, [r10, #0x4c]
    sub r0, r0, #0x14
    ldr r3, [r10, #0x128]
    mov r2, #5
    mul r4, r3, r2
    mov r2, r4, asr #1
    add r2, r4, r2, lsr #30
    mov r3, r2, asr #2
    mov r2, #3
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r5, r0, lsl #0x10
    mov r6, r2, asr #1
    ands r0, r1, #4
    mov r4, #0x500000
    mov r0, #0
    beq Le94f0
    ldrb r1, [r8, #8]
    cmp r1, #2
    addeq r0, r0, #0x1e
    moveq r0, r0, lsl #0x10
    moveq r0, r0, asr #0x10
    cmp r1, #0
    subeq r0, r0, #0x1e
    moveq r0, r0, lsl #0x10
    moveq r0, r0, asr #0x10
    b Le9514
Le94f0:
    ldrh r2, [r10, #0x50]
    ands r1, r2, #0x10
    addne r0, r0, #0x1e
    movne r0, r0, lsl #0x10
    movne r0, r0, asr #0x10
    ands r1, r2, #0x20
    subne r0, r0, #0x1e
    movne r0, r0, lsl #0x10
    movne r0, r0, asr #0x10
Le9514:
    ldr r2, =0xb60b60b7
    mov r3, r0, lsl #8
    smull r1, r8, r2, r3
    add r8, r8, r0, lsl #8
    mov r8, r8, asr #8
    mov r1, r3, lsr #0x1f
    add r8, r1, r8
    mul r1, r7, r8
    mul r0, r6, r7
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    add r2, sp, #4
    and r1, r1, #0xff
    mov r6, r0
    bl func_ov002_0204f770
    cmp r11, #1
    mvneq r0, #0
    muleq r0, r4, r0
    ldr r1, [sp, #4]
    moveq r4, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne Le9590
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
Le9590:
    add r2, sp, #4
    mov r0, r5
    mov r1, r4
    mov r3, r6
    bl func_ov002_020532e4
    ldr r2, =0x0000157c
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [sb, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0xc]
    add r0, sp, #4
    mov r1, #0x320000
    mov r2, #0
    bl func_ov002_020528cc
    ldr r0, [sp, #4]
    mov r1, #0
    str r0, [sb, #0x5c]
    ldr r2, [sp, #8]
    mov r0, #0x138
    str r2, [sb, #0x60]
    ldr r3, [sp, #0xc]
    add r2, sb, #0xb8
    str r3, [sb, #0x64]
    str r1, [sb, #0x68]
    str r1, [sb, #0x6c]
    str r1, [sb, #0x70]
    str r0, [sb, #0xcc]
    ldr r1, [r2]
    mov r0, #0x30
    bic r1, r1, #0xc000
    str r1, [r2]
    ldr r2, [sb, #8]
    mov r1, #5
    str r2, [sp]
    ldr r2, [sb]
    ldr r3, [sb, #4]
    bl func_ov002_02076258
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}