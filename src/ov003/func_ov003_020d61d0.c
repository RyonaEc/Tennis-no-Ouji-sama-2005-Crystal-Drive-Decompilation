#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02021280(u32);
extern void func_ov003_0205e604(u32 a0, u32 a1);
asm void func_ov003_020d61d0(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_ov003_020eb720
    cmp r0, #0
    ldr r4, [r1]
    beq Ld61f0
    cmp r0, #1
    beq Ld62b0
    b Ld62cc
Ld61f0:
    mov r0, #2
    bl func_02021280
    ldr r1, =0x0400000a
    ldr r2, =0x00001f10
    ldrh r5, [r1]
    ldr r0, =0x0400000c
    ldr r3, =0x00005b04
    and r5, r5, #0x43
    orr r2, r5, r2
    strh r2, [r1]
    ldrh r5, [r0]
    ldr r12, =0x0400000e
    ldr r2, =0x00001d90
    and r5, r5, #0x43
    orr r3, r5, r3
    strh r3, [r0]
    ldrh r3, [r12]
    ldr lr, =0x0400001c
    mov r5, #0
    and r3, r3, #0x43
    orr r2, r3, r2
    strh r2, [r12]
    ldrh r6, [r12]
    add r3, r4, #0xad00
    ldr r2, =0x000001ff
    bic r4, r6, #3
    orr r4, r4, #3
    strh r4, [r12]
    ldrh r6, [r1]
    ldr r12, =0x04000018
    ldr r4, =0x01ff0000
    bic r6, r6, #3
    strh r6, [r1]
    ldrh r6, [r0]
    ldr r1, =0x04000014
    bic r6, r6, #3
    strh r6, [r0]
    str r5, [lr]
    ldrh r0, [r3, #0xf0]
    and r0, r0, r2
    str r0, [r12]
    ldrh r12, [r3, #0xec]
    ldrh r0, [r3, #0xee]
    and r2, r12, r2
    and r0, r4, r0, lsl #16
    orr r0, r2, r0
    str r0, [r1]
    b Ld62cc
Ld62b0:
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Ld62cc
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e604
Ld62cc:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}