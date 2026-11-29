#include "types.h"

extern u8 data_ov005_020c75f8[];
extern u8 data_ov005_020c96c4[];
extern u8 data_ov005_020c96d0[];
extern u8 data_ov005_020c9740[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov005_02051a94();
extern u32 func_ov005_020559cc();
extern u32 func_ov005_02056174();
asm void func_ov005_0205f8f4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x94
    ldr r0, =data_ov005_020c9740
    add r1, sp, #0x1a
    ldr r4, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    strh r0, [sp, #0x18]
    ldr r3, =0x0000774c
    ldrh r0, [sp, #0x18]
    add r1, sp, #0x20
    mov r2, #0x30
    add r10, r4, r3
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov005_020c96c4
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r7, sp, #0x70
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    add r6, sp, #0x7c
    mov r5, #0
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, =data_ov005_020c96d0
    str r5, [r6, #8]
    add r4, sp, #0x88
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, r7
    mov r1, r4
    mov r2, r6
    str r5, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, r5
    str r3, [r0]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    mov r0, #2
    str r3, [r1]
    str r0, [r2]
    str r3, [r1]
    mov r0, #0x100
    strh r0, [sp, #0x5c]
    strh r0, [sp, #0x5e]
    strh r0, [sp, #0x60]
    mov r0, #0xa0
    strh r0, [sp, #0x62]
    mov r0, #1
    mov r1, #0xf5
    strh r3, [sp, #0x54]
    bl func_ov005_02051a94
    mov r4, r0
    mov r0, r5
    mov r1, #0x80
    bl func_ov005_02051a94
    ldr r2, =0x04000470
    mov r1, #0x1e
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    mov r0, r5
    mov r1, r0
    add r2, sp, #0x50
    bl func_ov005_02056174
    ldr r0, =0x04000448
    mov sb, #1
    str sb, [r0]
    ldrh r0, [r10, #0x3c]
    add r0, r0, #1
    cmp r0, #1
    addle sp, sp, #0x94
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    mov r0, #0x80
    str r0, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r0, #0x18
    ldr r4, =0x04000470
    str sb, [sp, #0x14]
    str sb, [sp, #0x10]
    mov r6, r5
    mov r11, #2
    str r0, [sp, #0xc]
L5fa88:
    bl func_02022738
    ldr r0, =0x04000444
    sub r8, sb, #1
    str r6, [r0]
    ldr r0, =0x04000440
    add r3, r10, r8, lsl #1
    str r6, [r0]
    ldr r0, =0x04000454
    mov r1, #5
    str r6, [r0]
    ldr r0, =0x04000440
    str r11, [r0]
    ldr r0, =0x04000454
    str r6, [r0]
    ldr r0, [sp, #4]
    strh r0, [sp, #0x5c]
    ldr r0, [sp, #8]
    strh r0, [sp, #0x5e]
    ldr r0, [sp, #4]
    strh r0, [sp, #0x60]
    ldr r0, [sp, #0xc]
    strh r0, [sp, #0x62]
    ldrh r2, [r3, #0x2c]
    ldr r0, [sp, #0x10]
    add r2, r2, #1
    strh r2, [sp, #0x54]
    ldrh r2, [r3, #0xc]
    strh r2, [sp, #0x6c]
    ldrh r2, [r10, #8]
    ldrh r7, [r3, #0x1c]
    mla r1, r2, r1, sb
    sub r1, r1, #1
    mov r2, r1, lsl #1
    ldr r1, =data_ov005_020c75f8
    ldrsh r1, [r1, r2]
    bl func_ov005_02051a94
    mov r1, r7, lsl #6
    mul r1, r7, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #5
    add r1, r2, r1, lsr #26
    mov r1, r1, lsl #0xa
    mov r1, r1, asr #0x10
    add r1, r1, #0x80
    mov r1, r1, lsl #0x10
    mov r5, r0
    mov r0, r6
    mov r1, r1, asr #0x10
    bl func_ov005_02051a94
    str r0, [r4]
    str r5, [r4]
    add r0, r10, r8, lsl #1
    str r6, [r4]
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    beq L5fb7c
    mov r0, r6
    mov r1, r6
    add r2, sp, #0x50
    bl func_ov005_020559cc
L5fb7c:
    ldr r1, [sp, #0x14]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    ldrh r0, [r10, #0x3c]
    add r0, r0, #1
    cmp sb, r0
    blt L5fa88
    add sp, sp, #0x94
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}