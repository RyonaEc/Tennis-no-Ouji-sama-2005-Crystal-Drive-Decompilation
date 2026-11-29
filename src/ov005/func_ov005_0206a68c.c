#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov005_020c9740[];
extern u32 func_02006504();
asm void func_ov005_0206a68c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_02042a68
    ldr r0, =data_ov005_020c9740
    ldrh r2, [r1, #0x32]
    ldr r5, [r0]
    ldr r0, =0x0000774c
    ands r2, r2, #2
    add r4, r5, r0
    beq L6a6e4
    add r2, r5, #0x4300
    mov r1, #2
    strh r1, [r2, #0x3e]
    mov r0, #1
    strh r0, [r2, #0x46]
    add r2, r5, #0x7200
    mov r3, #6
    strh r3, [r2, #0x7c]
    bl func_02006504
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L6a6e4:
    ldrh r1, [r1, #0x30]
    ands r0, r1, #0x40
    beq L6a788
    add r0, r4, #0x200
    ldrh r1, [r0, #0x34]
    cmp r1, #0
    beq L6a758
    ldrh r1, [r4, #6]
    cmp r1, #0
    beq L6a72c
    add r3, r4, #6
    ldrh r2, [r3]
    mov r0, #1
    mov r1, #0
    sub r2, r2, #1
    strh r2, [r3]
    bl func_02006504
    b L6a758
L6a72c:
    ldrh r0, [r0, #0x36]
    cmp r0, #0
    beq L6a758
    ldr r1, =0x00000236
    mov r0, #1
    add r3, r4, r1
    ldrh r2, [r3]
    mov r1, #0
    sub r2, r2, #1
    strh r2, [r3]
    bl func_02006504
L6a758:
    ldr r0, =data_02042a68
    add sp, sp, #4
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x40
    addne r0, r5, #0x7200
    movne r1, #0xc
    strneh r1, [r0, #0x7c]
    addeq r0, r5, #0x7200
    moveq r1, #6
    streqh r1, [r0, #0x7c]
    ldmia sp!, {r4, r5, lr}
    bx lr
L6a788:
    ands r0, r1, #0x80
    beq L6a854
    add r0, r4, #0x200
    ldrh r2, [r0, #0x34]
    cmp r2, #0
    beq L6a824
    ldrh r1, [r4, #6]
    cmp r1, #8
    blo L6a7e0
    ldrh r1, [r0, #0x36]
    sub r0, r2, #1
    add r1, r1, #8
    cmp r1, r0
    bge L6a7e0
    ldr r1, =0x00000236
    mov r0, #1
    add r3, r4, r1
    ldrh r2, [r3]
    mov r1, #0
    add r2, r2, #1
    strh r2, [r3]
    bl func_02006504
L6a7e0:
    ldrh r1, [r4, #6]
    cmp r1, #8
    bhs L6a824
    add r0, r4, #0x200
    ldrh r0, [r0, #0x34]
    cmp r0, #1
    bls L6a824
    sub r0, r0, #1
    cmp r0, r1
    ble L6a824
    add r3, r4, #6
    ldrh r2, [r3]
    mov r0, #1
    mov r1, #0
    add r2, r2, #1
    strh r2, [r3]
    bl func_02006504
L6a824:
    ldr r0, =data_02042a68
    add sp, sp, #4
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x80
    addne r0, r5, #0x7200
    movne r1, #0xc
    strneh r1, [r0, #0x7c]
    addeq r0, r5, #0x7200
    moveq r1, #6
    streqh r1, [r0, #0x7c]
    ldmia sp!, {r4, r5, lr}
    bx lr
L6a854:
    ands r0, r1, #0x20
    beq L6a8c4
    add r0, r4, #0x200
    ldrh r1, [r0, #0x34]
    cmp r1, #0
    beq L6a8ac
    ldrh r1, [r0, #0x36]
    ldrh r0, [r4, #6]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    add r0, r4, r0, lsr #15
    add r2, r0, #0x100
    ldrh r0, [r2, #0x70]
    cmp r0, #7
    blo L6a8ac
    ldrh r0, [r2, #0xb0]
    cmp r0, #1
    beq L6a8ac
    mov r0, #1
    mov r1, #0
    strh r0, [r2, #0xb0]
    bl func_02006504
L6a8ac:
    add r0, r5, #0x7200
    mov r1, #4
    strh r1, [r0, #0x7c]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L6a8c4:
    ands r0, r1, #0x10
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    add r0, r4, #0x200
    ldrh r1, [r0, #0x34]
    cmp r1, #0
    beq L6a924
    ldrh r1, [r0, #0x36]
    ldrh r0, [r4, #6]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    add r0, r4, r0, lsr #15
    add r2, r0, #0x100
    ldrh r0, [r2, #0x70]
    cmp r0, #7
    blo L6a924
    ldrh r0, [r2, #0xb0]
    cmp r0, #0
    beq L6a924
    mov r1, #0
    mov r0, #1
    strh r1, [r2, #0xb0]
    bl func_02006504
L6a924:
    add r0, r5, #0x7200
    mov r1, #4
    strh r1, [r0, #0x7c]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}