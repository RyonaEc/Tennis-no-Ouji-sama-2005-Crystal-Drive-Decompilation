#include "types.h"

extern u8 data_ov003_020e8d4c[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02021b14();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204cf9c();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_02050460();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_02089994();
extern u32 func_ov003_020c2144();
extern u32 func_ov003_020c21e4();
extern u32 func_ov003_020c42c4();
extern u32 func_ov003_020c745c();
asm void func_ov003_020c5aa0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov003_020eb720
    mov r0, #0
    ldr r10, [r1]
    add r2, sp, #0xc
    strh r0, [r2]
    str r0, [sp, #4]
    strh r0, [r2, #2]
    add r0, r10, #0x8600
    ldrh r2, [r0, #0xc2]
    ldr r1, =0x0000b8dc
    mov r0, #1
    strh r2, [r10, #0x32]
    strh r0, [r10, #0x36]
    add sb, r10, r1
    ldr r0, [sp, #4]
    ldrh r1, [sb, #0x36]
    mov r2, r0
    str r2, [sp, #8]
    bl func_ov003_020c2144
    ldr r2, =0x04000008
    ldr r5, =0x0400000a
    ldrh r1, [r2]
    ldr r4, =0x0400000e
    add r0, r10, #0xad00
    bic r1, r1, #3
    orr r1, r1, #2
    strh r1, [r2]
    ldrh r3, [r5]
    mov r2, #0
    add r1, r10, #0x8600
    bic r3, r3, #3
    strh r3, [r5]
    ldrh r3, [r4]
    bic r3, r3, #3
    orr r3, r3, #3
    strh r3, [r4]
    strh r2, [r0, #0xf4]
    ldrh r0, [r1, #0xd6]
    cmp r0, #0
    bne Lc5b68
    add r0, r10, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne Lc5b68
    ldrh r0, [sb, #0x36]
    cmp r0, #0
    bne Lc5b68
    bl func_ov003_020c42c4
Lc5b68:
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne Lc5c70
    mov r0, #4
    bl func_ov003_0204c8a0
    add r2, r10, #0x100
    strh r0, [r2, #0xae]
    ldrh r1, [r2, #0xae]
    cmp r1, #0
    beq Lc5c70
    cmp r1, #1
    bne Lc5c00
    add r0, r10, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne Lc5c70
    ldrh r1, [r0, #0x5e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x5e]
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    ldr r1, =0x0660c800
    bl func_02026a04
    bl func_ov003_0204f2b0
    add r2, r10, #0x200
    mov r3, #4
    strh r3, [r2, #0x62]
    mov r0, #1
    mov r1, #0xd
    strh r3, [r2, #0x64]
    bl func_02006504
    b Lc5c70
Lc5c00:
    cmp r1, #2
    beq Lc5c70
    ldr r0, =0x0000fffd
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #3
    bhi Lc5c60
    sub r3, r1, #3
    mov r0, #0
    mov r1, #4
    strh r3, [r2, #0x40]
    bl func_ov003_0204cf9c
    mov r1, #4
    mov r2, r1
    mov r0, #0
    bl func_ov003_02089994
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r10, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    b Lc5c70
Lc5c60:
    cmp r1, #0xb
    addeq r0, r10, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
Lc5c70:
    add r0, r10, #0x8600
    add r1, r10, #0x100
    add r2, r10, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    ldr r0, =0x000001f9
    bl func_ov003_02053ccc
    ldr r2, =0x04000048
    add r0, r10, #0x8900
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x1b
    orr r1, r1, #0x20
    strh r1, [r2]
    ldrh r0, [r0, #0x7c]
    add r2, r10, #0x8900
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
    ldrh r3, [r2, #0x84]
    mov r1, #9
    ldr r0, =0x04000050
    str r3, [sp]
    ldrh r3, [r2, #0x7c]
    mov r2, r1
    bl func_02021b14
    ldr r0, =0x000091e8
    add r4, r10, r0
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
    bl func_ov003_02052100
    ldr r0, =0x000091e8
    mov r5, #1
    add r4, r10, r0
    mov r6, #0x1c
Lc5d54:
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
    cmp r5, #3
    blo Lc5d54
    ldr r0, =0x000091e8
    mov r5, #0x42
    add r4, r10, r0
    mov r6, #0x1c
Lc5db0:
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
    cmp r5, #0x44
    blo Lc5db0
    ldrh r1, [sb, #0x3e]
    add r0, r10, #0x100
    mov r7, #6
    add r1, r1, #0xd
    strh r1, [r0, #0x28]
    mov r5, #0xc0
    mov r4, #0
    ldr r0, =0x000091e8
    mov r11, #0x1c
    add r6, r10, r0
Lc5e24:
    mla r8, r7, r11, r6
    ldr r0, [r8, #4]
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0xc0
    movhi r2, r5
    cmp r7, #0xb
    bhs Lc5e5c
    ldr r1, [r8]
    ldr r0, [r8, #0x10]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b Lc5e6c
Lc5e5c:
    ldr r0, [r8, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
Lc5e6c:
    ldrh r0, [sb]
    add r0, r0, #6
    cmp r0, r7
    bne Lc5ea0
    ldrh r2, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r4
    add r2, r2, #2
    mov r3, r2, lsl #0x10
    mov r2, r4
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lc5eb4
Lc5ea0:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r4
    mov r2, r4
    bl func_ov003_020520a0
Lc5eb4:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xf
    blo Lc5e24
    ldr r0, =0x000091e8
    mov r5, #0x14
    add r4, r10, r0
    mov r6, #0x1c
Lc5ed8:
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
    blo Lc5ed8
    ldr r0, =0x000091e8
    mov r5, #0x1e
    add r4, r10, r0
    mov r6, #0x1c
Lc5f24:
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
    blo Lc5f24
    ldr r0, =0x000091e8
    mov r7, #0x21
    mov r5, #0xc
    add r6, r10, r0
    mov r4, #0
Lc5f74:
    mov r0, #0x1c
    mul r0, r7, r0
    add r8, r6, r0
    ldr r3, [r6, r0]
    ldr r2, [r8, #8]
    ldr r1, [r8, #4]
    ldr r0, [r8, #0xc]
    add r2, r3, r2
    add r2, r2, #8
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x23
    blo Lc5f74
    ldr r0, =0x000091e8
    mov r5, #0x28
    add r4, r10, r0
    mov r6, #0x1c
Lc5fec:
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
    cmp r5, #0x2e
    blo Lc5fec
    ldrh r0, [sb, #2]
    cmp r0, #1
    bne Lc6094
    ldr r0, =0x000091e8
    mov r5, #0x32
    add r4, r10, r0
    mov r6, #0x1c
Lc6044:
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
    cmp r5, #0x36
    blo Lc6044
    b Lc60d0
Lc6094:
    mov r6, #0x32
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
Lc60a4:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x36
    blo Lc60a4
Lc60d0:
    ldrh r0, [sb, #2]
    cmp r0, #2
    bne Lc613c
    ldr r0, =0x000091e8
    mov r5, #0x36
    add r4, r10, r0
    mov r6, #0x1c
Lc60ec:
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
    cmp r5, #0x38
    blo Lc60ec
    b Lc6178
Lc613c:
    mov r6, #0x36
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
Lc614c:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x38
    blo Lc614c
Lc6178:
    ldrh r1, [sb, #2]
    cmp r1, #0
    beq Lc6210
    cmp r1, #1
    moveq r0, #0
    streq r0, [sp, #4]
    streq r0, [sp, #8]
    cmp r1, #2
    moveq r0, #1
    streq r0, [sp, #4]
    moveq r0, #4
    streq r0, [sp, #8]
    ldr r0, [sp, #4]
    ldr r1, =0x00009808
    add r0, sb, r0, lsl #1
    ldrh r3, [r0, #0x32]
    ldr r4, =data_ov003_020e8d4c
    mov r0, r3, lsl #1
    add r2, r0, #1
    ldr r0, [sp, #8]
    add r3, r0, r3, lsl #1
    add r2, r0, r2
    add r0, r10, r1
    mov r1, r2, lsl #1
    mov r3, r3, lsl #1
    ldrsh r3, [r4, r3]
    ldr r5, [r0, #8]
    ldr r2, [r0, #0xc]
    ldrsh r1, [r4, r1]
    add r3, r5, r3
    ldr r0, [r0, #0x10]
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lc6224
Lc6210:
    add r0, r10, #0x9000
    ldr r0, [r0, #0x818]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Lc6224:
    ldrh r0, [sb, #2]
    cmp r0, #0
    bne Lc623c
    ldrh r0, [sb, #0x36]
    cmp r0, #8
    bls Lc62b8
Lc623c:
    ldr r0, =0x000091e8
    mov r7, #0x46
    mov r4, #0
    add r6, r10, r0
    mov r5, #1
    mov r8, #0x1c
Lc6254:
    mla r2, r7, r8, r6
    ldrh r0, [sb, #2]
    ldr r12, [r2, #4]
    ldr r11, [r2, #0xc]
    cmp r0, #1
    movne r3, r5
    moveq r3, r4
    ldr r1, [r2]
    ldr r0, [r2, #8]
    mov r3, r3, lsl #0x10
    add r1, r1, r0
    add r11, r12, r11
    add r0, r11, r3, lsr #16
    mov r1, r1, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r2, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x48
    blo Lc6254
    b Lc62f4
Lc62b8:
    mov r6, #0x46
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
Lc62c8:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x48
    blo Lc62c8
Lc62f4:
    ldr r0, =0x000091e8
    mov r5, #0x50
    add r4, r10, r0
    mov r6, #0x1c
Lc6304:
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
    cmp r5, #0x54
    blo Lc6304
    mov r0, #0
    bl func_ov003_020c745c
    add r0, r10, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    mov r3, #0
    cmp r0, #0
    ldrne r0, =0x0000adee
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r1, r10, #0x8600
    ldrh r0, [r1, #0xd6]
    cmp r0, #0x23
    addhi r0, r10, #0x8700
    movhi r2, #0
    strhih r2, [r0, #0x36]
    movhi r0, #0x4c
    strhih r0, [r1, #0xc2]
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r10, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r1, =0x00008808
Lc63ec:
    add r2, r10, r3, lsl #1
    add r0, r2, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrneh r0, [r2, r1]!
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #5
    blo Lc63ec
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x66666667
    ldr r2, =0x0000000a
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne Lc6480
    ldr r0, =0x0000b65c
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
Lc6480:
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, =0x0000b660
    mov r3, #0
    addeq r1, r10, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, =0x0000b636
    add r1, r10, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, =0x00008812
    add r1, r10, #0x8800
    add r2, r10, r0
Lc64dc:
    ldrh r0, [r1, #0x12]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo Lc64dc
    ldr r0, =0x00008814
    mov r3, #0
    add r2, r10, r0
    add r1, r10, #0x8800
Lc6514:
    ldrh r0, [r1, #0x14]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo Lc6514
    ldrsh r0, [sb, #0x42]
    cmp r0, #0
    addne r1, sb, #0x42
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [sb, #0x18]
    cmp r0, #0
    addne r1, sb, #0x18
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    beq Lc658c
    add r1, r10, #0x100
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    bl func_ov003_02050460
Lc658c:
    ldrh r0, [sb, #0x2e]
    cmp r0, #0
    addne r1, sb, #0x2e
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0x200
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, r10, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [sb, #0x36]
    cmp r0, #0
    addne r1, sb, #0x36
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =func_ov003_020c21e4
    str r0, [r10, #4]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}