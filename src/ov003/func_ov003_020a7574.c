#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
asm void func_ov003_020a7574(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r0, =data_02042a68
    ldr r1, =data_ov003_020eb720
    ldrh r2, [r0, #0x32]
    ldr r5, [r1]
    ldr r0, =0x0000b8dc
    ands r1, r2, #0x40
    add r4, r5, r0
    beq La7628
    add r0, r4, #0x100
    ldrh r0, [r0, #0x38]
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    add r0, r4, #0xf8
    ldrh r1, [r0]
    ldr r3, =0x55555556
    ldr r12, =0x00000003
    add r1, r1, #1
    strh r1, [r0]
    ldrh r6, [r0]
    mov r1, #0
    add lr, r5, #0x8900
    smull r2, r7, r3, r6
    add r7, r7, r6, lsr #31
    smull r2, r3, r12, r7
    sub r7, r6, r2
    strh r7, [r0]
    ldrh r2, [r4, #0xf8]
    mov r3, #0x10
    mov r0, #1
    add r2, r4, r2, lsl #1
    add r2, r2, #0x100
    strh r1, [r2, #0x10]
    strh r1, [lr, #0x7c]
    strh r3, [lr, #0x84]
    bl func_02006504
    add r0, r5, #0xb600
    mov r1, #0x10
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
La7628:
    ands r0, r2, #0x80
    beq La76bc
    add r0, r4, #0x100
    ldrh r0, [r0, #0x38]
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrh r0, [r4, #0xf8]
    add r2, r4, #0xf8
    add r3, r5, #0x8900
    cmp r0, #0
    addne r1, r4, #0xf8
    ldrneh r0, [r1]
    mov r12, #0x10
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #2
    streqh r0, [r4, #0xf8]
    ldrh r1, [r2]
    mov r0, #1
    and r1, r1, #3
    strh r1, [r2]
    ldrh r2, [r4, #0xf8]
    mov r1, #0
    add r2, r4, r2, lsl #1
    add r2, r2, #0x100
    strh r0, [r2, #0x10]
    strh r1, [r3, #0x7c]
    strh r12, [r3, #0x84]
    bl func_02006504
    add r0, r5, #0xb600
    mov r1, #0x10
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
La76bc:
    ands r0, r2, #0x10
    beq La7718
    add r0, r4, #0x100
    ldrh r1, [r0, #0x38]
    cmp r1, #1
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrh r0, [r0, #0x3c]
    cmp r0, #0
    bne La76f4
    mov r0, #1
    mov r1, #0
    bl func_02006504
La76f4:
    add r0, r4, #0x100
    mov r1, #1
    strh r1, [r0, #0x3c]
    add r0, r5, #0xb600
    mov r1, #2
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
La7718:
    ands r0, r2, #0x20
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    add r0, r4, #0x100
    ldrh r1, [r0, #0x38]
    cmp r1, #1
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrh r0, [r0, #0x3c]
    cmp r0, #1
    bne La7758
    mov r0, #1
    mov r1, #0
    bl func_02006504
La7758:
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x3c]
    add r0, r5, #0xb600
    mov r1, #2
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}