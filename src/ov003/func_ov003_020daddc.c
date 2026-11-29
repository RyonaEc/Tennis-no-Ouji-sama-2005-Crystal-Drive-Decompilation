#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_02050460();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_020da284();
extern u32 func_ov003_020daa20();
extern u32 func_ov003_020dbad4();
asm void func_ov003_020daddc(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0
    ldr r5, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r3, r5, #0x8600
    ldrh r2, [r3, #0xc2]
    ldr r4, =0x04000008
    ldr r6, =0x0400000a
    strh r2, [r5, #0x32]
    ldrh r2, [r4]
    ldr r1, =0x0000b8dc
    ldr r12, =0x0400000e
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r4]
    ldrh lr, [r6]
    add r4, r5, r1
    add r2, r5, #0xad00
    bic r1, lr, #3
    strh r1, [r6]
    ldrh r1, [r12]
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r12]
    strh r0, [r2, #0xf4]
    ldrh r0, [r3, #0xd6]
    cmp r0, #0
    bne Ldae80
    add r0, r5, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne Ldae80
    add r0, r4, #0x300
    ldrh r0, [r0, #0x46]
    cmp r0, #0
    bne Ldae80
    bl func_ov003_020daa20
Ldae80:
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne Ldaf28
    mov r0, #3
    bl func_ov003_0204c8a0
    add r1, r5, #0x100
    strh r0, [r1, #0xae]
    ldrh r0, [r1, #0xae]
    cmp r0, #0
    beq Ldaf28
    cmp r0, #1
    bne Ldaf18
    add r0, r5, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne Ldaf28
    ldrh r1, [r0, #0x5e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x5e]
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    ldr r1, =0x0660c800
    bl func_02026a04
    bl func_ov003_0204f2b0
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b Ldaf28
Ldaf18:
    cmp r0, #0xb
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
Ldaf28:
    add r0, r5, #0x8600
    add r1, r5, #0x100
    add r2, r5, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    ldr r0, =0x000001f9
    bl func_ov003_02053ccc
    ldr r2, =0x04000048
    mov r0, #0
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x1b
    orr r1, r1, #0x20
    strh r1, [r2]
    bl func_ov003_020dbad4
    add r0, r5, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    add r2, r5, #0x8600
    cmp r0, #0
    ldrne r0, =0x0000adee
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r5, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r4, #0x300
    ldrh r0, [r0, #0x46]
    cmp r0, #0
    ldrne r0, =0x00000346
    addne r1, r4, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0xa
    movhi r1, #0
    strhih r1, [r0, #0xd6]
    movhi r1, #0x55
    strhih r1, [r0, #0xc2]
    ldr r0, =0x0000b636
    add r1, r5, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r2, #0xd6]
    cmp r0, #0
    beq Ldb028
    add r1, r5, #0x100
    ldrh r0, [r2, #0xc2]
    ldrh r1, [r1, #0xae]
    bl func_ov003_02050460
Ldb028:
    add r0, r5, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, =0x00008808
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r1, =func_ov003_020da284
    add r0, r5, #0x200
    str r1, [r5, #4]
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, r5, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r4, #0x300
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    addne r1, r4, #0x314
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r4, #0x300
    ldrh r0, [r0, #0x16]
    cmp r0, #0
    ldrne r0, =0x00000316
    addne r1, r4, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r4, #0x300
    ldrh r0, [r0, #0x18]
    cmp r0, #0
    addne r1, r4, #0x318
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}