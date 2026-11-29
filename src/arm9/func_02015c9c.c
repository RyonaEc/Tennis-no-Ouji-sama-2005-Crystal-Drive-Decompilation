#include "types.h"

extern u8 data_020422f4[];
extern u8 data_02042ae4[];
extern u8 data_02042af0[];
extern u8 data_02042b20[];
extern u8 data_02042b60[];
extern u8 data_02042fa4[];
extern u8 data_02042fa5[];
extern u8 data_02042fa6[];
extern u8 data_02042fa7[];
extern u8 data_02042fa8[];
extern u8 data_02042fa9[];
extern u8 data_02042fd6[];
extern u32 func_02015894();
extern u32 func_020176f0();
extern u32 func_0202ec1c();
asm void func_02015c9c(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r0, =data_02042af0
    ldrh r0, [r0]
    cmp r0, #1
    beq L15cc4
    cmp r0, #2
    beq L15d4c
    cmp r0, #3
    beq L15d4c
    b L15db4
L15cc4:
    ldr r0, =data_020422f4
    ldr r1, =data_02042ae4
    ldrh r2, [r0]
    mov r0, #1
    ldrh r1, [r1]
    sub r3, r2, #1
    mov r3, r0, lsl r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    ands r3, r1, r3
    bne L15d1c
L15cf0:
    add r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #0xe
    movhi r2, r0
    sub r3, r2, #1
    mov r3, r0, lsl r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    ands r3, r1, r3
    beq L15cf0
L15d1c:
    ldr r1, =data_020422f4
    ldr r0, =data_02042b60
    mov r3, #0xff
    strh r2, [r1]
    strh r2, [r0, #4]
    strb r3, [r0, #8]
    strb r3, [r0, #9]
    strb r3, [r0, #0xa]
    strb r3, [r0, #0xb]
    strb r3, [r0, #0xc]
    strb r3, [r0, #0xd]
    b L15db4
L15d4c:
    ldr r1, =data_02042b20
    mov r0, #0xc0
    ldr r3, [r1]
    ldr r1, =data_02042fd6
    mul r2, r3, r0
    ldr r0, =data_02042fa4
    ldr r6, =data_02042fa5
    ldr r5, =data_02042fa6
    ldr r4, =data_02042fa7
    ldr lr, =data_02042fa8
    ldr r12, =data_02042fa9
    ldrh r1, [r1, r2]
    ldr r3, =data_02042b60
    ldrb r0, [r0, r2]
    ldrb r6, [r6, r2]
    ldrb r5, [r5, r2]
    ldrb r4, [r4, r2]
    ldrb lr, [lr, r2]
    ldrb r2, [r12, r2]
    strh r1, [r3, #4]
    strb r0, [r3, #8]
    strb r6, [r3, #9]
    strb r5, [r3, #0xa]
    strb r4, [r3, #0xb]
    strb lr, [r3, #0xc]
    strb r2, [r3, #0xd]
L15db4:
    ldr r0, =func_02015894
    ldr r1, =data_02042b60
    bl func_0202ec1c
    cmp r0, #2
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    bl func_020176f0
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}