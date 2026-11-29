#include "types.h"

extern u8 data_ov003_020eb720[];
extern void func_02005958(u32, u32);
extern u32 func_02006584();
extern u32 func_ov003_020d77b4();
asm void func_ov003_020d64b0(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r5, [r1]
    add r1, r5, #0x8700
    ldrh r1, [r1, #0x36]
    add r4, r5, r0
    cmp r1, #5
    bhs Ld64e4
    mov r0, #0
    bl func_ov003_020d77b4
    b Ld655c
Ld64e4:
    ldr r2, =0x04001000
    add r0, r5, #0x8600
    ldr r1, [r2]
    bic r1, r1, #0x1f00
    orr r1, r1, #0x100
    str r1, [r2]
    ldrh r0, [r0, #0xce]
    cmp r0, #1
    bne Ld6514
    mov r0, #1
    mov r1, #0
    bl func_02005958
Ld6514:
    add r0, r5, #0x8600
    mov r1, #0
    strh r1, [r0, #0xc2]
    add r1, r5, #0x100
    ldrh r1, [r1, #0x2c]
    mov r2, #0x59
    cmp r1, #0
    movne r1, #0x59
    strneh r1, [r0, #0xc0]
    moveq r1, #0x5b
    streqh r1, [r0, #0xc0]
    add r1, r5, #0x8600
    mov r0, #0x20
    strh r2, [r1, #0xc0]
    bl func_02006584
    add r0, r5, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
Ld655c:
    ldrh r0, [r4, #0xc]
    cmp r0, #0
    bne Ld6574
    ldrh r0, [r4, #0x10]
    cmp r0, #0
    beq Ld658c
Ld6574:
    ldr r0, =0x00008736
    add r1, r5, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Ld65b8
Ld658c:
    ldr r0, =0x00008736
    mov r3, #0
    add r2, r5, r0
Ld6598:
    ldrh r1, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r3, r0, lsr #0x10
    strh r1, [r2]
    cmp r3, #5
    blo Ld6598
Ld65b8:
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}