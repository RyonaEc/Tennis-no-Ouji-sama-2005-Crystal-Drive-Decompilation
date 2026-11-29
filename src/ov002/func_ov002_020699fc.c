#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov002_020fdc6c[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_02062dbc();
asm void func_ov002_020699fc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x2c
    ldr r5, =data_ov002_020fdc6c
    add r4, sp, #0
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldr r2, =data_ov002_02102070
    ldmia r5, {r0, r1}
    ldr r3, [r2]
    ldr r2, =0x00001e6c
    stmia r4, {r0, r1}
    add r4, r3, r2
    ldr r0, [r4]
    ands r0, r0, #0x400
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r0, #1
    strb r0, [r4, #0x630]
    mov r6, #0
    strb r6, [r4, #0x632]
    strb r6, [r4, #0x633]
    str r6, [r4, #0x634]
    str r6, [r4, #0x638]
    mov r0, #0x120000
    str r0, [r4, #0x63c]
    strb r6, [r4, #0x67c]
    mov r5, #8
L69a74:
    mov r0, r5
    bl func_ov002_02062dbc
    add r1, r4, r6
    add r6, r6, #1
    strb r0, [r1, #0x67d]
    cmp r6, #3
    blt L69a74
    add sb, r4, #0x640
    mov r8, #0
    add r6, sp, #0
    ldr r5, =data_0203d908
    mov r7, r8
    mov r4, #0x3000
L69aa8:
    strh r7, [sb]
    add r0, r6, r8, lsl #3
    ldr r0, [r0, #4]
    ldr r1, [r6, r8, lsl #3]
    mov r0, r0, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, asr #4
    mov r2, r0, lsl #1
    mov r0, r2, lsl #1
    ldrsh r1, [r5, r0]
    add r0, r2, #1
    add r8, r8, #1
    strh r1, [sb, #2]
    mov r0, r0, lsl #1
    ldrsh r0, [r5, r0]
    cmp r8, #5
    strh r0, [sb, #4]
    str r4, [sb, #8]
    add sb, sb, #0xc
    blt L69aa8
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}