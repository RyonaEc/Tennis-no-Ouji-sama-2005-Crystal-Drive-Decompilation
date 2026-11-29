#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02005958();
extern u32 func_02006504();
extern u32 func_02008c74();
extern u32 func_02026a04();
extern u32 func_ov003_0204f2b0();
asm void func_ov003_020a784c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r1, =data_02042a68
    ldr r0, =data_ov003_020eb720
    ldrh r2, [r1, #0x34]
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    ands r2, r2, #2
    add r4, r5, r0
    beq La7908
    add r2, r4, #0x100
    ldrh r0, [r2, #0x38]
    cmp r0, #1
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrh r0, [r4, #0xf4]
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    mov r0, #0
    strh r0, [r2, #0x38]
    mov r0, #1
    mov r1, #2
    strh r0, [r2, #0x3c]
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #0
    strh r1, [r0, #0x44]
    ldrh r0, [r0, #0x5e]
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    str r1, [sp]
    ldr r0, [sp]
    ldr r1, =0x0660c800
    mov r2, #0x1200
    bl func_02026a04
    bl func_ov003_0204f2b0
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
La7908:
    ldrh r1, [r1, #0x36]
    ands r0, r1, #1
    beq La7b88
    add r3, r4, #0x100
    ldrh r0, [r3, #0x38]
    cmp r0, #0
    bne La79e8
    ldrh r0, [r3, #0x3a]
    cmp r0, #0x20
    addlo sp, sp, #4
    ldmloia sp!, {r4, r5, r6, r7, lr}
    bxlo lr
    ldrh r0, [r4, #0xf4]
    cmp r0, #0
    bne La79a4
    add r0, r5, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    bne La7978
    mov r0, #1
    strh r0, [r4, #0xf4]
    add r1, r5, #0x200
    mov r2, #2
    strh r2, [r1, #0x50]
    mov r1, r0
    strh r0, [r3, #0x2a]
    bl func_02006504
    b La798c
La7978:
    mov r0, #1
    mov r2, #3
    mov r1, r0
    strh r2, [r4, #0xf4]
    bl func_02006504
La798c:
    add r0, r5, #0xb600
    mov r1, #0x14
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
La79a4:
    cmp r0, #2
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrh r0, [r3, #0x1c]
    add r2, r5, #0xb600
    mov r3, #0x14
    cmp r0, #0
    movne r0, #6
    strneh r0, [r4, #0xf4]
    mov r0, #1
    mov r1, r0
    strh r3, [r2, #0xc]
    bl func_02006504
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
La79e8:
    ldrh r0, [r3, #0x3c]
    cmp r0, #1
    bne La7a2c
    mov r0, #1
    mov r1, r0
    bl func_02006504
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x38]
    mov r1, #1
    strh r1, [r0, #0x3c]
    add r0, r5, #0xb600
    mov r1, #0x10
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
La7a2c:
    ldrh r2, [r3, #0x28]
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    cmp r2, #0
    beq La7b2c
    add r2, r5, #0x300
    ldrh r2, [r2, #0x52]
    cmp r2, #2
    bhi La7a60
    cmp r0, #3
    addlo r0, r0, #1
    mov r1, #0
    b La7b2c
La7a60:
    cmp r2, #3
    bne La7ac8
    cmp r0, #3
    bhs La7a9c
    cmp r1, #6
    bhs La7a90
    ldrh r2, [r3, #0x2e]
    cmp r2, #3
    movhs r1, #0
    addhs r0, r0, #1
    addlo r1, r1, #1
    b La7b2c
La7a90:
    add r0, r0, #1
    mov r1, #0
    b La7b2c
La7a9c:
    cmp r1, #2
    bhs La7abc
    ldrh r2, [r3, #0x2e]
    cmp r2, #3
    movhs r1, #0
    addhs r0, r0, #1
    addlo r1, r1, #1
    b La7b2c
La7abc:
    add r0, r0, #1
    mov r1, #0
    b La7b2c
La7ac8:
    cmp r2, #4
    bne La7b2c
    cmp r0, #3
    bhs La7b04
    cmp r1, #2
    bhs La7af8
    ldrh r2, [r3, #0x2e]
    cmp r2, #2
    movhs r1, #0
    addhs r0, r0, #1
    addlo r1, r1, #1
    b La7b2c
La7af8:
    add r0, r0, #1
    mov r1, #0
    b La7b2c
La7b04:
    cmp r1, #2
    bhs La7b24
    ldrh r2, [r3, #0x2e]
    cmp r2, #2
    movhs r1, #0
    addhs r0, r0, #1
    addlo r1, r1, #1
    b La7b2c
La7b24:
    add r0, r0, #1
    mov r1, #0
La7b2c:
    bl func_02008c74
    mov r0, #2
    mov r1, #0
    bl func_02005958
    cmp r0, #0
    addeq r0, r4, #0x100
    moveq r1, #1
    streqh r1, [r0, #0x4c]
    addne r0, r4, #0x100
    movne r1, #0
    strneh r1, [r0, #0x4c]
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
    mov r0, #1
    mov r1, r0
    add r2, r4, #0x100
    mov r3, #0x5a
    strh r3, [r2, #0x3e]
    bl func_02006504
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
La7b88:
    ands r0, r1, #0x40
    beq La7c1c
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
La7c1c:
    ands r0, r1, #0x80
    beq La7cb0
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
La7cb0:
    ands r0, r1, #0x10
    beq La7d0c
    add r0, r4, #0x100
    ldrh r1, [r0, #0x38]
    cmp r1, #1
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrh r0, [r0, #0x3c]
    cmp r0, #0
    bne La7ce8
    mov r0, #1
    mov r1, #0
    bl func_02006504
La7ce8:
    add r0, r4, #0x100
    mov r1, #1
    strh r1, [r0, #0x3c]
    add r0, r5, #0xb600
    mov r1, #2
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
La7d0c:
    ands r0, r1, #0x20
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
    bne La7d4c
    mov r0, #1
    mov r1, #0
    bl func_02006504
La7d4c:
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