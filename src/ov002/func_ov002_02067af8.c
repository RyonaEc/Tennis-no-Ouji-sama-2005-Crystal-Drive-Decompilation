#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02021dc4();
extern u32 func_02021de8();
extern u32 func_02021ec4();
extern u32 func_02021f1c();
extern u32 func_02021f60();
extern u32 func_02021f98();
extern u32 func_02022020();
extern u32 func_02022048();
extern u32 func_02022144();
extern u32 func_0202216c();
asm void func_ov002_02067af8(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x18
    ldr r2, =data_ov002_02102070
    movs r5, r1
    ldr r3, [r2]
    ldr r1, =0x001a89a4
    ldr r2, =0x00020030
    add r1, r3, r1
    add r4, r1, r2
    mov r6, r0, lsl #5
    addeq sp, sp, #0x18
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    mov r1, #0
    str r1, [sp]
    str r1, [sp, #4]
    str r1, [sp, #8]
    str r1, [sp, #0xc]
    mov r0, r4
    mov r3, r1
    mov r2, #1
    str r1, [sp, #0x10]
    bl func_02021ec4
    mov r0, #0x2b
    str r0, [sp]
    mov r1, #0
    str r5, [sp, #4]
    mov r0, r4
    mov r2, r1
    mov r3, #3
    str r1, [sp, #8]
    bl func_02021f1c
    mov r0, r4
    bl func_0202216c
    mov r0, r4
    mov r1, #0
    mov r2, r1
    ldr r3, =0x000001f6
    bl func_02022048
    mov r0, r4
    mov r1, #1
    bl func_02021de8
    mov r0, r4
    mov r1, #0
    bl func_02022020
    mov r0, r4
    mov r1, #0
    mov r2, r1
    mov r3, r1
    bl func_02021f98
    mov r0, r4
    mov r1, #0
    mov r2, #0x300
    bl func_02021f60
    mov r0, r4
    ldr r1, =0x00007fff
    bl func_02022020
    mov r0, r4
    mov r1, r6, lsl #0x10
    mov r1, r1, asr #0x10
    mov r2, #0x300
    bl func_02021f60
    mov r0, r4
    mov r1, r6, lsl #0x10
    mov r1, r1, asr #0x10
    mov r2, #0
    bl func_02021f60
    rsb r5, r6, #0x2000
    mov r0, r4
    mov r1, r5, lsl #0x10
    mov r1, r1, asr #0x10
    mov r2, #0x1500
    bl func_02021f60
    mov r0, r5, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r4
    mov r2, #0x1800
    bl func_02021f60
    mov r0, r4
    mov r1, #0
    bl func_02022020
    mov r0, r4
    mov r1, #0x2000
    mov r2, #0x1800
    bl func_02021f60
    mov r0, r4
    mov r1, #0x2000
    mov r2, #0x1500
    bl func_02021f60
    mov r0, r4
    bl func_02021dc4
    mov r0, r4
    mov r1, #1
    bl func_02022144
    add sp, sp, #0x18
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}