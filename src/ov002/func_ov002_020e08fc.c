#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_02078858();
extern u32 func_ov002_020788a8();
asm void func_ov002_020e08fc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    mov r7, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r7, r0
    ldr r8, [r1]
    ldr lr, =data_ov002_020fb544
    add r1, r8, #0x2e4
    add r5, r1, r2
    ldr r6, [r5, #0xd8]
    ldr r0, =0x00001824
    ldr r4, =0x00001934
    add r3, r8, r2
    ldrb r12, [r1, r2]
    mov r1, #0x34
    add r2, r8, r0
    mla r1, r12, r1, lr
    add r0, r8, r4
    add lr, r5, #0xa8
    add r12, r5, #0xac
    ands r4, r6, #0x20
    ldrb r6, [r3, #0x2e6]
    mov r4, #0
    beq Le0aec
    strh r4, [r5, #0x66]
    ldr r3, [lr]
    cmp r3, #0
    bne Le0a2c
    mov r0, #0x22
    strh r0, [r5, #0x8c]
    ldr r2, [r5, #4]
    mov r0, #0xc0000
    str r2, [r5, #0x90]
    ldr r2, [r5, #8]
    add r3, r5, #0xa4
    str r2, [r5, #0x94]
    ldr r2, [r5, #0xc]
    rsb r0, r0, #0
    str r2, [r5, #0x98]
    ldr r1, [r1, #8]
    ldr r2, [r3]
    sub r0, r0, r1
    add r0, r2, r0
    str r0, [r3]
    ldr r0, [r5, #0xa4]
    cmp r0, #0
    strlt r4, [r5, #0xa4]
    ldr r0, [r5, #0xa4]
    ldrh r1, [r5, #0x8c]
    mov r0, r0, lsl #1
    bl _s32_div_f
    str r0, [r5, #0xb0]
    ldrh r2, [r5, #0x8c]
    ldr r0, [r5, #0xa4]
    mov r0, r0, lsl #1
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    str r0, [r5, #0xbc]
    ldr r0, [r5, #0xa4]
    ldr r1, =0x38e38e39
    mov r0, r0, lsl #1
    rsb r2, r0, #0
    smull r0, r3, r1, r2
    mov r3, r3, asr #7
    mov r0, r2, lsr #0x1f
    add r3, r0, r3
    mov r0, r7
    str r3, [r5, #0xc8]
    bl func_ov002_02078208
    ldrb r1, [r5, #1]
    mov r0, r6
    mov r2, #0x34
    bl func_ov002_0204d270
    b Le0ad8
Le0a2c:
    ldrh r2, [r2, #0xaa]
    mov r1, #0x14
    add lr, sp, #0
    add r3, r2, #0xa
    mla r0, r3, r1, r0
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia lr, {r0, r1, r2}
    strh r4, [r5, #0x66]
    strh r3, [r5, #0x8e]
    sub r0, r3, #0x14
    strh r0, [r5, #0x8c]
    ldr r1, [sp]
    ldr r0, [r5, #4]
    sub r0, r1, r0
    cmp r0, #0
    movgt r1, #1
    strgt r1, [r12]
    movgt r0, #0x140000
    rsbgt r1, r0, #0
    strle r4, [r12]
    ldr r0, [r5, #4]
    movle r1, #0x140000
    str r0, [r5, #0x90]
    ldr r0, [r5, #8]
    str r0, [r5, #0x94]
    ldr r0, [sp]
    add r0, r0, r1
    str r0, [r5, #0x9c]
    ldr r0, [sp, #4]
    str r0, [r5, #0xa0]
    ldr r0, [r5, #0x90]
    ldr r1, [r5, #0x94]
    ldr r2, [r5, #0x9c]
    ldr r3, [r5, #0xa0]
    bl func_ov002_02078858
    mov r4, r0
    mov r0, r7
    bl func_ov002_02078208
    ldrb r1, [r5, #1]
    mov r0, r6
    and r2, r4, #0xff
    bl func_ov002_0204d270
Le0ad8:
    mov r1, #6
    mov r0, r5
    strb r1, [r5, #0xd1]
    mov r4, #1
    bl func_ov002_020788a8
Le0aec:
    mov r0, r4
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}