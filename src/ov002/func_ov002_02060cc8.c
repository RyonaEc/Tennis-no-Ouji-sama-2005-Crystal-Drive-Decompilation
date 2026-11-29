#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_020065b0();
extern u32 func_ov002_0206004c();
asm void func_ov002_02060cc8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r2, =data_ov002_02102070
    ldr r1, =0x000047ac
    ldr r6, [r2]
    ldr r2, =0x000036ac
    mov r7, r0
    add r5, r6, #0x2e4
    add r4, r6, r1
    add r8, r6, r2
    bl func_ov002_0206004c
    ldrb r1, [r8, #0x25]
    and r2, r0, #0xff
    mov r0, #0x158
    mla r5, r2, r0, r5
    cmp r1, #1
    bne L60d3c
    cmp r7, #3
    bne L60d3c
    ldrb r0, [r4, #0x20]
    cmp r0, #1
    beq L60d2c
    cmp r0, #2
    bne L60d34
    mov r1, #0
    b L60d68
L60d2c:
    mov r1, #1
    b L60d68
L60d34:
    mov r1, #2
    b L60d68
L60d3c:
    ldrb r0, [r6, #0x100]
    cmp r0, #2
    beq L60d54
    cmp r0, #3
    beq L60d5c
    b L60d64
L60d54:
    mov r1, #0
    b L60d68
L60d5c:
    mov r1, #1
    b L60d68
L60d64:
    mov r1, #2
L60d68:
    cmp r1, #2
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    cmp r7, #1
    beq L60d94
    cmp r7, #2
    beq L60dcc
    cmp r7, #3
    beq L60e04
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L60d94:
    ldrb r0, [r5, #2]
    mov r0, r0, lsr #1
    cmp r0, r1
    bne L60db8
    ldr r1, =0x0000031b
    mov r0, #0
    bl func_020065b0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L60db8:
    mov r0, #0
    mov r1, #0x31c
    bl func_020065b0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L60dcc:
    ldrb r0, [r5, #2]
    mov r0, r0, lsr #1
    cmp r0, r1
    bne L60df0
    ldr r1, =0x0000031d
    mov r0, #0
    bl func_020065b0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L60df0:
    ldr r1, =0x0000031e
    mov r0, #0
    bl func_020065b0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L60e04:
    ldrb r0, [r5, #2]
    mov r0, r0, lsr #1
    cmp r0, r1
    bne L60e28
    ldr r1, =0x0000031f
    mov r0, #0
    bl func_020065b0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L60e28:
    mov r0, #0
    mov r1, #0x320
    bl func_020065b0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}