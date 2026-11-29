#include "types.h"

extern u8 data_ov003_020eb720[];
asm void func_ov003_020c1b30(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r1, [r1]
    add r0, r1, r0
    ldrh r2, [r0, #0x28]
    cmp r2, #0
    beq Lc1b90
    ldr r2, =0x0000adfa
    mov lr, #0
    add r12, r1, r2
    add r3, r1, #0xad00
Lc1b64:
    ldrh r2, [r3, #0xfa]
    cmp r2, #0
    ldrneh r2, [r12]
    subne r2, r2, #1
    strneh r2, [r12]
    add r2, lr, #1
    mov r2, r2, lsl #0x10
    mov lr, r2, lsr #0x10
    cmp lr, #0xc
    blo Lc1b64
    b Lc1bc8
Lc1b90:
    ldr r2, =0x0000adfa
    mov lr, #0
    add r12, r1, r2
    add r3, r1, #0xad00
Lc1ba0:
    ldrh r2, [r3, #0xfa]
    cmp r2, #0x80
    ldrloh r2, [r12]
    addlo r2, r2, #1
    strloh r2, [r12]
    add r2, lr, #1
    mov r2, r2, lsl #0x10
    mov lr, r2, lsr #0x10
    cmp lr, #0xc
    blo Lc1ba0
Lc1bc8:
    ldr r3, =0x04001000
    add r1, r1, #0xae00
    ldr r2, [r3]
    bic r2, r2, #0x1f00
    orr r2, r2, #0x800
    str r2, [r3]
    ldrsh r3, [r0, #0x44]
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #2
    add r2, r3, r2, lsr #29
    mov r2, r2, lsl #0xd
    mov r2, r2, asr #0x10
    cmp r2, #0x100
    movgt r2, #0x100
    strh r2, [r1, #4]
    mov r2, #0
    strh r2, [r1, #6]
    ldrsh r1, [r0, #0x44]
    cmp r1, #0
    addne r1, r0, #0x44
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}