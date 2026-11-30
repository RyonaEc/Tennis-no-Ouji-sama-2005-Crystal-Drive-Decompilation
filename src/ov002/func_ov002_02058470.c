#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0207b2e4();
asm void func_ov002_02058470(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    mov r6, r0
    ldrb r1, [r6, #2]
    ldr r0, =data_ov002_02102070
    ldr r3, =0x66666667
    ldr r0, [r0]
    mov r1, r1, lsr #1
    add r1, r0, r1, lsl #2
    add r1, r1, #0x3600
    ldrsh r4, [r1, #0x56]
    ldr r1, =0x00001824
    smull r2, r5, r3, r4
    mov r5, r5, asr #3
    mov r2, r4, lsr #0x1f
    add r5, r2, r5
    mov r2, r5, lsl #0x10
    mov r2, r2, asr #0x10
    cmp r2, #5
    add r5, r0, r1
    addls pc, pc, r2, lsl #2
    b L5857c
    b L584e0
    b L58510
    b L58540
    b L5854c
    b L58560
    b L58560
L584e0:
    add r0, r6, #0x100
    ldrh r2, [r0, #0xa]
    mov r0, #0x3c
    ldr r1, =0x51eb851f
    mul r3, r2, r0
    smull r0, r2, r1, r3
    mov r2, r2, asr #5
    mov r0, r3, lsr #0x1f
    add r2, r0, r2
    mov r0, r2, lsl #0x10
    mov r4, r0, lsr #0x10
    b L58584
L58510:
    add r0, r6, #0x100
    ldrh r2, [r0, #0xa]
    mov r0, #0x50
    ldr r1, =0x51eb851f
    mul r3, r2, r0
    smull r0, r2, r1, r3
    mov r2, r2, asr #5
    mov r0, r3, lsr #0x1f
    add r2, r0, r2
    mov r0, r2, lsl #0x10
    mov r4, r0, lsr #0x10
    b L58584
L58540:
    add r0, r6, #0x100
    ldrh r4, [r0, #0xa]
    b L58584
L5854c:
    add r0, r6, #0x100
    ldrh r0, [r0, #0xa]
    mov r0, r0, lsl #0x11
    mov r4, r0, lsr #0x10
    b L58584
L58560:
    add r0, r6, #0x100
    ldrh r1, [r0, #0xa]
    mov r0, #3
    mul r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    b L58584
L5857c:
    add r0, r6, #0x100
    ldrh r4, [r0, #0xa]
L58584:
    ldr r0, [r5, #0xcc]
    bl func_ov002_0207b2e4
    cmp r0, #1
    bne L58608
    ldr r0, [r6, #4]
    bl func_02034148
    mov r7, r0
    ldr r0, [r6, #8]
    bl func_02034148
    cmp r7, #0x800000
    bge L585f0
    cmp r0, #0x800000
    bge L585f0
    cmp r0, #0x400000
    bge L585d8
    ldrh r1, [r5, #0xa4]
    mov r0, #0xc
    mul r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    b L5860c
L585d8:
    ldrh r1, [r5, #0xa4]
    mov r0, #0xa
    mul r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    b L5860c
L585f0:
    ldrh r1, [r5, #0xa4]
    mov r0, #6
    mul r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    b L5860c
L58608:
    ldrh r0, [r5, #0xa4]
L5860c:
    mov r1, r4
    bl _s32_div_f
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}