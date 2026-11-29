#include "types.h"

extern u8 data_ov005_020c7310[];
extern u8 data_ov005_020c7340[];
extern u8 data_ov005_020c9740[];
asm void func_ov005_0205a670(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r2, =data_ov005_020c9740
    mov r1, #0
    ldr r12, [r2]
    ldr r2, =0x0000774c
    add r3, r12, #0x100
    strh r1, [r3, #0x14]
    add r4, r12, #0x7200
    mov r3, #0xa
    strh r3, [r4, #0xa8]
    add r3, r12, r2
    strh r1, [r4, #0xaa]
    mov r2, #0x14
    strh r2, [r4, #0x7c]
    add r2, r3, #0x300
    ldrh r5, [r2, #0xd6]
    ldr r2, =0x0000834c
    add r5, r3, r5, lsl #1
    add lr, r5, #0x300
    strh r1, [lr, #0x30]
    strh r1, [r4, #0x96]
    add r2, r12, r2
L5a6c8:
    add r4, r1, #1
    mov r6, r1, lsl #4
    add r5, r1, #0xd
    mov r1, r4, lsl #0x10
    mov r1, r1, lsr #0x10
    add r6, r6, #0x40
    add r4, r2, r5, lsl #5
    strh r6, [r4, #6]
    cmp r1, #0xa
    blo L5a6c8
    mov r6, #0
L5a6f4:
    add r1, r6, #1
    mov r5, r6, lsl #4
    add r4, r6, #3
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    add r5, r5, #0x40
    add r1, r2, r4, lsl #5
    strh r5, [r1, #4]
    cmp r6, #0xa
    blo L5a6f4
    mov r6, #0
    strh r6, [r2, #4]
L5a724:
    add r1, r6, #1
    add r4, r12, r6, lsl #1
    mov r2, r1, lsl #0x10
    rsb r5, r6, #0x12
    add r1, r4, #0x4400
    mov r6, r2, lsr #0x10
    strh r5, [r1, #0x78]
    cmp r6, #0xa
    blo L5a724
    add r1, r12, #0x4500
    mov r2, #0
    strh r2, [r1, #0xec]
    mov r2, #0x10
    strh r2, [r1, #0xf4]
    add r1, r3, #0x300
    mov r2, #0xa
    strh r2, [r1, #0xda]
    ldrh r2, [r1, #0xe2]
    ldr r6, =data_ov005_020c7310
    ldr lr, =data_ov005_020c7340
    mov r2, r2, lsl #2
    ldrsh r5, [r6, r2]
    add r2, r12, #0x7200
    mov r4, #0x1e
    str r5, [r3, #0x3ec]
    ldrh r12, [r1, #0xe2]
    mov r12, r12, lsl #1
    add r12, r12, #1
    mov r12, r12, lsl #1
    ldrsh r12, [r6, r12]
    str r12, [r3, #0x3f0]
    ldrh r3, [r1, #0xe2]
    mov r3, r3, lsl #2
    ldrsh r3, [lr, r3]
    strh r3, [r1, #0xe6]
    ldrh r3, [r1, #0xe2]
    mov r3, r3, lsl #1
    add r3, r3, #1
    mov r3, r3, lsl #1
    ldrsh r3, [lr, r3]
    strh r3, [r1, #0xe8]
    strh r0, [r1, #0xe4]
    strh r4, [r2, #0x7c]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}