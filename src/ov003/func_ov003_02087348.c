#include "types.h"

extern u8 data_ov003_020dd1f8[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006504();
extern u32 func_02006c40();
extern u32 func_02008164();
extern u32 func_02008c60();
extern u32 func_02012904();
extern u32 func_02012a24();
extern u32 func_02013050();
extern u32 func_02013218();
extern u32 func_02021b14();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_02050460();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02052a1c();
extern u32 func_ov003_020538b0();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_020552d0();
extern u32 func_ov003_0205cf10();
extern u32 func_ov003_02082280();
extern u8 func_ov003_02082c00[];
extern u32 func_ov003_020846b4();
extern u32 func_ov003_02085548();
extern u32 func_ov003_020855dc();
extern u32 func_ov003_0208577c();
extern u32 func_ov003_02089994();
extern u32 func_ov003_02089b64();
extern u32 func_ov003_0208af10();
asm void func_ov003_02087348(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x5c
    ldr r0, [pc, #0xea8]
    ldr r1, [pc, #0xea8]
    ldr r0, [r0]
    ldr sb, [r1]
    ldr r1, [pc, #0xea0]
    str r0, [sp, #4]
    add r8, sb, r1
    add r0, sp, #8
    mov r11, #0
    strh r11, [r0]
    strh r11, [r0, #2]
    add r2, r8, #0x200
    ldrh r3, [r2, #0x50]
    add r0, sb, #0x100
    add r1, sb, #0x8600
    strh r3, [r0, #0x70]
    ldrh r1, [r1, #0xc2]
    add r0, sb, #0xb600
    strh r1, [sb, #0x32]
    ldrh r1, [r2, #0x20]
    ldrh r0, [r0, #0x38]
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #31
    add r1, r2, r1, ror #31
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_020552d0
    ldr r1, [pc, #0xe48]
    ldr r3, [pc, #0xe48]
    ldrh r0, [r1]
    ldr r5, [pc, #0xe44]
    add r4, sb, #0x34
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    ldrh r2, [r3]
    add r1, sb, #0xad00
    mov r0, r11
    bic r2, r2, #3
    strh r2, [r3]
    ldrh r3, [r5]
    add r2, sb, #0x8600
    bic r3, r3, #3
    orr r3, r3, #3
    strh r3, [r5]
    ldrh r3, [r4]
    add r3, r3, #1
    strh r3, [r4]
    ldrh r3, [r4]
    and r3, r3, #0x7f
    strh r3, [r4]
    strh r0, [r1, #0xf4]
    ldrh r4, [r2, #0xd6]
    cmp r4, #0
    bne L87484
    add r2, sb, #0xb600
    ldrh r1, [r2, #0xc]
    cmp r1, #0
    bne L87484
    add r1, r8, #0x200
    ldrh r3, [r1, #0x1c]
    cmp r3, #0
    bne L87484
    ldrh r2, [r2, #0x38]
    cmp r2, #0
    bne L874b0
    ldrh r2, [r1, #0x22]
    cmp r2, #0
    bne L874b0
    ldrh r1, [r1, #0x4c]
    cmp r1, #0
    bne L874b0
    bl func_ov003_020538b0
    cmp r0, #0
    beq L874b0
    bl func_ov003_020846b4
    b L874b0
L87484:
    add r0, sb, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne L874b0
    cmp r4, #0
    bne L874b0
    add r0, r8, #0x200
    ldrh r0, [r0, #0x1c]
    cmp r0, #2
    bne L874b0
    bl func_ov003_0208577c
L874b0:
    add r0, r8, #0x200
    ldrh r0, [r0, #0x42]
    cmp r0, #0
    bne L876cc
    bl func_02008c60
    cmp r0, #1
    bne L87568
    bl func_02008164
    cmp r0, #1
    bne L87568
    add r0, sp, #0x30
    bl func_02012a24
    add r0, r8, #0x200
    ldrh r0, [r0, #0x4e]
    mov r4, #0
    cmp r0, #0
    bls L87554
    add r2, sp, #0x30
    mov r0, r4
    mov r1, r4
L87500:
    add r6, r8, r4, lsl #1
    ldrh r5, [r6, #0xc8]
    add r3, r2, r4
    cmp r4, #0
    strb r5, [r3, #0x1c]
    streqb r1, [r3, #0x24]
    beq L87538
    add r5, r6, #0x100
    ldrh r5, [r5, #0x9c]
    cmp r5, #4
    addlo r5, sb, r5
    ldrlob r5, [r5, #0x178]
    strlob r5, [r3, #0x24]
    strhsb r0, [r3, #0x24]
L87538:
    add r5, r8, #0x200
    add r3, r4, #1
    mov r3, r3, lsl #0x10
    ldrh r5, [r5, #0x4e]
    mov r4, r3, lsr #0x10
    cmp r4, r5
    blo L87500
L87554:
    add r0, sp, #0x30
    add r1, sp, #0x20
    add r2, sp, #0x28
    bl func_02012904
    b L876cc
L87568:
    bl func_02008c60
    cmp r0, #0
    beq L876cc
    bl func_02008164
    cmp r0, #1
    beq L876cc
    mov r7, #0
    add r6, sp, #0x20
    mov r4, r7
    mov r5, #0x45
    mov r10, #0x2f
L87594:
    bl func_02008c60
    cmp r0, #2
    bne L875c8
    add r0, sb, #0x100
    ldrh r2, [r0, #0x14]
    add r1, r6, r7, lsl #3
    strb r2, [r6, r7, lsl #3]
    strb r5, [r1, #1]
    strb r5, [r1, #2]
    strb r5, [r1, #3]
    ldrh r0, [r0, #0x16]
    strb r0, [r1, #4]
    b L876a8
L875c8:
    add r0, sb, #0x300
    ldrh r1, [r0, #0x52]
    cmp r1, #0
    bne L87600
    add r0, sb, #0x100
    ldrh r2, [r0, #0x14]
    add r1, r6, r7, lsl #3
    strb r2, [r6, r7, lsl #3]
    strb r5, [r1, #1]
    strb r5, [r1, #2]
    strb r5, [r1, #3]
    ldrh r0, [r0, #0x16]
    strb r0, [r1, #4]
    b L876a8
L87600:
    cmp r1, #1
    beq L876a8
    ldr r0, [pc, #0xc08]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L876a8
    add r0, sb, #0x100
    ldrh r3, [r0, #0x14]
    add r2, r6, r7, lsl #3
    add r1, sb, #0x200
    strb r3, [r6, r7, lsl #3]
    ldrh r3, [r0, #0x16]
    strb r3, [r2, #1]
    ldrh r0, [r0, #0x18]
    strb r0, [r2, #2]
    strb r5, [r2, #3]
    ldrh r0, [r1, #0x9c]
    cmp r0, #1
    bne L87680
    bl func_02006c40
    cmp r0, #0
    addeq r0, sb, #0x200
    ldreqh r1, [r0, #0x74]
    addeq r0, r6, r7, lsl #3
    streqb r1, [r0, #4]
    addne r0, sb, #0x200
    ldrneh r1, [r0, #0x7c]
    addne r0, r6, r7, lsl #3
    strneb r1, [r0, #4]
    b L876a8
L87680:
    bl func_02006c40
    cmp r0, #0
    addeq r0, sb, #0x200
    ldreqh r1, [r0, #0x7c]
    addeq r0, r6, r7, lsl #3
    streqb r1, [r0, #4]
    addne r0, sb, #0x200
    ldrneh r1, [r0, #0x74]
    addne r0, r6, r7, lsl #3
    strneb r1, [r0, #4]
L876a8:
    add r1, r6, r7, lsl #3
    add r0, r7, #1
    strb r10, [r1, #5]
    mov r0, r0, lsl #0x10
    strb r4, [r1, #6]
    mov r7, r0, lsr #0x10
    strb r4, [r1, #7]
    cmp r7, #2
    blo L87594
L876cc:
    add r0, r8, #0x200
    ldrh r0, [r0, #0x42]
    cmp r0, #0
    bne L8779c
    bl func_02008c60
    cmp r0, #0
    beq L8779c
    add r1, sp, #0x20
    add r2, sp, #0x28
    mov r0, #0
    bl func_02013218
    add r3, r8, #0x200
    ldrh r0, [r3, #0x44]
    cmp r0, #0
    beq L8771c
    add r1, sp, #0x20
    add r2, sp, #0x28
    mov r0, #3
    bl func_02013218
    b L8779c
L8771c:
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    beq L87778
    bl func_02006c40
    cmp r0, #0
    bne L87750
    add r0, r8, #0x200
    ldrh r0, [r0, #0x56]
    cmp r0, #0
    movne r0, #1
    moveq r0, #0
    b L87754
L87750:
    mov r0, #1
L87754:
    add r3, sb, #0x100
    mov r4, #1
    strh r4, [r3, #0x90]
    mov r4, #0
    add r1, sp, #0x20
    add r2, sp, #0x28
    strh r4, [r3, #0x20]
    bl func_02013218
    b L8779c
L87778:
    mov r0, #0
    add r1, sp, #0x20
    add r2, sp, #0x28
    strh r0, [r3, #0x54]
    bl func_02013218
    add r0, sb, #0x100
    mov r1, #0
    strh r1, [r0, #0x90]
    strh r1, [r0, #0x20]
L8779c:
    add r0, r8, #0x200
    ldrh r0, [r0, #0x42]
    cmp r0, #0
    bne L878ec
    bl func_02008c60
    cmp r0, #0
    beq L878ec
    add r0, sb, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    bne L878ec
    ldrh r0, [r0, #0xce]
    cmp r0, #0
    bne L878ec
    bl func_02013050
    and r0, r0, #0xff
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L878ec
    b L877f8
    b L87824
    b L87858
    b L87894
L877f8:
    add r0, r8, #0x200
    ldrh r0, [r0, #0x56]
    cmp r0, #0
    beq L87814
    mov r0, #1
    mov r1, #2
    bl func_02006504
L87814:
    add r0, r8, #0x200
    mov r1, #0
    strh r1, [r0, #0x56]
    b L878ec
L87824:
    mov r0, #1
    mov r1, r0
    bl func_02006504
    add r0, r8, #0x200
    mov r1, #1
    strh r1, [r0, #0x42]
    add r0, sb, #0x8600
    strh r1, [r0, #0xd6]
    strh r1, [r0, #0xce]
    add r0, sb, #0x100
    mov r1, #0
    strh r1, [r0, #0x90]
    b L878ec
L87858:
    add r0, sb, #0x8600
    mov r1, #0x1b
    strh r1, [r0, #0xc2]
    add r2, r8, #0x200
    mov r0, #1
    mov r1, #2
    strh r0, [r2, #0x42]
    bl func_02006504
    add r0, sb, #0x8600
    mov r1, #2
    strh r1, [r0, #0xce]
    add r0, sb, #0x100
    mov r1, #0
    strh r1, [r0, #0x90]
    b L878ec
L87894:
    bl func_02006c40
    cmp r0, #0
    bne L878ec
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    beq L878d4
    add r0, sb, #0x100
    mov r1, #2
    strh r1, [r0, #0x90]
    mov r1, #0
    strh r1, [r0, #0x20]
    add r0, r8, #0x200
    mov r1, #1
    strh r1, [r0, #0x54]
    b L878ec
L878d4:
    add r0, sb, #0x100
    mov r1, #0
    strh r1, [r0, #0x90]
    strh r1, [r0, #0x20]
    add r0, r8, #0x200
    strh r1, [r0, #0x54]
L878ec:
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L87e44
    mov r0, #4
    bl func_ov003_0204c8a0
    add r2, sb, #0x100
    strh r0, [r2, #0xae]
    ldrh r0, [r2, #0xae]
    cmp r0, #0
    beq L87e44
    cmp r0, #1
    bne L87984
    add r0, sb, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne L87e44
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
    ldr r1, [pc, #0x8bc]
    bl func_02026a04
    bl func_ov003_0204f2b0
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, sb, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b L87e44
L87984:
    cmp r0, #2
    bne L879f4
    add r0, sb, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne L87e44
    ldrh r0, [sb, #0x48]
    cmp r0, #0
    beq L879d8
    mov r2, #0
    mov r0, #1
    mov r1, #0xd
    strh r2, [sb, #0x48]
    bl func_02006504
    mov r0, #1
    strh r0, [sb, #0x4c]
    add r0, sb, #0x200
    mov r1, #4
    strh r1, [r0, #0x64]
    strh r1, [r0, #0x62]
    b L87e44
L879d8:
    ldrh r0, [sb, #0x4a]
    cmp r0, #0
    beq L87e44
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b L87e44
L879f4:
    ldr r1, [pc, #0x824]
    add r1, r0, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #3
    bhi L87e24
    add r1, sb, #0x200
    ldrh r1, [r1, #0x62]
    cmp r1, #0
    bne L87e44
    ldrh r1, [r2, #0x42]
    cmp r1, #4
    bne L87a44
    add r1, r8, #0x200
    ldrh r1, [r1, #0x50]
    sub r3, r0, #3
    cmp r1, r3
    strgeh r3, [r2, #0x40]
    movge r11, #1
    b L87abc
L87a44:
    cmp r1, #3
    bne L87a70
    cmp r0, #6
    bhs L87a70
    add r1, r8, #0x200
    ldrh r1, [r1, #0x50]
    sub r3, r0, #3
    cmp r1, r3
    strgeh r3, [r2, #0x40]
    movge r11, #1
    b L87abc
L87a70:
    cmp r1, #2
    bne L87aa8
    cmp r0, #7
    bhs L87aa8
    add r2, r8, #0x200
    sub r1, r0, #3
    add r1, r1, r1, lsr #31
    ldrh r2, [r2, #0x50]
    mov r3, r1, asr #1
    cmp r2, r3
    addge r1, sb, #0x100
    strgeh r3, [r1, #0x40]
    movge r11, #1
    b L87abc
L87aa8:
    add r1, sb, #0x100
    ldrh r1, [r1, #0x3c]
    cmp r1, #0
    movne r11, #1
    moveq r11, #0
L87abc:
    add r1, sb, #0x8600
    ldrh r1, [r1, #0xd4]
    cmp r1, #0
    movne r11, #0
    cmp r11, #0
    beq L87dac
    add r0, sb, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    bne L87b98
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne L87b28
    mov r4, #0
    add r0, sb, #0x100
L87af8:
    ldrh r3, [r0, #0x40]
    add r2, r4, #4
    add r1, r4, #1
    add r2, sb, r2, lsl #1
    mov r1, r1, lsl #0x10
    mov r4, r1, lsr #0x10
    add r3, r3, #8
    add r1, r2, #0x100
    strh r3, [r1, #0x5c]
    cmp r4, #4
    blo L87af8
    b L87ce8
L87b28:
    cmp r0, #1
    bne L87b68
    mov r4, #0
    add r0, sb, #0x100
L87b38:
    ldrh r3, [r0, #0x40]
    add r2, r4, #4
    add r1, r4, #1
    add r2, sb, r2, lsl #1
    mov r1, r1, lsl #0x10
    mov r4, r1, lsr #0x10
    add r3, r3, #8
    add r1, r2, #0x100
    strh r3, [r1, #0x5c]
    cmp r4, #4
    blo L87b38
    b L87ce8
L87b68:
    mov r2, #0
    mov r3, #0xe
L87b70:
    add r1, r2, #4
    add r0, r2, #1
    add r2, sb, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r2, r1, lsr #0x10
    strh r3, [r0, #0x5c]
    cmp r2, #4
    blo L87b70
    b L87ce8
L87b98:
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne L87bdc
    mov r4, #0
    add r0, sb, #0x100
L87bac:
    ldrh r3, [r0, #0x40]
    add r2, r4, #4
    add r1, r4, #1
    add r2, sb, r2, lsl #1
    mov r1, r1, lsl #0x10
    mov r4, r1, lsr #0x10
    add r3, r3, #8
    add r1, r2, #0x100
    strh r3, [r1, #0x5c]
    cmp r4, #4
    blo L87bac
    b L87ce8
L87bdc:
    cmp r0, #1
    bne L87cbc
    bl func_02008c60
    cmp r0, #0
    bne L87c28
    mov r4, #0
    add r0, sb, #0x100
L87bf8:
    ldrh r3, [r0, #0x40]
    add r2, r4, #4
    add r1, r4, #1
    add r2, sb, r2, lsl #1
    mov r1, r1, lsl #0x10
    mov r4, r1, lsr #0x10
    add r3, r3, #8
    add r1, r2, #0x100
    strh r3, [r1, #0x5c]
    cmp r4, #4
    blo L87bf8
    b L87ce8
L87c28:
    mov r0, #0
    add r2, sb, #0x100
L87c30:
    ldrh r1, [r2, #0x42]
    cmp r1, #1
    bne L87c64
    ldrh r4, [r2, #0x40]
    add r1, r0, #4
    add r3, sb, r1, lsl #1
    add r1, r8, r4, lsl #1
    add r1, r1, #0x100
    ldrh r4, [r1, #0x9c]
    add r1, r3, #0x100
    add r3, r4, #8
    strh r3, [r1, #0x5c]
    b L87ca4
L87c64:
    cmp r1, #2
    bne L87c8c
    ldrh r3, [r2, #0x40]
    add r1, r0, #4
    add r1, sb, r1, lsl #1
    mov r3, r3, lsl #1
    add r3, r3, #8
    add r1, r1, #0x100
    strh r3, [r1, #0x5c]
    b L87ca4
L87c8c:
    ldrh r3, [r2, #0x40]
    add r1, r0, #4
    add r1, sb, r1, lsl #1
    add r3, r3, #8
    add r1, r1, #0x100
    strh r3, [r1, #0x5c]
L87ca4:
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #4
    blo L87c30
    b L87ce8
L87cbc:
    mov r2, #0
    mov r3, #0xe
L87cc4:
    add r1, r2, #4
    add r0, r2, #1
    add r2, sb, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r2, r1, lsr #0x10
    strh r3, [r0, #0x5c]
    cmp r2, #4
    blo L87cc4
L87ce8:
    mov r0, #0
    add r3, r8, #0x200
L87cf0:
    ldrh r1, [r3, #0x50]
    cmp r0, r1
    addne r1, r8, r0, lsl #1
    ldrneh r2, [r1, #0xc8]
    addne r1, sb, r0, lsl #1
    addne r1, r1, #0x100
    strneh r2, [r1, #0x4c]
    bne L87d3c
    add r1, r8, r0, lsl #1
    add r1, r1, #0x100
    ldrh r4, [r1, #0x9c]
    add r1, sb, r0, lsl #1
    add r2, r1, #0x100
    add r1, r8, r4, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0x10]
    add r1, r8, r1, lsl #1
    ldrh r1, [r1, #0xa0]
    strh r1, [r2, #0x4c]
L87d3c:
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #4
    blo L87cf0
    add r0, r8, #0x200
    ldrh r0, [r0, #0x50]
    mov r1, #0
    bl func_ov003_02089b64
    add r1, r8, #0x200
    ldrh r1, [r1, #0x1e]
    mov r2, r0
    mov r0, #0
    add r1, r8, r1, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0x10]
    add r1, r8, r1, lsl #1
    ldrh r1, [r1, #0xa0]
    bl func_ov003_02089994
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, sb, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    mov r0, #0x32
    strh r0, [r8, #0xdc]
    b L87e44
L87dac:
    add r1, sb, #0x100
    ldrh r1, [r1, #0x42]
    cmp r1, #4
    bne L87dcc
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b L87e44
L87dcc:
    cmp r1, #3
    bne L87dec
    cmp r0, #6
    bhs L87dec
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b L87e44
L87dec:
    cmp r1, #2
    bne L87e0c
    cmp r0, #7
    bhs L87e0c
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b L87e44
L87e0c:
    cmp r1, #1
    bne L87e44
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b L87e44
L87e24:
    cmp r0, #0xb
    addeq r1, sb, #0x200
    moveq r2, #4
    streqh r2, [r1, #0x64]
    cmp r0, #0xc
    addeq r0, sb, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
L87e44:
    add r0, sb, #0x8600
    add r2, sb, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [sb, #0x48]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    mov r0, #0
    bl func_ov003_0204eeb8
    add r0, r8, #0x200
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    beq L87e90
    cmp r0, #1
    beq L87e90
    cmp r0, #2
    addne r1, r8, #0x21c
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L87e90:
    add r0, r8, #0x200
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    addeq r0, sb, #0x8700
    moveq r1, #0
    streqh r1, [r0, #6]
    add r0, r8, #0x200
    ldrh r0, [r0, #0x1c]
    cmp r0, #2
    bne L87ecc
    bl func_ov003_020855dc
    cmp r0, #0
    addne r0, r8, #0x200
    movne r1, #1
    strneh r1, [r0, #0x1c]
L87ecc:
    bl func_ov003_02085548
    add r1, sb, #0x200
    ldrh r0, [r1, #0x6e]
    cmp r0, #0
    bne L87f18
    add r0, r8, #0x200
    ldrh r0, [r0, #0x1c]
    cmp r0, #1
    bne L87f18
    ldrh r0, [r1, #0x72]
    bl func_ov003_02052a1c
    cmp r0, #0
    beq L87f18
    add r0, r8, #0x200
    mov r1, #0
    strh r1, [r0, #0x1c]
    add r0, sb, #0xb600
    mov r1, #5
    strh r1, [r0, #0xc]
L87f18:
    ldr r0, [pc, #0x304]
    bl func_ov003_02053ccc
    add r0, r8, #0x200
    ldrh r1, [r0, #0x20]
    cmp r1, #0
    beq L87f58
    ldrh r2, [r0, #0x22]
    cmp r2, #0
    beq L87f7c
    ldrh r0, [r0, #0x24]
    bl func_ov003_02082280
    cmp r0, #0
    addne r0, r8, #0x200
    movne r1, #0
    strneh r1, [r0, #0x22]
    b L87f7c
L87f58:
    ldrh r2, [r0, #0x22]
    cmp r2, #0
    beq L87f7c
    ldrh r0, [r0, #0x24]
    bl func_ov003_02082280
    cmp r0, #0
    addne r0, r8, #0x200
    movne r1, #0
    strneh r1, [r0, #0x22]
L87f7c:
    ldr r4, [pc, #0x2a4]
    add r3, sb, #0x8900
    ldrh r2, [r4]
    ldr r0, [pc, #0x29c]
    mov r1, #0
    bic r2, r2, #0x3f
    orr r2, r2, #0x1b
    orr r2, r2, #0x20
    strh r2, [r4]
    ldrh r4, [r3, #0x84]
    mov r2, #9
    str r4, [sp]
    ldrh r3, [r3, #0x7c]
    bl func_02021b14
    ldr r0, [pc, #0x274]
    add r1, r8, #0x200
    add r0, sb, r0
    ldrh r3, [r0, #0x1a]
    ldrh r2, [r1, #0x1e]
    ldr r0, [r0, #0x10]
    mov r1, #0xf
    add r2, r3, r2, lsl #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #0
    bl func_ov003_020520a0
    add r0, sb, #0x8800
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    bne L88350
    ldr r0, [pc, #0x238]
    mov r5, #0
    add r4, sb, r0
    mov r6, #0x1c
L88004:
    mul r0, r5, r6
    add r3, r4, r0
    ldr r1, [r4, r0]
    ldr r0, [r3, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #3
    blo L88004
    ldr r0, [pc, #0x1ec]
    mov r5, #0x14
    add r4, sb, r0
    mov r6, #0x1c
L88050:
    mul r0, r5, r6
    add r3, r4, r0
    ldr r1, [r4, r0]
    ldr r0, [r3, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x16
    blo L88050
    ldr r0, [pc, #0x1a0]
    mov r5, #0x1e
    add r4, sb, r0
    mov r6, #0x1c
L8809c:
    mul r0, r5, r6
    add r3, r4, r0
    ldr r1, [r4, r0]
    ldr r0, [r3, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x20
    blo L8809c
    ldr r0, [pc, #0x154]
    mov r10, #0x3c
    mov r6, #0
    add r7, sb, r0
    mov r11, #0xc0
    add r5, r8, #0x200
    mov r4, #0x1c
L880f4:
    ldrh r1, [r5, #0x3e]
    mla r0, r10, r4, r7
    cmp r1, #0
    bne L8812c
    ldr r1, [r0, #4]
    ldr r3, [r0]
    add r2, r1, #1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L8813c
L8812c:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r11
    bl func_ov003_02052100
L8813c:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x42
    blo L880f4
    ldr r0, [pc, #0xdc]
    mov r7, #0x44
    mov r5, #0xc
    add r6, sb, r0
    mov r4, #0
L88164:
    mov r0, #0x1c
    mul r0, r7, r0
    add r10, r6, r0
    ldr r3, [r6, r0]
    ldr r2, [r10, #8]
    ldr r1, [r10, #4]
    ldr r0, [r10, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x46
    blo L88164
    add r0, sb, #0x300
    ldrh r2, [r0, #0x52]
    mov r0, #0
    cmp r2, #2
    bhs L88250
    add r1, r8, #0x200
    ldrh r2, [r1, #0x1e]
    ldr r1, [pc, #0x4c]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    movls r0, #1
    b L88288
    dcd data_ov003_020eb724
    dcd data_ov003_020eb720
    dcd 0x0000b8dc
    dcd 0x04000008
    dcd 0x0400000a
    dcd 0x0400000e
    dcd 0x0000fffe
    dcd 0x0660c800
    dcd 0x0000fffd
    dcd 0x000001f9
    dcd 0x04000048
    dcd 0x04000050
    dcd 0x00009568
    dcd 0x000091e8
    dcd 0x0000fffc
    dcd 0x0000fffa
    dcd data_ov003_020dd1f8
    dcd 0x0000bb80
    dcd 0x0000adee
    dcd 0x000086d6
L88250:
    ldr r1, [pc, #-0x40]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L88288
    add r1, r8, #0x200
    ldrh r2, [r1, #0x1e]
    ldr r1, [pc, #-0x3c]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    movls r0, #1
L88288:
    add r1, r8, #0x200
    ldrh r1, [r1, #0x1e]
    add r2, sp, #0x10
    add r1, r8, r1, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0x10]
    add r1, r8, r1, lsl #1
    ldrh r1, [r1, #0xa0]
    bl func_ov003_0205cf10
    add r0, r8, #0x200
    ldrh r0, [r0, #0x22]
    cmp r0, #0
    bne L88304
    ldr r0, [pc, #-0x84]
    mov r1, #0x20
    bl func_02025c94
    ldr r0, [pc, #-0x90]
    mov r1, #0x180
    mov r2, #0x20
    bl func_02023fe4
    ldr r2, [sp, #0x10]
    ldr r0, [sp, #4]
    mov r1, #0x200
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [sp, #0x10]
    ldr r0, [sp, #4]
    ldr r1, [pc, #-0xb8]
    add r0, r0, r2
    mov r2, #0x200
    bl func_02023e58
L88304:
    ldr r0, [pc, #-0xd8]
    mov r5, #0x42
    add r4, sb, r0
    mov r6, #0x1c
L88314:
    mul r0, r5, r6
    add r3, r4, r0
    ldr r1, [r4, r0]
    ldr r0, [r3, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x44
    blo L88314
L88350:
    mov r0, #0
    bl func_ov003_0208af10
    add r0, sb, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    mov r3, #0
    cmp r0, #0
    ldrne r0, [pc, #-0x134]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, [pc, #-0x150]
    addne r1, sb, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0x46
    movhi r1, #0x1b
    strhih r1, [r0, #0xc2]
    ldr r1, [pc, #0x380]
L883c0:
    add r2, sb, r3, lsl #1
    add r0, r2, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrneh r0, [r2, r1]!
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #9
    blo L883c0
    ldr r1, [pc, #0x350]
    add r0, sb, #0xb600
    str r1, [sb, #4]
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #0x344]
    ldr r2, [pc, #0x344]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L8845c
    ldr r0, [pc, #0x324]
    ldr r1, [pc, #0x324]
    add r5, sb, r0
    ldrh r0, [r5]
    ldr r2, [pc, #0x31c]
    add r0, r0, #1
    strh r0, [r5]
    ldrh r3, [r5]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
L8845c:
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x7c]
    cmp r0, #0x10
    ldrlo r0, [pc, #0x2f0]
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x84]
    cmp r0, #0
    ldrne r0, [pc, #0x2d4]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, [pc, #0x2c4]
    add r1, sb, #0xb600
    add r2, sb, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x38]
    cmp r0, #2
    ldrhi r0, [pc, #0x2a8]
    addhi r1, sb, r0
    ldrhih r0, [r1]
    subhi r0, r0, #1
    strhih r0, [r1]
    add r0, sb, #0x300
    ldrh r1, [r0, #0x52]
    cmp r1, #2
    bhs L88570
    add r1, r8, #0x200
    ldrh r2, [r1, #0x1e]
    ldr r0, [pc, #-0x2b8]
    add r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L88538
    ldr r0, [pc, #0x268]
    mov r3, #0
    add r2, r8, r0
L8850c:
    ldrh r0, [r1, #0x3e]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #2
    blo L8850c
    b L886a4
L88538:
    ldr r0, [pc, #0x230]
    mov r3, #0
    add r2, r8, r0
L88544:
    ldrh r0, [r1, #0x3e]
    cmp r0, #0x14
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #2
    blo L88544
    b L886a4
L88570:
    ldr r0, [pc, #-0x360]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L88618
    add r1, r8, #0x200
    ldrh r2, [r1, #0x1e]
    ldr r0, [pc, #-0x35c]
    add r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L885e0
    ldr r0, [pc, #0x1c0]
    mov r3, #0
    add r2, r8, r0
L885b4:
    ldrh r0, [r1, #0x3e]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #2
    blo L885b4
    b L886a4
L885e0:
    ldr r0, [pc, #0x188]
    mov r3, #0
    add r2, r8, r0
L885ec:
    ldrh r0, [r1, #0x3e]
    cmp r0, #0x14
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #2
    blo L885ec
    b L886a4
L88618:
    add r1, r8, #0x200
    ldrh r2, [r1, #0x1e]
    ldr r0, [pc, #0x14c]
    add r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L88670
    ldr r0, [pc, #0x130]
    mov r3, #0
    add r2, r8, r0
L88644:
    ldrh r0, [r1, #0x3e]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #2
    blo L88644
    b L886a4
L88670:
    ldr r0, [pc, #0xf8]
    mov r3, #0
    add r2, r8, r0
L8867c:
    ldrh r0, [r1, #0x3e]
    cmp r0, #0x14
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #2
    blo L8867c
L886a4:
    add r0, sb, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    beq L886c4
    add r1, sb, #0x100
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    bl func_ov003_02050460
L886c4:
    add r0, sb, #0x200
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, sb, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r8, #0xdc]
    cmp r0, #0
    addne r1, r8, #0xdc
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, [pc, #0x6c]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r8, #0x200
    ldrh r0, [r0, #0x3a]
    cmp r0, #0
    ldrne r0, [pc, #0x50]
    addne r1, r8, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x00008808
    dcd func_ov003_02082c00
    dcd 0x66666667
    dcd 0x0000000a
    dcd 0x0000b65c
    dcd 0x55555556
    dcd 0x00000003
    dcd 0x0000897c
    dcd 0x00008984
    dcd 0x0000b636
    dcd 0x0000b638
    dcd 0x0000023e
    dcd 0x0000fff8
    dcd 0x0000b60c
    dcd 0x0000023a
}