#include "types.h"

extern u8 data_ov004_02067f78[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_0200fd40();
extern u32 func_ov004_0206256c();
asm void func_ov004_02061fc4(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r0, =data_ov004_020690a8
    ldr r1, =data_ov004_020690a0
    ldr r4, [r0]
    ldr r5, [r1]
    bl func_0200fd40
    ldr r2, [r4, #8]
    add r1, r5, #0x1000
    mov r5, r0
    cmp r2, #0
    ldr r4, [r1, #0x428]
    beq L62004
    cmp r2, #1
    beq L620b4
    b L62114
L62004:
    mov r0, #4
    bl func_ov004_0206256c
    cmp r0, #0
    addne sp, sp, #4
    movne r0, #0
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    mov r0, #3
    bl func_ov004_0206256c
    cmp r0, #0
    beq L62054
    ldr r0, =data_ov004_02067f78
    ldr r0, [r0, #0x14]
    cmp r5, r0
    blt L62054
    cmp r4, #0
    addeq sp, sp, #4
    moveq r0, #1
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
L62054:
    mov r0, #2
    bl func_ov004_0206256c
    cmp r0, #0
    addne sp, sp, #4
    movne r0, #0
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    mov r0, #1
    bl func_ov004_0206256c
    cmp r0, #0
    beq L620a4
    ldr r0, =data_ov004_02067f78
    ldr r0, [r0, #4]
    cmp r5, r0
    blt L620a4
    cmp r4, #0
    addeq sp, sp, #4
    moveq r0, #1
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
L620a4:
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    bx lr
L620b4:
    mov r0, #6
    bl func_ov004_0206256c
    cmp r0, #0
    addne sp, sp, #4
    movne r0, #0
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    mov r0, #5
    bl func_ov004_0206256c
    cmp r0, #0
    beq L62104
    ldr r0, =data_ov004_02067f78
    ldr r0, [r0, #0x24]
    cmp r5, r0
    blt L62104
    cmp r4, #0
    addeq sp, sp, #4
    moveq r0, #1
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
L62104:
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    bx lr
L62114:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}