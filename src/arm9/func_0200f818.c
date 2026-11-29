#include "types.h"

extern u8 data_0203d080[];
extern u8 data_0203d081[];
extern u8 data_0203d082[];
extern u8 data_0203d083[];
extern u8 data_02042a68[];
extern void func_02005958(u32, u32);
extern u32 func_0200ff70();
extern u32 func_0200ffa8();
extern u32 func_02010198();
extern u32 func_020101b4();
asm void func_0200f818(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    mov r5, r0
    mov r4, r1
    mov r12, #1
    ldr r0, =data_02042a68
L0f830:
    ldr r2, [r0, #0x10]
    sub r1, r12, #1
    ldr r3, [r2, #0x154]
    add r2, r3, r12
    ldrb r2, [r2, #0x48c]
    add r1, r3, r1
    add r12, r12, #1
    strb r2, [r1, #0x48c]
    cmp r12, #5
    blt L0f830
    ldr r1, [r0, #0x10]
    mov r0, r4
    ldr r1, [r1, #0x154]
    strb r5, [r1, #0x490]
    bl func_0200ffa8
    mov r1, #0x18
    mul r1, r4, r1
    ldr r3, =data_0203d080
    mov r2, r0
    ldrb r0, [r3, r1]
    sub r0, r0, #1
    cmp r5, r0
    beq L0f8a0
    ldr r0, =data_0203d081
    ldrb r0, [r0, r1]
    sub r0, r0, #1
    cmp r5, r0
    bne L0f928
L0f8a0:
    cmp r2, #2
    bge L0f918
    mov r0, r4
    add r1, r2, #1
    bl func_0200ff70
    mov r0, #0x12
    bl func_020101b4
    cmp r0, #0
    bne L0f908
    mov r4, #0
    mov r5, r4
L0f8cc:
    mov r0, r5
    bl func_0200ffa8
    cmp r0, #1
    add r5, r5, #1
    addgt r4, r4, #1
    cmp r5, #0x3c
    blt L0f8cc
    cmp r4, #0x14
    blt L0f908
    mov r0, #0x12
    mov r1, #1
    bl func_02010198
    mov r0, #0
    mov r1, r0
    bl func_02005958
L0f908:
    add sp, sp, #4
    mov r0, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L0f918:
    add sp, sp, #4
    mov r0, #3
    ldmia sp!, {r4, r5, lr}
    bx lr
L0f928:
    ldr r0, =data_0203d082
    ldrb r0, [r0, r1]
    sub r0, r0, #1
    cmp r5, r0
    beq L0f950
    ldr r0, =data_0203d083
    ldrb r0, [r0, r1]
    sub r0, r0, #1
    cmp r5, r0
    bne L0f980
L0f950:
    cmp r2, #0
    addle sp, sp, #4
    movle r0, #1
    ldmleia sp!, {r4, r5, lr}
    bxle lr
    mov r0, r4
    sub r1, r2, #1
    bl func_0200ff70
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    bx lr
L0f980:
    mov r0, #2
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}