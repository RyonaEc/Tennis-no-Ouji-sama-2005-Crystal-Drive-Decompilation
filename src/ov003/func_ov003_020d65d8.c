#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020065b0();
extern u32 func_02010440();
extern u32 func_020105c4();
extern u32 func_02010a54();
extern u32 func_0202404c();
extern u32 func_020269d0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_020d5948();
extern u32 func_ov003_020d5ae0();
extern u32 func_ov003_020d6308();
extern u32 func_ov003_020d7880();
asm void func_ov003_020d65d8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r7, [r1]
    ldr r1, [r0]
    add r2, sp, #0
    mov r0, #0
    strh r0, [r2]
    strh r0, [r2, #2]
    add r5, r7, #0x8600
    ldrh r3, [r5, #0xc2]
    ldr r4, =0x04000008
    ldr r2, =0x0000b8dc
    strh r3, [r7, #0x32]
    ldrh r3, [r4]
    ldr sb, =0x0400000a
    ldr r8, =0x0400000e
    bic r3, r3, #3
    orr r3, r3, #2
    strh r3, [r4]
    ldrh r4, [sb]
    add r6, r7, r2
    add r3, r7, #0xad00
    bic r2, r4, #3
    strh r2, [sb]
    ldrh r2, [r8]
    add r4, r1, #0x50000
    bic r1, r2, #3
    orr r1, r1, #3
    strh r1, [r8]
    strh r0, [r3, #0xf4]
    ldrh r0, [r5, #0xd6]
    cmp r0, #0
    bne Ld6694
    add r0, r7, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne Ld6694
    ldrh r1, [r6]
    ldr r0, =0x0000fff2
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Ld6694
    bl func_ov003_020d6308
Ld6694:
    ldr r0, =0x000001f9
    bl func_ov003_02053ccc
    ldrh r0, [r6]
    cmp r0, #0x11
    addls pc, pc, r0, lsl #2
    b Ld6ab0
    b Ld66f4
    b Ld6788
    b Ld67bc
    b Ld67f4
    b Ld6800
    b Ld6844
    b Ld6878
    b Ld68b4
    b Ld6958
    b Ld69fc
    b Ld6a34
    b Ld6a6c
    b Ld6a7c
    b Ld6a8c
    b Ld6ab0
    b Ld6ab0
    b Ld6a9c
    b Ld6ab0
Ld66f4:
    ldrh r0, [r6, #2]
    cmp r0, #0x28
    bhs Ld6760
    ldrh r0, [r6, #0xc]
    cmp r0, #0
    bne Ld6718
    ldrh r0, [r6, #0x10]
    cmp r0, #0
    beq Ld672c
Ld6718:
    add r1, r6, #2
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Ld6754
Ld672c:
    mov r0, #0
    add r2, r6, #2
Ld6734:
    ldrh r1, [r2]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r0, r0, lsr #0x10
    strh r1, [r2]
    cmp r0, #0x14
    blo Ld6734
Ld6754:
    mov r0, #0x64
    strh r0, [r6, #4]
    b Ld6770
Ld6760:
    mov r0, #1
    strh r0, [r6]
    mov r0, #0
    strh r0, [r6, #2]
Ld6770:
    add r0, r7, #0x8900
    mov r1, #0
    strh r1, [r0, #0x7e]
    mov r1, #0x10
    strh r1, [r0, #0x86]
    b Ld6ab0
Ld6788:
    mov r0, #3
    strh r0, [r6]
    mov r2, #0
    strh r2, [r6, #2]
    strh r2, [r6, #0xe]
    add r0, r7, #0x8900
    strh r2, [r0, #0x7e]
    mov r1, #0x10
    strh r1, [r0, #0x86]
    strh r2, [r6, #0x14]
    mov r0, #1
    strh r0, [r6, #0x18]
    b Ld6ab0
Ld67bc:
    mov r0, #4
    strh r0, [r6]
    mov r2, #0
    strh r2, [r6, #2]
    strh r2, [r6, #0x12]
    add r0, r7, #0x8900
    strh r2, [r0, #0x7e]
    mov r1, #0x10
    strh r1, [r0, #0x86]
    strh r2, [r6, #0x16]
    mov r0, #1
    strh r0, [r6, #0x1a]
    strh r2, [r6, #0x18]
    b Ld6ab0
Ld67f4:
    mov r0, #9
    strh r0, [r6]
    b Ld6ab0
Ld6800:
    ldrh r1, [r6, #0x12]
    ldrh r0, [r6, #0x10]
    cmp r1, r0
    bhs Ld6838
    ldr r0, =0x00016a60
    mov r1, #0x1a0
    add r0, r4, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00016a80
    ldr r1, =0x0621c020
    add r0, r4, r0
    mov r2, #0x2400
    bl func_020269d0
Ld6838:
    mov r0, #0xa
    strh r0, [r6]
    b Ld6ab0
Ld6844:
    mov r0, #0xa
    strh r0, [r6, #4]
    mov r0, #7
    strh r0, [r6]
    ldrh r2, [r6, #0xe]
    ldr r1, =0x00000322
    mov r0, #0
    add r2, r6, r2, lsl #1
    ldrh r2, [r2, #0x1c]
    strh r2, [r6, #8]
    strh r0, [r6, #2]
    bl func_020065b0
    b Ld6ab0
Ld6878:
    mov r0, #0xa
    strh r0, [r6, #4]
    mov r0, #1
    strh r0, [r6, #6]
    ldrh r0, [r6, #0x12]
    mov r2, #8
    ldr r1, =0x00000322
    add r0, r6, r0, lsl #1
    ldrh r3, [r0, #0x3c]
    mov r0, #0
    strh r3, [r6, #8]
    strh r2, [r6]
    strh r0, [r6, #2]
    bl func_020065b0
    b Ld6ab0
Ld68b4:
    ldrh r0, [r6, #2]
    cmp r0, #0x80
    bhs Ld692c
    add r1, r6, #2
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r4, [r6, #2]
    cmp r4, #0x20
    bls Ld691c
    ldr r2, =0x66666667
    mov r0, r4, lsr #0x1f
    smull r1, r3, r2, r4
    mov r3, r3, asr #1
    ldr r2, =0x00000005
    add r3, r0, r3
    smull r0, r1, r2, r3
    sub r3, r4, r0
    cmp r3, #1
    addeq r1, r6, #0x14
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    mov r0, #1
    strh r0, [r6, #0x18]
    b Ld6ab0
Ld691c:
    mov r0, #0
    strh r0, [r6, #0x14]
    strh r0, [r6, #0x18]
    b Ld6ab0
Ld692c:
    mov r0, #9
    strh r0, [r6]
    mov r0, #0xe
    strh r0, [r6]
    mov r0, #0
    strh r0, [r6, #2]
    add r1, r6, #0xe
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Ld6ab0
Ld6958:
    ldrh r0, [r6, #2]
    cmp r0, #0x6c
    bhs Ld69d0
    add r1, r6, #2
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r4, [r6, #2]
    cmp r4, #0x20
    bls Ld69c0
    ldr r2, =0x66666667
    mov r0, r4, lsr #0x1f
    smull r1, r3, r2, r4
    mov r3, r3, asr #1
    ldr r2, =0x00000005
    add r3, r0, r3
    smull r0, r1, r2, r3
    sub r3, r4, r0
    cmp r3, #1
    addeq r1, r6, #0x16
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    mov r0, #1
    strh r0, [r6, #0x1a]
    b Ld6ab0
Ld69c0:
    mov r0, #0
    strh r0, [r6, #0x16]
    strh r0, [r6, #0x1a]
    b Ld6ab0
Ld69d0:
    mov r0, #0xa
    strh r0, [r6]
    mov r0, #0xf
    strh r0, [r6]
    mov r0, #0
    strh r0, [r6, #2]
    add r1, r6, #0x12
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Ld6ab0
Ld69fc:
    ldrh r1, [r6, #0xe]
    ldrh r0, [r6, #0xc]
    cmp r1, r0
    movhs r0, #2
    strhsh r0, [r6]
    bhs Ld6ab0
    mov r0, #5
    strh r0, [r6]
    add r0, r7, #0x8900
    mov r1, #0
    strh r1, [r0, #0x7e]
    mov r1, #0x10
    strh r1, [r0, #0x86]
    b Ld6ab0
Ld6a34:
    ldrh r1, [r6, #0x12]
    ldrh r0, [r6, #0x10]
    cmp r1, r0
    movhs r0, #0xb
    strhsh r0, [r6]
    bhs Ld6ab0
    mov r0, #6
    strh r0, [r6]
    add r0, r7, #0x8900
    mov r1, #0
    strh r1, [r0, #0x7e]
    mov r1, #0x10
    strh r1, [r0, #0x86]
    b Ld6ab0
Ld6a6c:
    bl func_02010a54
    mov r0, #0xc
    strh r0, [r6]
    b Ld6ab0
Ld6a7c:
    bl func_020105c4
    mov r0, #0xd
    strh r0, [r6]
    b Ld6ab0
Ld6a8c:
    bl func_02010440
    mov r0, #0x10
    strh r0, [r6]
    b Ld6ab0
Ld6a9c:
    add r0, r7, #0x8600
    mov r1, #1
    strh r1, [r0, #0xd6]
    mov r0, #0x11
    strh r0, [r6]
Ld6ab0:
    add r0, r7, #0xad00
    mov r4, #0
    strh r4, [r0, #0xf0]
    ldrh r2, [r0, #0xf0]
    ldr r0, =0x000001ff
    ldr r1, =0x04000018
    and r0, r2, r0
    str r0, [r1]
    mov r5, #0xd
    ldr r0, =0x000091e8
    mov sb, #0xc0
    add r10, r7, r0
    mov r8, #0x1c
Ld6ae4:
    ldrh r2, [r6, #0x18]
    sub r0, r5, #0xd
    mov r1, r0, lsl #0x10
    mla r0, r5, r8, r10
    cmp r2, #0
    mov r2, r1, lsr #0x10
    beq Ld6b54
    ldrh r1, [r6, #0x14]
    cmp r2, r1
    bhs Ld6b40
    ldr r12, [r0]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r12, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld6b64
Ld6b40:
    ldr r0, [r0, #0x10]
    mov r1, r4
    mov r2, sb
    bl func_ov003_02052100
    b Ld6b64
Ld6b54:
    ldr r0, [r0, #0x10]
    mov r1, r4
    mov r2, sb
    bl func_ov003_02052100
Ld6b64:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x1a
    blo Ld6ae4
    ldr r0, =0x000091e8
    mov r4, #0x23
    mov sb, #0
    add r10, r7, r0
    mov r8, #0xc0
    mov r5, #0x1c
Ld6b90:
    ldrh r2, [r6, #0x1a]
    sub r0, r4, #0x23
    mov r1, r0, lsl #0x10
    mla r0, r4, r5, r10
    cmp r2, #0
    mov r2, r1, lsr #0x10
    beq Ld6c00
    ldrh r1, [r6, #0x16]
    cmp r2, r1
    bhs Ld6bec
    ldr r12, [r0]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r12, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld6c10
Ld6bec:
    ldr r0, [r0, #0x10]
    mov r1, sb
    mov r2, r8
    bl func_ov003_02052100
    b Ld6c10
Ld6c00:
    ldr r0, [r0, #0x10]
    mov r1, sb
    mov r2, r8
    bl func_ov003_02052100
Ld6c10:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x2c
    blo Ld6b90
    mov r0, #0
    bl func_ov003_020d7880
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
    ldrh r0, [r6, #0xc]
    cmp r0, #0
    bne Ld6c70
    ldrh r0, [r6, #0x10]
    cmp r0, #0
    beq Ld6c98
Ld6c70:
    add r0, r7, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    beq Ld6cd0
    ldr r0, =0x000086d6
    add r1, r7, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Ld6cd0
Ld6c98:
    ldr r0, =0x000086d6
    mov r3, #0
    add r2, r7, r0
    add r1, r7, #0x8600
Ld6ca8:
    ldrh r0, [r1, #0xd6]
    cmp r0, #0
    ldrneh r0, [r2]
    addne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x40
    blo Ld6ca8
Ld6cd0:
    add r0, r7, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0xa
    movhi r1, #0
    strhih r1, [r0, #0xd6]
    movhi r1, #0x52
    strhih r1, [r0, #0xc2]
    ldrh r0, [r6, #8]
    ldrh r1, [r6, #4]
    bl func_ov003_020d5948
    ldr r0, =0x0000b636
    add r1, r7, #0xb600
    add r2, r7, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r6, #4]
    cmp r0, #0
    addne r1, r6, #4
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
    ldr r0, =func_ov003_020d5ae0
    str r0, [r7, #4]
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}