#include "types.h"

extern u8 data_ov010_02052cb8[];
extern u8 data_ov010_02052e18[];
extern u8 data_ov010_02054218[];
extern u8 data_ov010_02054698[];
extern u8 data_ov010_02054d98[];
extern u8 data_ov010_02055598[];
extern u8 data_ov010_02058098[];
extern u8 data_ov010_02058f98[];
extern u8 data_ov010_02059f98[];
extern u8 data_ov010_0205af98[];
extern u8 data_ov010_0205bf98[];
extern u8 data_ov010_0205cf98[];
extern u8 data_ov010_0205e500[];
extern u32 func_02023df8();
extern u32 func_02023e58();
extern u32 func_02023f7c();
extern u32 func_02023fe4();
extern u32 func_02025c94();
asm void func_ov010_0205270c(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r0, =data_ov010_02052cb8
    mov r1, #0x200
    bl func_02025c94
    ldr r0, =data_ov010_02052cb8
    mov r1, #0
    mov r2, #0x200
    bl func_02023fe4
    ldr r0, =data_ov010_02052e18
    mov r1, #0x200
    bl func_02025c94
    ldr r0, =data_ov010_02052e18
    mov r1, #0
    mov r2, #0x200
    bl func_02023f7c
    ldr r1, =data_ov010_0205e500
    ldr r0, =data_ov010_02054218
    ldr r1, [r1]
    mov r2, #0x4000
    add r1, r1, #0x2000
    str r2, [r1, #0xfec]
    mov r1, #0x480
    bl func_02025c94
    ldr r0, =data_ov010_02054218
    ldr r1, =data_ov010_0205e500
    mov r2, #0x480
    ldr r1, [r1]
    add r1, r1, #0x2000
    ldr r1, [r1, #0xfec]
    bl func_02023e58
    ldr r1, =data_ov010_0205e500
    ldr r0, =data_ov010_0205cf98
    ldr r2, [r1]
    mov r1, #0x1300
    add r2, r2, #0x2000
    ldr r3, [r2, #0xfec]
    add r3, r3, #0x480
    str r3, [r2, #0xff0]
    bl func_02025c94
    ldr r0, =data_ov010_0205cf98
    ldr r1, =data_ov010_0205e500
    mov r2, #0x1300
    ldr r1, [r1]
    add r1, r1, #0x2000
    ldr r1, [r1, #0xff0]
    bl func_02023e58
    ldr r1, =data_ov010_0205e500
    ldr r0, =data_ov010_02054d98
    ldr r2, [r1]
    mov r1, #0x800
    add r2, r2, #0x2000
    ldr r3, [r2, #0xff0]
    add r3, r3, #0x1300
    str r3, [r2, #0xff4]
    bl func_02025c94
    ldr r0, =data_ov010_02054d98
    ldr r1, =data_ov010_0205e500
    mov r2, #0x800
    ldr r1, [r1]
    add r1, r1, #0x2000
    ldr r1, [r1, #0xff4]
    bl func_02023e58
    ldr r1, =data_ov010_0205e500
    ldr r0, =data_ov010_02055598
    ldr r2, [r1]
    mov r1, #0x800
    add r2, r2, #0x2000
    ldr r3, [r2, #0xff4]
    add r3, r3, #0x800
    str r3, [r2, #0xff8]
    bl func_02025c94
    ldr r0, =data_ov010_02055598
    ldr r1, =data_ov010_0205e500
    mov r2, #0x800
    ldr r1, [r1]
    add r1, r1, #0x2000
    ldr r1, [r1, #0xff8]
    bl func_02023e58
    ldr r1, =data_ov010_0205e500
    ldr r0, =data_ov010_02058098
    ldr r2, [r1]
    mov r1, #0xf00
    add r2, r2, #0x2000
    ldr r3, [r2, #0xff8]
    add r3, r3, #0x800
    str r3, [r2, #0xffc]
    bl func_02025c94
    ldr r0, =data_ov010_02058098
    ldr r1, =data_ov010_0205e500
    mov r2, #0xf00
    ldr r1, [r1]
    add r1, r1, #0x2000
    ldr r1, [r1, #0xffc]
    bl func_02023e58
    mov r3, #0
    ldr r2, =data_ov010_0205e500
    mov r1, #1
    ldr r0, [r2]
    mov r12, #0x2000
    add r0, r0, #0x600
    strh r3, [r0, #0x16]
    ldr r0, [r2]
    mov r3, #0x2c00
    add r0, r0, #0x600
    strh r1, [r0, #0x14]
    ldr r1, [r2]
    ldr r0, =data_ov010_02058f98
    add r1, r1, #0x3000
    str r12, [r1, #0xc]
    ldr r2, [r2]
    mov r1, #0x1000
    add r2, r2, #0x3000
    str r3, [r2, #0x10]
    bl func_02025c94
    ldr r0, =data_ov010_02058f98
    ldr r1, =data_ov010_0205e500
    mov r2, #0x1000
    ldr r1, [r1]
    add r1, r1, #0x3000
    ldr r1, [r1, #0x10]
    bl func_02023df8
    ldr r0, =data_ov010_02059f98
    mov r1, #0x1000
    bl func_02025c94
    ldr r0, =data_ov010_02059f98
    ldr r1, =data_ov010_0205e500
    mov r2, #0x1000
    ldr r1, [r1]
    add r1, r1, #0x3000
    ldr r1, [r1, #0x10]
    add r1, r1, #0x1000
    bl func_02023df8
    ldr r0, =data_ov010_0205af98
    mov r1, #0x1000
    bl func_02025c94
    ldr r0, =data_ov010_0205af98
    ldr r1, =data_ov010_0205e500
    mov r2, #0x1000
    ldr r1, [r1]
    add r1, r1, #0x3000
    ldr r1, [r1, #0x10]
    add r1, r1, #0x2000
    bl func_02023df8
    ldr r0, =data_ov010_0205bf98
    mov r1, #0x1000
    bl func_02025c94
    ldr r0, =data_ov010_0205bf98
    ldr r1, =data_ov010_0205e500
    mov r2, #0x1000
    ldr r1, [r1]
    add r1, r1, #0x3000
    ldr r1, [r1, #0x10]
    add r1, r1, #0x3000
    bl func_02023df8
    ldr r1, =data_ov010_0205e500
    ldr r0, =data_ov010_02054698
    ldr r2, [r1]
    mov r1, #0x700
    add r2, r2, #0x3000
    ldr r3, [r2, #0x10]
    add r3, r3, #0x4000
    str r3, [r2, #0x14]
    bl func_02025c94
    ldr r0, =data_ov010_02054698
    ldr r1, =data_ov010_0205e500
    mov r2, #0x700
    ldr r1, [r1]
    add r1, r1, #0x3000
    ldr r1, [r1, #0x14]
    bl func_02023df8
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}