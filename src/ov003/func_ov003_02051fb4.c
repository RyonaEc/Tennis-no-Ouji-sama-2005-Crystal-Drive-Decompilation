#include "types.h"

extern u32 func_ov003_02051e58(u32 a0);
extern void func_ov003_02052160(void);

asm void func_ov003_02051fb4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    mov r6, r3
    ldr r4, [r6, #0xc]
    mov r3, r2, lsl #2
    add r2, r4, #2
    mov r8, r0
    cmp r4, #0
    mov r7, r1
    add r5, r4, r3, lsl #1
    add ip, r2, r3, lsl #1
    ldr r3, [r6, #0x10]
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    ldrh r2, [r6, #0x14]
    mov r0, #0xc
    ldr r1, =0xcfffcfff
    mla r4, r2, r0, r3
    ldr r0, [r4, #8]
    strh r0, [r5, #0]
    ldr r0, [r4, #8]
    mov r0, r0, lsr #0x10
    strh r0, [ip, #0]
    ldr r0, [r4, #8]
    and r0, r0, r1
    bl func_ov003_02051e58
    strh r0, [r6, #0x16]
    ldr r2, [r4, #8]
    ldr r0, =0x000001ff
    and r1, r2, #0xff
    and r0, r0, r2, lsr #16
    mov r0, r0, lsl #0x10
    add r2, r8, r0, lsr #16
    mov r1, r1, lsl #0x10
    add r0, r7, r1, lsr #16
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldrh r7, [r6, #0]
    ldrh r3, [r6, #2]
    sub r8, sp, #4
    mov r0, r5
    strh r7, [r8, #0]
    strh r3, [r8, #2]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    ldmia r8, {r3}
    bl func_ov003_02052160
    ldr r2, [r4, #8]
    ldr r1, =0x000001ff
    mov r0, r5
    and r1, r1, r2, lsr #16
    strh r1, [r6, #4]
    ldr r1, [r4, #8]
    and r1, r1, #0xff
    strh r1, [r6, #6]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}