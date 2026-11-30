#include "types.h"

extern u8 data_ov005_020c9740[];
extern u32 func_02006504();
extern u32 func_0200fb50();
extern u32 func_0200fdf4();
extern u32 func_02026a04();
extern void func_ov005_0204c914(void);
extern u32 func_ov005_0204c9e8();
extern u32 func_ov005_0204e99c();
extern u32 func_ov005_0204f2ac();
extern u32 func_ov005_0204f2e0();
extern u32 func_ov005_0205544c();
extern u32 func_ov005_02061f6c();
extern u32 func_ov005_02063ac8();
extern u32 func_ov005_02065ca0();
asm void func_ov005_020640cc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x54
    ldr r0, =data_ov005_020c9740
    add r1, sp, #0x14
    ldr r10, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r2, r10, #0x4300
    ldrh r3, [r2, #0x32]
    ldr r4, =0x04000008
    mov r1, #1
    strh r3, [r10, #0x32]
    strh r1, [r10, #0x36]
    ldrh r1, [r4]
    ldr r5, =0x0400000a
    str r0, [sp]
    bic r1, r1, #3
    orr r1, r1, #2
    strh r1, [r4]
    ldr r0, =0x0000774c
    ldrh r4, [r5]
    add sb, r10, r0
    ldr r3, =0x0400000e
    bic r0, r4, #3
    strh r0, [r5]
    ldrh r0, [r3]
    add r1, r10, #0x6a00
    bic r0, r0, #3
    orr r0, r0, #3
    strh r0, [r3]
    ldr r0, [sp]
    strh r0, [r1, #0x64]
    ldrh r0, [r2, #0x46]
    cmp r0, #0
    bne L64170
    add r0, r10, #0x7200
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    bne L64170
    bl func_ov005_02063ac8
L64170:
    add r0, r10, #0x4300
    add r1, r10, #0x7200
    ldrh r2, [r0, #0x46]
    ldrh r0, [r1, #0x7c]
    orrs r0, r2, r0
    bne L6421c
    mov r0, #6
    bl func_ov005_0204c9e8
    strh r0, [r10, #0xea]
    ldrh r0, [r10, #0xea]
    cmp r0, #0
    beq L6421c
    cmp r0, #1
    bne L6420c
    add r0, r10, #0x100
    ldrh r1, [r0, #0x22]
    cmp r1, #0
    bne L6421c
    ldrh r1, [r0, #0x1e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x1e]
    moveq r1, #1
    streqh r1, [r0, #0x1e]
    mov r0, #0
    str r0, [sp, #0x20]
    ldr r0, [sp, #0x20]
    ldr r1, =0x0660c800
    bl func_02026a04
    bl func_ov005_0204c914
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r10, #0x100
    mov r1, #4
    strh r1, [r0, #0x22]
    strh r1, [r0, #0x24]
    b L6421c
L6420c:
    cmp r0, #0xb
    addeq r0, r10, #0x100
    moveq r1, #4
    streqh r1, [r0, #0x24]
L6421c:
    add r0, r10, #0x4300
    add r2, r10, #0x100
    ldrh r0, [r0, #0x32]
    ldrh r1, [r10, #0xea]
    ldrh r2, [r2, #0x24]
    bl func_ov005_0204e99c
    ldr r0, =0x000001f9
    bl func_ov005_0205544c
    ldr r1, =0x04000048
    mov r7, #0
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x1b
    orr r0, r0, #0x20
    strh r0, [r1]
    mov r11, r7
    mov r5, r7
    mov r4, #0xc0
    ldr r0, =0x00004e58
    add r6, r10, r0
L6426c:
    ldrh r2, [sb, #6]
    mov r0, #0x1c
    mov r1, r7, lsl #0xe
    add r2, sb, r2, lsl #1
    ldrh r2, [r2, #0x64]
    mla r8, r7, r0, r6
    add r0, r2, #1
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x68]
    mov r1, r1, lsr #0x10
    cmp r7, r0, lsl #2
    bge L6430c
    add r0, sb, r1, lsl #1
    ldrh r0, [r0, #0x44]
    cmp r0, #0
    bne L6430c
    ldr r3, [r8]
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
    bl func_ov005_0204f2e0
    ldrh r1, [sb, #6]
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    add r1, sb, r1, lsl #1
    ldrh r1, [r1, #0x64]
    mov r2, r5
    add r1, r1, #4
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov005_0204f2ac
    b L6431c
L6430c:
    ldr r0, [r8, #0x10]
    mov r1, r11
    mov r2, r4
    bl func_ov005_0204f2e0
L6431c:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x30
    blo L6426c
    ldrh r1, [sb, #0x34]
    ldr r0, =0x000053d0
    cmp r1, #0
    add r4, r10, r0
    bne L64378
    ldr r3, [r4]
    ldr r2, [r4, #8]
    ldr r1, [r4, #4]
    ldr r0, [r4, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L64388
L64378:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov005_0204f2e0
L64388:
    ldrh r1, [sb, #8]
    ldrh r3, [r4, #0x1a]
    ldr r0, [r4, #0x10]
    mov r2, #0
    add r3, r3, r1, lsl #1
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    mov r7, #0x35
    mov r5, #0
    mov r4, #0xc0
    mov r11, #9
    ldr r0, =0x00004e58
    add r6, r10, r0
L643c0:
    mov r0, #0x1c
    ldrh r1, [sb, #0x34]
    mla r8, r7, r0, r6
    cmp r1, #0
    bne L64408
    ldr r3, [r8]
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
    bl func_ov005_0204f2e0
    b L64418
L64408:
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
L64418:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r11
    mov r2, r5
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x37
    blo L643c0
    ldr r0, =0x00004e58
    mov r7, #0x33
    mov r5, #0
    mov r4, #0xc0
    mov r11, #9
    add r6, r10, r0
L64458:
    mov r0, #0x1c
    ldrh r1, [sb, #0x34]
    mla r8, r7, r0, r6
    cmp r1, #0
    bne L644a0
    ldr r3, [r8]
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
    bl func_ov005_0204f2e0
    b L644b0
L644a0:
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
L644b0:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r11
    mov r2, r5
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x35
    blo L64458
    ldrh r1, [sb, #0xc]
    ldr r0, =0x0000545c
    cmp r1, #0
    add r4, r10, r0
    beq L6451c
    ldr r3, [r4]
    ldr r2, [r4, #8]
    ldr r1, [r4, #4]
    ldr r0, [r4, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
L6451c:
    add r0, r10, #0x7200
    ldrh r2, [r0, #0xd2]
    ldrh r3, [r4, #0x1a]
    ldr r0, [r4, #0x10]
    mov r1, #3
    add r2, r3, r2, lsl #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #0
    bl func_ov005_0204f2ac
    ldrh r0, [sb, #6]
    mov r4, #0
    add r0, sb, r0, lsl #1
    ldrh r1, [r0, #0x64]
    cmp r1, #0
    addeq r0, sb, #0x100
    ldreqh r0, [r0, #0x6a]
    streq r0, [sp]
    cmp r1, #1
    addeq r0, sb, #0x100
    ldreqh r0, [r0, #0x6c]
    streq r0, [sp]
    cmp r1, #2
    addeq r0, sb, #0x100
    ldreqh r0, [r0, #0x6e]
    streq r0, [sp]
    cmp r1, #3
    addeq r0, sb, #0x100
    ldreqh r0, [r0, #0x70]
    streq r0, [sp]
    cmp r1, #4
    addeq r0, sb, #0x100
    ldreqh r0, [r0, #0x72]
    streq r0, [sp]
    ldr r0, [sp]
    cmp r0, #0
    bls L645f0
    add r5, sp, #0x44
L645b4:
    ldrh r0, [sb, #6]
    mov r1, r5
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x64]
    add r0, r0, #1
    add r0, sb, r0, lsl #5
    add r0, r0, r4, lsl #1
    ldrh r0, [r0, #0x64]
    bl func_0200fdf4
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    ldr r0, [sp]
    cmp r4, r0
    blo L645b4
L645f0:
    ldr r2, [sb, #0x164]
    ldr r0, =0x0cdfe5c4
    ldr r1, =0x00034bc0
    cmp r2, r0
    movhi r2, r0
    ldr r0, =0x36b06e71
    ldr r7, =0xcccccccd
    umull r0, r8, r2, r0
    sub r0, r2, r8
    add r8, r8, r0, lsr #1
    mov r8, r8, lsr #0x11
    mul r1, r8, r1
    sub r2, r2, r1
    ldr r0, =0x91a2b3c5
    ldr r1, =0x51eb851f
    umull r0, r5, r2, r0
    mov r5, r5, lsr #0xb
    mov r0, #0xe10
    mul r4, r5, r0
    umull r3, r0, r8, r7
    umull r3, r1, r8, r1
    mov r1, r1, lsr #5
    sub r6, r2, r4
    umull r4, r2, r1, r7
    ldr r3, =0x88888889
    mov r0, r0, lsr #3
    umull r3, r4, r6, r3
    umull r11, r3, r0, r7
    ldr r6, =0x0000000a
    mov r2, r2, lsr #3
    umull r2, r11, r6, r2
    subs r2, r1, r2
    mov r3, r3, lsr #3
    str r2, [sp, #0x24]
    umull r1, r2, r6, r3
    sub r3, r0, r1
    umull r0, r2, r8, r7
    mov r2, r2, lsr #3
    umull r0, r1, r6, r2
    sub r2, r8, r0
    umull r1, r0, r5, r7
    mov r0, r0, lsr #3
    umull r8, r1, r0, r7
    mov r1, r1, lsr #3
    umull r1, r8, r6, r1
    sub r1, r0, r1
    umull r8, r0, r5, r7
    mov r0, r0, lsr #3
    umull r0, r8, r6, r0
    sub r0, r5, r0
    mov r4, r4, lsr #5
    umull r5, r8, r4, r7
    mov r8, r8, lsr #3
    umull r5, r11, r8, r7
    umull r7, r5, r4, r7
    mov r11, r11, lsr #3
    umull r7, r11, r6, r11
    sub r11, r8, r7
    mov r5, r5, lsr #3
    umull r5, r7, r6, r5
    sub r5, r4, r5
    str r3, [sp, #0x28]
    str r2, [sp, #0x2c]
    str r1, [sp, #0x30]
    str r0, [sp, #0x34]
    str r11, [sp, #0x38]
    str r5, [sp, #0x3c]
    mov r8, #0
    bne L64734
    cmp r3, #0
    bne L64734
    cmp r2, #0
    bne L64734
    cmp r1, #0
    bne L64734
    cmp r0, #0
    bne L64734
    cmp r11, #0
    bne L64734
    cmp r5, #0
    moveq r8, #1
L64734:
    ldr r0, =0x00004e58
    mov r5, #0x64
    mov r4, #0
    add r11, r10, r0
L64744:
    mov r0, #0x1c
    ldrh r2, [sb, #0xc]
    sub r1, r5, #0x64
    mov r1, r1, lsl #0x10
    mla r7, r5, r0, r11
    cmp r2, #0
    mov r6, r1, lsr #0x10
    beq L64794
    ldr r3, [r7]
    ldr r2, [r7, #8]
    ldr r1, [r7, #4]
    ldr r0, [r7, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
L64794:
    cmp r8, #0
    bne L647cc
    add r0, sp, #0x24
    ldr r1, [r0, r6, lsl #2]
    ldrh r2, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    add r1, r2, r1
    add r1, r1, #1
    mov r3, r1, lsl #0x10
    mov r1, r4
    mov r2, r4
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    b L647e0
L647cc:
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    bl func_ov005_0204f2ac
L647e0:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x6b
    blo L64744
    mov r0, #0x100
    str r0, [sp, #8]
    mov r0, #0xb
    str r0, [sp, #0xc]
    mov r0, #0xc0
    ldr r5, =0x66666667
    ldr r4, =0x0000000a
    mov r6, #0x3c
    mov r11, #0
    str r0, [sp, #0x10]
L6481c:
    ldr r0, =0x00004e58
    add r1, r10, r0
    mov r0, #0x1c
    mla r7, r6, r0, r1
    ldr r1, =0x55555556
    sub r0, r6, #0x3c
    smull r2, r3, r1, r0
    ldr r1, =0x00000003
    add r3, r3, r0, lsr #31
    smull r2, r3, r1, r3
    sub r3, r0, r2
    mov r1, r3, lsl #0x10
    movs r1, r1, lsr #0x10
    str r1, [sp, #4]
    ldr r1, =0x55555556
    smull r2, r3, r1, r0
    add r3, r3, r0, lsr #31
    mov r0, r3, lsl #0x10
    mov r8, r0, lsr #0x10
    bne L649bc
    ldrh r0, [sb, #6]
    add r1, sp, #0x44
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x64]
    add r0, r0, #1
    add r0, sb, r0, lsl #5
    add r0, r0, r8, lsl #1
    ldrh r0, [r0, #0x64]
    bl func_0200fdf4
    ldrh r0, [sb, #6]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    bne L64934
    add r0, sb, r8, lsl #1
    ldrh r0, [r0, #0x84]
    cmp r0, #0xb
    bne L64934
    bl func_0200fb50
    strh r0, [sp, #0x1e]
    ldrh r3, [sp, #0x1e]
    ldr r0, =0x51eb851f
    smull r2, r1, r0, r3
    mov r1, r1, asr #5
    mov r0, r3, lsr #0x1f
    add r1, r0, r1
    smull r12, r2, r5, r1
    mov r2, r2, asr #2
    mov r12, r1, lsr #0x1f
    add r2, r12, r2
    smull r2, r12, r4, r2
    sub r2, r1, r2
    strh r2, [sp, #0x18]
    smull r2, r1, r5, r3
    mov r1, r1, asr #2
    add r1, r0, r1
    smull r12, r2, r5, r1
    mov r2, r2, asr #2
    mov r12, r1, lsr #0x1f
    add r2, r12, r2
    smull r2, r12, r4, r2
    sub r2, r1, r2
    strh r2, [sp, #0x1a]
    smull r1, r2, r5, r3
    mov r2, r2, asr #2
    add r2, r0, r2
    smull r0, r1, r4, r2
    sub r2, r3, r0
    strh r2, [sp, #0x1c]
    b L649bc
L64934:
    ldrh r1, [sb, #8]
    add r0, sp, #0x44
    add r0, r0, r1, lsl #1
    ldrh r0, [r0, #4]
    strh r0, [sp, #0x1e]
    ldrh r3, [sp, #0x1e]
    ldr r0, =0x51eb851f
    smull r2, r1, r0, r3
    mov r1, r1, asr #5
    mov r0, r3, lsr #0x1f
    add r1, r0, r1
    smull r12, r2, r5, r1
    mov r2, r2, asr #2
    mov r12, r1, lsr #0x1f
    add r2, r12, r2
    smull r2, r12, r4, r2
    sub r2, r1, r2
    strh r2, [sp, #0x18]
    smull r2, r1, r5, r3
    mov r1, r1, asr #2
    add r1, r0, r1
    smull r12, r2, r5, r1
    mov r2, r2, asr #2
    mov r12, r1, lsr #0x1f
    add r2, r12, r2
    smull r2, r12, r4, r2
    sub r2, r1, r2
    strh r2, [sp, #0x1a]
    smull r1, r2, r5, r3
    mov r2, r2, asr #2
    add r2, r0, r2
    smull r0, r1, r4, r2
    sub r2, r3, r0
    strh r2, [sp, #0x1c]
L649bc:
    ldrh r0, [sb, #6]
    add r0, sb, r0, lsl #1
    ldrh r2, [r0, #0x64]
    add r1, r2, #1
    add r0, sb, r1, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x68]
    cmp r8, r0
    bhs L64acc
    mov r0, r8, lsl #1
    add r3, sb, r8, lsl #1
    ldrh r3, [r3, #0x44]
    cmp r3, #0
    bne L64acc
    add r1, sb, r1, lsl #5
    add r0, r0, r1
    ldrh r0, [r0, #0x64]
    mov r1, r11
    cmp r0, #0xa
    beq L64a2c
    cmp r0, #0x13
    beq L64a2c
    cmp r0, #0x19
    beq L64a2c
    cmp r0, #0x1c
    beq L64a2c
    cmp r0, #0x23
    bne L64a3c
L64a2c:
    ldrh r0, [sb, #8]
    cmp r0, #2
    ldrne r1, [sp, #8]
    bne L64a64
L64a3c:
    cmp r2, #0
    bne L64a64
    add r0, sb, r8, lsl #1
    ldrh r0, [r0, #0x84]
    cmp r0, #0xb
    bne L64a64
    ldrh r0, [sb, #8]
    cmp r0, #2
    ldreq r1, [sp, #0xc]
    ldrne r1, [sp, #8]
L64a64:
    ldr r8, [r7]
    ldr r2, [r7, #8]
    ldr r3, [r7, #4]
    add r2, r8, r2
    sub r1, r2, r1
    ldr r2, [r7, #0xc]
    mov r1, r1, lsl #0x10
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    ldr r0, [sp, #4]
    mov r2, r11
    mov r1, r0, lsl #1
    add r0, sp, #0x18
    ldrh r3, [r0, r1]
    ldr r0, [r7, #0x10]
    ldrh r7, [r7, #0x1a]
    ldrh r1, [sb, #8]
    add r3, r7, r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    b L64adc
L64acc:
    ldr r0, [r7, #0x10]
    ldr r2, [sp, #0x10]
    mov r1, r11
    bl func_ov005_0204f2e0
L64adc:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x60
    blo L6481c
    mov r1, #1
    mov r0, #0
    strh r1, [sb, #0x30]
    bl func_ov005_02065ca0
    add r0, r10, #0x4300
    ldrh r1, [r0, #0x46]
    mov r3, #0
    cmp r1, #0xa
    movhi r1, #0
    strhih r1, [r0, #0xa6]
    movhi r1, #0x4c
    strhih r1, [r0, #0x32]
    add r0, r10, #0x4300
    ldrh r0, [r0, #0x46]
    cmp r0, #0
    ldrne r0, =0x00004346
    addne r1, r10, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0x7200
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    ldrne r0, =0x0000727c
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r1, =0x00004478
L64b64:
    add r2, r10, r3, lsl #1
    add r0, r2, #0x4400
    ldrh r0, [r0, #0x78]
    cmp r0, #0
    ldrneh r0, [r2, r1]!
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #5
    blo L64b64
    add r0, r10, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L64bdc
    ldr r0, =0x000072cc
    add r1, r10, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
L64bdc:
    ldr r0, =0x000072a6
    add r1, r10, #0x7200
    add r2, r10, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0xa8]
    ldr r2, =0x0000000a
    cmp r0, #2
    ldrhi r0, =0x000072a8
    addhi r1, r10, r0
    ldrhih r0, [r1]
    subhi r0, r0, #1
    strhih r0, [r1]
    add r0, r10, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x66666667
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L64c74
    ldr r0, =0x000072ce
    ldr r1, =0x55555556
    add r5, r10, r0
    ldrh r0, [r5]
    ldr r2, =0x00000003
    add r0, r0, #1
    strh r0, [r5]
    ldrh r3, [r5]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
L64c74:
    add r0, r10, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x00000006
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, =0x000072d0
    ldr r3, =0x66666667
    addeq r1, r10, r0
    ldreqh r0, [r1]
    ldr r2, =0x0000000a
    addeq r0, r0, #1
    streqh r0, [r1]
    add r0, r10, #0x7200
    ldrh r4, [r0, #0xa6]
    smull r0, r1, r3, r4
    mov r1, r1, asr #2
    mov r0, r4, lsr #0x1f
    add r1, r0, r1
    smull r0, r1, r2, r1
    sub r1, r4, r0
    cmp r1, #1
    bne L64d14
    ldr r0, =0x000072d2
    ldr r2, =0x00000005
    add r5, r10, r0
    ldrh r0, [r5]
    add r0, r0, #1
    strh r0, [r5]
    ldrh r4, [r5]
    smull r0, r1, r3, r4
    mov r1, r1, asr #1
    mov r0, r4, lsr #0x1f
    add r1, r0, r1
    smull r0, r1, r2, r1
    sub r1, r4, r0
    strh r1, [r5]
L64d14:
    ldr r0, =0x00004482
    mov r3, #0
    add r2, r10, r0
    add r1, r10, #0x4400
L64d24:
    ldrh r0, [r1, #0x82]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L64d24
    ldr r0, =0x00004484
    mov r3, #0
    add r2, r10, r0
    add r1, r10, #0x4400
L64d5c:
    ldrh r0, [r1, #0x84]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L64d5c
    ldr r0, =func_ov005_02061f6c
    mov r4, #0
    str r0, [r10, #4]
    mov r2, r4
L64d94:
    mov r3, r2
L64d98:
    add r1, sb, r3, lsl #1
    ldrh r0, [r1, #0x34]
    cmp r0, #0
    ldrneh r0, [r1, #0x34]!
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #6
    blo L64d98
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #2
    blo L64d94
    ldrh r0, [sb, #0x34]
    cmp r0, #0
    bne L64e30
    mov r4, #0
    mov r2, r4
L64dec:
    mov r3, r2
L64df0:
    add r1, sb, r3, lsl #1
    ldrh r0, [r1, #0x44]
    cmp r0, #0
    ldrneh r0, [r1, #0x44]!
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo L64df0
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #2
    blo L64dec
L64e30:
    mov r4, #0
    mov r2, r4
L64e38:
    mov r3, r2
L64e3c:
    add r1, sb, r3, lsl #1
    ldrh r0, [r1, #0x10]
    cmp r0, #0x1f
    ldrloh r0, [r1, #0x10]!
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo L64e3c
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #2
    blo L64e38
    ldrh r0, [sb, #0xa]
    cmp r0, #0
    addne r1, sb, #0xa
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [sb, #0x32]
    cmp r0, #0xa
    addlo r1, sb, #0x32
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r10, #0x100
    ldrh r0, [r0, #0x24]
    cmp r0, #0
    addne r1, r10, #0x124
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}