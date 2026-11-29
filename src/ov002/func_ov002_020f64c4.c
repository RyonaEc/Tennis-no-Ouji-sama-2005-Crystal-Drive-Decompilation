#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020f64c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    mov r8, r0
    mov r0, #0x158
    mul r4, r8, r0
    ldr r1, =data_ov002_02102070
    ldr r5, =data_ov002_020fb544
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r7, r3, r4
    add r6, r1, r4
    ldrb r4, [r1, r4]
    mov r1, #0x34
    ldr r2, [r6, #0xd8]
    mla r5, r4, r1, r5
    add r3, r3, r0
    ands r0, r2, #1
    ldrb r7, [r7, #0x2e6]
    add r4, r6, #0xac
    addeq sp, sp, #0xc
    mov r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    strh r0, [r6, #0x66]
    add r0, r3, #0x24
    add r12, sp, #0
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    ldrh r0, [r3, #0xac]
    strh r0, [r6, #0x8e]
    ldrh r0, [r3, #0xac]
    sub r0, r0, #8
    strh r0, [r6, #0x8c]
    ldr r1, [sp]
    ldr r0, [r6, #4]
    sub sb, r1, r0
    mov r0, sb
    bl func_02034148
    ldr r1, [r5, #0xc]
    cmp r0, r1
    movlt r0, #1
    strlt r0, [r4]
    movlt r1, #0
    blt Lf65bc
    cmp sb, #0
    movgt r1, #2
    movgt r0, #0x140000
    strgt r1, [r4]
    rsbgt r1, r0, #0
    movle r0, #0
    strle r0, [r4]
    ldrb r0, [r6, #2]
    movle r1, #0x140000
    cmp r0, #1
    bls Lf65bc
    ldr r0, [r4]
    cmp r0, #0
    moveq r0, #2
    streq r0, [r4]
    movne r0, #0
    strne r0, [r4]
Lf65bc:
    ldr r0, [r6, #4]
    cmp r1, #0
    str r0, [r6, #0x90]
    ldr r0, [r6, #8]
    moveq r4, #0x2d
    str r0, [r6, #0x94]
    ldr r0, [sp]
    add r0, r0, r1
    str r0, [r6, #0x9c]
    ldr r0, [sp, #4]
    str r0, [r6, #0xa0]
    ldr r1, [r6, #0x9c]
    ldr r0, [r6, #0x90]
    sub r0, r1, r0
    beq Lf6604
    cmp r0, #0
    movlt r4, #0x2e
    movge r4, #0x2f
Lf6604:
    mov r0, r8
    bl func_ov002_02078208
    ldrb r1, [r6, #1]
    mov r0, r7
    mov r2, r4
    bl func_ov002_0204d270
    mov r0, #1
    strb r0, [r6, #0xd1]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}