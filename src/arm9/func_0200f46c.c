#include "types.h"

extern u8 data_0203be00[];
extern u8 data_0203c2b8[];
extern u8 data_0203c678[];
extern u8 data_0203c679[];
extern u8 data_0203c67a[];
extern u8 data_02042294[];
extern u8 data_020422a4[];
extern u8 data_020422ac[];
extern u8 data_020422b4[];
extern u8 data_020422bc[];
extern u8 data_020422c4[];
extern u8 data_020422cc[];
extern u8 data_020422d4[];
extern u8 data_020422dc[];
extern u8 data_020422e4[];
extern u32 func_020263cc();
extern u32 func_0203668c();
asm void func_0200f46c(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r2, =data_0203c678
    mov r6, r0
    ldrb r4, [r2, r6, lsl #2]
    mov r5, r1
    ldr r12, =data_02042294
    mov r3, r5
    mov r2, #8
L0f48c:
    ldrb r1, [r12], #1
    ldrb r0, [r12], #1
    subs r2, r2, #1
    strb r1, [r3], #1
    strb r0, [r3], #1
    bne L0f48c
    cmp r4, #8
    addls pc, pc, r4, lsl #2
    b L0f544
    b L0f4d4
    b L0f4e4
    b L0f4f4
    b L0f504
    b L0f514
    b L0f524
    b L0f534
    b L0f4f4
    b L0f504
L0f4d4:
    ldr r1, =data_020422a4
    mov r0, r5
    bl func_0203668c
    b L0f548
L0f4e4:
    ldr r1, =data_020422ac
    mov r0, r5
    bl func_0203668c
    b L0f548
L0f4f4:
    ldr r1, =data_020422b4
    mov r0, r5
    bl func_0203668c
    b L0f548
L0f504:
    ldr r1, =data_020422bc
    mov r0, r5
    bl func_0203668c
    b L0f548
L0f514:
    ldr r1, =data_020422c4
    mov r0, r5
    bl func_0203668c
    b L0f548
L0f524:
    ldr r1, =data_020422cc
    mov r0, r5
    bl func_0203668c
    b L0f548
L0f534:
    ldr r1, =data_020422d4
    mov r0, r5
    bl func_0203668c
    b L0f548
L0f544:
    bl func_020263cc
L0f548:
    ldr r0, =data_0203c679
    cmp r4, #6
    mov r1, r6, lsl #2
    ldrb r2, [r0, r6, lsl #2]
    bne L0f570
    ldr r1, =data_0203be00
    mov r0, r5
    add r1, r1, r2, lsl #4
    bl func_0203668c
    b L0f5a8
L0f570:
    cmp r2, #0x2b
    bne L0f598
    ldr r0, =data_0203c67a
    ldrb r0, [r0, r1]
    cmp r0, #0
    beq L0f598
    ldr r1, =data_020422dc
    mov r0, r5
    bl func_0203668c
    b L0f5a8
L0f598:
    ldr r1, =data_0203c2b8
    mov r0, r5
    add r1, r1, r2, lsl #4
    bl func_0203668c
L0f5a8:
    ldr r1, =data_020422e4
    mov r0, r5
    bl func_0203668c
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}