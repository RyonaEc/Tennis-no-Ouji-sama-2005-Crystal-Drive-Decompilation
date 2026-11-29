#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_020b672c();
extern u32 func_ov003_020b6c88();
extern u32 func_ov003_020b748c();
asm void func_ov003_020b6e5c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0
    ldr r4, [r0]
    mov r0, #0
    strh r0, [r1]
    add r2, r4, #0x8600
    strh r0, [r1, #2]
    ldrh r1, [r2, #0xc2]
    ldr r5, =0x04000008
    ldr lr, =0x0400000a
    strh r1, [r4, #0x32]
    ldrh r3, [r5]
    ldr r12, =0x0400000e
    add r1, r4, #0xad00
    bic r3, r3, #3
    orr r3, r3, #2
    strh r3, [r5]
    ldrh r3, [lr]
    bic r3, r3, #3
    strh r3, [lr]
    ldrh r3, [r12]
    bic r3, r3, #3
    orr r3, r3, #3
    strh r3, [r12]
    strh r0, [r1, #0xf4]
    ldrh r0, [r2, #0xc4]
    cmp r0, #5
    beq Lb6ef4
    ldrh r0, [r2, #0xd6]
    cmp r0, #0
    bne Lb6ef4
    add r0, r4, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne Lb6ef4
    bl func_ov003_020b6c88
Lb6ef4:
    ldr r0, =0x000001f9
    bl func_ov003_02053ccc
    ldr r2, =0x04000048
    mov r0, #0
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x1b
    orr r1, r1, #0x20
    strh r1, [r2]
    bl func_ov003_020b748c
    add r0, r4, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    cmp r0, #0
    ldrne r0, =0x0000adee
    addne r1, r4, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r4, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r4, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r4, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r4, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, =0x00008808
    addne r1, r4, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =0x0000b636
    ldr r1, =func_ov003_020b672c
    add r2, r4, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    str r1, [r4, #4]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}