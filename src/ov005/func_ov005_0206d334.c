#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov005_020c9740[];
extern u32 func_02006504();
extern u64 func_0203b2cc(u32 a0, u32 a1);
asm void func_ov005_0206d334(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r0, =data_02042a68
    ldr r1, =data_ov005_020c9740
    ldrh r2, [r0, #0x32]
    ldr r5, [r1]
    ldr r0, =0x0000774c
    ands r1, r2, #1
    add r4, r5, r0
    beq L6d390
    ldrh r0, [r4, #0x84]
    add r2, r5, #0x7200
    mov r3, #6
    cmp r0, #0
    movne r0, #0
    strneh r0, [r4, #0x84]
    moveq r0, #1
    streqh r0, [r4, #0x84]
    mov r0, #1
    mov r1, r0
    strh r3, [r2, #0x7c]
    bl func_02006504
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d390:
    ands r0, r2, #2
    beq L6d3c4
    add r2, r5, #0x4300
    mov r1, #2
    strh r1, [r2, #0x3e]
    mov r0, #1
    strh r0, [r2, #0x46]
    add r2, r5, #0x7200
    mov r3, #6
    strh r3, [r2, #0x7c]
    bl func_02006504
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d3c4:
    ands r0, r2, #0x10
    beq L6d44c
    ldrh r0, [r4, #0x6a]
    ldrh r1, [r4, #0x68]
    add r6, r4, #0x68
    sub r0, r0, #1
    cmp r1, r0
    addlt r1, r4, #0x68
    ldrlth r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    movge r0, #0
    strgeh r0, [r4, #0x68]
    ldrh r0, [r6]
    ldrh r1, [r4, #0x6a]
    bl func_0203b2cc
    strh r1, [r6]
    add r0, r5, #0x4500
    mov r1, #0
    strh r1, [r0, #0xec]
    mov r2, #0x10
    strh r2, [r0, #0xf4]
    mov r0, #8
    strh r0, [r4, #0x70]
    strh r1, [r4, #0x74]
    mov r2, #5
    mov r0, #1
    strh r2, [r4, #0x66]
    bl func_02006504
    add r0, r5, #0x7200
    mov r1, #6
    strh r1, [r0, #0x7c]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d44c:
    ands r0, r2, #0x20
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldrh r0, [r4, #0x68]
    add r6, r4, #0x68
    cmp r0, #0
    addne r1, r4, #0x68
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldreqh r0, [r4, #0x6a]
    mov r1, #0
    subeq r0, r0, #1
    streqh r0, [r4, #0x68]
    add r0, r5, #0x4500
    strh r1, [r0, #0xec]
    mov r1, #0x10
    strh r1, [r0, #0xf4]
    mov r0, #8
    strh r0, [r4, #0x70]
    mov r0, #1
    strh r0, [r4, #0x74]
    ldrh r0, [r6]
    ldrh r1, [r4, #0x6a]
    bl func_0203b2cc
    strh r1, [r6]
    mov r2, #5
    mov r0, #1
    mov r1, #0
    strh r2, [r4, #0x66]
    bl func_02006504
    add r0, r5, #0x7200
    mov r1, #6
    strh r1, [r0, #0x7c]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}