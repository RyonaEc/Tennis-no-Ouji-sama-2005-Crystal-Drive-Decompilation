#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020c48dc(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r3, r0
    mov r0, #0x158
    mul r2, r3, r0
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r5, [r1]
    add r1, r5, #0x2e4
    add r4, r1, r2
    add r2, r5, r2
    add r7, r5, r0
    ldr r1, [r4, #0xd8]
    ldrb r5, [r2, #0x2e6]
    ands r0, r1, #8
    addeq sp, sp, #0xc
    mov r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    strh r0, [r4, #0x66]
    add r0, r7, #0x24
    add r6, sp, #0
    ldmia r0, {r0, r1, r2}
    stmia r6, {r0, r1, r2}
    ldrh r0, [r7, #0xac]
    cmp r5, #2
    movlo r2, #0x100000
    strh r0, [r4, #0x8e]
    ldrh r0, [r7, #0xac]
    ldr r12, =0x88888889
    ldr lr, =0x91a2b3c5
    strh r0, [r4, #0x8c]
    ldr r1, [r4, #4]
    movhs r0, #0x100000
    str r1, [r4, #0x90]
    ldr r1, [r4, #8]
    rsbhs r2, r0, #0
    str r1, [r4, #0x94]
    ldr r1, [sp]
    mov r0, #0x280000
    add r1, r1, r2
    str r1, [r4, #0x9c]
    ldr r2, [sp, #4]
    ldr r1, =0x043b3d5b
    str r2, [r4, #0xa0]
    str r0, [r4, #0xa4]
    ldr r6, [r4, #0xa4]
    mov r0, r3
    mov r3, r6, lsl #1
    smull r2, r7, r12, r3
    add r7, r7, r6, lsl #1
    mov r7, r7, asr #4
    mov r2, r3, lsr #0x1f
    add r7, r2, r7
    str r7, [r4, #0xb0]
    ldr r2, [r4, #0xa4]
    mov r2, r2, lsl #1
    rsb r3, r2, #0
    smull r2, r12, lr, r3
    add r12, r3, r12
    mov r12, r12, asr #9
    mov r2, r3, lsr #0x1f
    add r12, r2, r12
    str r12, [r4, #0xbc]
    ldr r2, [r4, #0xa4]
    mov r2, r2, lsl #1
    rsb r3, r2, #0
    smull r2, r12, r1, r3
    mov r12, r12, asr #5
    mov r1, r3, lsr #0x1f
    add r12, r1, r12
    str r12, [r4, #0xc8]
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, #0x31
    bl func_ov002_0204d270
    mov r0, #4
    strb r0, [r4, #0xd1]
    mov r0, #1
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}