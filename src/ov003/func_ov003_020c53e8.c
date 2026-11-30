#include "types.h"

extern u8 data_ov003_020e8d4c[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006584();
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_02051638();
extern u32 func_ov003_02052100();
extern u32 func_ov003_020c7454();
asm void func_ov003_020c53e8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r5, [r1]
    ldr r1, =0x0000c8dc
    add r2, r5, #0x8700
    ldrh r2, [r2, #0x36]
    add r4, r5, r0
    add r6, r5, r1
    cmp r2, #0x20
    bhs Lc59d4
    cmp r2, #3
    bhs Lc5428
    ldrh r0, [r5, #0x32]
    bl func_ov003_0204f0c8
Lc5428:
    bl func_ov003_02051638
    ldrh r2, [r4, #0x3a]
    mov r0, r2, lsl #6
    mul r1, r2, r0
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r1, r0, asr #2
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r0, r0, lsr #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    cmp r0, #0x100
    movgt r0, #0x100
    rsb r2, r0, #0
    add r1, r5, #0xad00
    mov r0, #0
    strh r2, [r1, #0xf0]
    bl func_ov003_020c7454
    mov r8, #0x46
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
Lc5488:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x48
    blo Lc5488
    mov r8, #0x50
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
Lc54c4:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x54
    blo Lc54c4
    mov r8, #0
    mov r7, r8
    mov r6, #0xc0
    mov sb, #0x1c
Lc5500:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #3
    blo Lc5500
    mov r8, #0x42
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
Lc553c:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x44
    blo Lc553c
    mov r8, #0x21
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
Lc5578:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x23
    blo Lc5578
    mov r8, #0x28
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
Lc55b4:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x2e
    blo Lc55b4
    ldrh r0, [r4, #2]
    cmp r0, #1
    bne Lc568c
    ldr r0, =0x000091e8
    mov sb, #0x32
    mov r7, #0x100
    add r8, r5, r0
    mov r6, #0x1c
Lc5600:
    ldrh r3, [r4, #0x3a]
    mul r0, sb, r6
    mov r1, r3, lsl #6
    mul r2, r3, r1
    mov r1, r2, asr #1
    add r2, r2, r1, lsr #30
    mov r3, r2, asr #2
    mov r2, r3, asr #4
    add r2, r3, r2, lsr #27
    mov r2, r2, lsl #0xb
    add r1, r8, r0
    ldr r3, [r8, r0]
    ldr r0, [r1, #8]
    mov r2, r2, asr #0x10
    add r0, r3, r0
    mov r0, r0, lsl #0x10
    add r0, r2, r0, asr #16
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    cmp r2, #0x12c
    movgt r2, r7
    ldr r3, [r1, #4]
    ldr r0, [r1, #0xc]
    mov r2, r2, lsl #0x10
    add r0, r3, r0
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x36
    blo Lc5600
Lc568c:
    ldrh r0, [r4, #2]
    cmp r0, #1
    bne Lc572c
    ldrh r2, [r4, #0x3a]
    ldr r0, =0x00009808
    ldrh r6, [r4, #0x32]
    mov r1, r2, lsl #6
    mul r3, r2, r1
    mov r2, r3, asr #1
    add r2, r3, r2, lsr #30
    mov r3, r2, asr #2
    mov r2, r3, asr #4
    mov r1, r6, lsl #1
    add r2, r3, r2, lsr #27
    add r0, r5, r0
    ldr r3, =data_ov003_020e8d4c
    mov r6, r1, lsl #1
    ldrsh r6, [r3, r6]
    ldr r7, [r0, #8]
    mov r3, r2, lsl #0xb
    add r2, r7, r6
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    add r2, r2, r3, asr #16
    mov r2, r2, lsl #0x10
    mov r6, r2, asr #0x10
    add r2, r1, #1
    ldr r3, [r0, #0xc]
    cmp r6, #0x100
    ldr r1, =data_ov003_020e8d4c
    mov r2, r2, lsl #1
    ldrsh r2, [r1, r2]
    movgt r6, #0x100
    mov r1, r6, lsl #0x10
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
Lc572c:
    ldrh r0, [r4, #0x3a]
    add r6, r5, #0x8600
    cmp r0, #0x20
    addlo r1, r4, #0x3a
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r6, #0xce]
    cmp r0, #1
    bne Lc57b0
    ldr r0, =0x0000adfa
    ldr r1, =0x0000adfe
    ldr r3, =0x0000ae02
    add r7, r5, r0
    mov r2, #0
    add r1, r5, r1
    add r0, r5, r3
Lc5770:
    ldrh r3, [r1]
    add r2, r2, #1
    mov r2, r2, lsl #0x10
    add r3, r3, #1
    strh r3, [r1]
    ldrh r3, [r0]
    mov r2, r2, lsr #0x10
    add r3, r3, #1
    strh r3, [r0]
    ldrh r3, [r6, #0xce]
    cmp r3, #5
    ldreqh r3, [r7]
    subeq r3, r3, #1
    streqh r3, [r7]
    cmp r2, #4
    blo Lc5770
Lc57b0:
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #5
    bne Lc5800
    ldr r0, =0x00008812
    ldr r1, =0x00008814
    mov r6, #0
    add r3, r5, r0
    add r2, r5, r1
Lc57d4:
    ldrh r1, [r3]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    strh r1, [r3]
    ldrh r1, [r2]
    mov r6, r0, lsr #0x10
    cmp r6, #2
    add r0, r1, #1
    strh r0, [r2]
    blo Lc57d4
Lc5800:
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #5
    moveq r0, #0
    addne r1, r4, #0x42
    streqh r0, [r4, #0x42]
    ldrnesh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #5
    bne Lc5984
    add r0, r5, #0x8900
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    bne Lc5984
    add r0, r5, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    mov r8, #1
    mov r7, #0
    mov r6, #0xc0
    mov r4, #0x1c
Lc5868:
    mla r0, r8, r4, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #3
    blo Lc5868
    mov r8, #6
    mov r7, #0
    mov r6, #0xc0
    mov r4, #0x1c
Lc58a4:
    mla r0, r8, r4, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xf
    blo Lc58a4
    mov r8, #0x14
    mov r7, #0
    mov r6, #0xc0
    mov r4, #0x1c
Lc58e0:
    mla r0, r8, r4, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x16
    blo Lc58e0
    mov r8, #0x1e
    mov r7, #0
    mov r6, #0xc0
    mov r4, #0x1c
Lc591c:
    mla r0, r8, r4, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x20
    blo Lc591c
    mov r8, #0x1e
    mov r7, #0
    mov r6, #0xc0
    mov r4, #0x1c
Lc5958:
    mla r0, r8, r4, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x21
    blo Lc5958
Lc5984:
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #1
    bne Lc5a4c
    mov r8, #0x64
    mov r7, #0
    mov r6, #0xc0
    mov r4, #0x1c
Lc59a4:
    mla r0, r8, r4, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x7c
    blo Lc59a4
    b Lc5a4c
Lc59d4:
    add r0, r5, #0x8600
    mov r2, #0
    strh r2, [r0, #0xc2]
    ldrh r0, [r0, #0xce]
    cmp r0, #5
    beq Lc5a0c
    mov r3, #3
Lc59f0:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r6, r3, lsl #5
    mov r3, r0, lsr #0x10
    strh r2, [r1, #2]
    cmp r3, #0x20
    blo Lc59f0
Lc5a0c:
    add r0, r5, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
    add r1, r5, #0x8600
    ldrh r0, [r1, #0xce]
    cmp r0, #1
    moveq r0, #0x64
    streqh r0, [r1, #0xc0]
    beq Lc5a4c
    mov r2, #0x59
    mov r0, #0x20
    strh r2, [r1, #0xc0]
    bl func_02006584
    add r0, r5, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
Lc5a4c:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r5, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}