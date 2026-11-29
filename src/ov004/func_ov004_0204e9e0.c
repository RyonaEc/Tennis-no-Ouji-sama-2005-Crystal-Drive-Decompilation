#include "types.h"

extern u8 data_ov004_020690a8[];
extern u32 func_0201975c();
extern u32 func_020197dc();
extern u32 func_0201987c();
extern u32 func_02019950();
extern u32 func_02019974();
extern u32 func_020199f0();
extern u32 func_ov004_02051ce8();
extern u32 func_ov004_020525d0();
extern u32 func_ov004_020542c0();
asm void func_ov004_0204e9e0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r0, =data_ov004_020690a8
    ldr r4, [r0]
    add r0, r4, #0x3000
    ldr r0, [r0, #0x8ac]
    cmp r0, #0
    bne L4ea94
    ldr r0, =0x000034d4
    add r0, r4, r0
    bl func_020199f0
    mov r7, r4
    add r6, r4, #0x530
    add r5, r4, #0x5c0
    mov r8, #0
    mov sb, r8
L4ea20:
    ldr r0, [r7, #0x530]
    cmp r0, #0
    beq L4ea6c
    ldr r1, [r7, #0x5c8]
    cmp r1, #0
    beq L4ea40
    mov r0, r6
    blx r1
L4ea40:
    ldr r0, [r7, #0x5a0]
    cmp r0, #0
    beq L4ea6c
    bl func_0201987c
    ldr r0, [r7, #0x5a4]
    ldr r1, [r7, #0x5a8]
    mov r2, sb
    bl func_0201975c
    mov r0, r5
    bl func_02019974
    bl func_020197dc
L4ea6c:
    add r8, r8, #1
    cmp r8, #0x30
    add r7, r7, #0xac
    add r6, r6, #0xac
    add r5, r5, #0xac
    blt L4ea20
    bl func_02019950
    add r0, r4, #0x3000
    mov r1, #1
    str r1, [r0, #0x8ac]
L4ea94:
    ldr r0, =0x000035f0
    add r0, r4, r0
    bl func_ov004_020525d0
    ldr r0, =0x00003610
    add r0, r4, r0
    bl func_ov004_020525d0
    ldr r0, =0x00003710
    add r0, r4, r0
    bl func_ov004_020542c0
    ldr r0, =0x00003630
    add r0, r4, r0
    bl func_ov004_02051ce8
    ldr r0, =0x000036a0
    add r0, r4, r0
    bl func_ov004_02051ce8
    ldr r0, =0x04000540
    mov r1, #0
    str r1, [r0]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}