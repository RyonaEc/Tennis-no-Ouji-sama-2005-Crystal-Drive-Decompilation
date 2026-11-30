#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_020064c0();
extern u32 func_02006504();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_020b8e54();
extern u32 func_ov003_020b9014();
extern u32 func_ov003_020b9d7c();
asm void func_ov003_020ba488(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r0, =data_ov003_020eb720
    add r1, sp, #8
    ldr r10, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r3, r10, #0x8600
    ldrh r4, [r3, #0xc2]
    ldr r5, =0x04000008
    mov r2, #1
    strh r4, [r10, #0x32]
    strh r2, [r10, #0x36]
    ldrh r2, [r5]
    ldr r6, =0x0400000a
    ldr r1, =0x0000b8dc
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r5]
    ldrh r5, [r6]
    add sb, r10, r1
    ldr r4, =0x0400000e
    bic r1, r5, #3
    strh r1, [r6]
    ldrh r1, [r4]
    add r2, r10, #0xad00
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r4]
    strh r0, [r2, #0xf4]
    ldrh r0, [r3, #0xd6]
    cmp r0, #0
    bne Lba524
    add r0, r10, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne Lba524
    bl func_ov003_020b9d7c
Lba524:
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne Lba64c
    mov r0, #3
    bl func_ov003_0204c8a0
    add r1, r10, #0x100
    strh r0, [r1, #0xae]
    ldrh r2, [r1, #0xae]
    cmp r2, #0
    beq Lba64c
    cmp r2, #1
    bne Lba5bc
    add r0, r10, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne Lba64c
    ldrh r1, [r0, #0x5e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x5e]
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    ldr r1, =0x0660c800
    bl func_02026a04
    bl func_ov003_0204f2b0
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r10, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b Lba64c
Lba5bc:
    cmp r2, #2
    bne Lba62c
    add r0, r10, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne Lba64c
    ldrh r0, [r10, #0x48]
    cmp r0, #0
    beq Lba610
    mov r2, #0
    mov r0, #1
    mov r1, #0xd
    strh r2, [r10, #0x48]
    bl func_02006504
    mov r0, #1
    strh r0, [r10, #0x4c]
    add r0, r10, #0x200
    mov r1, #4
    strh r1, [r0, #0x64]
    strh r1, [r0, #0x62]
    b Lba64c
Lba610:
    ldrh r0, [r10, #0x4a]
    cmp r0, #0
    beq Lba64c
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b Lba64c
Lba62c:
    cmp r2, #0xb
    addeq r0, r10, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    cmp r2, #0xc
    addeq r0, r10, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
Lba64c:
    add r0, r10, #0x8600
    add r2, r10, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r10, #0x48]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    mov r0, #0
    bl func_ov003_0204eeb8
    ldr r0, =0x000001f9
    bl func_ov003_02053ccc
    ldr r2, =0x04000048
    add r0, sb, #0x300
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x1b
    orr r1, r1, #0x20
    strh r1, [r2]
    ldrh r0, [r0, #0x36]
    cmp r0, #0
    bne Lba6f8
    ldr r0, =0x000091e8
    mov r5, #0
    add r4, r10, r0
    mov r6, #0x1c
Lba6ac:
    mul r1, r5, r6
    add r0, r4, r1
    ldr r7, [r4, r1]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r7, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #4
    blo Lba6ac
Lba6f8:
    add r0, sb, #0x300
    ldrh r0, [r0, #0x36]
    cmp r0, #0
    bne Lba764
    ldr r0, =0x000091e8
    mov r5, #0x14
    add r4, r10, r0
    mov r6, #0x1c
Lba718:
    mul r1, r5, r6
    add r0, r4, r1
    ldr r7, [r4, r1]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r7, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x18
    blo Lba718
Lba764:
    add r0, sb, #0x300
    ldrh r0, [r0, #0x36]
    cmp r0, #0
    bne Lba7d0
    ldr r0, =0x000091e8
    mov r5, #0xa
    add r4, r10, r0
    mov r6, #0x1c
Lba784:
    mul r1, r5, r6
    add r0, r4, r1
    ldr r7, [r4, r1]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r7, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0xc
    blo Lba784
Lba7d0:
    add r0, sb, #0x300
    str r0, [sp]
    ldrh r0, [r0, #0x36]
    cmp r0, #0
    bne Lba8d0
    ldr r1, =0x000091e8
    mov r0, #0x1c
    mov r7, #0x18
    mov r6, #3
    mov r5, #0
    mov r4, #2
    str r0, [sp, #4]
    add r11, r10, r1
Lba804:
    ldr r0, [sp, #4]
    mul r0, r7, r0
    add r8, r11, r0
    ldr r3, [r11, r0]
    ldr r2, [r8, #8]
    ldr r1, [r8, #4]
    ldr r0, [r8, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldr r0, [sp]
    ldrh r0, [r0, #0x38]
    cmp r0, #0
    bne Lba888
    cmp r7, #0x1a
    bhs Lba870
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_020520a0
    b Lba8bc
Lba870:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_020520a0
    b Lba8bc
Lba888:
    cmp r7, #0x1a
    bhs Lba8a8
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_020520a0
    b Lba8bc
Lba8a8:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_020520a0
Lba8bc:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x1c
    blo Lba804
Lba8d0:
    mov r0, #0
    bl func_ov003_020b8e54
    add r0, r10, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    cmp r0, #0
    ldrne r0, =0x0000adee
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #2
    bne Lba94c
    ldrh r0, [r0, #0xce]
    cmp r0, #1
    bne Lba94c
    add r0, sb, #0x300
    ldrh r0, [r0, #0x38]
    cmp r0, #1
    bne Lba940
    ldr r1, =0x000002ef
    mov r0, #0
    bl func_020064c0
    b Lba94c
Lba940:
    ldr r1, =0x000002ee
    mov r0, #0
    bl func_020064c0
Lba94c:
    add r0, r10, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0x3c
    movhi r1, #0x40
    strhih r1, [r0, #0xc2]
    add r1, r10, #0x8600
    ldrh r0, [r1, #0xd6]
    cmp r0, #0
    beq Lba9bc
    ldr r0, =0x000086d6
    add r2, r10, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0xce]
    cmp r0, #2
    bne Lba9bc
    mov r3, #0
Lba994:
    ldrh r0, [r1, #0xd6]
    cmp r0, #0
    ldrneh r0, [r2]
    addne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo Lba994
Lba9bc:
    add r0, r10, #0xb600
    ldrh r0, [r0, #0xc]
    mov r3, #0
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, =0x00008808
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =0x0000b636
    add r1, sb, #0x300
    add r2, r10, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x36]
    add r2, sb, #0x314
    cmp r0, #0
    ldrne r0, =0x00000336
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r1, sb, #0x300
Lbaa3c:
    ldrh r0, [r1, #0x14]
    cmp r0, #0x20
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #2
    blo Lbaa3c
    add r0, r10, #0x200
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, r10, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =func_ov003_020b9014
    str r0, [r10, #4]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}