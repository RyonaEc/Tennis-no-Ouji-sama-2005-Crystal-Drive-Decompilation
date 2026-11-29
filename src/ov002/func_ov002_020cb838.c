#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020cb838(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    mov r5, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r6, r5, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r4, r1, r6
    ldr r2, [r4, #0xd8]
    add r6, r3, r6
    add r12, r3, r0
    add r3, r4, #0xa8
    add r1, r4, #0xac
    ands r0, r2, #2
    ldrb r0, [r6, #0x2e6]
    mov r6, #0
    beq Lcb954
    strh r6, [r4, #0x66]
    ldrh r2, [r12, #0xac]
    strh r2, [r4, #0x8e]
    ldrh r2, [r12, #0xac]
    strh r2, [r4, #0x8c]
    ldr r2, [r4, #4]
    str r2, [r4, #0x90]
    ldr r2, [r4, #8]
    str r2, [r4, #0x94]
    ldr r7, [r12, #0x24]
    ldr r2, [r4, #4]
    ldrb r6, [r4, #2]
    sub r2, r7, r2
    cmp r2, #0
    movgt r2, #0x140000
    rsbgt lr, r2, #0
    movgt r2, #0x2d
    movle lr, #0x140000
    movle r2, #0x2e
    cmp r6, #2
    bhs Lcb8e4
    cmp r2, #0x2d
    moveq r2, #0x2e
    movne r2, #0x2d
Lcb8e4:
    add r6, r7, lr
    str r6, [r4, #0x9c]
    ldr r6, [r12, #0x28]
    ldr lr, =0x2aaaaaab
    str r6, [r4, #0xa0]
    ldr r12, [r4, #0x9c]
    ldr r6, [r4, #0x90]
    sub r6, r12, r6
    smull r12, r7, lr, r6
    add r7, r7, r6, lsr #31
    str r7, [r3]
    ldr r12, [r4, #0xa0]
    ldr r3, [r4, #0x94]
    sub r12, r12, r3
    smull r3, r6, lr, r12
    add r6, r6, r12, lsr #31
    str r6, [r1]
    ldrb r1, [r4, #1]
    bl func_ov002_0204d270
    mov r0, r5
    bl func_ov002_02078208
    mov r3, #2
    mov r2, r5
    mov r0, #0x21
    mov r1, #0
    strb r3, [r4, #0xd1]
    mov r6, #1
    bl func_ov002_020759d4
Lcb954:
    mov r0, r6
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}