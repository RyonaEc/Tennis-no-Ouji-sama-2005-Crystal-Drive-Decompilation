#include "types.h"

extern u8 data_ov005_020c9740[];
asm void func_ov005_0205544c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r1, =data_ov005_020c9740
    ldr r2, =0x000001fa
    ldr sb, [r1]
    ldr r1, =0x0000460c
    cmp r0, r2
    add r8, sb, r1
    mov r1, #0
    bne L554cc
    ldrsh r2, [r8, #0x24]
    cmp r2, #0x10
    addlt r3, r8, #0x24
    ldrltsh r2, [r3]
    addge r1, r1, #1
    movge r1, r1, lsl #0x10
    addlt r2, r2, #1
    strlth r2, [r3]
    ldrsh r2, [r8, #0x26]
    movge r1, r1, lsr #0x10
    cmp r2, #0x90
    addgt r3, r8, #0x26
    ldrgtsh r2, [r3]
    addle r1, r1, #1
    movle r1, r1, lsl #0x10
    subgt r2, r2, #1
    movle r1, r1, lsr #0x10
    strgth r2, [r3]
    cmp r1, #2
    moveq r1, #4
    movne r1, #0
    b L55780
L554cc:
    ldr r2, =0x000001fb
    cmp r0, r2
    bne L55530
    ldrsh r2, [r8, #0x24]
    cmp r2, #0x30
    addgt r3, r8, #0x24
    ldrgtsh r2, [r3]
    addle r1, r1, #1
    movle r1, r1, lsl #0x10
    subgt r2, r2, #1
    strgth r2, [r3]
    ldrsh r2, [r8, #0x26]
    movle r1, r1, lsr #0x10
    cmp r2, #0x70
    addlt r3, r8, #0x26
    ldrltsh r2, [r3]
    addge r1, r1, #1
    movge r1, r1, lsl #0x10
    addlt r2, r2, #1
    movge r1, r1, lsr #0x10
    strlth r2, [r3]
    cmp r1, #2
    moveq r1, #4
    movne r1, #0
    b L55780
L55530:
    cmp r0, #0x1fc
    bne L5556c
    ldrsh r2, [r8, #0x24]
    cmp r2, #0
    addgt r3, r8, #0x24
    ldrgtsh r2, [r3]
    addle r1, r1, #1
    movle r1, r1, lsl #0x10
    subgt r2, r2, #2
    movle r1, r1, lsr #0x10
    strgth r2, [r3]
    cmp r1, #1
    moveq r1, #4
    movne r1, #0
    b L55780
L5556c:
    cmp r0, #7
    bne L555cc
    ldrsh r2, [r8, #0x20]
    cmp r2, #0
    addgt r3, r8, #0x20
    ldrgtsh r2, [r3]
    addle r1, r1, #1
    movle r1, r1, lsl #0x10
    subgt r2, r2, #0xc
    strgth r2, [r3]
    ldrsh r2, [r8, #0x22]
    movle r1, r1, lsr #0x10
    cmp r2, #0xff
    addlt r3, r8, #0x22
    ldrltsh r2, [r3]
    addge r1, r1, #1
    movge r1, r1, lsl #0x10
    addlt r2, r2, #0xc
    movge r1, r1, lsr #0x10
    strlth r2, [r3]
    cmp r1, #2
    moveq r1, #4
    movne r1, #0
    b L55780
L555cc:
    cmp r0, #0x3e8
    beq L55780
    ldr r2, =0x000001f9
    cmp r0, r2
    beq L556d4
    ldrsh r2, [r8, #0x20]
    cmp r2, #0
    addgt r3, r8, #0x20
    ldrgtsh r2, [r3]
    subgt r2, r2, #0xc
    strgth r2, [r3]
    ldrsh r2, [r8, #0x20]
    cmp r2, #0
    addle r3, r8, #0x20
    ldrlesh r2, [r3]
    addgt r1, r1, #1
    movgt r1, r1, lsl #0x10
    suble r2, r2, #0xc
    strleh r2, [r3]
    ldrsh r2, [r8, #0x22]
    movgt r1, r1, lsr #0x10
    cmp r2, #0x100
    addlt r3, r8, #0x22
    ldrltsh r2, [r3]
    addlt r2, r2, #0xc
    strlth r2, [r3]
    ldrsh r2, [r8, #0x22]
    cmp r2, #0x100
    addlt r3, r8, #0x22
    ldrltsh r2, [r3]
    addge r1, r1, #1
    movge r1, r1, lsl #0x10
    addlt r2, r2, #0xc
    strlth r2, [r3]
    ldrsh r2, [r8, #0x24]
    movge r1, r1, lsr #0x10
    cmp r2, #0
    addgt r3, r8, #0x24
    ldrgtsh r2, [r3]
    subgt r2, r2, #9
    strgth r2, [r3]
    ldrsh r2, [r8, #0x24]
    cmp r2, #0
    addle r3, r8, #0x24
    ldrlesh r2, [r3]
    addgt r1, r1, #1
    movgt r1, r1, lsl #0x10
    suble r2, r2, #9
    strleh r2, [r3]
    ldrsh r2, [r8, #0x26]
    movgt r1, r1, lsr #0x10
    cmp r2, #0xc0
    addlt r3, r8, #0x26
    ldrltsh r2, [r3]
    addlt r2, r2, #9
    strlth r2, [r3]
    ldrsh r2, [r8, #0x26]
    cmp r2, #0xc0
    addlt r3, r8, #0x26
    ldrltsh r2, [r3]
    addge r1, r1, #1
    movge r1, r1, lsl #0x10
    addlt r2, r2, #9
    strlth r2, [r3]
    movge r1, r1, lsr #0x10
    b L55780
L556d4:
    ldrsh r2, [r8, #0x20]
    cmp r2, #0
    addgt r3, r8, #0x20
    ldrgtsh r2, [r3]
    addle r1, r1, #1
    movle r1, r1, lsl #0x10
    subgt r2, r2, #6
    strgth r2, [r3]
    ldrsh r2, [r8, #0x22]
    movle r1, r1, lsr #0x10
    cmp r2, #0xff
    addlt r3, r8, #0x22
    ldrltsh r2, [r3]
    addge r1, r1, #1
    movge r1, r1, lsl #0x10
    addlt r2, r2, #6
    strlth r2, [r3]
    ldrsh r2, [r8, #0x22]
    movge r1, r1, lsr #0x10
    cmp r2, #0xff
    movgt r2, #0xff
    strgth r2, [r8, #0x22]
    ldrsh r2, [r8, #0x24]
    cmp r2, #0
    addgt r3, r8, #0x24
    ldrgtsh r2, [r3]
    addle r1, r1, #1
    movle r1, r1, lsl #0x10
    subgt r2, r2, #4
    strgth r2, [r3]
    ldrsh r2, [r8, #0x26]
    movle r1, r1, lsr #0x10
    cmp r2, #0xc0
    addlt r3, r8, #0x26
    ldrltsh r2, [r3]
    addge r1, r1, #1
    movge r1, r1, lsl #0x10
    addlt r2, r2, #4
    movge r1, r1, lsr #0x10
    strlth r2, [r3]
    cmp r1, #4
    moveq r1, #4
    movne r1, #0
L55780:
    add r10, sb, #0x4300
    ldrsh r7, [r8, #0x20]
    ldrh r11, [r10, #0x8e]
    ldrsh r6, [r8, #0x22]
    cmp r7, #0
    ldrsh r5, [r8, #0x24]
    ldrsh r4, [r8, #0x26]
    ldrsh lr, [r8, #0x28]
    movlt r7, #0
    ldrsh r12, [r8, #0x2a]
    cmp lr, #0
    movlt lr, #0
    cmp r6, #0xff
    movgt r6, #0xff
    ldrsh r3, [r8, #0x2c]
    ldrsh r2, [r8, #0x2e]
    mov r11, r11, lsl #1
    cmp r12, #0xff
    strh r7, [r8, r11]
    ldrh r7, [r10, #0x8e]
    movgt r12, #0xff
    add r7, r8, r7, lsl #1
    strh r6, [r7, #4]
    ldrh r6, [r10, #0x8e]
    add r6, r8, r6, lsl #1
    strh r5, [r6, #8]
    ldrh r5, [r10, #0x8e]
    add r5, r8, r5, lsl #1
    strh r4, [r5, #0xc]
    ldrh r4, [r10, #0x8e]
    add r4, r8, r4, lsl #1
    strh lr, [r4, #0x10]
    ldrh r4, [r10, #0x8e]
    add r4, r8, r4, lsl #1
    strh r12, [r4, #0x14]
    ldrh r4, [r10, #0x8e]
    add r4, r8, r4, lsl #1
    strh r3, [r4, #0x18]
    ldrh r3, [r10, #0x8e]
    add r3, r8, r3, lsl #1
    strh r2, [r3, #0x1c]
    ldrh r2, [r10, #0x8e]
    mov r3, #1
    cmp r2, #0
    movne r2, #0
    strneh r2, [r10, #0x8e]
    moveq r2, #1
    streqh r2, [r10, #0x8e]
    add r2, sb, #0x4300
    strh r3, [r2, #0x90]
    cmp r1, #4
    moveq r2, #0x4000000
    ldreq r1, [r2]
    biceq r1, r1, #0xe000
    streq r1, [r2]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}