#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02008c60();
asm void func_ov003_02055eb0(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_ov003_020eb720
    ldr r4, [r0]
    bl func_02008c60
    cmp r0, #0
    bne L55f58
    add r0, r4, #0x300
    ldrh r1, [r0, #0x52]
    cmp r1, #0
    bne L55efc
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    addeq r0, r4, #0x100
    moveq r1, #1
    streqh r1, [r0, #0x42]
    addne r0, r4, #0x100
    movne r1, #2
    strneh r1, [r0, #0x42]
    b L55fb8
L55efc:
    cmp r1, #1
    bne L55f28
    ldrh r0, [r0, #0x50]
    cmp r0, #1
    addeq r0, r4, #0x100
    moveq r1, #4
    streqh r1, [r0, #0x42]
    addne r0, r4, #0x100
    movne r1, #2
    strneh r1, [r0, #0x42]
    b L55fb8
L55f28:
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    addls r0, r4, #0x100
    movls r1, #3
    strlsh r1, [r0, #0x42]
    addhi r0, r4, #0x100
    movhi r1, #0
    strhih r1, [r0, #0x42]
    b L55fb8
L55f58:
    bl func_02008c60
    cmp r0, #1
    bne L55fac
    add r0, r4, #0x300
    ldrh r1, [r0, #0x52]
    cmp r1, #0
    addeq r0, r4, #0x100
    moveq r1, #1
    streqh r1, [r0, #0x42]
    beq L55fb8
    cmp r1, #1
    beq L55fb8
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    addls r0, r4, #0x100
    movls r1, #3
    strlsh r1, [r0, #0x42]
    b L55fb8
L55fac:
    add r0, r4, #0x100
    mov r1, #1
    strh r1, [r0, #0x42]
L55fb8:
    mov r0, #0
    ldmia sp!, {r4, lr}
    bx lr
}