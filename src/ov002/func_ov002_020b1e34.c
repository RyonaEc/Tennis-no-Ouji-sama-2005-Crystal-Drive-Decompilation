#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_020b1e34(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    str r0, [sp, #0x20]
    ldr r1, [sp, #0x20]
    mov r0, #0x158
    mul r0, r1, r0
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr sb, [r2]
    ldr r3, =0x00001824
    add r2, sb, r0
    ldrb r4, [r2, #0x2e6]
    add r6, sb, r1
    add r7, sb, #0x2e4
    mov r5, r4, lsr #1
    mov r1, r5, lsl #1
    sub r1, r1, #1
    rsb r1, r1, #0
    mov r4, r1, lsl #0x18
    ldr r1, [sp, #0x20]
    mov r2, #0x38
    mla r2, r1, r2, r6
    add r10, r7, r0
    mov r0, r4, asr #0x18
    str r2, [sp, #0x24]
    add r11, sb, r3
    and r8, r5, #0xff
    str r0, [sp, #0x28]
    bl func_ov002_0205bf64
    sub r2, r0, #0x14
    ldr r1, =data_ov002_02102070
    mov r6, r2, lsl #0x10
    ldr r0, [r1]
    mov r5, #0x500000
    add r4, r0, #0x2e4
    mov r1, #0
Lb1ec4:
    ldrb r0, [r4]
    cmp r0, #0
    beq Lb1ee0
    ldrb r0, [r4, #2]
    mov r0, r0, lsr #1
    cmp r0, r8
    bne Lb1ef0
Lb1ee0:
    add r1, r1, #1
    cmp r1, #4
    add r4, r4, #0x158
    blt Lb1ec4
Lb1ef0:
    ldr r1, [r10, #0x128]
    mov r0, #5
    mul r2, r1, r0
    mov r0, r2, asr #1
    add r0, r2, r0, lsr #30
    mov r1, r0, asr #2
    mov r0, #3
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    str r0, [sp, #0x2c]
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r7, r0, asr #0x10
    mov r0, #0x1e
    mov r1, r10
    bl func_ov002_0205bee4
    ldrh r2, [r4, #0x50]
    ands r1, r2, #0x20
    addne r0, r7, r0
    movne r0, r0, lsl #0x10
    movne r7, r0, asr #0x10
    bne Lb1fc0
    ands r1, r2, #0x10
    subne r0, r7, r0
    movne r0, r0, lsl #0x10
    movne r7, r0, asr #0x10
    bne Lb1fc0
    ldr r1, [r10, #0x4c]
    ands r1, r1, #4
    beq Lb1f9c
    ldr r1, [sp, #0x24]
    ldrb r2, [r1, #8]
    cmp r2, #2
    addeq r1, r7, r0
    moveq r1, r1, lsl #0x10
    moveq r7, r1, asr #0x10
    cmp r2, #0
    subeq r0, r7, r0
    moveq r0, r0, lsl #0x10
    moveq r7, r0, asr #0x10
    b Lb1fc0
Lb1f9c:
    ldrh r2, [r10, #0x50]
    ands r1, r2, #0x10
    addne r1, r7, r0
    movne r1, r1, lsl #0x10
    movne r7, r1, asr #0x10
    ands r1, r2, #0x20
    subne r0, r7, r0
    movne r0, r0, lsl #0x10
    movne r7, r0, asr #0x10
Lb1fc0:
    ldr r3, =0xb60b60b7
    mov r1, r7, lsl #8
    smull r0, r2, r3, r1
    add r2, r2, r7, lsl #8
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #8
    add r2, r1, r2
    ldr r1, [sp, #0x28]
    ldr r3, [sp, #0x2c]
    mul r2, r1, r2
    mov r1, r2, lsl #0x10
    ldr r0, [sp, #0x28]
    mov r1, r1, asr #0x10
    mul r0, r3, r0
    and r1, r1, #0xff
    add r2, sp, #0x30
    str r0, [sp, #0x2c]
    bl func_ov002_0204f770
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq Lb2030
    ldr r0, [sp, #0x24]
    ldrb r0, [r0, #9]
    cmp r0, #0
    moveq r5, #0x600000
    cmp r0, #2
    moveq r5, #0x400000
    b Lb2064
Lb2030:
    cmp r8, #0
    bne Lb2050
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x80
    movne r5, #0x600000
    ands r0, r1, #0x40
    movne r5, #0x400000
    b Lb2064
Lb2050:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x40
    movne r5, #0x600000
    ands r0, r1, #0x80
    movne r5, #0x400000
Lb2064:
    cmp r8, #1
    mvneq r0, #0
    muleq r0, r5, r0
    ldr r1, [sp, #0x30]
    moveq r5, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
    cmp r1, #0
    bne Lb20a4
    ldr r0, [r11]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
Lb20a4:
    ldr r3, [sp, #0x2c]
    add r2, sp, #0x30
    mov r0, r6
    mov r1, r5
    bl func_ov002_020532e4
    ldr r2, =0x00002af8
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [r11, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x38]
    ldr r2, =0xffffea84
    add r0, sp, #0x30
    mov r1, #0x320000
    bl func_ov002_020528cc
    mov r3, #0
    ldr r1, =0xffffea84
    str r3, [sp]
    str r1, [sp, #4]
    str r8, [sp, #8]
    mov r0, #0x78
    str r3, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x30]
    ldr r1, [sp, #0x34]
    ldr r2, [sp, #0x38]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, sb, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}