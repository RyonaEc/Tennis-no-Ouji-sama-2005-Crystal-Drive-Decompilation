#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
asm void func_ov002_020b9d10(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    mov r1, #0x158
    mul r4, r0, r1
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r6, [r1]
    mov r3, #0
    add r2, r6, r4
    add r1, r6, #0x2e4
    add r12, r6, r0
    ldrb r5, [r2, #0x2e6]
    add r4, r1, r4
    add r6, sp, #0
    strh r3, [r4, #0x66]
    add r0, r12, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r6, {r0, r1, r2}
    ldrh r0, [r12, #0xac]
    add r2, r4, #0xac
    strh r0, [r4, #0x8e]
    ldrh r0, [r12, #0xac]
    sub r0, r0, #8
    strh r0, [r4, #0x8c]
    ldr r1, [sp]
    ldr r0, [r4, #4]
    sub r0, r1, r0
    cmp r0, #0
    movgt r1, #1
    strgt r1, [r2]
    movgt r0, #0x120000
    rsbgt r1, r0, #0
    strle r3, [r2]
    ldr r0, [r4, #4]
    movle r1, #0x120000
    str r0, [r4, #0x90]
    ldr r0, [r4, #8]
    str r0, [r4, #0x94]
    ldr r0, [sp]
    add r0, r0, r1
    str r0, [r4, #0x9c]
    ldr r0, [sp, #4]
    str r0, [r4, #0xa0]
    ldr r1, [r4, #0xa0]
    ldr r0, [r4, #0x94]
    ldr r3, [r4, #0x9c]
    ldr r2, [r4, #0x90]
    sub r7, r1, r0
    mov r0, r7
    sub r8, r3, r2
    bl func_02034148
    mov r6, r0
    mov r0, r8
    bl func_02034148
    cmp r6, r0
    ble Lb9e00
    cmp r7, #0
    movlt r2, #4
    movge r2, #3
    b Lb9e0c
Lb9e00:
    cmp r8, #0
    movlt r2, #1
    movge r2, #2
Lb9e0c:
    ldrb r1, [r4, #1]
    mov r0, r5
    bl func_ov002_0204d270
    mov r0, #1
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}