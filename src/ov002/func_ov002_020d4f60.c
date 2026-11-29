#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
asm void func_ov002_020d4f60(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x10
    mov r1, #0x158
    mul r3, r0, r1
    ldr r0, =data_ov002_02102070
    mov r8, #0
    ldr r4, [r0]
    ldr r0, =0x00001824
    add r2, r4, r3
    add r1, r4, #0x2e4
    add r5, r1, r3
    ldrb r6, [r2, #0x2e6]
    ldr r1, =0x00001934
    add r12, r4, r0
    strh r8, [r5, #0x66]
    ldr r0, [r5, #0xac]
    add r2, r4, r1
    cmp r0, #0
    add r7, r5, #0xa8
    add r3, r5, #0xb0
    bne Ld5004
    add r0, r12, #0x24
    add sb, sp, #0
    ldmia r0, {r0, r1, r2}
    stmia sb, {r0, r1, r2}
    ldrh r0, [r12, #0xac]
    strh r0, [r5, #0x8e]
    ldrh r0, [r12, #0xac]
    sub r0, r0, #8
    strh r0, [r5, #0x8c]
    ldr r1, [sp]
    ldr r0, [r5, #4]
    sub r0, r1, r0
    cmp r0, #0
    movgt r0, #0x160000
    movgt r1, #1
    strgt r1, [r3]
    rsbgt r8, r0, #0
    strle r8, [r3]
    movle r8, #0x160000
    b Ld5030
Ld5004:
    ldrh r1, [r12, #0xaa]
    mov r0, #0x14
    add r3, sp, #0
    sub sb, r1, #0xc
    mla r0, sb, r0, r2
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    strh sb, [r5, #0x8e]
    sub r0, sb, #0x12
    strh r0, [r5, #0x8c]
Ld5030:
    ldr r0, [r5, #4]
    str r0, [r5, #0x90]
    ldr r0, [r5, #8]
    str r0, [r5, #0x94]
    ldr r0, [sp]
    add r0, r0, r8
    str r0, [r5, #0x9c]
    ldr r0, [sp, #4]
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
    ble Ld5098
    cmp r8, #0
    movlt r2, #4
    movge r2, #3
    b Ld50a4
Ld5098:
    cmp r10, #0
    movlt r2, #1
    movge r2, #2
Ld50a4:
    ldrb r1, [r5, #1]
    mov r0, r6
    bl func_ov002_0204d270
    mov r0, #1
    str r0, [r7]
    add r2, r4, #0x38
    ldr r1, [r2]
    bic r1, r1, #2
    str r1, [r2]
    ldr r1, [r2]
    orr r1, r1, #1
    str r1, [r2]
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}