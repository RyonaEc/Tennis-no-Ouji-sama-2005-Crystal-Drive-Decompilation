#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020c4c7c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    mov r6, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r12, r6, r0
    ldr r2, [r1]
    ldr r3, =data_ov002_020fb544
    add r0, r2, #0x2e4
    add r4, r0, r12
    ldr r1, [r4, #0xd8]
    add r5, r2, r12
    ldrb r2, [r0, r12]
    mov r0, #0x34
    ands r1, r1, #1
    mla r0, r2, r0, r3
    ldrb r5, [r5, #0x2e6]
    mov r7, #0
    beq Lc4dd0
    strh r7, [r4, #0x66]
    ldrh r1, [r4, #0x8e]
    strh r1, [r4, #0x8c]
    ldr r1, [r4, #4]
    str r1, [r4, #0x90]
    ldr r1, [r4, #8]
    str r1, [r4, #0x94]
    ldr r1, [r4, #0xc]
    str r1, [r4, #0x98]
    ldrb r1, [r4, #2]
    cmp r1, #2
    addlo r2, r4, #0x9c
    ldrlo r1, [r2]
    sublo r1, r1, #0x140000
    strlo r1, [r2]
    addhs r2, r4, #0x9c
    ldrhs r1, [r2]
    addhs r1, r1, #0x140000
    strhs r1, [r2]
    add r2, r4, #0xa4
    ldr r0, [r0, #8]
    ldr r1, [r2]
    rsb r0, r0, #0x120000
    add r0, r1, r0
    str r0, [r2]
    ldr r0, [r4, #0xa4]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r4, #0xa4]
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
    ldrh r0, [r4, #0xdc]
    ldrb r1, [r4, #1]
    ands r0, r0, #1
    movne r2, #0x32
    moveq r2, #0x2d
    mov r0, r5
    and r2, r2, #0xff
    bl func_ov002_0204d270
    mov r7, #1
    mov r2, r6
    mov r0, #0x1d
    mov r1, #0
    strb r7, [r4, #0xd1]
    bl func_ov002_020759d4
Lc4dd0:
    mov r0, r7
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}