#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_0200fd40();
extern u32 func_ov003_02052100();
asm void func_ov003_020af558(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r0, =data_ov003_020eb720
    ldr r7, [r0]
    bl func_0200fd40
    add r1, r7, #0x8900
    ldrh r1, [r1, #0x7e]
    mov r6, r0
    cmp r1, #0x10
    ldrlo r0, =0x0000897e
    addlo r1, r7, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r7, #0x8900
    ldrh r0, [r0, #0x86]
    cmp r0, #0
    ldrne r0, =0x00008986
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r7, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #6
    bhs Laf670
    ldr r0, =0x00009fe8
    mov r5, #0
    add r4, r7, r0
    mov r8, #0x1c
Laf5cc:
    mul r3, r5, r8
    add r0, r4, r3
    ldr r2, [r0, #0x10]
    ldr r1, [r2]
    orr r1, r1, #0x400
    str r1, [r2]
    ldr r1, [r4, r3]
    ldr r2, [r0, #4]
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x1b
    blo Laf5cc
    ldr r0, =0x0000a2dc
    cmp r6, #0
    add r3, r7, r0
    ldr r1, [r3, #0x10]
    ldr r0, [r1]
    orr r0, r0, #0x400
    str r0, [r1]
    bge Laf65c
    ldr r1, [r3]
    ldr r0, [r3, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Laf6ac
Laf65c:
    ldr r0, [r3, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    b Laf6ac
Laf670:
    mov r8, #0
    mov r6, r8
    mov r5, #0xc0
    mov r4, #0x1c
Laf680:
    mla r0, r8, r4, r7
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x1c
    blo Laf680
Laf6ac:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}