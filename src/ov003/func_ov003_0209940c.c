#include "types.h"

extern u8 data_ov003_020dc178[];
extern u8 data_ov003_020df7c8[];
extern u8 data_ov003_020eb720[];
extern u32 func_02021b14();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02052160();
extern u32 func_ov003_02052258();
extern u32 func_ov003_02097840();
extern u32 func_ov003_020978f8();
extern u32 func_ov003_0209a638();
asm void func_ov003_0209940c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0x24
    ldr r10, [r0]
    mov r7, #0
    strh r7, [r1]
    add r0, r10, #0x8600
    strh r7, [r1, #2]
    ldrh r1, [r0, #0xc2]
    ldr r0, =0x0000b8dc
    strh r1, [r10, #0x32]
    add sb, r10, r0
    ldrh r0, [sb, #0x3e]
    bl func_ov003_02097840
    ldr r1, =0x04000008
    ldr r5, =0x0400000a
    ldrh r0, [r1]
    ldr r4, =0x0400000e
    ldr r3, =0x04000048
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    ldrh r1, [r5]
    ldr r2, =0x04001048
    add r0, r10, #0xb600
    bic r1, r1, #3
    strh r1, [r5]
    ldrh r1, [r4]
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r4]
    ldrh r1, [r3]
    bic r1, r1, #0x3f
    orr r1, r1, #0x18
    strh r1, [r3]
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x18
    strh r1, [r2]
    ldrh r0, [r0, #0x36]
    cmp r0, #0x82
    bls L99728
    mov r0, #3
    str r0, [sp, #4]
    mov r0, #5
    mov r8, #0x16
    mov r6, r7
    mov r5, #1
    mov r4, #2
    mov r11, #4
    str r0, [sp, #8]
L994dc:
    ldr r0, =0x000091e8
    add r1, r10, r0
    mov r0, #0x1c
    mla r1, r8, r0, r1
    ldr r0, [r10, #0x348]
    cmp r0, #9
    bhs L99518
    cmp r8, #0x16
    moveq r7, r6
    cmp r8, #0x17
    moveq r7, r5
    cmp r8, #0x18
    moveq r7, r4
    mov r3, r6
    b L9955c
L99518:
    cmp r0, #0x63
    bhs L99540
    cmp r8, #0x16
    moveq r7, r6
    cmp r8, #0x17
    ldreq r7, [sp, #4]
    cmp r8, #0x18
    moveq r7, r11
    mov r3, r5
    b L9955c
L99540:
    cmp r8, #0x16
    moveq r7, r6
    cmp r8, #0x17
    moveq r7, r11
    cmp r8, #0x18
    ldreq r7, [sp, #8]
    mov r3, r4
L9955c:
    ldr r0, [r1, #0x10]
    add r1, r10, #0x8800
    mov r2, r7, lsl #1
    mov lr, r2, lsl #1
    ldr r12, =data_ov003_020df7c8
    ldrh r1, [r1, #8]
    ldrh r12, [r12, lr]
    add r2, r2, #1
    mov lr, r1, lsl #1
    ldr r1, =data_ov003_020dc178
    mov r2, r2, lsl #1
    ldrsh r1, [r1, lr]
    sub lr, sp, #4
    add r1, r1, r1, lsr #31
    add r1, r12, r1, asr #1
    ldr r12, =data_ov003_020df7c8
    ldrh r2, [r12, r2]
    mov r12, #0xc
    mul r12, r3, r12
    sub r1, r1, r12
    mov r1, r1, lsl #0x10
    ldrh r12, [sp, #0x24]
    ldrh r3, [sp, #0x26]
    mov r1, r1, lsr #0x10
    strh r12, [lr]
    strh r3, [lr, #2]
    ldmia lr, {r3}
    bl func_ov003_02052160
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x19
    blo L994dc
    mov r0, #7
    str r0, [sp, #0xc]
    mov r0, #8
    str r0, [sp, #0x14]
    mov r0, #9
    str r0, [sp, #0x18]
    mov r0, #0xa
    str r0, [sp, #0x1c]
    mov r0, #2
    str r0, [sp, #0x20]
    mov r0, #1
    mov r4, #0x19
    mov r8, #6
    mov r6, #0xb
    str r0, [sp, #0x10]
    mov r5, #0
L99620:
    ldr r0, =0x000091e8
    add r1, r10, r0
    mov r0, #0x1c
    mla r2, r4, r0, r1
    ldr r0, [r10, #0x348]
    cmp r0, #9
    bhs L9965c
    cmp r4, #0x19
    moveq r7, r8
    cmp r4, #0x1a
    moveq r7, r6
    cmp r4, #0x1b
    moveq r7, r6
    mov r1, r5
    b L996a0
L9965c:
    cmp r0, #0x63
    bhs L99684
    cmp r4, #0x19
    moveq r7, r8
    cmp r4, #0x1a
    ldreq r7, [sp, #0xc]
    cmp r4, #0x1b
    moveq r7, r6
    ldr r1, [sp, #0x10]
    b L996a0
L99684:
    cmp r4, #0x19
    ldreq r7, [sp, #0x14]
    cmp r4, #0x1a
    ldreq r7, [sp, #0x18]
    cmp r4, #0x1b
    ldreq r7, [sp, #0x1c]
    ldr r1, [sp, #0x20]
L996a0:
    ldr r0, [r2, #0x10]
    add r2, r10, #0x8800
    mov r12, r7, lsl #1
    ldrh r2, [r2, #8]
    ldr r3, =data_ov003_020df7c8
    mov r11, r12, lsl #1
    ldrh r3, [r3, r11]
    mov r11, r2, lsl #1
    ldr r2, =data_ov003_020dc178
    ldrsh r11, [r2, r11]
    add r2, r12, #1
    mov r2, r2, lsl #1
    add r11, r11, r11, lsr #31
    add r3, r3, r11, asr #1
    ldr r11, =data_ov003_020df7c8
    add r3, r3, #0x10
    ldrh r2, [r11, r2]
    mov r11, #0xc
    mul r11, r1, r11
    sub r1, r3, r11
    mov r1, r1, lsl #0x10
    ldrh r11, [sp, #0x24]
    ldrh r3, [sp, #0x26]
    sub r12, sp, #4
    mov r1, r1, lsr #0x10
    strh r11, [r12]
    strh r3, [r12, #2]
    ldmia r12, {r3}
    bl func_ov003_02052160
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x1c
    blo L99620
L99728:
    mov r0, #0
    bl func_ov003_0209a638
    add r0, r10, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x82
    bls L99770
    add r2, r10, #0x8900
    ldrh r3, [r2, #0x84]
    mov r1, #9
    ldr r0, =0x04000050
    str r3, [sp]
    ldrh r3, [r2, #0x7c]
    mov r2, r1
    bl func_02021b14
L99770:
    ldr r0, =0x000089e8
    mov r5, #0
    add r4, r10, r0
L9977c:
    add r0, r10, r5, lsl #2
    add r0, r0, #0x8000
    add r1, r10, r5, lsl #1
    ldr r2, [r0, #0x740]
    add r0, r1, #0x8700
    mov r1, r2, lsl #0x10
    mov r2, r1, lsr #0x10
    ldrsh r1, [r0, #0xc8]
    mov r3, r2
    add r0, r4, r5, lsl #5
    bl func_ov003_02052258
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #5
    blo L9977c
    add r0, r10, #0x8000
    add r1, r10, #0x8700
    ldr r2, [r0, #0x768]
    ldr r0, =0x000089e8
    mov r2, r2, lsl #0x10
    add r0, r10, r0
    ldrsh r1, [r1, #0xdc]
    add r0, r0, #0x140
    mov r3, r2, lsr #0x10
    mov r2, #0x100
    bl func_ov003_02052258
    mov r5, #0x1e
    ldr r0, =0x000091e8
    add r4, r10, r0
    add r7, r10, #0x8800
    mov r6, #0x1c
L997fc:
    ldrh r2, [r7, #0x12]
    mla r0, r5, r6, r4
    mov r1, r2, lsl #3
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    ldr r2, [r0, #0xc]
    ldr r3, [r0, #8]
    mov r1, r1, lsl #0xe
    add r1, r3, r1, asr #16
    sub r1, r1, #0x10
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x26
    blo L997fc
    add r0, r10, #0x8800
    ldrh r1, [r0, #0x14]
    mov r6, #0x32
    mov r0, r1, lsl #3
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r0, r0, lsl #0xe
    mov r8, r0, asr #0x10
    ldr r0, =0x000091e8
    mov r11, #0
    add r5, r10, r0
    mov r4, #0x1c
L99898:
    mul r0, r6, r4
    add r7, r5, r0
    ldr r3, [r5, r0]
    ldr r2, [r7, #8]
    ldr r1, [r7, #4]
    ldr r0, [r7, #0xc]
    add r2, r3, r2
    add r2, r8, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    mov r1, r11
    mov r2, r11
    bl func_ov003_020520a0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x36
    blo L99898
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x82
    bls L9996c
    add r0, r10, #0x8900
    ldrh r0, [r0, #0x7c]
    cmp r0, #0x10
    ldrlo r0, =0x0000897c
    addlo r1, r10, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r10, #0x8900
    ldrh r0, [r0, #0x84]
    cmp r0, #0
    ldrne r0, =0x00008984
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
L9996c:
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0xa0
    bls L99c08
    mov r5, #0
    add r4, sb, #0x24
    add r3, sb, #0x26
    add r2, sb, #0x28
    add r1, sb, #0x2a
    add r0, sb, #0x2c
L99994:
    ldr r6, [r10, #0x348]
    cmp r6, #9
    bhs L99a5c
    ldrh r6, [sb, #0x24]
    cmp r6, #0x1e
    ldrloh r6, [r4]
    addlo r6, r6, #1
    strloh r6, [r4]
    ldrh r6, [sb, #0x24]
    cmp r6, #8
    bls L999d4
    ldrh r6, [sb, #0x26]
    cmp r6, #0x1e
    ldrloh r6, [r3]
    addlo r6, r6, #1
    strloh r6, [r3]
L999d4:
    ldrh r6, [sb, #0x26]
    cmp r6, #8
    bls L999f4
    ldrh r6, [sb, #0x28]
    cmp r6, #0x1e
    ldrloh r6, [r2]
    addlo r6, r6, #1
    strloh r6, [r2]
L999f4:
    ldrh r6, [sb, #0x28]
    cmp r6, #8
    bls L99a14
    ldrh r6, [sb, #0x2a]
    cmp r6, #0x1e
    ldrloh r6, [r1]
    addlo r6, r6, #1
    strloh r6, [r1]
L99a14:
    ldrh r6, [sb, #0x26]
    cmp r6, #8
    bls L99a34
    ldrh r6, [sb, #0x2c]
    cmp r6, #0x1e
    ldrloh r6, [r0]
    addlo r6, r6, #1
    strloh r6, [r0]
L99a34:
    ldrh r6, [sb, #0x2c]
    cmp r6, #8
    bls L99bf4
    ldrh r6, [sb, #0x2e]
    cmp r6, #0x1e
    addlo r7, sb, #0x2e
    ldrloh r6, [r7]
    addlo r6, r6, #1
    strloh r6, [r7]
    b L99bf4
L99a5c:
    cmp r6, #0x63
    bhs L99b28
    ldrh r6, [sb, #0x24]
    cmp r6, #0x1e
    ldrloh r6, [r4]
    addlo r6, r6, #1
    strloh r6, [r4]
    ldrh r6, [sb, #0x24]
    cmp r6, #8
    bls L99a98
    ldrh r6, [sb, #0x26]
    cmp r6, #0x1e
    ldrloh r6, [r3]
    addlo r6, r6, #1
    strloh r6, [r3]
L99a98:
    ldrh r6, [sb, #0x26]
    cmp r6, #8
    bls L99ab8
    ldrh r6, [sb, #0x28]
    cmp r6, #0x1e
    ldrloh r6, [r2]
    addlo r6, r6, #1
    strloh r6, [r2]
L99ab8:
    ldrh r6, [sb, #0x28]
    cmp r6, #8
    bls L99adc
    ldrh r6, [sb, #0x2a]
    cmp r6, #0x1e
    addlo r7, sb, #0x2a
    ldrloh r6, [r7]
    addlo r6, r6, #1
    strloh r6, [r7]
L99adc:
    ldrh r6, [sb, #0x28]
    cmp r6, #8
    bls L99b00
    ldrh r6, [sb, #0x2c]
    cmp r6, #0x1e
    addlo r7, sb, #0x2c
    ldrloh r6, [r7]
    addlo r6, r6, #1
    strloh r6, [r7]
L99b00:
    ldrh r6, [sb, #0x2c]
    cmp r6, #8
    bls L99bf4
    ldrh r6, [sb, #0x2e]
    cmp r6, #0x1e
    addlo r7, sb, #0x2e
    ldrloh r6, [r7]
    addlo r6, r6, #1
    strloh r6, [r7]
    b L99bf4
L99b28:
    ldrh r6, [sb, #0x24]
    cmp r6, #0x1e
    addlo r7, sb, #0x24
    ldrloh r6, [r7]
    addlo r6, r6, #1
    strloh r6, [r7]
    ldrh r6, [sb, #0x24]
    cmp r6, #8
    bls L99b64
    ldrh r6, [sb, #0x26]
    cmp r6, #0x1e
    addlo r7, sb, #0x26
    ldrloh r6, [r7]
    addlo r6, r6, #1
    strloh r6, [r7]
L99b64:
    ldrh r6, [sb, #0x26]
    cmp r6, #8
    bls L99b88
    ldrh r6, [sb, #0x28]
    cmp r6, #0x1e
    addlo r7, sb, #0x28
    ldrloh r6, [r7]
    addlo r6, r6, #1
    strloh r6, [r7]
L99b88:
    ldrh r6, [sb, #0x28]
    cmp r6, #8
    bls L99bac
    ldrh r6, [sb, #0x2a]
    cmp r6, #0x1e
    addlo r7, sb, #0x2a
    ldrloh r6, [r7]
    addlo r6, r6, #1
    strloh r6, [r7]
L99bac:
    ldrh r6, [sb, #0x2a]
    cmp r6, #8
    bls L99bd0
    ldrh r6, [sb, #0x2c]
    cmp r6, #0x1e
    addlo r7, sb, #0x2c
    ldrloh r6, [r7]
    addlo r6, r6, #1
    strloh r6, [r7]
L99bd0:
    ldrh r6, [sb, #0x2c]
    cmp r6, #8
    bls L99bf4
    ldrh r6, [sb, #0x2e]
    cmp r6, #0x1e
    addlo r7, sb, #0x2e
    ldrloh r6, [r7]
    addlo r6, r6, #1
    strloh r6, [r7]
L99bf4:
    add r5, r5, #1
    mov r5, r5, lsl #0x10
    mov r5, r5, lsr #0x10
    cmp r5, #2
    blo L99994
L99c08:
    add r0, r10, #0x8000
    ldr r1, [r0, #0x768]
    ldr r0, =0x000089e8
    mov r1, r1, lsl #0x10
    add r0, r10, r0
    add r0, r0, #0x140
    mov r3, r1, lsr #0x10
    mov r1, #0
    mov r2, #0x100
    bl func_ov003_02052258
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x46
    blo L99c74
    add r0, r10, #0x8000
    ldr r0, [r0, #0x768]
    cmp r0, #0x100
    ldrlt r0, =0x00008768
    addlt r1, r10, r0
    ldrlt r0, [r1]
    addlt r0, r0, #0x10
    strlt r0, [r1]
    add r0, r10, #0x8000
    ldr r1, [r0, #0x768]
    cmp r1, #0x100
    movgt r1, #0x100
    strgt r1, [r0, #0x768]
L99c74:
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0xbe
    addeq r0, r10, #0x8600
    moveq r1, #1
    streqh r1, [r0, #0xd6]
    streqh r1, [r0, #0xce]
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r10, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    ldr r1, =0x0000b636
    add r0, r10, #0x8600
    add r2, r10, r1
    ldrh r1, [r2]
    ldrh r3, [r0, #0xd6]
    add r1, r1, #1
    strh r1, [r2]
    cmp r3, #0x10
    bls L99cec
    mov r1, #0x3a
    strh r1, [r0, #0xc2]
    mov r1, #0
    strh r1, [r0, #0xd6]
    add r0, r10, #0xb600
    strh r1, [r0, #0x36]
L99cec:
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x36
    bls L99d1c
    add r0, r10, #0x8800
    ldrh r0, [r0, #0x12]
    cmp r0, #0
    ldrne r0, =0x00008812
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L99d1c:
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x4a
    bls L99d4c
    add r0, r10, #0x8800
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    ldrne r0, =0x00008814
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L99d4c:
    add r0, r10, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r10, #0x16]
    cmp r0, #0
    addne r1, r10, #0x16
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [sb, #0x1a]
    cmp r0, #0x1f
    addlo r1, sb, #0x1a
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [sb, #0x1a]
    cmp r0, #0x1f
    addlo r1, sb, #0x1a
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [sb, #0x1a]
    cmp r0, #0x1f
    addlo r1, sb, #0x1a
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [sb, #0x3e]
    cmp r0, #0
    addne r1, sb, #0x3e
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =func_ov003_020978f8
    str r0, [r10, #4]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}