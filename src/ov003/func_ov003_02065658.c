#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
asm void func_ov003_02065658(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_02042a68
    ldr r1, =data_ov003_020eb720
    ldrh r2, [r0, #0x32]
    ldr r4, [r1]
    ldr r0, =0x0000b8dc
    ands r1, r2, #2
    add r1, r4, r0
    beq L656ac
    add r0, r4, #0x8600
    mov r1, #2
    strh r1, [r0, #0xce]
    mov r2, #0x28
    strh r2, [r0, #0xd6]
    add r2, r4, #0xb600
    mov r3, #8
    mov r0, #1
    strh r3, [r2, #0xc]
    bl func_02006504
    ldmia sp!, {r4, lr}
    bx lr
L656ac:
    ands r0, r2, #1
    beq L656f8
    add r0, r4, #0x8600
    mov r2, #1
    strh r2, [r0, #0xce]
    strh r2, [r0, #0xd6]
    add r0, r1, #0x300
    strh r2, [r0, #0x4a]
    add r1, r4, #0x300
    ldrh r1, [r1, #0x50]
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x6e]
    streqh r2, [r0, #0x6e]
    add r0, r4, #0xb600
    mov r1, #8
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, lr}
    bx lr
L656f8:
    ands r0, r2, #0x40
    beq L65774
    add r0, r1, #0x300
    ldrh r0, [r0, #0x76]
    cmp r0, #0
    bne L6574c
    add r0, r4, #0x300
    ldrh r1, [r0, #0x50]
    add r2, r4, #0x8900
    mov r3, #0x10
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x50]
    moveq r1, #1
    streqh r1, [r0, #0x50]
    mov r1, #0
    strh r1, [r2, #0x7e]
    mov r0, #1
    strh r3, [r2, #0x86]
    bl func_02006504
    b L65760
L6574c:
    add r2, r4, #0x300
    mov r0, #1
    mov r1, #3
    strh r0, [r2, #0x50]
    bl func_02006504
L65760:
    add r0, r4, #0xb600
    mov r1, #8
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, lr}
    bx lr
L65774:
    ands r0, r2, #0x80
    ldmeqia sp!, {r4, lr}
    bxeq lr
    add r0, r1, #0x300
    ldrh r0, [r0, #0x76]
    cmp r0, #0
    bne L657cc
    add r0, r4, #0x300
    ldrh r1, [r0, #0x50]
    add r2, r4, #0x8900
    mov r3, #0x10
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x50]
    moveq r1, #1
    streqh r1, [r0, #0x50]
    mov r1, #0
    strh r1, [r2, #0x7e]
    mov r0, #1
    strh r3, [r2, #0x86]
    bl func_02006504
    b L657e0
L657cc:
    add r2, r4, #0x300
    mov r0, #1
    mov r1, #3
    strh r0, [r2, #0x50]
    bl func_02006504
L657e0:
    add r0, r4, #0xb600
    mov r1, #8
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, lr}
    bx lr
}