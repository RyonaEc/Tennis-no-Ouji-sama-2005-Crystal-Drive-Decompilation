#include "types.h"

extern u8 data_ov009_02054f84[];
extern u32 func_ov009_0204db24();
extern u32 func_ov009_0204e0d0();
extern u32 func_ov009_02051080();
extern u32 func_ov009_020515c8();
asm void func_ov009_02051870(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r0, =data_ov009_02054f84
    add r1, sp, #0
    ldr r5, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r1, r5, #0x200
    ldrh r3, [r1, #0xfa]
    mov r2, #1
    ldr r12, =0x0400000a
    strh r3, [r5, #0x32]
    ldr r3, =0x04000008
    strh r2, [r5, #0x36]
    ldrh r2, [r3]
    ldr lr, =0x0400000e
    ldr r1, =0x00003714
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r3]
    ldrh r4, [r12]
    add r2, r5, #0x2a00
    add r3, r5, #0x3200
    bic r4, r4, #3
    strh r4, [r12]
    ldrh r12, [lr]
    add r4, r5, r1
    bic r1, r12, #3
    orr r1, r1, #3
    strh r1, [lr]
    strh r0, [r2, #0x2c]
    ldrh r0, [r3, #0x44]
    cmp r0, #0
    bne L51910
    add r0, r5, #0x300
    ldrh r0, [r0, #0xe]
    cmp r0, #0
    bne L51910
    bl func_ov009_020515c8
L51910:
    ldr r0, =0x000001f9
    bl func_ov009_0204e0d0
    ldr r1, =0x04000048
    add r12, r5, #0xe20
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x1b
    orr r0, r0, #0x20
    strh r0, [r1]
    ldrh r1, [r4, #0x10]
    mov r0, r1, lsl #6
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #5
    add r0, r1, r0, lsr #26
    mov r0, r0, lsl #0xa
    mov lr, r0, asr #0x10
    cmp lr, #0x100
    movgt lr, #0x100
    add r0, r5, #0x2a00
    strh lr, [r0, #0x28]
    ldr r3, [r12]
    ldr r2, [r12, #8]
    ldr r1, [r12, #4]
    ldr r0, [r12, #0xc]
    add r2, r3, r2
    sub r2, r2, lr
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r12, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov009_0204db24
    mov r1, #0x4000000
    ldr r0, [r1]
    ldr r2, =0x0400000c
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1c00
    str r0, [r1]
    ldrh r1, [r2]
    add r0, r5, #0x300
    bic r1, r1, #3
    strh r1, [r2]
    ldrh r1, [r0, #0xe]
    cmp r1, #4
    movhi r1, #0
    strhih r1, [r0, #0x6e]
    addhi r0, r5, #0x200
    movhi r1, #0x61
    strhih r1, [r0, #0xfa]
    add r1, r5, #0x300
    ldrh r0, [r1, #6]
    cmp r0, #2
    bne L51a28
    ldr r0, =0x0000030e
    mov r3, #0
    add r2, r5, r0
L519fc:
    ldrh r0, [r1, #0xe]
    cmp r0, #0
    ldrneh r0, [r2]
    addne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L519fc
    b L51a44
L51a28:
    ldrh r0, [r1, #0xe]
    cmp r0, #0
    ldrne r0, =0x0000030e
    addne r1, r5, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
L51a44:
    add r0, r5, #0x3200
    ldrh r0, [r0, #0x44]
    mov r2, #0
    cmp r0, #0
    ldrne r0, =0x00003244
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L51a68:
    add r1, r5, r2, lsl #1
    add r0, r1, #0x400
    ldrh r0, [r0, #0x40]
    cmp r0, #0
    addne r1, r1, #0x440
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #5
    blo L51a68
    add r0, r5, #0x3200
    ldrh r3, [r0, #0x6e]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r12, r1, r3
    add r12, r12, r3, lsr #31
    smull r0, r1, r2, r12
    sub r12, r3, r0
    cmp r12, #1
    bne L51ae4
    ldr r0, =0x00003294
    add r1, r5, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
L51ae4:
    ldr r0, =0x0000326e
    add r1, r5, #0x3200
    add r2, r5, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x70]
    ldr r2, =0x0000000a
    cmp r0, #2
    ldrhi r0, =0x00003270
    addhi r1, r5, r0
    ldrhih r0, [r1]
    subhi r0, r0, #1
    strhih r0, [r1]
    add r0, r5, #0x3200
    ldrh r3, [r0, #0x6e]
    ldr r1, =0x66666667
    smull r0, r12, r1, r3
    mov r12, r12, asr #2
    mov r0, r3, lsr #0x1f
    add r12, r0, r12
    smull r0, r1, r2, r12
    sub r12, r3, r0
    cmp r12, #1
    bne L51b7c
    ldr r0, =0x00003296
    ldr r1, =0x55555556
    add lr, r5, r0
    ldrh r0, [lr]
    ldr r2, =0x00000003
    add r0, r0, #1
    strh r0, [lr]
    ldrh r3, [lr]
    smull r0, r12, r1, r3
    add r12, r12, r3, lsr #31
    smull r0, r1, r2, r12
    sub r12, r3, r0
    strh r12, [lr]
L51b7c:
    add r0, r5, #0x3200
    ldrh r3, [r0, #0x6e]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r12, r1, r3
    add r12, r12, r3, lsr #31
    smull r0, r1, r2, r12
    sub r12, r3, r0
    cmp r12, #1
    ldreq r0, =0x00003298
    ldr r2, =0x0000000a
    addeq r1, r5, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    add r0, r5, #0x3200
    ldrh r3, [r0, #0x6e]
    ldr r1, =0x66666667
    smull r0, r12, r1, r3
    mov r12, r12, asr #2
    mov r0, r3, lsr #0x1f
    add r12, r0, r12
    smull r0, r1, r2, r12
    sub r12, r3, r0
    cmp r12, #1
    bne L51c18
    ldr r0, =0x0000329a
    ldr r1, =0x55555556
    add lr, r5, r0
    ldrh r0, [lr]
    ldr r2, =0x00000003
    add r0, r0, #1
    strh r0, [lr]
    ldrh r3, [lr]
    smull r0, r12, r1, r3
    add r12, r12, r3, lsr #31
    smull r0, r1, r2, r12
    sub r12, r3, r0
    strh r12, [lr]
L51c18:
    ldr r0, =0x0000044a
    mov r3, #0
    add r2, r5, r0
    add r1, r5, #0x400
L51c28:
    ldrh r0, [r1, #0x4a]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L51c28
    ldr r0, =0x0000044c
    mov r3, #0
    add r2, r5, r0
    add r1, r5, #0x400
L51c60:
    ldrh r0, [r1, #0x4c]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L51c60
    ldr r0, =func_ov009_02051080
    mov r2, #0
    str r0, [r5, #4]
L51c94:
    add r1, r4, r2, lsl #1
    ldrh r0, [r1, #0x10]
    cmp r0, #0
    ldrneh r0, [r1, #0x10]!
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #8
    blo L51c94
    add r0, r5, #0x100
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    addne r1, r5, #0x11c
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}