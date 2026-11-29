#include "types.h"

extern u8 data_02048d34[];
extern u8 data_02048d38[];
extern u8 data_02048d3c[];
extern u8 data_02048d44[];
extern u8 data_02048d90[];
extern u8 data_02048e24[];
extern u8 data_02048f80[];
extern u8 data_027c0000[];
extern u32 func_02024f20();
extern u32 func_02024f34();
extern u32 func_02025280();
asm void func_02025388(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    ldr r0, =data_02048d38
    ldr r1, [r0]
    cmp r1, #0
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    mov r1, #1
    str r1, [r0]
    mov r1, #0
    ldr r4, =data_02048d3c
    mov r5, r1
L253bc:
    add r0, r4, r1, lsl #2
    add r1, r1, #1
    str r5, [r0, #0x14]
    cmp r1, #0x10
    blt L253bc
    ldr r0, =data_02048e24
    ldr r2, =0x00000000
    mov r12, #0x10
    mov r3, #1
    str r12, [r0, #0x70]
    ldr lr, =data_02048d44
    ldr r1, =data_02048d34
    str r5, [r0, #0x6c]
    str r3, [r0, #0x64]
    str r5, [r0, #0x68]
    str r5, [r0, #0x74]
    str r0, [r4, #0x14]
    str r0, [r4, #0xc]
    str r0, [r4, #8]
    cmp r2, #0
    ldreq r0, =0x027c0020
    str lr, [r1]
    ldrne r1, =data_027c0000
    subeq r4, r0, r2
    ldrne r0, =0x00000400
    addne r1, r1, #0x3fc0
    subne r0, r1, r0
    subne r4, r0, r2
    ldr r1, =data_027c0000
    ldr r2, =data_02048e24
    ldr r0, =0x00000400
    add r1, r1, #0x3fc0
    sub r3, r1, r0
    mov r0, #0
    ldr r1, =0xfddb597d
    str r3, [r2, #0x88]
    str r4, [r2, #0x84]
    str r0, [r2, #0x8c]
    str r1, [r3, #-4]
    ldr r3, [r2, #0x84]
    ldr r12, =0x7bf9dd5b
    ldr r1, =data_02048d3c
    str r12, [r3]
    mov r12, #0x10
    ldr r3, =0x027fffa0
    strh r0, [r2, #0x90]
    strh r12, [r1, #2]
    strh r0, [r1]
    strh r0, [r1, #4]
    str r1, [r3]
    bl func_02024f34
    mov r2, #0xc8
    str r2, [sp]
    mov r12, #0x1f
    ldr r0, =data_02048d90
    ldr r1, =func_02024f20
    ldr r3, =data_02048f80
    mov r2, #0
    str r12, [sp, #4]
    bl func_02025280
    ldr r0, =data_02048d90
    mov r2, #0x20
    mov r1, #1
    str r2, [r0, #0x70]
    str r1, [r0, #0x64]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, lr}
    bx lr
}