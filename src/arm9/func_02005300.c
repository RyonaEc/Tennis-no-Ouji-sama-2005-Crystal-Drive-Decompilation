#include "types.h"

extern u8 data_02042a60[];
extern u8 data_02042a68[];
extern u32 func_020051a0();
extern u32 func_020156c0();
extern u32 func_02017b60();
extern u32 func_02017bb0();
extern u32 func_02025d24();
extern u32 func_020263cc();
extern u32 func_02026a04();
extern u32 func_02029d74();
extern u32 func_0202ae7c();
extern u32 func_0202ae90();
extern u32 func_0202b248();
extern u32 func_0202b43c();
extern u32 func_0202b540();
extern u32 func_0202b5cc();
asm void func_02005300(void)
{
    stmdb sp!, {r4, lr}
    sub sp, sp, #8
    mov r0, #0
    mov r1, #0x1f0000
    mov r2, #0x10
    bl func_02025d24
    mov r1, #0x1f0000
    mov r2, #0
    bl func_02017bb0
    ldr r1, =data_02042a68
    cmp r0, #0
    str r0, [r1]
    bne L05338
    bl func_020263cc
L05338:
    ldr r2, =data_02042a68
    mov r0, #9
    strh r0, [r2, #0x28]
    ldrh r3, [r2, #0x28]
    mov r0, #0
    mov r1, r0
    str r0, [r2, #0x20]
    strh r0, [r2, #0x24]
    strh r3, [r2, #0x26]
    bl func_02029d74
    mov r4, r0
    ldr r0, =data_02042a68
    mov r1, r4
    ldr r0, [r0]
    mov r2, #4
    bl func_02017b60
    ldr r1, =data_02042a68
    cmp r0, #0
    str r0, [r1, #4]
    beq L05390
    mov r1, r4
    bl func_02029d74
L05390:
    bl func_0202b5cc
    ldr r0, =data_02042a60
    bl func_0202b540
    ldr r0, =data_02042a60
    bl func_0202b43c
    mov r0, #5
    mov r1, #0x1e
    bl func_0202b248
    mov r0, #8
    bl func_0202ae90
    mov r0, #8
    bl func_0202ae7c
    ldr r0, =data_02042a68
    mov r1, #0x24
    ldr r0, [r0]
    mov r2, #4
    bl func_02017b60
    mov r1, r0
    ldr r0, =data_02042a68
    mov r2, #0
    str r1, [r0, #0xc]
    str r2, [sp]
    ldr r0, [sp]
    mov r2, #0x24
    bl func_02026a04
    mov r0, #1
    mov r1, #0x12
    bl func_020051a0
    bl func_020156c0
    add sp, sp, #8
    ldmia sp!, {r4, lr}
    bx lr
}