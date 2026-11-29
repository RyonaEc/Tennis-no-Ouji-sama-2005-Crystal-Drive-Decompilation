#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_0203ba4c[];
extern u8 data_0203d06c[];
extern u8 data_0203d07e[];
extern u8 data_0203d07f[];
extern u32 func_02004e08();
asm void func_0200a3ec(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r6, r1
    mov r4, #0
    strh r4, [r6]
    mov r3, #0x45
L0a400:
    add r1, r4, #1
    add r2, r6, r4, lsl #1
    and r4, r1, #0xff
    strh r3, [r2, #2]
    cmp r4, #0x10
    blo L0a400
    mov r1, #0x18
    mul r1, r0, r1
    ldrh r5, [r6]
    ldr r3, =data_0203d07e
    ldr r2, =data_0203d07f
    add r4, r5, #1
    strh r4, [r6]
    ldrb r4, [r3, r1]
    add r3, r6, r5, lsl #1
    cmp r0, #0x10
    strh r4, [r3, #2]
    ldrh r4, [r6]
    add r3, r4, #1
    strh r3, [r6]
    ldrb r3, [r2, r1]
    add r2, r6, r4, lsl #1
    strh r3, [r2, #2]
    bgt L0a46c
    cmp r0, #0x10
    beq L0a49c
    b L0a834
L0a46c:
    sub r0, r0, #0x34
    cmp r0, #7
    addls pc, pc, r0, lsl #2
    b L0a834
    b L0a784
    b L0a7e8
    b L0a500
    b L0a56c
    b L0a6b4
    b L0a638
    b L0a708
    b L0a5d4
L0a49c:
    ldrh r2, [r6]
    mov r1, #0x28
    mov r3, #0x29
    add r0, r2, #1
    strh r0, [r6]
    add r0, r6, r2, lsl #1
    strh r1, [r0, #2]
    ldrh r4, [r6]
    mov r2, #0x26
    mov r1, #0x25
    add r0, r4, #1
    strh r0, [r6]
    add r0, r6, r4, lsl #1
    strh r3, [r0, #2]
    ldrh r3, [r6]
    add r0, r3, #1
    strh r0, [r6]
    add r0, r6, r3, lsl #1
    strh r2, [r0, #2]
    ldrh r2, [r6]
    add r0, r2, #1
    strh r0, [r6]
    add r0, r6, r2, lsl #1
    strh r1, [r0, #2]
    b L0a890
L0a500:
    ldr r3, =data_0203ba4c
    mov r4, #0
L0a508:
    add r0, r3, r4
    ldrb r2, [r0, #0x10]
    add r0, r4, #1
    and r4, r0, #0xff
    cmp r2, #0x45
    beq L0a550
    ldrh r0, [r6, #2]
    cmp r2, r0
    beq L0a548
    ldrh r0, [r6, #4]
    cmp r2, r0
    ldrneh r1, [r6]
    addne r0, r1, #1
    strneh r0, [r6]
    addne r0, r6, r1, lsl #1
    strneh r2, [r0, #2]
L0a548:
    cmp r4, #0x10
    blo L0a508
L0a550:
    ldrh r2, [r6]
    mov r1, #0x37
    add r0, r2, #1
    strh r0, [r6]
    add r0, r6, r2, lsl #1
    strh r1, [r0, #2]
    b L0a890
L0a56c:
    ldr r3, =data_0203ba4c
    mov r4, #0
L0a574:
    ldrb r2, [r3, r4]
    add r0, r4, #1
    and r4, r0, #0xff
    cmp r2, #0x45
    beq L0a5b8
    ldrh r0, [r6, #2]
    cmp r2, r0
    beq L0a5b0
    ldrh r0, [r6, #4]
    cmp r2, r0
    ldrneh r1, [r6]
    addne r0, r1, #1
    strneh r0, [r6]
    addne r0, r6, r1, lsl #1
    strneh r2, [r0, #2]
L0a5b0:
    cmp r4, #0x10
    blo L0a574
L0a5b8:
    ldrh r2, [r6]
    mov r1, #0x36
    add r0, r2, #1
    strh r0, [r6]
    add r0, r6, r2, lsl #1
    strh r1, [r0, #2]
    b L0a890
L0a5d4:
    ldrh r2, [r6]
    mov r1, #0
    mov r3, #0x37
    add r0, r2, #1
    strh r0, [r6]
    add r0, r6, r2, lsl #1
    strh r1, [r0, #2]
    ldrh r4, [r6]
    mov r2, #0x36
    mov r1, #0x3c
    add r0, r4, #1
    strh r0, [r6]
    add r0, r6, r4, lsl #1
    strh r3, [r0, #2]
    ldrh r3, [r6]
    add r0, r3, #1
    strh r0, [r6]
    add r0, r6, r3, lsl #1
    strh r2, [r0, #2]
    ldrh r2, [r6]
    add r0, r2, #1
    strh r0, [r6]
    add r0, r6, r2, lsl #1
    strh r1, [r0, #2]
    b L0a890
L0a638:
    ldrh r3, [r6]
    mov r2, #0
    mov r1, #0x37
    add r0, r3, #1
    strh r0, [r6]
    add r0, r6, r3, lsl #1
    strh r2, [r0, #2]
    ldrh r4, [r6]
    mov r3, #7
    mov r2, #0x2c
    add r0, r4, #1
    strh r0, [r6]
    add r0, r6, r4, lsl #1
    strh r1, [r0, #2]
    ldrh r4, [r6]
    mov r1, #0x3c
    add r0, r4, #1
    strh r0, [r6]
    add r0, r6, r4, lsl #1
    strh r3, [r0, #2]
    ldrh r3, [r6]
    add r0, r3, #1
    strh r0, [r6]
    add r0, r6, r3, lsl #1
    strh r2, [r0, #2]
    ldrh r2, [r6]
    add r0, r2, #1
    strh r0, [r6]
    add r0, r6, r2, lsl #1
    strh r1, [r0, #2]
    b L0a890
L0a6b4:
    ldr r3, =data_0203ba4c
    mov r4, #0
L0a6bc:
    add r0, r3, r4
    ldrb r2, [r0, #0x40]
    add r0, r4, #1
    and r4, r0, #0xff
    cmp r2, #0x45
    beq L0a890
    ldrh r0, [r6, #2]
    cmp r2, r0
    beq L0a6fc
    ldrh r0, [r6, #4]
    cmp r2, r0
    ldrneh r1, [r6]
    addne r0, r1, #1
    strneh r0, [r6]
    addne r0, r6, r1, lsl #1
    strneh r2, [r0, #2]
L0a6fc:
    cmp r4, #0x10
    blo L0a6bc
    b L0a890
L0a708:
    ldrh r3, [r6]
    mov r2, #0
    mov r1, #7
    add r0, r3, #1
    strh r0, [r6]
    add r0, r6, r3, lsl #1
    strh r2, [r0, #2]
    ldrh r4, [r6]
    mov r3, #0x38
    mov r2, #0x2c
    add r0, r4, #1
    strh r0, [r6]
    add r0, r6, r4, lsl #1
    strh r1, [r0, #2]
    ldrh r4, [r6]
    mov r1, #0xd
    add r0, r4, #1
    strh r0, [r6]
    add r0, r6, r4, lsl #1
    strh r3, [r0, #2]
    ldrh r3, [r6]
    add r0, r3, #1
    strh r0, [r6]
    add r0, r6, r3, lsl #1
    strh r2, [r0, #2]
    ldrh r2, [r6]
    add r0, r2, #1
    strh r0, [r6]
    add r0, r6, r2, lsl #1
    strh r1, [r0, #2]
    b L0a890
L0a784:
    ldrh r2, [r6]
    mov r1, #0x3c
    mov r3, #8
    add r0, r2, #1
    strh r0, [r6]
    add r0, r6, r2, lsl #1
    strh r1, [r0, #2]
    ldrh r4, [r6]
    mov r2, #5
    mov r1, #7
    add r0, r4, #1
    strh r0, [r6]
    add r0, r6, r4, lsl #1
    strh r3, [r0, #2]
    ldrh r3, [r6]
    add r0, r3, #1
    strh r0, [r6]
    add r0, r6, r3, lsl #1
    strh r2, [r0, #2]
    ldrh r2, [r6]
    add r0, r2, #1
    strh r0, [r6]
    add r0, r6, r2, lsl #1
    strh r1, [r0, #2]
    b L0a890
L0a7e8:
    ldrh r3, [r6]
    mov r1, #8
    mov r2, #0x39
    add r0, r3, #1
    strh r0, [r6]
    add r0, r6, r3, lsl #1
    strh r1, [r0, #2]
    ldrh r3, [r6]
    mov r1, #4
    add r0, r3, #1
    strh r0, [r6]
    add r0, r6, r3, lsl #1
    strh r2, [r0, #2]
    ldrh r2, [r6]
    add r0, r2, #1
    strh r0, [r6]
    add r0, r6, r2, lsl #1
    strh r1, [r0, #2]
    b L0a890
L0a834:
    ldr r2, =data_0203d06c
    mov r0, #0
    add r1, r2, r1
    ldrb r2, [r1, #1]
    ldr r1, =data_0203ba4c
    add r4, r1, r2, lsl #4
L0a84c:
    ldrb r3, [r0, r4]
    add r0, r0, #1
    and r0, r0, #0xff
    cmp r3, #0x45
    beq L0a890
    ldrh r1, [r6, #2]
    cmp r3, r1
    beq L0a888
    ldrh r1, [r6, #4]
    cmp r3, r1
    ldrneh r2, [r6]
    addne r1, r2, #1
    strneh r1, [r6]
    addne r1, r6, r2, lsl #1
    strneh r3, [r1, #2]
L0a888:
    cmp r0, #0x10
    blo L0a84c
L0a890:
    ldrh r0, [r6]
    mov r4, #0
    sub r0, r0, #2
    ands r5, r0, #0xff
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
L0a8a8:
    bl func_02004e08
    mov r1, r5
    bl _s32_div_f
    and r0, r1, #0xff
    add r1, r4, #2
    add r0, r0, #2
    add r12, r6, r1, lsl #1
    add r2, r6, r0, lsl #1
    ldrh r3, [r12, #2]
    ldrh r1, [r2, #2]
    add r0, r4, #1
    and r4, r0, #0xff
    strh r1, [r12, #2]
    and r0, r3, #0xff
    strh r0, [r2, #2]
    cmp r4, r5
    blo L0a8a8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}