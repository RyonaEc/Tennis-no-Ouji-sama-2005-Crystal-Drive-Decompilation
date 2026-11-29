#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020c9ac4(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r12, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r3, r12, r0
    ldr r5, [r1]
    ldr r0, =0x00001824
    add r1, r5, #0x2e4
    add r4, r1, r3
    ldr r2, [r4, #0xd8]
    ldr r1, =0x00001934
    add r3, r5, r3
    add r6, r5, r0
    add r7, r5, r1
    ands r0, r2, #2
    ldrb r5, [r3, #0x2e6]
    mov r3, #0
    beq Lc9bcc
    ldrh r1, [r6, #0xaa]
    mov r0, #0x14
    add lr, sp, #0
    add r6, r1, #4
    mla r0, r6, r0, r7
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia lr, {r0, r1, r2}
    mov r0, r6, lsl #0x10
    strh r3, [r4, #0x66]
    mov r0, r0, lsr #0x10
    strh r0, [r4, #0x8e]
    strh r0, [r4, #0x8c]
    ldr r1, [r4, #4]
    ldr r0, [sp]
    sub r0, r0, r1
    cmp r0, #0
    movgt r0, #0x100000
    rsbgt r2, r0, #0
    str r1, [r4, #0x90]
    ldr r0, [r4, #8]
    movle r2, #0x100000
    str r0, [r4, #0x94]
    ldr r0, [sp]
    add r0, r0, r2
    str r0, [r4, #0x9c]
    ldr r0, [sp, #4]
    str r0, [r4, #0xa0]
    ldrb r0, [r4, #2]
    cmp r0, #2
    bhs Lc9b9c
    cmp r2, #0
    movlt r6, #0x2f
    movge r6, #0x2e
    b Lc9ba8
Lc9b9c:
    cmp r2, #0
    movlt r6, #0x2e
    movge r6, #0x2f
Lc9ba8:
    mov r0, r12
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, r6
    bl func_ov002_0204d270
    mov r0, #2
    strb r0, [r4, #0xd1]
    mov r3, #1
Lc9bcc:
    mov r0, r3
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}