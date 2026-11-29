#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_020788a8();
asm void func_ov002_020f29c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    mov r7, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r7, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r5, r1, r2
    ldr r1, [r5, #0xd8]
    add r2, r3, r2
    add r12, r3, r0
    add r3, r5, #0xb8
    ands r0, r1, #0x10
    ldrb r6, [r2, #0x2e6]
    mov r4, #0
    beq Lf2afc
    add lr, sp, #0
    strh r4, [r5, #0x66]
    add r0, r12, #0x24
    ldmia r0, {r0, r1, r2}
    stmia lr, {r0, r1, r2}
    ldrh r0, [r12, #0xac]
    strh r0, [r5, #0x8e]
    ldrh r0, [r12, #0xac]
    sub r0, r0, #0x15
    strh r0, [r5, #0x8c]
    ldr r1, [sp]
    ldr r0, [r5, #4]
    sub r0, r1, r0
    cmp r0, #0
    movgt r1, #1
    strgt r1, [r3]
    movgt r0, #0x120000
    rsbgt r1, r0, #0
    strle r4, [r3]
    ldr r0, [r5, #4]
    movle r1, #0x120000
    str r0, [r5, #0x90]
    ldr r0, [r5, #8]
    str r0, [r5, #0x94]
    ldr r0, [sp]
    add r0, r0, r1
    str r0, [r5, #0x9c]
    ldr r0, [sp, #4]
    str r0, [r5, #0xa0]
    ldr r1, [r5, #0xa0]
    ldr r0, [r5, #0x94]
    ldr r3, [r5, #0x9c]
    ldr r2, [r5, #0x90]
    sub r8, r1, r0
    mov r0, r8
    sub sb, r3, r2
    bl func_02034148
    mov r4, r0
    mov r0, sb
    bl func_02034148
    cmp r4, r0
    ble Lf2ac4
    cmp r8, #0
    movlt r4, #4
    movge r4, #3
    b Lf2ad0
Lf2ac4:
    cmp sb, #0
    movlt r4, #1
    movge r4, #2
Lf2ad0:
    mov r0, r7
    bl func_ov002_02078208
    ldrb r1, [r5, #1]
    mov r0, r6
    mov r2, r4
    bl func_ov002_0204d270
    mov r1, #5
    mov r0, r5
    strb r1, [r5, #0xd1]
    mov r4, #1
    bl func_ov002_020788a8
Lf2afc:
    mov r0, r4
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}