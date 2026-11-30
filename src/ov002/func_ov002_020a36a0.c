#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_02074f3c();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020a36a0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x10
    mov r7, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r4, r7, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r5, r1, r4
    ldr r2, [r5, #0xd8]
    ldr r1, =0x00001934
    add r6, r3, r4
    add r12, r3, r0
    add r4, r3, r1
    add r1, r5, #0xa8
    add r3, r5, #0xac
    ands r0, r2, #2
    ldrb r6, [r6, #0x2e6]
    mov r8, #0
    beq La3840
    strh r8, [r5, #0x66]
    ldr r0, [r1]
    cmp r0, #0
    bne La3754
    add r0, r12, #0x24
    add sb, sp, #4
    ldmia r0, {r0, r1, r2}
    stmia sb, {r0, r1, r2}
    ldrh r0, [r12, #0xac]
    strh r0, [r5, #0x8e]
    ldrh r0, [r12, #0xac]
    sub r0, r0, #8
    strh r0, [r5, #0x8c]
    ldr r1, [sp, #4]
    ldr r0, [r5, #4]
    sub r0, r1, r0
    cmp r0, #0
    movgt r0, #0x180000
    movgt r1, #1
    strgt r1, [r3]
    rsbgt r8, r0, #0
    strle r8, [r3]
    movle r8, #0x180000
    b La3780
La3754:
    ldrh r1, [r12, #0xaa]
    mov r0, #0x14
    add r3, sp, #4
    sub sb, r1, #0xc
    mla r0, sb, r0, r4
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    strh sb, [r5, #0x8e]
    sub r0, sb, #0x12
    strh r0, [r5, #0x8c]
La3780:
    ldr r0, [r5, #4]
    str r0, [r5, #0x90]
    ldr r0, [r5, #8]
    str r0, [r5, #0x94]
    ldr r0, [sp, #4]
    add r0, r0, r8
    str r0, [r5, #0x9c]
    ldr r0, [sp, #8]
    str r0, [r5, #0xa0]
    ldr r1, [r5, #0xa0]
    ldr r0, [r5, #0x94]
    ldr r3, [r5, #0x9c]
    ldr r2, [r5, #0x90]
    sub r8, r1, r0
    mov r0, r8
    sub r10, r3, r2
    bl func_02034148
    mov sb, r0
    mov r0, r10
    bl func_02034148
    cmp sb, r0
    ble La37e8
    cmp r8, #0
    movlt r8, #4
    movge r8, #3
    b La37f4
La37e8:
    cmp r10, #0
    movlt r8, #1
    movge r8, #2
La37f4:
    mov r0, r7
    bl func_ov002_02078208
    ldrb r1, [r5, #1]
    mov r0, r6
    mov r2, r8
    bl func_ov002_0204d270
    mov r0, #2
    strb r0, [r5, #0xd1]
    ldrh r2, [r5, #0x8e]
    mov r1, #0x14
    mov r0, #0xa
    mla r3, r2, r1, r4
    ldr r2, [r3, #0xc]
    mov r1, #0
    str r2, [sp]
    ldr r2, [r3, #4]
    ldr r3, [r3, #8]
    mov r8, #1
    bl func_ov002_02074f3c
La3840:
    mov r0, r8
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}