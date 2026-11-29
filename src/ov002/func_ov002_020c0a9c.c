#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern u32 func_ov002_02062b68();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020c0a9c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    mov r8, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r4, r8, r0
    ldr r5, [r1]
    ldr r7, =data_ov002_020fb544
    add r2, r5, #0x2e4
    add r6, r2, r4
    ldr r3, [r6, #0xd8]
    ldr r1, =0x00001824
    add r0, r5, r4
    ldrb r4, [r2, r4]
    mov r2, #0x34
    add r5, r5, r1
    mla r2, r4, r2, r7
    add lr, r6, #0xa8
    add r12, r6, #0xac
    add r1, r6, #0xb8
    ands r3, r3, #4
    ldrb r7, [r0, #0x2e6]
    mov r4, #0
    beq Lc0bd4
    strh r4, [r6, #0x66]
    str r4, [lr]
    mvn r0, #0
    str r0, [r12]
    ldrb r12, [r5, #0x8f]
    mov r3, #0xc0000
    add r0, r6, #0xa4
    str r12, [r1]
    ldrh r12, [r6, #0x8e]
    rsb r1, r3, #0
    strh r12, [r6, #0x8c]
    ldr r3, [r6, #4]
    str r3, [r6, #0x90]
    ldr r3, [r6, #8]
    str r3, [r6, #0x94]
    ldr r3, [r6, #0xc]
    str r3, [r6, #0x98]
    ldr r2, [r2, #8]
    ldr r3, [r0]
    sub r1, r1, r2
    add r1, r3, r1
    str r1, [r0]
    ldr r0, [r6, #0xa4]
    cmp r0, #0
    strlt r4, [r6, #0xa4]
    ldr r0, [r6, #0xa4]
    ldrh r1, [r6, #0x8e]
    mov r0, r0, lsl #1
    bl _s32_div_f
    str r0, [r6, #0xb0]
    ldrh r2, [r6, #0x8e]
    ldr r0, [r6, #0xa4]
    mov r0, r0, lsl #1
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    str r0, [r6, #0xbc]
    ldr r0, =data_ov002_02102070
    ldrb r1, [r5, #0x8f]
    ldr r2, [r0]
    mov r0, #0x158
    add r2, r2, #0x2e4
    mla r2, r1, r0, r2
    mov r0, r8
    str r2, [r6, #0xcc]
    bl func_ov002_02078208
    ldrb r1, [r6, #1]
    mov r0, r7
    mov r2, #0x12
    bl func_ov002_0204d270
    mov r1, #3
    mov r0, r8
    strb r1, [r6, #0xd1]
    mov r4, #1
    bl func_ov002_02062b68
Lc0bd4:
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}