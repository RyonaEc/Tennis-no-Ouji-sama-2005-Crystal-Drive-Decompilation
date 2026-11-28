#include "types.h"

extern u8 data_ov002_02102070[];
extern s32 func_ov002_02078858(s32 a0, s32 a1, s32 a2, s32 a3);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);

asm void func_ov002_020dd680(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    mov r7, r0
    mov r0, #0x158
    mul r2, r7, r0
    ldr r1, =data_ov002_02102070
    mov r0, #0
    ldr r4, [r1, #0]
    add r1, r4, #0x2e4
    add r5, r1, r2
    add r3, r4, r2
    ldr r1, [r5, #0xd8]
    ldrb r6, [r3, #0x2e6]
    ands r1, r1, #0x10
    addeq sp, sp, #4
    add r2, r5, #0xac
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    strh r0, [r5, #0x66]
    str r0, [r2, #0]
    ldr r1, [r5, #4]
    cmp r6, #2
    str r1, [r5, #0x90]
    ldr r1, [r5, #8]
    str r1, [r5, #0x94]
    str r0, [r5, #0x9c]
    movlo r0, #0x80000
    rsblo r0, r0, #0
    strlo r0, [r5, #0xa0]
    movhs r0, #0x80000
    strhs r0, [r5, #0xa0]
    ldr r0, [r5, #0x90]
    ldr r1, [r5, #0x94]
    ldr r2, [r5, #0x9c]
    ldr r3, [r5, #0xa0]
    bl func_ov002_02078858
    mov r2, r0
    ldrb r1, [r5, #1]
    mov r0, r6
    and r2, r2, #0xff
    bl func_ov002_0204d270
    mov r0, #5
    strb r0, [r5, #0xd1]
    add r2, r4, #0x54
    ldr r1, [r2, r7, lsl #2]
    mov r0, #1
    orr r1, r1, #1
    str r1, [r2, r7, lsl #2]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}