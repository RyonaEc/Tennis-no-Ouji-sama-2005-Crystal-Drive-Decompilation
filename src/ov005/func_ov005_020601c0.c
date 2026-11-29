#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov005_020c9740[];
extern u32 func_02006504();
asm void func_ov005_020601c0(void)
{
    stmdb sp!, {r4, lr}
    ldr r1, =data_02042a68
    ldr r0, =data_ov005_020c9740
    ldrh r3, [r1, #0x32]
    ldr r4, [r0]
    ldr r0, =0x0000774c
    ands r2, r3, #1
    add r2, r4, r0
    beq L60210
    mov r0, #1
    add r2, r4, #0x4300
    strh r0, [r2, #0x3e]
    strh r0, [r2, #0x46]
    add r2, r4, #0x7200
    mov r3, #6
    mov r1, r0
    strh r3, [r2, #0x7c]
    bl func_02006504
    ldmia sp!, {r4, lr}
    bx lr
L60210:
    ands r0, r3, #2
    beq L60244
    add r2, r4, #0x4300
    mov r1, #2
    strh r1, [r2, #0x3e]
    mov r0, #1
    strh r0, [r2, #0x46]
    add r2, r4, #0x7200
    mov r3, #6
    strh r3, [r2, #0x7c]
    bl func_02006504
    ldmia sp!, {r4, lr}
    bx lr
L60244:
    ldrh r1, [r1, #0x30]
    ands r0, r1, #0x40
    beq L602a4
    ldrh r0, [r2, #6]
    cmp r0, #0
    beq L60278
    add r3, r2, #6
    ldrh r2, [r3]
    mov r0, #1
    mov r1, #0
    sub r2, r2, #1
    strh r2, [r3]
    bl func_02006504
L60278:
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x40
    addne r0, r4, #0x7200
    movne r1, #0xc
    strneh r1, [r0, #0x7c]
    addeq r0, r4, #0x7200
    moveq r1, #6
    streqh r1, [r0, #0x7c]
    ldmia sp!, {r4, lr}
    bx lr
L602a4:
    ands r0, r1, #0x80
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldrh r0, [r2, #0x3c]
    ldrh r1, [r2, #6]
    sub r0, r0, #1
    cmp r1, r0
    bge L602e0
    add r3, r2, #6
    ldrh r2, [r3]
    mov r0, #1
    mov r1, #0
    add r2, r2, #1
    strh r2, [r3]
    bl func_02006504
L602e0:
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x80
    addne r0, r4, #0x7200
    movne r1, #0xc
    strneh r1, [r0, #0x7c]
    addeq r0, r4, #0x7200
    moveq r1, #6
    streqh r1, [r0, #0x7c]
    ldmia sp!, {r4, lr}
    bx lr
}