#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_020b8a7c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r10, r0
    mov r0, #0x158
    mul r4, r10, r0
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r7, [r0]
    ldr r0, =0x00001824
    add r2, r7, r4
    add r3, r7, #0x2e4
    ldrb r2, [r2, #0x2e6]
    add sb, r3, r4
    add r8, r7, r0
    mov r4, r2, lsr #1
    add r2, r7, r1
    mov r1, #0x38
    mla r11, r10, r1, r2
    and r6, r4, #0xff
    bl func_ov002_0205bf64
    mov r1, r4, lsl #1
    sub r1, r1, #1
    rsb r1, r1, #0
    mov r2, r1, lsl #0x18
    sub r1, r0, #0x14
    mov r5, r1, lsl #0x10
    ldr r3, [sb, #0x128]
    mov r0, #5
    mul r4, r3, r0
    mov r0, r4, asr #1
    add r0, r4, r0, lsr #30
    mov r0, r0, asr #2
    mov r3, r0, lsl #1
    mov r0, r2, asr #0x18
    mul r0, r3, r0
    add r2, sp, #0x24
    mov r1, #0
    str r0, [sp, #0x20]
    mov r4, #0x500000
    bl func_ov002_0204f770
    ldr r0, [sb, #0x4c]
    ands r0, r0, #4
    beq Lb8b40
    ldrb r0, [r11, #9]
    cmp r0, #0
    moveq r4, #0x600000
    cmp r0, #2
    moveq r4, #0x400000
    b Lb8b74
Lb8b40:
    cmp r6, #0
    bne Lb8b60
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x80
    movne r4, #0x600000
    ands r0, r1, #0x40
    movne r4, #0x400000
    b Lb8b74
Lb8b60:
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x40
    movne r4, #0x600000
    ands r0, r1, #0x80
    movne r4, #0x400000
Lb8b74:
    cmp r6, #1
    mvneq r0, #0
    muleq r0, r4, r0
    ldr r1, [sp, #0x24]
    moveq r4, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne Lb8bb4
    ldr r0, [r8]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
Lb8bb4:
    ldr r3, [sp, #0x20]
    add r2, sp, #0x24
    mov r0, r5
    mov r1, r4
    bl func_ov002_020532e4
    ldr r2, =0x00004074
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [r8, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x2c]
    ldr r2, =0xffffd508
    add r0, sp, #0x24
    mov r1, #0x320000
    bl func_ov002_020528cc
    mov r3, #0
    ldr r1, =0xffffd508
    str r3, [sp]
    str r1, [sp, #4]
    str r6, [sp, #8]
    mov r0, #0x8b
    str r3, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrb r1, [sb]
    add r0, sb, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    str r10, [sp, #0x1c]
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x28]
    ldr r2, [sp, #0x2c]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r7, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}