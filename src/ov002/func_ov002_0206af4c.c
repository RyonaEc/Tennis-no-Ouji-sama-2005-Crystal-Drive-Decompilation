#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
asm void func_ov002_0206af4c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov002_02102070
    mov r10, r0
    ldr r1, [r1]
    ldr r0, =0x001ddbfc
    cmp r10, #0
    add sb, r1, r0
    mov r7, #0
    addle sp, sp, #0xc
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    sub r0, r10, #1
    str r7, [sp, #4]
    add r4, sb, #4
    add r6, sb, #0x14
    str r0, [sp]
    mov r11, #1
    mov r5, #0x100
L6af98:
    ldr r0, [sp]
    ldr r2, [sb, #4]
    sub r1, r0, r7
    mov r0, r5
    str r11, [r6, r2, lsl #5]
    add r8, r6, r2, lsl #5
    mov r1, r1, lsl #1
    str r1, [r8, #4]
    bl func_ov002_02062dbc
    mov r1, r0, lsl #0xb
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r0, r0, asr #8
    add r1, r0, #0x4000
    mov r0, r5
    str r1, [r8, #8]
    bl func_ov002_02062dbc
    mov r1, #0x5000
    mul r1, r0, r1
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r0, r0, asr #8
    rsb r0, r0, #0x2800
    str r0, [r8, #0xc]
    mov r0, r5
    bl func_ov002_02062dbc
    mov r0, r0, lsl #0xd
    rsb r1, r0, #0
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r0, r0, asr #8
    sub r0, r0, #0x2000
    str r0, [r8, #0x10]
    add r3, r8, #8
    ldr r1, [r8, #4]
    ldr r2, [r3]
    ldr r0, =0xfffff556
    add r7, r7, #1
    mla r0, r1, r0, r2
    str r0, [r3]
    ldr r0, [sb, #4]
    cmp r0, #0x3f
    ldrlo r0, [r4]
    addlo r0, r0, #1
    strlo r0, [r4]
    ldrhs r0, [sp, #4]
    strhs r0, [sb, #4]
    cmp r7, r10
    blt L6af98
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}