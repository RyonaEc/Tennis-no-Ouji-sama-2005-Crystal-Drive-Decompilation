#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern void func_02005958(u32, u32);
extern u32 func_02006584();
extern u32 func_02006d00();
extern u32 func_02008c60();
extern u32 func_02008c74();
extern u32 func_02021b14();
extern u32 func_02023d38();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_02051638();
extern u32 func_ov003_02052100();
extern u32 func_ov003_020b4f2c();
asm void func_ov003_020b20a4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    ldr r0, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r7, [r0]
    ldr r0, =0x0000b8dc
    add r1, r7, #0x8700
    ldrh r3, [r1, #0x36]
    ldr r1, =0x0000ae08
    add r6, r7, r0
    cmp r3, #0x20
    add r4, r7, r1
    ldr r5, [r2]
    bhs Lb23fc
    cmp r3, #2
    bhs Lb20ec
    ldrh r0, [r7, #0x32]
    bl func_ov003_0204f0c8
Lb20ec:
    add r0, r7, #0x100
    mov r1, #0
    strh r1, [r0, #0x90]
    bl func_ov003_02051638
    add r0, r7, #0x8800
    ldrh r0, [r0, #8]
    add r2, r7, #0x8900
    cmp r0, #0x20
    ldrlo r0, =0x00008808
    addlo r1, r7, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r6, #0x12]
    cmp r0, #0x20
    addlo r1, r6, #0x12
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    mov r0, #2
    strh r0, [r7, #0x36]
    ldrh r3, [r2, #0x84]
    mov r1, #9
    ldr r0, =0x04000050
    str r3, [sp]
    ldrh r3, [r2, #0x7c]
    mov r2, r1
    bl func_02021b14
    add r2, r7, #0x8900
    ldrh r3, [r2, #0x86]
    mov r1, #0xc
    ldr r0, =0x04001050
    str r3, [sp]
    ldrh r3, [r2, #0x7e]
    mov r2, r1
    bl func_02021b14
    add r0, r7, #0x8900
    ldrh r0, [r0, #0x7c]
    mov r8, #0
    mov r6, r8
    cmp r0, #0
    ldrne r0, =0x0000897c
    mov r5, #0xc0
    addne r1, r7, r0
    ldrneh r0, [r1]
    mov r4, #0x1c
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r7, #0x8900
    ldrh r0, [r0, #0x84]
    cmp r0, #0x10
    ldrlo r0, =0x00008984
    addlo r1, r7, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r7, #0x8900
    ldrh r0, [r0, #0x7e]
    cmp r0, #0
    ldrne r0, =0x0000897e
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r7, #0x8900
    ldrh r0, [r0, #0x86]
    cmp r0, #0x10
    ldrlo r0, =0x00008986
    addlo r1, r7, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
Lb220c:
    mla r0, r8, r4, r7
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo Lb220c
    mov r8, #6
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
Lb2248:
    mla r0, r8, r4, r7
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #8
    blo Lb2248
    mov r8, #0xc
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
Lb2284:
    mla r0, r8, r4, r7
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xe
    blo Lb2284
    mov r8, #0x12
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
Lb22c0:
    mla r0, r8, r4, r7
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x14
    blo Lb22c0
    mov r8, #0x16
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
Lb22fc:
    mla r0, r8, r4, r7
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x18
    blo Lb22fc
    add r0, r7, #0x9000
    ldr r0, [r0, #0x4d0]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    mov r8, #0x20
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
Lb234c:
    mla r0, r8, r4, r7
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x22
    blo Lb234c
    mov r8, #0x32
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
Lb2388:
    mla r0, r8, r4, r7
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x3a
    blo Lb2388
    mov r8, #0x4b
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
Lb23c4:
    mla r0, r8, r4, r7
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x4d
    blo Lb23c4
    mov r0, #0
    bl func_ov003_020b4f2c
    b Lb2880
Lb23fc:
    mov r0, #0
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x00006140
    mov r3, #0
    add r8, r5, r0
    mov r2, r3
Lb2424:
    add r0, r3, #1
    mov sb, r2
    mov lr, r0, lsl #5
    mov r12, r3, lsl #5
Lb2434:
    add r0, sb, lr
    mov r0, r0, lsl #1
    ldrh r1, [r8, r0]
    add r10, sb, #1
    add r0, sb, r12
    mov sb, r10, lsl #0x10
    mov sb, sb, lsr #0x10
    add r1, r1, #0xf8
    mov r0, r0, lsl #1
    strh r1, [r4, r0]
    cmp sb, #0x20
    blo Lb2434
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo Lb2424
    ldr r0, =0x0000c9c0
    mov r3, #0
    add r1, r5, r0
    mov r0, r3
Lb2488:
    add r5, r3, #0x10
    mov r2, r0
    mov r12, r3, lsl #5
    mov r5, r5, lsl #5
Lb2498:
    add r8, r2, r12
    mov r8, r8, lsl #1
    ldrh lr, [r1, r8]
    add r8, r2, #1
    add sb, r2, r5
    mov r2, r8, lsl #0x10
    mov r2, r2, lsr #0x10
    add lr, lr, #1
    mov r8, sb, lsl #1
    strh lr, [r4, r8]
    cmp r2, #0x20
    blo Lb2498
    add r2, r3, #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    cmp r3, #8
    blo Lb2488
    ldr r2, =0x04001010
    mov r3, #0x1fc0000
    mov r0, r4
    mov r1, #0x800
    str r3, [r2]
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    ldr r3, =0x04001000
    add r0, r7, #0x8600
    ldr r2, [r3]
    mov r1, #0
    bic r2, r2, #0x1f00
    orr r2, r2, #0x100
    str r2, [r3]
    strh r1, [r0, #0xc2]
    ldrh r1, [r0, #0xce]
    cmp r1, #1
    moveq r1, #0x13
    streqh r1, [r0, #0xc0]
    movne r1, #0x16
    strneh r1, [r0, #0xc0]
    add r0, r7, #0x348
    add r1, r7, #0x354
    bl func_02006d00
    mov r0, #0
    str r0, [r7, #0x354]
    ldr r0, [r7, #0x348]
    ldr r1, [r7, #0x354]
    bl func_02008c74
    add r1, r7, #0x8700
    mov r0, #0x1f4
    strh r0, [r1, #0x18]
    add r0, r7, #0x300
    ldrh r2, [r0, #0x50]
    cmp r2, #0
    bne Lb25f8
    ldrh r2, [r6, #0x34]
    cmp r2, #3
    bne Lb25d8
    ldrh r2, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #2
    addhi r0, r7, #0x8600
    movhi r2, #0x38
    strhih r2, [r0, #0xc0]
    movhi r0, #0
    strhih r0, [r1, #0x18]
    bhi Lb25c8
    add r0, r7, #0x8600
    mov r2, #0x2c
    strh r2, [r0, #0xc0]
    mov r0, #0
    strh r0, [r1, #0x18]
Lb25c8:
    add r0, r7, #0x8600
    mov r1, #1
    strh r1, [r0, #0xc2]
    b Lb2880
Lb25d8:
    mov r0, #0
    strh r0, [r1, #0x18]
    add r0, r7, #0x8600
    mov r1, #0x13
    strh r1, [r0, #0xc0]
    mov r1, #0x44
    strh r1, [r0, #0xc0]
    b Lb2880
Lb25f8:
    bl func_02008c60
    cmp r0, #0
    bne Lb26b8
    ldrh r0, [r6, #0x34]
    cmp r0, #3
    bne Lb2674
    add r0, r7, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #2
    bhi Lb264c
    add r0, r7, #0x8600
    mov r1, #0x2c
    strh r1, [r0, #0xc0]
    add r0, r7, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
    b Lb2664
Lb264c:
    add r0, r7, #0x8600
    mov r1, #0x32
    strh r1, [r0, #0xc0]
    add r0, r7, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
Lb2664:
    add r0, r7, #0x8600
    mov r1, #1
    strh r1, [r0, #0xc2]
    b Lb2880
Lb2674:
    cmp r0, #4
    bne Lb2694
    add r0, r7, #0x8600
    mov r1, #0x13
    strh r1, [r0, #0xc0]
    mov r1, #0x16
    strh r1, [r0, #0xc0]
    b Lb2880
Lb2694:
    add r1, r7, #0x8600
    mov r2, #0x59
    mov r0, #0x20
    strh r2, [r1, #0xc0]
    bl func_02006584
    add r0, r7, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
    b Lb2880
Lb26b8:
    bl func_02008c60
    cmp r0, #1
    bne Lb27a8
    ldrh r0, [r6, #0x34]
    cmp r0, #3
    bne Lb2734
    add r0, r7, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #2
    bhi Lb270c
    add r0, r7, #0x8600
    mov r1, #0x2c
    strh r1, [r0, #0xc0]
    add r0, r7, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
    b Lb2724
Lb270c:
    add r0, r7, #0x8600
    mov r1, #0x32
    strh r1, [r0, #0xc0]
    add r0, r7, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
Lb2724:
    add r0, r7, #0x8600
    mov r1, #1
    strh r1, [r0, #0xc2]
    b Lb2880
Lb2734:
    cmp r0, #4
    bne Lb2760
    mov r0, #0x20
    bl func_02006584
    add r0, r7, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
    add r0, r7, #0x8600
    mov r1, #0x23
    strh r1, [r0, #0xc0]
    b Lb2880
Lb2760:
    bl func_02008c60
    cmp r0, #1
    beq Lb2778
    bl func_02008c60
    cmp r0, #2
    bne Lb2784
Lb2778:
    mov r0, #0
    mov r1, r0
    bl func_02005958
Lb2784:
    add r1, r7, #0x8600
    mov r2, #0x59
    mov r0, #0x20
    strh r2, [r1, #0xc0]
    bl func_02006584
    add r0, r7, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
    b Lb2880
Lb27a8:
    ldrh r0, [r6, #0x34]
    cmp r0, #3
    bne Lb2818
    add r0, r7, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #2
    bhi Lb27f0
    add r0, r7, #0x8600
    mov r1, #0x2c
    strh r1, [r0, #0xc0]
    add r0, r7, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
    b Lb2808
Lb27f0:
    add r0, r7, #0x8600
    mov r1, #0x32
    strh r1, [r0, #0xc0]
    add r0, r7, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
Lb2808:
    add r0, r7, #0x8600
    mov r1, #1
    strh r1, [r0, #0xc2]
    b Lb2880
Lb2818:
    cmp r0, #4
    bne Lb283c
    add r0, r7, #0x8600
    mov r1, #0x19
    strh r1, [r0, #0xc0]
    add r0, r7, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
    b Lb2880
Lb283c:
    add r0, r7, #0x8600
    mov r1, #0x59
    strh r1, [r0, #0xc0]
    bl func_02008c60
    cmp r0, #1
    beq Lb2860
    bl func_02008c60
    cmp r0, #2
    bne Lb286c
Lb2860:
    mov r0, #0
    mov r1, r0
    bl func_02005958
Lb286c:
    mov r0, #0x20
    bl func_02006584
    add r0, r7, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
Lb2880:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r7, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}