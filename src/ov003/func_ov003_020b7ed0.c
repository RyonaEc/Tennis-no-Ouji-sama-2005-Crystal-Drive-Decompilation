#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_020b7494();
extern u32 func_ov003_020b8904();
asm void func_ov003_020b7ed0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r0, =data_ov003_020eb720
    add r2, sp, #0
    ldr r7, [r0]
    mov r1, #0
    strh r1, [r2]
    strh r1, [r2, #2]
    add r0, r7, #0x8600
    ldrh r3, [r0, #0xc2]
    mov r0, #1
    ldr r6, =0x0400000a
    strh r3, [r7, #0x32]
    ldr r3, =0x04000008
    strh r0, [r7, #0x36]
    ldrh r0, [r3]
    ldr r5, =0x0400000e
    ldr r2, =0x0000b8dc
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r3]
    ldrh r4, [r6]
    ldr r0, =0x000001f9
    add r3, r7, #0xad00
    bic r4, r4, #3
    strh r4, [r6]
    ldrh r4, [r5]
    add r6, r7, r2
    bic r2, r4, #3
    orr r2, r2, #3
    strh r2, [r5]
    strh r1, [r3, #0xf4]
    bl func_ov003_02053ccc
    ldr r1, =0x04000048
    mov r5, #0
    ldrh r0, [r1]
    mov r8, #0x1c
    bic r0, r0, #0x3f
    orr r0, r0, #0x1b
    orr r0, r0, #0x20
    strh r0, [r1]
    ldr r0, =0x000091e8
    add r4, r7, r0
Lb7f7c:
    mul r1, r5, r8
    add r0, r4, r1
    ldr r12, [r4, r1]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r12, r3
    add r3, r3, r5, lsl #4
    add r1, r2, r1
    add r3, r3, #0x40
    add r2, r1, #0x58
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #8
    blo Lb7f7c
    mov r3, #0
    mov r2, #0x10
    add r1, r7, #0xb600
Lb7fe0:
    ldrh r0, [r1, #0x36]
    cmp r0, #0xdd
    addhi r0, r6, r3, lsl #2
    strhi r2, [r0, #0x10]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo Lb7fe0
    mov r0, #0
    bl func_ov003_020b8904
    add r0, r7, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    cmp r0, #0
    ldrne r0, =0x0000adee
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x118
    addeq r0, r7, #0x8600
    moveq r1, #1
    streqh r1, [r0, #0xd6]
    add r0, r7, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0x23
    movhi r1, #0x46
    strhih r1, [r0, #0xc2]
    add r0, r7, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r7, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r7, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r7, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, =0x00008808
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =0x0000b636
    ldr r1, =func_ov003_020b7494
    add r2, r7, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    str r1, [r7, #4]
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}