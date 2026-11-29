#include "types.h"

extern u32 func_0201953c();
extern u32 func_0201956c();
extern u32 func_02019584();
extern u32 func_020195f8();
extern u32 func_02019614();
asm void func_02018f7c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r0, [sp, #0x1c]
    mov r7, r2
    mov r5, r1
    mov r4, r3
    bl func_02019614
    sub r1, r7, #1
    add r1, r5, r1
    mov r1, r1, lsl #0x10
    mov r8, r1, lsr #0x10
    mov r1, r5
    mov r2, r8
    mov r7, r0
    bl func_02019584
    cmp r0, #0
    beq L18fec
    bl func_0201956c
    strh r0, [r6, #0x10]
    strh r5, [r6, #4]
    strh r8, [r6, #6]
    strh r5, [r6, #8]
    ldrh r3, [r6, #0x10]
    mov r0, r7
    mov r1, r5
    mov r2, r8
    bl func_0201953c
    b L18ff8
L18fec:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L18ff8:
    ldr r0, [sp, #0x1c]
    bl func_020195f8
    ldrh r1, [sp, #0x18]
    mov r5, r0
    cmp r1, #0
    bne L1902c
    mov r0, #0x20
    strh r0, [r6, #0xa]
    mov r0, #0
    strh r0, [r6, #0xc]
    ldrh r0, [r6, #0xa]
    strh r0, [r6, #0xe]
    b L19080
L1902c:
    sub r1, r1, #1
    add r1, r4, r1
    mov r1, r1, lsl #0x10
    mov r7, r1, lsr #0x10
    mov r1, r4
    mov r2, r7
    bl func_02019584
    cmp r0, #0
    beq L19074
    strh r4, [r6, #0xa]
    strh r7, [r6, #0xc]
    strh r4, [r6, #0xe]
    ldrh r3, [r6, #0x10]
    mov r0, r5
    mov r1, r4
    mov r2, r7
    bl func_0201953c
    b L19080
L19074:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L19080:
    mov r1, #0
    ldr r0, [sp, #0x1c]
    str r1, [r6, #0x14]
    str r0, [r6]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}