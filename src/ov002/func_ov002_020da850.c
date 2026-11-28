#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020da850(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r6, r0
    mov r0, #0x158
    mul r3, r6, r0
    ldr r1, =data_ov002_02102070
    mov r0, #0
    ldr r2, [r1]
    add r1, r2, #0x2e4
    add r2, r2, r3
    add r4, r1, r3
    ldr r1, [r4, #0xd8]
    ldrb r5, [r2, #0x2e6]
    ands r1, r1, #4
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    strh r0, [r4, #0x66]
    ldrh r0, [r4, #0x8e]
    cmp r5, #2
    addlo r1, r4, #0x9c
    strh r0, [r4, #0x8c]
    ldr r0, [r4, #4]
    str r0, [r4, #0x90]
    ldr r0, [r4, #8]
    str r0, [r4, #0x94]
    ldr r0, [r4, #0xc]
    str r0, [r4, #0x98]
    ldrlo r0, [r1]
    addlo r0, r0, #0x100000
    strlo r0, [r1]
    addhs r1, r4, #0x9c
    ldrhs r0, [r1]
    subhs r0, r0, #0x100000
    strhs r0, [r1]
    add r1, r4, #0xa4
    ldr r0, [r1]
    sub r0, r0, #0xa0000
    str r0, [r1]
    ldr r0, [r4, #0xa4]
    ldrh r1, [r4, #0x8e]
    mov r0, r0, lsl #1
    bl _s32_div_f
    str r0, [r4, #0xb0]
    ldrh r2, [r4, #0x8e]
    ldr r0, [r4, #0xa4]
    mov r0, r0, lsl #1
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    str r0, [r4, #0xbc]
    ldr r0, [r4, #0xa4]
    ldr r1, =0x38e38e39
    mov r0, r0, lsl #1
    rsb r2, r0, #0
    smull r0, r3, r1, r2
    mov r3, r3, asr #7
    mov r0, r2, lsr #0x1f
    add r3, r0, r3
    mov r0, r6
    str r3, [r4, #0xc8]
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, #0x2f
    bl func_ov002_0204d270
    mov r0, #3
    strb r0, [r4, #0xd1]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}