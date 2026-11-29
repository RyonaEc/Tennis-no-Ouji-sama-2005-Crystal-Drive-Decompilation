#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov005_020c9740[];
extern u32 func_02006504();
extern u64 func_0203b2cc(u32 a0, u32 a1);
asm void func_ov005_02063ac8(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_02042a68
    ldr r0, =data_ov005_020c9740
    ldrh r3, [r1, #0x32]
    ldr r5, [r0]
    ldr r0, =0x0000774c
    ands r2, r3, #1
    add r4, r5, r0
    beq L63b18
    mov r0, #1
    add r2, r5, #0x4300
    strh r0, [r2, #0x3e]
    strh r0, [r2, #0x46]
    add r2, r5, #0x7200
    mov r3, #6
    mov r1, r0
    strh r3, [r2, #0x7c]
    bl func_02006504
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L63b18:
    ands r0, r3, #2
    beq L63b4c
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
L63b4c:
    ands r0, r3, #0x40
    beq L63c10
    ldrh r0, [r4, #6]
    mov r3, #0
    mov r2, #0x10
    cmp r0, #0
    addne r1, r4, #6
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    addeq r0, r4, #0x100
    ldreqh r0, [r0, #0x68]
    subeq r0, r0, #1
    streqh r0, [r4, #6]
L63b84:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x34]
    cmp r3, #6
    blo L63b84
    mov r3, #0
L63ba4:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r2, r3, #8
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x44]
    cmp r3, #0x10
    blo L63ba4
    mov r3, #0
    mov r1, r3
L63bcc:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r2, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r1, [r2, #0x10]
    cmp r3, #0x10
    blo L63bcc
    mov r0, #5
    strh r0, [r4, #0xa]
    mov r0, #1
    strh r1, [r4, #0x32]
    bl func_02006504
    add r0, r5, #0x7200
    mov r1, #0xc
    strh r1, [r0, #0x7c]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L63c10:
    ands r0, r3, #0x80
    beq L63cd0
    add r6, r4, #6
    ldrh r0, [r6]
    add r1, r4, #0x100
    add r0, r0, #1
    strh r0, [r6]
    ldrh r0, [r6]
    ldrh r1, [r1, #0x68]
    bl func_0203b2cc
    strh r1, [r6]
    mov r3, #0
    mov r2, #0x10
L63c44:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x34]
    cmp r3, #6
    blo L63c44
    mov r3, #0
L63c64:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r2, r3, #8
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x44]
    cmp r3, #0x10
    blo L63c64
    mov r3, #0
    mov r1, r3
L63c8c:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r2, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r1, [r2, #0x10]
    cmp r3, #0x10
    blo L63c8c
    mov r0, #5
    strh r0, [r4, #0xa]
    mov r0, #1
    strh r1, [r4, #0x32]
    bl func_02006504
    add r0, r5, #0x7200
    mov r1, #0xc
    strh r1, [r0, #0x7c]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L63cd0:
    ldrh r1, [r1, #0x30]
    ands r0, r1, #0x10
    beq L63d44
    add r6, r4, #8
    ldrh r0, [r6]
    ldr r3, =0x55555556
    ldr r4, =0x00000003
    add r0, r0, #1
    strh r0, [r6]
    ldrh r12, [r6]
    mov r0, #1
    mov r1, #0
    smull r2, lr, r3, r12
    add lr, lr, r12, lsr #31
    smull r2, r3, r4, lr
    sub lr, r12, r2
    strh lr, [r6]
    bl func_02006504
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x10
    addne r0, r5, #0x7200
    movne r1, #0xc
    strneh r1, [r0, #0x7c]
    addeq r0, r5, #0x7200
    moveq r1, #6
    streqh r1, [r0, #0x7c]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L63d44:
    ands r0, r1, #0x20
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldrh r0, [r4, #8]
    cmp r0, #0
    addne r1, r4, #8
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #2
    streqh r0, [r4, #8]
    mov r0, #1
    mov r1, #0
    bl func_02006504
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x20
    addne r0, r5, #0x7200
    movne r1, #0xc
    strneh r1, [r0, #0x7c]
    addeq r0, r5, #0x7200
    moveq r1, #6
    streqh r1, [r0, #0x7c]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}