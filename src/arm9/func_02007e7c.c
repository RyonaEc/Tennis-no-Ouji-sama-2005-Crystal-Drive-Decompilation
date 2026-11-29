#include "types.h"

extern u8 data_0203c0f8[];
extern u8 data_0203c0fa[];
extern u8 data_02042a68[];
extern u32 func_02004e08();
extern u32 func_02015574();
asm void func_02007e7c(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_02042a68
    ldr r3, [r0, #0x10]
    ldr r0, [r3]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L07f88
    ldrb r1, [r3, #0xb]
    cmp r1, #0x25
    ldreq r4, =0x0000031a
    beq L07fcc
    cmp r1, #0xb
    bne L07f34
    bl func_02004e08
    and r0, r0, #0x7f
    cmp r0, #0x40
    ldreq r4, =0x0000030e
    beq L07fcc
    bl func_02004e08
    ldr r2, =0x2aaaaaab
    ldr r3, =0x00000006
    smull r1, r12, r2, r0
    add r12, r12, r0, lsr #31
    smull r1, r2, r3, r12
    sub r12, r0, r1
    cmp r12, #5
    addls pc, pc, r12, lsl #2
    b L07fcc
    b L07f04
    b L07f0c
    b L07f14
    b L07f1c
    b L07f24
    b L07f2c
L07f04:
    ldr r4, =0x00000312
    b L07fcc
L07f0c:
    ldr r4, =0x00000313
    b L07fcc
L07f14:
    mov r4, #0x314
    b L07fcc
L07f1c:
    ldr r4, =0x00000315
    b L07fcc
L07f24:
    ldr r4, =0x00000316
    b L07fcc
L07f2c:
    ldr r4, =0x00000317
    b L07fcc
L07f34:
    mov r0, #0xc
    mul r2, r1, r0
    ldrh r0, [r3, #0xc]
    ldr r1, =data_0203c0f8
    cmp r0, #3
    ldrh r4, [r1, r2]
    ldreq r0, =data_0203c0fa
    ldreqh r4, [r0, r2]
    ldr r0, =0x00000312
    cmp r4, r0
    bne L07f6c
    bl func_02015574
    cmp r0, #0
    movne r4, #0x314
L07f6c:
    ldr r0, =0x00000315
    cmp r4, r0
    bne L07fcc
    bl func_02015574
    cmp r0, #0
    ldrne r4, =0x00000317
    b L07fcc
L07f88:
    ldrb r0, [r3, #0xa]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L07fcc
    b L07fac
    b L07fb4
    b L07fac
    b L07fac
    b L07fbc
L07fac:
    mov r4, #0x318
    b L07fcc
L07fb4:
    ldr r4, =0x00000319
    b L07fcc
L07fbc:
    ldrh r0, [r3, #0xe]
    cmp r0, #0
    movne r4, #0x318
    ldreq r4, =0x00000319
L07fcc:
    mov r0, r4
    ldmia sp!, {r4, lr}
    bx lr
}