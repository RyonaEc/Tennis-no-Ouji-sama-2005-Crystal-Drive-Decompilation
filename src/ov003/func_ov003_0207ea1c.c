#include "types.h"

extern u8 data_ov003_020dd1f8[];
extern u8 data_ov003_020e5fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006504();
extern u32 func_02006c40();
extern u32 func_02008c60();
extern u32 func_02013050();
extern u32 func_02013218();
extern u32 func_02023df8();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204cf9c();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_0205cf10();
extern u8 func_ov003_0207bac0[];
extern u32 func_ov003_0207d784();
extern u32 func_ov003_02080b28();
extern u32 func_ov003_02089994();
asm void func_ov003_0207ea1c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r0, [pc, #0xf38]
    ldr r1, [pc, #0xf38]
    ldr r0, [r0]
    ldr sb, [r1]
    str r0, [sp]
    add r1, sp, #8
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r3, sb, #0x8600
    ldrh r2, [r3, #0xc2]
    ldr r5, [pc, #0xf14]
    ldr r1, [pc, #0xf14]
    strh r2, [sb, #0x32]
    ldrh r2, [r5]
    ldr r6, [pc, #0xf0c]
    ldr r4, [pc, #0xf0c]
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r5]
    ldrh r5, [r6]
    add r8, sb, r1
    add r2, sb, #0xad00
    bic r1, r5, #3
    strh r1, [r6]
    ldrh r1, [r4]
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r4]
    strh r0, [r2, #0xf4]
    ldrh r0, [r3, #0xd6]
    cmp r0, #0
    bne L7eac8
    add r0, sb, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne L7eac8
    ldrh r0, [r8, #0xa4]
    cmp r0, #1
    bhi L7eac8
    bl func_ov003_0207d784
L7eac8:
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L7ec48
    mov r0, #4
    bl func_ov003_0204c8a0
    add r2, sb, #0x100
    strh r0, [r2, #0xae]
    ldrh r3, [r2, #0xae]
    cmp r3, #0
    beq L7ec48
    cmp r3, #1
    bne L7eb60
    add r0, sb, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne L7ec48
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
    ldr r1, [pc, #0xe40]
    bl func_02026a04
    bl func_ov003_0204f2b0
    add r2, sb, #0x200
    mov r3, #4
    strh r3, [r2, #0x62]
    mov r0, #1
    mov r1, #0xd
    strh r3, [r2, #0x64]
    bl func_02006504
    b L7ec48
L7eb60:
    cmp r3, #2
    bne L7ebd0
    add r0, sb, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne L7ec48
    ldrh r0, [sb, #0x48]
    cmp r0, #0
    beq L7ebb4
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
    b L7ec48
L7ebb4:
    ldrh r0, [sb, #0x4a]
    cmp r0, #0
    beq L7ec48
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b L7ec48
L7ebd0:
    ldr r0, [pc, #0xda8]
    add r0, r3, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #3
    bhi L7ec28
    sub r3, r3, #3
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
    add r0, sb, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    b L7ec48
L7ec28:
    cmp r3, #0xb
    addeq r0, sb, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    cmp r3, #0xc
    addeq r0, sb, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
L7ec48:
    add r0, sb, #0x8600
    add r2, sb, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [sb, #0x48]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    mov r0, #0
    bl func_ov003_0204eeb8
    ldr r0, [pc, #0xd14]
    bl func_ov003_02053ccc
    ldr r1, [pc, #0xd10]
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x19
    orr r0, r0, #0x20
    strh r0, [r1]
    bl func_02008c60
    cmp r0, #0
    beq L7edc4
    mov r7, #0
    add r6, sp, #0x20
    str r7, [sp, #4]
    mov r11, r7
    mov r5, #0x45
    mov r4, #0x17
    mov r10, #0x2f
L7ecb0:
    cmp r7, #0
    bne L7ed88
    bl func_02006c40
    mov r1, #5
    mul r1, r0, r1
    add r0, r1, #1
    add r0, sb, r0, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0x74]
    strb r0, [r6, r7, lsl #3]
    bl func_02006c40
    mov r1, #5
    mul r1, r0, r1
    add r0, r1, #2
    add r0, sb, r0, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    add r0, r6, r7, lsl #3
    strb r1, [r0, #1]
    bl func_02006c40
    mov r1, #5
    mul r1, r0, r1
    add r0, r1, #3
    add r0, sb, r0, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    add r0, r6, r7, lsl #3
    strb r1, [r0, #2]
    bl func_02006c40
    mov r1, #5
    mul r1, r0, r1
    add r0, r1, #4
    add r0, sb, r0, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    add r0, r6, r7, lsl #3
    strb r1, [r0, #3]
    bl func_02006c40
    mov r1, #5
    mul r1, r0, r1
    add r0, sb, r1, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    add r0, r6, r7, lsl #3
    strb r1, [r0, #4]
    bl func_02006c40
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r1, [r0, #0x28]
    add r0, r6, r7, lsl #3
    strb r1, [r0, #5]
    strb r11, [r0, #6]
    strb r11, [r0, #7]
    b L7edb0
L7ed88:
    strb r5, [r6, r7, lsl #3]
    add r1, r6, r7, lsl #3
    strb r5, [r1, #1]
    strb r5, [r1, #2]
    strb r5, [r1, #3]
    strb r4, [r1, #4]
    ldr r0, [sp, #4]
    strb r10, [r1, #5]
    strb r0, [r1, #6]
    strb r0, [r1, #7]
L7edb0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #2
    blo L7ecb0
L7edc4:
    ldrh r0, [r8, #0xdc]
    cmp r0, #0
    bne L7ee74
    bl func_02008c60
    cmp r0, #0
    beq L7ee74
    mov r0, #0
    strh r0, [r8, #0xf0]
    ldrh r1, [r8, #0xde]
    cmp r1, #0
    beq L7ee04
    add r1, sp, #0x20
    add r2, sp, #0x28
    mov r0, #3
    bl func_02013218
    b L7ee74
L7ee04:
    add r1, sb, #0x8600
    ldrh r1, [r1, #0xd4]
    cmp r1, #0
    beq L7ee5c
    bl func_02006c40
    cmp r0, #0
    bne L7ee34
    ldrh r0, [r8, #0xf2]
    cmp r0, #0
    movne r0, #1
    moveq r0, #0
    b L7ee38
L7ee34:
    mov r0, #1
L7ee38:
    add r3, sb, #0x100
    mov r4, #1
    strh r4, [r3, #0x90]
    mov r4, #0
    add r1, sp, #0x20
    add r2, sp, #0x28
    strh r4, [r3, #0x20]
    bl func_02013218
    b L7ee74
L7ee5c:
    add r3, sb, #0x100
    strh r0, [r3, #0x90]
    add r1, sp, #0x20
    add r2, sp, #0x28
    strh r0, [r3, #0x20]
    bl func_02013218
L7ee74:
    ldrh r0, [r8, #0xdc]
    cmp r0, #0
    bne L7efa8
    bl func_02008c60
    cmp r0, #1
    bne L7efa8
    add r0, sb, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    bne L7efa8
    ldrh r0, [r0, #0xce]
    cmp r0, #0
    bne L7efa8
    bl func_02013050
    and r0, r0, #0xff
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L7efa8
    b L7eecc
    b L7eef0
    b L7ef28
    b L7ef5c
L7eecc:
    ldrh r0, [r8, #0xf2]
    cmp r0, #0
    beq L7eee4
    mov r0, #1
    mov r1, #2
    bl func_02006504
L7eee4:
    mov r0, #0
    strh r0, [r8, #0xf2]
    b L7efa8
L7eef0:
    mov r0, #1
    strh r0, [r8, #0xdc]
    mov r1, #0xf
    strh r1, [r8, #0xa4]
    add r1, sb, #0x8600
    strh r0, [r1, #0xce]
    add r1, sb, #0x100
    mov r2, #0
    strh r2, [r1, #0x90]
    strh r2, [r1, #0x20]
    mov r1, r0
    strh r2, [r8, #0xf0]
    bl func_02006504
    b L7efa8
L7ef28:
    mov r0, #1
    strh r0, [r8, #0xdc]
    add r2, sb, #0x8600
    mov r1, #2
    strh r1, [r2, #0xce]
    strh r0, [r2, #0xd6]
    bl func_02006504
    add r0, sb, #0x100
    mov r1, #0
    strh r1, [r0, #0x90]
    strh r1, [r0, #0x20]
    strh r1, [r8, #0xf0]
    b L7efa8
L7ef5c:
    bl func_02006c40
    cmp r0, #0
    bne L7efa8
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    addeq r0, sb, #0x100
    moveq r1, #0
    streqh r1, [r0, #0x90]
    streqh r1, [r0, #0x20]
    streqh r1, [r8, #0xf0]
    beq L7efa8
    add r0, sb, #0x100
    mov r1, #2
    strh r1, [r0, #0x90]
    mov r1, #0
    strh r1, [r0, #0x20]
    mov r0, #1
    strh r0, [r8, #0xf0]
L7efa8:
    ldrh r0, [r8, #0xa4]
    cmp r0, #0x10
    addls pc, pc, r0, lsl #2
    b L7f370
    b L7effc
    b L7f008
    b L7f014
    b L7f144
    b L7f370
    b L7f0cc
    b L7f108
    b L7f234
    b L7f370
    b L7f240
    b L7f370
    b L7f34c
    b L7f370
    b L7f370
    b L7f370
    b L7f358
    b L7f370
L7effc:
    mov r0, #0
    strh r0, [r8, #0xba]
    b L7f370
L7f008:
    mov r0, #0
    strh r0, [r8, #0xba]
    b L7f370
L7f014:
    mov r1, #0
    strh r1, [r8, #0xc2]
    strh r1, [r8, #0xc4]
    ldrh r0, [r8, #0xba]
    cmp r0, #0x20
    bhs L7f0a0
    add r1, r8, #0xba
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0xae]
    cmp r0, #0x20
    addlo r1, r8, #0xae
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r8, #0xb0]
    cmp r0, #0
    addne r1, r8, #0xb0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r8, #0xb2]
    cmp r0, #0x20
    addlo r1, r8, #0xb2
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r8, #0xb4]
    cmp r0, #0
    addne r1, r8, #0xb4
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    b L7f370
L7f0a0:
    strh r1, [r8, #0xa2]
    mov r0, #1
    strh r0, [r8, #0x14]
    strh r0, [r8, #0x16]
    strh r1, [r8, #0xba]
    add r0, sb, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    mov r0, #7
    strh r0, [r8, #0xa4]
    b L7f370
L7f0cc:
    ldrh r0, [r8, #0xba]
    cmp r0, #0x40
    addlo r1, r8, #0xba
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    blo L7f370
    mov r0, #0
    strh r0, [r8, #0xba]
    add r0, sb, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    mov r0, #3
    strh r0, [r8, #0xa4]
    b L7f370
L7f108:
    ldrh r0, [r8, #0xba]
    cmp r0, #0x40
    addlo r1, r8, #0xba
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    blo L7f370
    mov r0, #0
    strh r0, [r8, #0xba]
    add r0, sb, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    mov r0, #0xf
    strh r0, [r8, #0xa4]
    b L7f370
L7f144:
    mov r1, #0
    strh r1, [r8, #0xc2]
    strh r1, [r8, #0xc4]
    ldrh r0, [r8, #0xba]
    cmp r0, #0x20
    bhs L7f1d0
    add r1, r8, #0xba
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0xae]
    cmp r0, #0x20
    addlo r1, r8, #0xae
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r8, #0xb0]
    cmp r0, #0
    addne r1, r8, #0xb0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r8, #0xb2]
    cmp r0, #0x20
    addlo r1, r8, #0xb2
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r8, #0xb4]
    cmp r0, #0
    addne r1, r8, #0xb4
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    b L7f370
L7f1d0:
    strh r1, [r8, #0xa2]
    mov r0, #1
    strh r0, [r8, #0x14]
    strh r0, [r8, #0x16]
    mov r0, #0xa
    strh r0, [r8, #0xe0]
    strh r1, [r8, #0xba]
    add r0, sb, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    mov r0, #7
    strh r0, [r8, #0xa4]
    add r0, sb, #0x8000
    mov r1, #8
    str r1, [r0, #0x744]
    mov r3, #5
    mov r2, #0xff
L7f214:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r8, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #0xa
    blo L7f214
    b L7f370
L7f234:
    mov r0, #1
    strh r0, [r8, #0xa4]
    b L7f370
L7f240:
    mov r5, #0
    strh r5, [r8, #0xc2]
    strh r5, [r8, #0xc4]
    ldrh r0, [r8, #0xba]
    cmp r0, #0x20
    bhs L7f2cc
    add r1, r8, #0xba
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0xae]
    cmp r0, #0
    addne r1, r8, #0xae
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r8, #0xb0]
    cmp r0, #0x20
    addlo r1, r8, #0xb0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r8, #0xb2]
    cmp r0, #0
    addne r1, r8, #0xb2
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r8, #0xb4]
    cmp r0, #0x20
    addlo r1, r8, #0xb4
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    b L7f370
L7f2cc:
    strh r5, [r8, #0xa2]
    strh r5, [r8, #0x14]
    strh r5, [r8, #0x16]
    ldr r4, [pc, #0x6ac]
    mov r6, #0x200
L7f2e0:
    mov r0, r5, lsl #4
    add r1, r0, #0x50
    mov r0, r4
    mov r2, r6
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #5
    blo L7f2e0
    mov r3, #5
    mov r2, #0
L7f314:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r8, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #0xa
    blo L7f314
    strh r2, [r8, #0xba]
    add r0, sb, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    mov r0, #0xb
    strh r0, [r8, #0xa4]
    b L7f370
L7f34c:
    mov r0, #0
    strh r0, [r8, #0xa4]
    b L7f370
L7f358:
    add r0, sb, #0x8600
    mov r1, #1
    strh r1, [r0, #0xce]
    strh r1, [r0, #0xd6]
    mov r0, #0x10
    strh r0, [r8, #0xa4]
L7f370:
    mov r0, #0
    bl func_ov003_02080b28
    add r0, sb, #0x8800
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    bne L7f4b8
    ldr r0, [pc, #0x600]
    mov r7, #6
    mov r5, #0
    add r6, sb, r0
    mov r4, #0x1c
L7f39c:
    mul r0, r7, r4
    add r10, r6, r0
    ldr r1, [r6, r0]
    ldr r0, [r10, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r8, #0xa2]
    add r0, r0, #6
    cmp r0, r7
    bne L7f3f8
    ldrh r2, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r5
    add r2, r2, #2
    mov r3, r2, lsl #0x10
    mov r2, r5
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L7f40c
L7f3f8:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r5
    mov r2, r5
    bl func_ov003_020520a0
L7f40c:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xb
    blo L7f39c
    ldr r0, [pc, #0x568]
    mov r5, #0x14
    add r4, sb, r0
    mov r6, #0x1c
L7f430:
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
    blo L7f430
    ldr r0, [pc, #0x51c]
    mov r5, #0x1e
    add r4, sb, r0
    mov r6, #0x1c
L7f47c:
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
    blo L7f47c
L7f4b8:
    add r0, sb, #0x8800
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    bne L7f7c0
    ldr r0, [pc, #0x4c0]
    mov r5, #0
    add r4, sb, r0
    mov r6, #0x1c
L7f4d8:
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
    blo L7f4d8
    ldr r0, [pc, #0x478]
    add r4, sb, r0
    ldr r1, [r4]
    ldr r0, [r4, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r8, #0xa4]
    cmp r0, #0
    bne L7f55c
    ldrh r3, [r4, #0x1a]
    ldr r0, [r4, #0x10]
    mov r1, #0xf
    mov r2, #0
    bl func_ov003_020520a0
L7f55c:
    ldrh r0, [r8, #0xa4]
    cmp r0, #1
    bne L7f588
    ldrh r2, [r4, #0x1a]
    ldr r0, [r4, #0x10]
    mov r1, #0xf
    add r2, r2, #2
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #0
    bl func_ov003_020520a0
L7f588:
    ldr r0, [pc, #0x400]
    mov r5, #0x46
    add r4, sb, r0
    mov r6, #0x1c
L7f598:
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
    cmp r5, #0x4a
    blo L7f598
    ldr r0, [pc, #0x3a4]
    mov r5, #0x28
    add r4, sb, r0
    mov r6, #0x1c
L7f5f4:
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
    blo L7f5f4
    ldr r0, [pc, #0x358]
    mov r5, #0x2e
    add r4, sb, r0
    mov r6, #0x1c
L7f640:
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
    cmp r5, #0x30
    blo L7f640
    add r0, sb, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L7f704
    ldr r0, [pc, #0x2fc]
    mov r7, #0x21
    mov r5, #0xc
    add r6, sb, r0
    mov r4, #0
L7f6a0:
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
    cmp r7, #0x23
    blo L7f6a0
L7f704:
    ldrh r2, [r8, #0xa2]
    ldrh r1, [r8, #0xa4]
    cmp r2, #0
    moveq r0, #1
    movne r0, #0
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r1, #0
    bne L7f740
    add r0, sb, r2, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    add r2, sp, #0x10
    mov r0, r4
    bl func_ov003_0205cf10
L7f740:
    ldrh r0, [r8, #0xa4]
    cmp r0, #1
    bne L7f76c
    ldrh r1, [r8, #0xa2]
    add r2, sp, #0x10
    mov r0, r4
    add r1, r1, #5
    add r1, sb, r1, lsl #1
    add r1, r1, #0x200
    ldrh r1, [r1, #0x74]
    bl func_ov003_0205cf10
L7f76c:
    ldrh r0, [r8, #0xa4]
    cmp r0, #1
    bhi L7f7c0
    ldr r0, [pc, #0x218]
    mov r1, #0x20
    bl func_02025c94
    ldr r0, [pc, #0x20c]
    mov r1, #0x180
    mov r2, #0x20
    bl func_02023fe4
    ldr r2, [sp, #0x10]
    ldr r0, [sp]
    mov r1, #0x200
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [sp, #0x10]
    ldr r0, [sp]
    ldr r1, [pc, #0x1e4]
    add r0, r0, r2
    mov r2, #0x200
    bl func_02023e58
L7f7c0:
    add r0, sb, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #0x1d0]
    ldr r2, [pc, #0x1d0]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L7f824
    ldr r0, [pc, #0x1b0]
    ldr r1, [pc, #0x1b0]
    add r5, sb, r0
    ldrh r0, [r5]
    ldr r2, [pc, #0x1a8]
    add r0, r0, #1
    strh r0, [r5]
    ldrh r3, [r5]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
L7f824:
    add r0, sb, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    mov r3, #7
    cmp r0, #0
    ldrne r0, [pc, #0x16c]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, [pc, #0x150]
    addne r1, sb, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0xa
    movhi r1, #0x2b
    strhih r1, [r0, #0xc2]
    ldr r1, [pc, #0x12c]
    ldr r0, [pc, #0x12c]
    str r1, [sb, #4]
    add r1, sb, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r1, [pc, #0x118]
L7f8a8:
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
    cmp r3, #0xc
    blo L7f8a8
    ldrh r0, [r8, #0xe0]
    cmp r0, #5
    bhs L7f91c
    ldr r1, [pc, #0xd8]
    mov r3, #0
L7f8ec:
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
    cmp r3, #5
    blo L7f8ec
L7f91c:
    ldrh r0, [r8, #0xa2]
    cmp r0, #0
    bne L7f9d4
    ldr r0, [pc, #0x98]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0x8800
L7f938:
    ldrh r0, [r1, #0x12]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L7f938
    b L7fa0c
    dcd data_ov003_020eb724
    dcd data_ov003_020eb720
    dcd 0x04000008
    dcd 0x0000b8dc
    dcd 0x0400000a
    dcd 0x0400000e
    dcd 0x0660c800
    dcd 0x0000fffd
    dcd 0x000001f9
    dcd 0x04000048
    dcd data_ov003_020e5fe4
    dcd 0x000091e8
    dcd 0x00009568
    dcd data_ov003_020dd1f8
    dcd 0x0000bb80
    dcd 0x66666667
    dcd 0x0000000a
    dcd 0x0000b65c
    dcd 0x55555556
    dcd 0x00000003
    dcd 0x0000adee
    dcd 0x000086d6
    dcd func_ov003_0207bac0
    dcd 0x0000b636
    dcd 0x00008808
    dcd 0x00008812
    dcd 0x00008814
    dcd 0x0000b60c
L7f9d4:
    ldr r0, [pc, #-0x14]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0x8800
L7f9e4:
    ldrh r0, [r1, #0x12]
    cmp r0, #0x15
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L7f9e4
L7fa0c:
    ldr r0, [pc, #-0x48]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0x8800
L7fa1c:
    ldrh r0, [r1, #0x14]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L7fa1c
    add r0, sb, #0x200
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, sb, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, [pc, #-0xa4]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r8, #0xe0]
    cmp r0, #0
    addne r1, r8, #0xe0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}