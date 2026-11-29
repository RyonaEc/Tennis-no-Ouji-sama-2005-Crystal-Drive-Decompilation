#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d350();
extern u32 func_ov002_020766c4();
asm void func_ov002_02058c5c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    mov r5, r0
    ldr r3, [r2]
    ldrb r0, [r5, #2]
    ldrb r12, [r5]
    ldr lr, =data_ov002_020fb544
    mov r2, #0x34
    add r4, r3, #0x274
    mov r3, #0x1c
    mla r2, r12, r2, lr
    mla r4, r0, r3, r4
    cmp r1, #0
    bne L58dd4
    add r12, r5, #0x64
    ldrsb r1, [r12]
    add r3, r5, #0x66
    add lr, r5, #4
    sub r1, r1, #1
    strb r1, [r12]
    ldrsh r1, [r3]
    add r1, r1, #1
    strh r1, [r3]
    ldrsb r1, [r5, #0x64]
    ldr r3, =0x2aaaaaab
    cmp r1, #0
    movlt r1, #0
    strltb r1, [r5, #0x64]
    ldrsb r1, [r5, #0x64]
    ldr r2, [r2, #4]
    mul r12, r2, r1
    mov r1, r12, lsr #0x1f
    smull r2, r12, r3, r12
    mov r12, r12, asr #3
    ldr r2, [lr]
    add r12, r1, r12
    sub r1, r2, r12
    str r1, [lr]
    ldr r1, [r4, #0x18]
    ands r1, r1, #4
    beq L58d10
    ldrb r1, [r5, #1]
    mov r2, #0
    bl func_ov002_0204d350
L58d10:
    ldrb r0, [r5]
    cmp r0, #0x29
    bne L58d74
    ldrh r0, [r4, #4]
    cmp r0, #2
    addlo sp, sp, #4
    ldmloia sp!, {r4, r5, lr}
    bxlo lr
    cmp r0, #4
    addhi sp, sp, #4
    ldmhiia sp!, {r4, r5, lr}
    bxhi lr
    ldrh r0, [r4, #6]
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldr r1, [r5, #4]
    ldr r2, [r5, #8]
    ldr r3, [r5, #0xc]
    mov r0, #3
    bl func_ov002_020766c4
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L58d74:
    ldrh r0, [r4, #4]
    cmp r0, #4
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldrh r0, [r4, #6]
    cmp r0, #2
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldr r0, [r5, #4]
    ldr r2, [r5, #8]
    sub r1, r0, #0x80000
    ldr r3, [r5, #0xc]
    mov r0, #4
    bl func_ov002_020766c4
    ldr r1, [r5, #4]
    ldr r2, [r5, #8]
    ldr r3, [r5, #0xc]
    mov r0, #3
    bl func_ov002_020766c4
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L58dd4:
    add r12, r5, #0x64
    ldrsb r1, [r12]
    add r3, r5, #0x66
    add lr, r5, #4
    sub r1, r1, #1
    strb r1, [r12]
    ldrsh r1, [r3]
    add r1, r1, #1
    strh r1, [r3]
    ldrsb r1, [r5, #0x64]
    ldr r3, =0x2aaaaaab
    cmp r1, #0
    movlt r1, #0
    strltb r1, [r5, #0x64]
    ldrsb r1, [r5, #0x64]
    ldr r2, [r2, #4]
    mul r12, r2, r1
    mov r1, r12, lsr #0x1f
    smull r2, r12, r3, r12
    mov r12, r12, asr #3
    ldr r2, [lr]
    add r12, r1, r12
    add r1, r2, r12
    str r1, [lr]
    ldr r1, [r4, #0x18]
    ands r1, r1, #4
    beq L58e4c
    ldrb r1, [r5, #1]
    mov r2, #0
    bl func_ov002_0204d350
L58e4c:
    ldrb r0, [r5]
    cmp r0, #0x29
    bne L58eb0
    ldrh r0, [r4, #4]
    cmp r0, #2
    addlo sp, sp, #4
    ldmloia sp!, {r4, r5, lr}
    bxlo lr
    cmp r0, #4
    addhi sp, sp, #4
    ldmhiia sp!, {r4, r5, lr}
    bxhi lr
    ldrh r0, [r4, #6]
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldr r1, [r5, #4]
    ldr r2, [r5, #8]
    ldr r3, [r5, #0xc]
    mov r0, #4
    bl func_ov002_020766c4
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L58eb0:
    ldrh r0, [r4, #4]
    cmp r0, #4
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldrh r0, [r4, #6]
    cmp r0, #2
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldr r1, [r5, #4]
    ldr r2, [r5, #8]
    ldr r3, [r5, #0xc]
    mov r0, #4
    bl func_ov002_020766c4
    ldr r0, [r5, #4]
    ldr r2, [r5, #8]
    ldr r3, [r5, #0xc]
    add r1, r0, #0x80000
    mov r0, #3
    bl func_ov002_020766c4
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}