#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern u32 func_ov002_020759d4(u32 a0, u32 a1, u32 a2);

asm void func_ov002_020c4a3c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r7, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r3, r7, r0
    ldr r6, [r1, #0]
    ldr r0, =0x00001824
    add r1, r6, #0x2e4
    add r5, r1, r3
    ldr r2, [r5, #0xd8]
    ldr r1, =0x00001934
    add r4, r6, r3
    add r3, r6, r0
    add lr, r6, r1
    ands r0, r2, #4
    ldrb r6, [r4, #0x2e6]
    mov r4, #0
    beq L4b10
    ldrh r1, [r3, #0xaa]
    mov r0, #0x14
    add r3, sp, #0
    add ip, r1, #0xa
    mla r0, ip, r0, lr
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, ip, lsl #0x10
    strh r4, [r5, #0x66]
    mov r0, r0, lsr #0x10
    strh r0, [r5, #0x8e]
    strh r0, [r5, #0x8c]
    ldr r1, [r5, #4]
    mov r0, r7
    str r1, [r5, #0x90]
    ldr r1, [r5, #8]
    str r1, [r5, #0x94]
    ldr r1, [sp, #0]
    str r1, [r5, #0x9c]
    ldr r1, [sp, #4]
    str r1, [r5, #0xa0]
    bl func_ov002_02078208
    ldrb r1, [r5, #1]
    mov r0, r6
    mov r2, #0x2e
    bl func_ov002_0204d270
    mov r4, #1
    mov r0, #3
    strb r0, [r5, #0xd1]
    mov r1, r4
    mov r2, r7
    mov r0, #0x1d
    bl func_ov002_020759d4
L4b10:
    mov r0, r4
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}