#include "types.h"

extern u8 data_ov003_020dd218[];
extern u8 data_ov003_020dd248[];
extern u8 data_ov003_020eb720[];
asm void func_ov003_02081a8c(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r2, =data_ov003_020eb720
    mov r1, #0
    ldr r12, [r2]
    ldr r2, =0x0000b8dc
    add r3, r12, #0x200
    strh r1, [r3, #0x54]
    add r4, r12, #0xb600
    mov r3, #0xa
    strh r3, [r4, #0x38]
    add r3, r12, r2
    strh r1, [r4, #0x3a]
    mov r2, #7
    strh r2, [r4, #0xc]
    add r2, r3, #0x200
    ldrh r5, [r2, #0x1e]
    ldr r2, =0x0000c8dc
    add r5, r3, r5, lsl #1
    add lr, r5, #0x100
    strh r1, [lr, #0x10]
    strh r1, [r4, #0x26]
    add r2, r12, r2
L81ae4:
    add r4, r1, #1
    mov r5, r1, lsl #4
    mov r1, r4, lsl #0x10
    mov r1, r1, lsr #0x10
    add r5, r5, #0x40
    add r4, r2, r4, lsl #5
    strh r5, [r4, #6]
    cmp r1, #9
    blo L81ae4
    mov r6, #0
L81b0c:
    add r1, r6, #1
    mov r5, r6, lsl #4
    add r4, r6, #0xa
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    add r5, r5, #0x40
    add r1, r2, r4, lsl #5
    strh r5, [r1, #4]
    cmp r6, #9
    blo L81b0c
    mov r4, #0xc
    strh r4, [r2, #4]
    add r1, r2, #0x200
    strh r4, [r1, #0x84]
    mov r2, #0x68
    strh r2, [r1, #0x68]
    mov r6, #0
L81b50:
    add r1, r6, #1
    add r4, r12, r6, lsl #1
    mov r2, r1, lsl #0x10
    rsb r5, r6, #0x11
    add r1, r4, #0x8800
    mov r6, r2, lsr #0x10
    strh r5, [r1, #8]
    cmp r6, #9
    blo L81b50
    add r1, r12, #0x8900
    mov r2, #0
    strh r2, [r1, #0x7c]
    mov r2, #0x10
    strh r2, [r1, #0x84]
    add r1, r3, #0x200
    mov r2, #0xa
    strh r2, [r1, #0x4c]
    ldrh r2, [r1, #0x24]
    ldr r6, =data_ov003_020dd218
    ldr lr, =data_ov003_020dd248
    mov r2, r2, lsl #2
    ldrsh r5, [r6, r2]
    add r2, r12, #0xb600
    mov r4, #0x14
    str r5, [r3, #0x22c]
    ldrh r12, [r1, #0x24]
    mov r12, r12, lsl #1
    add r12, r12, #1
    mov r12, r12, lsl #1
    ldrsh r12, [r6, r12]
    str r12, [r3, #0x230]
    ldrh r3, [r1, #0x24]
    mov r3, r3, lsl #2
    ldrsh r3, [lr, r3]
    strh r3, [r1, #0x28]
    ldrh r3, [r1, #0x24]
    mov r3, r3, lsl #1
    add r3, r3, #1
    mov r3, r3, lsl #1
    ldrsh r3, [lr, r3]
    strh r3, [r1, #0x2a]
    strh r0, [r1, #0x26]
    strh r4, [r2, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}