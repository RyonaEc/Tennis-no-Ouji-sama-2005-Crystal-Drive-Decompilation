#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020bb250(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x10
    mov r6, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r6, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r4, r1, r2
    ldr r1, [r4, #0xd8]
    add r2, r3, r2
    add r12, r3, r0
    add r3, r4, #0xac
    add r7, r4, #0xb0
    ands r0, r1, #2
    ldrb r5, [r2, #0x2e6]
    mov lr, #0
    beq Lbb388
    add r8, sp, #0
    strh lr, [r4, #0x66]
    add r0, r12, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r8, {r0, r1, r2}
    ldrh r0, [r12, #0xac]
    strh r0, [r4, #0x8e]
    ldrh r0, [r12, #0xac]
    sub r0, r0, #0x15
    strh r0, [r4, #0x8c]
    ldr r1, [sp]
    ldr r0, [r4, #4]
    sub r0, r1, r0
    cmp r0, #0
    movgt r1, #1
    strgt r1, [r3]
    movgt r0, #0x120000
    rsbgt r1, r0, #0
    strle lr, [r3]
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
    sub r8, r1, r0
    mov r0, r8
    sub r10, r3, r2
    bl func_02034148
    mov sb, r0
    mov r0, r10
    bl func_02034148
    cmp sb, r0
    ble Lbb354
    cmp r8, #0
    movlt r1, #4
    movge r1, #3
    b Lbb360
Lbb354:
    cmp r10, #0
    movlt r1, #1
    movge r1, #2
Lbb360:
    mov r0, r6
    str r1, [r7]
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, #0x2e
    bl func_ov002_0204d270
    mov r0, #2
    strb r0, [r4, #0xd1]
    mov lr, #1
Lbb388:
    mov r0, lr
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}