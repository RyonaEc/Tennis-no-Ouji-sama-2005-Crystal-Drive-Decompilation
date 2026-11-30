#include "types.h"

extern u8 data_ov003_020dca1c[];
extern u8 data_ov003_020dca44[];
extern u8 data_ov003_020dca64[];
extern u8 data_ov003_020dca84[];
extern u8 data_ov003_020dcaa4[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02006c40();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_02050460();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_0206c690();
extern u32 func_ov003_0206d4fc();
extern u32 func_ov003_020705ac();
asm void func_ov003_0206e204(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0x40
    ldr r10, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r3, r10, #0x8600
    ldrh r2, [r3, #0xc2]
    ldr r5, =0x04000008
    ldr r1, =0x0000b8dc
    strh r2, [r10, #0x32]
    ldrh r2, [r5]
    ldr r6, =0x0400000a
    ldr r4, =0x0400000e
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r5]
    ldrh r5, [r6]
    add sb, r10, r1
    add r2, r10, #0xad00
    bic r1, r5, #3
    strh r1, [r6]
    ldrh r1, [r4]
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r4]
    strh r0, [r2, #0xf4]
    ldrh r0, [r3, #0xd6]
    cmp r0, #0
    bne L6e298
    add r0, r10, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne L6e298
    bl func_ov003_0206d4fc
L6e298:
    bl func_02006c40
    cmp r0, #0
    addeq r0, r10, #0x100
    moveq r1, #0
    streqh r1, [r0, #0x90]
    streqh r1, [r0, #0x20]
    beq L6e2c8
    add r0, r10, #0x100
    mov r1, #1
    strh r1, [r0, #0x90]
    mov r1, #0
    strh r1, [r0, #0x20]
L6e2c8:
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L6e3f0
    mov r0, #3
    bl func_ov003_0204c8a0
    add r1, r10, #0x100
    strh r0, [r1, #0xae]
    ldrh r2, [r1, #0xae]
    cmp r2, #0
    beq L6e3f0
    cmp r2, #1
    bne L6e360
    add r0, r10, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne L6e3f0
    ldrh r1, [r0, #0x5e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x5e]
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    mov r0, #0
    str r0, [sp, #0x44]
    ldr r0, [sp, #0x44]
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
    b L6e3f0
L6e360:
    cmp r2, #2
    bne L6e3d0
    add r0, r10, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne L6e3f0
    ldrh r0, [r10, #0x48]
    cmp r0, #0
    beq L6e3b4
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
    b L6e3f0
L6e3b4:
    ldrh r0, [r10, #0x4a]
    cmp r0, #0
    beq L6e3f0
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b L6e3f0
L6e3d0:
    cmp r2, #0xb
    addeq r0, r10, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    cmp r2, #0xc
    addeq r0, r10, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
L6e3f0:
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
    add r0, r10, #0x8800
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x1b
    orr r1, r1, #0x20
    strh r1, [r2]
    ldrh r0, [r0, #8]
    cmp r0, #0
    bne L6ee54
    ldr r0, =0x000091e8
    mov r7, #0
    str r7, [sp]
    mov r5, #1
    mov r11, #2
    mov r4, #0x1c
    add r6, r10, r0
L6e45c:
    mul r0, r7, r4
    add r8, r6, r0
    ldr r3, [r6, r0]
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
    ldrh r0, [sb]
    cmp r0, r7, lsr #1
    bne L6e4dc
    ldrh r0, [sb, #0x10]
    cmp r0, #0
    bne L6e4c4
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r11
    mov r2, r5
    bl func_ov003_020520a0
    b L6e4f0
L6e4c4:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r5
    bl func_ov003_020520a0
    b L6e4f0
L6e4dc:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp]
    mov r2, r5
    bl func_ov003_020520a0
L6e4f0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #6
    blo L6e45c
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, =0x000091e8
    mov r7, #6
    mov r5, #1
    mov r11, #2
    mov r4, #0x1c
    add r6, r10, r0
L6e524:
    mul r0, r7, r4
    add r8, r6, r0
    ldr r3, [r6, r0]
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
    sub r0, r7, #6
    ldrh r1, [sb, #2]
    add r0, r0, r0, lsr #31
    cmp r1, r0, asr #1
    bne L6e5ac
    ldrh r0, [sb, #0x10]
    cmp r0, #1
    bne L6e594
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r11
    mov r2, r5
    bl func_ov003_020520a0
    b L6e5c0
L6e594:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r5
    bl func_ov003_020520a0
    b L6e5c0
L6e5ac:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #4]
    mov r2, r5
    bl func_ov003_020520a0
L6e5c0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xc
    blo L6e524
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, =0x000091e8
    mov r7, #0xc
    mov r5, #1
    mov r11, #2
    mov r4, #0x1c
    add r6, r10, r0
L6e5f4:
    mul r0, r7, r4
    add r8, r6, r0
    ldr r3, [r6, r0]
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
    sub r0, r7, #0xc
    ldrh r1, [sb, #4]
    add r0, r0, r0, lsr #31
    cmp r1, r0, asr #1
    bne L6e67c
    ldrh r0, [sb, #0x10]
    cmp r0, #2
    bne L6e664
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r11
    mov r2, r5
    bl func_ov003_020520a0
    b L6e690
L6e664:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r5
    bl func_ov003_020520a0
    b L6e690
L6e67c:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #8]
    mov r2, r5
    bl func_ov003_020520a0
L6e690:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x12
    blo L6e5f4
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, =0x000091e8
    mov r7, #0x12
    mov r5, #1
    mov r11, #2
    mov r4, #0x1c
    add r6, r10, r0
L6e6c4:
    mul r0, r7, r4
    add r8, r6, r0
    ldr r3, [r6, r0]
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
    sub r0, r7, #0x12
    ldrh r1, [sb, #6]
    add r0, r0, r0, lsr #31
    cmp r1, r0, asr #1
    bne L6e74c
    ldrh r0, [sb, #0x10]
    cmp r0, #3
    bne L6e734
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r11
    mov r2, r5
    bl func_ov003_020520a0
    b L6e760
L6e734:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r5
    bl func_ov003_020520a0
    b L6e760
L6e74c:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #0xc]
    mov r2, r5
    bl func_ov003_020520a0
L6e760:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x16
    blo L6e6c4
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, =0x000091e8
    mov r7, #0x16
    mov r5, #1
    mov r11, #2
    mov r4, #0x1c
    add r6, r10, r0
L6e794:
    mul r0, r7, r4
    add r8, r6, r0
    ldr r3, [r6, r0]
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
    sub r0, r7, #0x16
    ldrh r1, [sb, #8]
    add r0, r0, r0, lsr #31
    cmp r1, r0, asr #1
    bne L6e81c
    ldrh r0, [sb, #0x10]
    cmp r0, #4
    bne L6e804
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r11
    mov r2, r5
    bl func_ov003_020520a0
    b L6e830
L6e804:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r5
    bl func_ov003_020520a0
    b L6e830
L6e81c:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #0x10]
    mov r2, r5
    bl func_ov003_020520a0
L6e830:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x1a
    blo L6e794
    mov r0, #0
    str r0, [sp, #0x14]
    ldr r0, =0x000091e8
    mov r7, #0x1a
    mov r5, #1
    mov r11, #2
    mov r4, #0x1c
    add r6, r10, r0
L6e864:
    mul r0, r7, r4
    add r8, r6, r0
    ldr r3, [r6, r0]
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
    ldrh r1, [sb, #0xa]
    sub r0, r7, #0x1a
    sub r1, r1, #1
    cmp r1, r0
    bne L6e8ec
    ldrh r0, [sb, #0x10]
    cmp r0, #5
    bne L6e8d4
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r11
    mov r2, r5
    bl func_ov003_020520a0
    b L6e900
L6e8d4:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r5
    bl func_ov003_020520a0
    b L6e900
L6e8ec:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #0x14]
    mov r2, r5
    bl func_ov003_020520a0
L6e900:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x1f
    blo L6e864
    ldrh r0, [sb, #0x16]
    cmp r0, #4
    movls r11, #0
    bls L6e930
    cmp r0, #5
    moveq r11, #0xc
    movne r11, #0x18
L6e930:
    mov r8, #0
    mov r5, #0x20
    str r8, [sp, #0x18]
    str r8, [sp, #0x24]
    mov r0, #0xc0
    str r0, [sp, #0x1c]
    mov r4, #1
    mov r0, #2
    str r0, [sp, #0x20]
L6e954:
    sub r0, r5, #0x20
    add r0, r0, r0, lsr #31
    mov r1, r0, lsl #0xf
    ldr r0, =0x000091e8
    mov r6, r1, lsr #0x10
    add r2, r10, r0
    mov r0, #0x1c
    mla r7, r5, r0, r2
    ldrh r0, [sb, #0x16]
    cmp r0, r6
    bls L6e9ec
    mov r0, r8, lsr #1
    add r3, r11, r0, lsl #1
    ldr r0, =data_ov003_020dcaa4
    mov r1, r3, lsl #1
    ldrh r2, [r0, r1]
    add r0, r3, #1
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020dcaa4
    str r2, [r7]
    ldrh r0, [r0, r1]
    str r0, [r7, #4]
    ldr r2, [r7]
    ldr r1, [r7, #8]
    ldr r3, [r7, #4]
    add r1, r2, r1
    ldr r2, [r7, #0xc]
    mov r1, r1, lsl #0x10
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    b L6e9fc
L6e9ec:
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x18]
    ldr r2, [sp, #0x1c]
    bl func_ov003_02052100
L6e9fc:
    ldrh r0, [sb, #0xc]
    cmp r0, r6
    bne L6ea44
    ldrh r0, [sb, #0x10]
    cmp r0, #6
    bne L6ea2c
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x20]
    mov r2, r4
    bl func_ov003_020520a0
    b L6ea58
L6ea2c:
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    bl func_ov003_020520a0
    b L6ea58
L6ea44:
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x24]
    mov r2, r4
    bl func_ov003_020520a0
L6ea58:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x2c
    blo L6e954
    ldrh r1, [sb, #0x10]
    add r0, r10, #0x9000
    ldr r3, =data_ov003_020dca64
    mov r2, r1, lsl #1
    add r1, r2, #1
    mov r4, r2, lsl #1
    mov r2, r1, lsl #1
    ldrh r1, [r3, r4]
    ldrh r2, [r3, r2]
    ldr r0, [r0, #0x6c8]
    bl func_ov003_02052100
    ldrh r1, [sb, #0x10]
    add r0, r10, #0x9000
    ldr r3, =data_ov003_020dca84
    mov r2, r1, lsl #1
    add r1, r2, #1
    mov r4, r2, lsl #1
    mov r2, r1, lsl #1
    ldrh r1, [r3, r4]
    ldrh r2, [r3, r2]
    ldr r0, [r0, #0x6e4]
    bl func_ov003_02052100
    mov r5, #0x2e
    ldr r4, =data_ov003_020dca1c
    mov r6, #0x1c
L6ead0:
    sub r0, r5, #0x2e
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    mov r2, r7, lsl #1
    mla r3, r5, r6, r10
    mov r0, r2, lsl #1
    ldrh r1, [r4, r0]
    add r0, r2, #1
    mov r2, r0, lsl #1
    add r0, r3, #0x9000
    add r1, r1, r7, lsl #4
    mov r1, r1, lsl #0x10
    ldrh r2, [r4, r2]
    ldr r0, [r0, #0x1f8]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x30
    blo L6ead0
    mov r6, #0x32
    mov r11, #3
    mov r4, #1
    mov r5, #4
L6eb34:
    ldr r2, =0x000091e8
    sub r0, r6, #0x32
    add r0, r0, r0, lsr #31
    add r3, r10, r2
    mov r2, #0x1c
    mla r8, r6, r2, r3
    mov r0, r0, lsl #0xf
    mov r7, r0, lsr #0x10
    mov r1, r7, lsl #1
    add r0, r1, #1
    ldr r2, =data_ov003_020dca44
    mov r1, r1, lsl #1
    ldrh r1, [r2, r1]
    ldr r2, [r8, #8]
    ldr r3, =data_ov003_020dca44
    mov r0, r0, lsl #1
    ldrh r0, [r3, r0]
    ldr r3, [r8, #0xc]
    add r1, r2, r1
    add r0, r3, r0
    mov r2, r0, lsl #0x10
    mov r1, r1, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [sb, #0x10]
    cmp r0, r7
    bne L6ebc0
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_020520a0
    b L6ebd4
L6ebc0:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r11
    mov r2, r4
    bl func_ov003_020520a0
L6ebd4:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x3a
    blo L6eb34
    ldr r0, =data_ov003_020dca44
    mov r5, #0x3a
    ldrh r8, [r0, #0x1e]
    ldrh r7, [r0, #0x1c]
    mov r0, #3
    str r0, [sp, #0x2c]
    mov r4, #1
    mov r0, #4
    str r0, [sp, #0x28]
    ldr r0, =0x000091e8
    add r11, r10, r0
L6ec14:
    mov r0, #0x1c
    mla r6, r5, r0, r11
    ldr r1, [r6, #8]
    ldr r0, [r6, #0xc]
    add r1, r1, r7
    add r0, r0, r8
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [sb, #0x10]
    cmp r0, #5
    bne L6ec68
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x28]
    mov r2, r4
    bl func_ov003_020520a0
    b L6ec7c
L6ec68:
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x2c]
    mov r2, r4
    bl func_ov003_020520a0
L6ec7c:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x3c
    blo L6ec14
    ldr r1, =data_ov003_020dca44
    ldr r0, =0x00009878
    ldrh r3, [r1, #0x16]
    add r4, r10, r0
    ldr r0, [r4, #0xc]
    ldrh r2, [r1, #0x14]
    ldr r1, [r4, #8]
    add r0, r0, r3
    add r1, r1, r2
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [sb, #0x10]
    cmp r0, #6
    bne L6ecf0
    ldrh r3, [r4, #0x1a]
    ldr r0, [r4, #0x10]
    mov r1, #4
    mov r2, #1
    bl func_ov003_020520a0
    b L6ed04
L6ecf0:
    ldrh r3, [r4, #0x1a]
    ldr r0, [r4, #0x10]
    mov r1, #3
    mov r2, #1
    bl func_ov003_020520a0
L6ed04:
    ldr r0, =data_ov003_020dca44
    mov r5, #0x3d
    ldrh r8, [r0, #0x1a]
    ldrh r7, [r0, #0x18]
    mov r0, #3
    str r0, [sp, #0x34]
    mov r4, #1
    mov r0, #4
    str r0, [sp, #0x30]
    ldr r0, =0x000091e8
    add r11, r10, r0
L6ed30:
    mov r0, #0x1c
    mla r6, r5, r0, r11
    ldr r1, [r6, #8]
    ldr r0, [r6, #0xc]
    add r1, r1, r7
    add r0, r0, r8
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [sb, #0x10]
    cmp r0, #7
    bne L6ed84
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x30]
    mov r2, r4
    bl func_ov003_020520a0
    b L6ed98
L6ed84:
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x34]
    mov r2, r4
    bl func_ov003_020520a0
L6ed98:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x40
    blo L6ed30
    ldr r0, =data_ov003_020dca44
    mov r5, #0x40
    ldrh r8, [r0, #0x12]
    ldrh r7, [r0, #0x10]
    mov r0, #3
    str r0, [sp, #0x3c]
    mov r4, #1
    mov r0, #4
    str r0, [sp, #0x38]
    ldr r0, =0x000091e8
    add r11, r10, r0
L6edd8:
    mov r0, #0x1c
    mla r6, r5, r0, r11
    ldr r1, [r6, #8]
    ldr r0, [r6, #0xc]
    add r1, r1, r7
    add r0, r0, r8
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [sb, #0x10]
    cmp r0, #4
    bne L6ee2c
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x38]
    mov r2, r4
    bl func_ov003_020520a0
    b L6ee40
L6ee2c:
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x3c]
    mov r2, r4
    bl func_ov003_020520a0
L6ee40:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x42
    blo L6edd8
L6ee54:
    mov r0, #0
    bl func_ov003_020705ac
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
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r10, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0x10
    movhi r1, #0
    strhih r1, [r0, #0xd6]
    movhi r1, #0x25
    strhih r1, [r0, #0xc2]
    add r0, r10, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, =0x00008808
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L6ef40
    ldr r0, =0x0000b65c
    ldr r1, =0x92492493
    add r5, r10, r0
    ldrh r0, [r5]
    ldr r2, =0x0000001c
    add r0, r0, #1
    strh r0, [r5]
    ldrh r3, [r5]
    smull r0, r4, r1, r3
    add r4, r3, r4
    mov r4, r4, asr #4
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
L6ef40:
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #29
    add r0, r1, r0, ror #29
    cmp r0, #1
    bne L6ef7c
    ldr r0, =0x0000b664
    add r1, r10, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #7
    strh r0, [r1]
L6ef7c:
    add r0, r10, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    beq L6ef9c
    add r1, r10, #0x100
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    bl func_ov003_02050460
L6ef9c:
    add r0, r10, #0x200
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, r10, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =0x0000b636
    ldr r1, =func_ov003_0206c690
    add r2, r10, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    str r1, [r10, #4]
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}