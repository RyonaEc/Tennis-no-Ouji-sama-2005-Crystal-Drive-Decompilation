#include "types.h"

extern u8 data_ov010_020529f8[];
extern u8 data_ov010_02052a78[];
extern u8 data_ov010_02052af8[];
extern u8 data_ov010_02052b78[];
extern u8 data_ov010_0205e500[];
extern u32 func_02015668();
extern u32 func_02026a50();
asm void func_ov010_02052344(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r2, =data_ov010_0205e500
    mov r8, r0
    ldr r0, [r2]
    mov r7, r1
    add r0, r0, #0x1000
    ldr r5, [r0, #0xfb8]
    bl func_02015668
    mov r6, r0
    cmp r6, #4
    addls pc, pc, r6, lsl #2
    b L523ac
    b L52388
    b L52390
    b L52398
    b L523a0
    b L523a8
L52388:
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L52390:
    ldr r4, =data_ov010_02052b78
    b L523ac
L52398:
    ldr r4, =data_ov010_020529f8
    b L523ac
L523a0:
    ldr r4, =data_ov010_02052a78
    b L523ac
L523a8:
    ldr r4, =data_ov010_02052af8
L523ac:
    ldr r1, =data_ov010_0205e500
    mov r0, r4
    ldr r1, [r1]
    mov r2, #0x80
    add r3, r1, r5, lsl #2
    add r1, r3, #0x2000
    add r3, r3, #0x1000
    ldr r4, [r1, #0xfe4]
    ldr r1, [r3, #0xfcc]
    add r1, r4, r1, lsl #7
    bl func_02026a50
    ldr r3, =data_ov010_0205e500
    ldr r2, =0x000001ff
    ldr r12, [r3]
    ldr r1, =0x000027dc
    add r0, r12, r5, lsl #2
    add r0, r0, #0x1000
    and r4, r7, #0xff
    ldr r0, [r0, #0xfcc]
    add r7, r12, r1
    add r1, r6, #0xb
    add r7, r7, r5, lsl #10
    and r6, r8, r2
    orr r2, r4, #0x40000000
    orr r4, r2, r6, lsl #16
    mov r2, r1, lsl #0xc
    mov r1, r0, lsl #7
    str r4, [r7, r0, lsl #3]
    add r4, r7, r0, lsl #3
    orr r0, r2, r1, asr #5
    strh r0, [r4, #4]
    ldr r1, [r3]
    ldr r0, =0x00001fcc
    add r1, r1, r0
    ldr r0, [r1, r5, lsl #2]
    add r0, r0, #1
    str r0, [r1, r5, lsl #2]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}