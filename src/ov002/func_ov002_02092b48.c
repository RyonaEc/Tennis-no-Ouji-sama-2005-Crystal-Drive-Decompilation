#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_02092b48(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r6, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r12, r6, r0
    ldr r2, [r1]
    ldr r3, =data_ov002_020fb544
    add r0, r2, #0x2e4
    add r5, r2, r12
    add r4, r0, r12
    ldrb r2, [r0, r12]
    mov r0, #0x34
    ldr r1, [r4, #0xd8]
    mla r3, r2, r0, r3
    ldrb r5, [r5, #0x2e6]
    ands r1, r1, #4
    mov r0, #0
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    strh r0, [r4, #0x66]
    ldrh r2, [r4, #0x8e]
    mov r1, #0xe0000
    add r12, r4, #0xa4
    strh r2, [r4, #0x8c]
    ldr r2, [r4, #4]
    rsb r1, r1, #0
    str r2, [r4, #0x90]
    ldr r2, [r4, #8]
    str r2, [r4, #0x94]
    ldr r2, [r4, #0xc]
    str r2, [r4, #0x98]
    ldr r2, [r3, #8]
    ldr r3, [r12]
    sub r1, r1, r2
    add r1, r3, r1
    str r1, [r12]
    ldr r1, [r4, #0xa4]
    cmp r1, #0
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
    ands r0, r0, #1
    beq L92c60
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, #0x33
    bl func_ov002_0204d270
    b L92c70
L92c60:
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, #0x34
    bl func_ov002_0204d270
L92c70:
    mov r0, #3
    strb r0, [r4, #0xd1]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}