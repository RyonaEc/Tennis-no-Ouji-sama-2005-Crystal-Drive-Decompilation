#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_020766c4();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020da6b8(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r3, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r4, r3, r0
    ldr r6, [r1]
    ldr r0, =0x00001824
    add r1, r6, #0x2e4
    add r5, r1, r4
    ldr r2, [r5, #0xd8]
    ldr r1, =0x00001934
    add r4, r6, r4
    add r12, r6, r0
    add r7, r6, r1
    ands r0, r2, #0x10
    ldrb r6, [r4, #0x2e6]
    mov r4, #0
    beq Lda7b0
    ldrh r1, [r12, #0xaa]
    mov r0, #0x14
    add r12, sp, #0
    add lr, r1, #8
    mla r0, lr, r0, r7
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    strh r4, [r5, #0x66]
    strh lr, [r5, #0x8e]
    sub r0, lr, #0xc
    strh r0, [r5, #0x8c]
    ldr r1, [r5, #4]
    ldr r0, [sp]
    subs r0, r0, r1
    str r1, [r5, #0x90]
    ldr r1, [r5, #8]
    movmi r4, #0x30
    str r1, [r5, #0x94]
    ldr r1, [sp]
    mov r0, r3
    str r1, [r5, #0x9c]
    ldr r1, [sp, #4]
    movpl r4, #0x31
    str r1, [r5, #0xa0]
    bl func_ov002_02078208
    ldrb r1, [r5, #1]
    mov r0, r6
    and r2, r4, #0xff
    bl func_ov002_0204d22c
    mov r0, #5
    strb r0, [r5, #0xd1]
    ldr r1, [r5, #4]
    ldr r2, [r5, #8]
    ldr r3, [r5, #0xc]
    mov r0, #4
    mov r4, #1
    bl func_ov002_020766c4
    ldr r1, [r5, #4]
    ldr r2, [r5, #8]
    ldr r3, [r5, #0xc]
    mov r0, #3
    bl func_ov002_020766c4
Lda7b0:
    mov r0, r4
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}