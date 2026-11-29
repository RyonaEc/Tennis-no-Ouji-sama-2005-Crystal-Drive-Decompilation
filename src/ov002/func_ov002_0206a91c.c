#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
asm void func_ov002_0206a91c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov002_02102070
    str r0, [sp]
    ldr r2, [r1]
    ldr r1, =0x001ddbfc
    cmp r0, #0
    add r8, r2, r1
    mov r6, #0
    addle sp, sp, #0x14
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    add r0, r8, #0x14
    str r0, [sp, #4]
    ldr r0, [sp]
    ldr r11, =0x0000038e
    sub r0, r0, #1
    str r0, [sp, #0xc]
    mov r0, #1
    str r6, [sp, #0x10]
    add sb, r8, #4
    str r0, [sp, #8]
    mov r5, #0x100
    mov r4, #2
L6a97c:
    ldr r0, [sp, #0xc]
    ldr r3, [r8, #4]
    sub r2, r0, r6
    ldr r0, [sp, #4]
    ldr r1, [sp, #8]
    add r7, r0, r3, lsl #5
    str r1, [r0, r3, lsl #5]
    mov r0, r5
    str r2, [r7, #4]
    bl func_ov002_02062dbc
    mov r1, r0, lsl #0xf
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r0, r0, asr #8
    sub r0, r0, #0x1000
    str r0, [r7, #8]
    mov r0, r5
    bl func_ov002_02062dbc
    mov r1, r0, lsl #0xc
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r1, #0x3800
    rsb r1, r1, #0
    sub r0, r1, r0, asr #8
    str r0, [r7, #0xc]
    mov r0, r5
    bl func_ov002_02062dbc
    mov r1, #0x3000
    rsb r1, r1, #0
    mul r1, r0, r1
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r0, r0, asr #8
    sub r0, r0, #0x2000
    str r0, [r7, #0x10]
    add r10, r7, #8
    ldr r3, [r10]
    ldr r2, [r7, #4]
    ldr r0, =0xfffffccd
    add r1, r7, #0xc
    mla r0, r2, r0, r3
    str r0, [r10]
    ldr r3, [r7, #4]
    ldr r2, =0xfffffc01
    ldr r10, [r1]
    mul r2, r3, r2
    sub r2, r10, r2
    mov r0, r5
    str r2, [r1]
    bl func_ov002_02062dbc
    mov r1, r0, lsl #0x10
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r0, r0, asr #8
    strh r0, [r7, #0x14]
    mov r0, r5
    bl func_ov002_02062dbc
    mov r1, r0, lsl #0x10
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r0, r0, asr #8
    strh r0, [r7, #0x16]
    mov r0, r5
    bl func_ov002_02062dbc
    mov r1, r0, lsl #0x10
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r0, r0, asr #8
    strh r0, [r7, #0x18]
    mov r0, r5
    bl func_ov002_02062dbc
    mov r10, r0
    mov r0, r4
    bl func_ov002_02062dbc
    mul r2, r10, r11
    mov r1, r2, asr #7
    add r1, r2, r1, lsr #24
    mov r0, r0, lsl #1
    mov r1, r1, asr #8
    sub r0, r0, #1
    mul r0, r1, r0
    strh r0, [r7, #0x1a]
    mov r0, r5
    bl func_ov002_02062dbc
    mov r10, r0
    mov r0, r4
    bl func_ov002_02062dbc
    mul r2, r10, r11
    mov r1, r2, asr #7
    add r1, r2, r1, lsr #24
    mov r0, r0, lsl #1
    mov r1, r1, asr #8
    sub r0, r0, #1
    mul r0, r1, r0
    strh r0, [r7, #0x1c]
    mov r0, r5
    bl func_ov002_02062dbc
    mov r10, r0
    mov r0, r4
    bl func_ov002_02062dbc
    mov r0, r0, lsl #1
    mul r2, r10, r11
    sub r1, r0, #1
    mov r0, r2, asr #7
    add r0, r2, r0, lsr #24
    mov r0, r0, asr #8
    mul r1, r0, r1
    strh r1, [r7, #0x1e]
    ldr r0, [r8, #4]
    add r6, r6, #1
    cmp r0, #0x3f
    ldrlo r0, [sb]
    addlo r0, r0, #1
    strlo r0, [sb]
    ldrhs r0, [sp, #0x10]
    strhs r0, [r8, #4]
    ldr r0, [sp]
    cmp r6, r0
    blt L6a97c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}