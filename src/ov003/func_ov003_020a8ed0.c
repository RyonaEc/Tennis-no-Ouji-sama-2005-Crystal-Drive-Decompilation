#include "types.h"

extern u8 data_ov003_020df904[];
extern u8 data_ov003_020df9f0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006504();
extern u32 func_02008c60();
extern u32 func_02021b14();
extern u32 func_02023e58();
extern u32 func_0202404c();
extern u32 func_020269d0();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_02050460();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_0205e45c();
extern u32 func_ov003_020a3390();
extern u8 func_ov003_020a469c[];
extern u32 func_ov003_020a7574();
extern u32 func_ov003_020a7790();
extern u32 func_ov003_020a784c();
extern u32 func_ov003_020ad360();
extern u32 func_ov003_020ad430();
extern u32 func_ov003_020af6d4();
extern u32 func_ov003_020af7d4();
asm void func_ov003_020a8ed0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r1, [pc, #0xfc0]
    ldr r0, [pc, #0xfc0]
    ldr sb, [r1]
    ldr r3, [r0]
    add r2, sp, #0xc
    mov r1, #0
    strh r1, [r2]
    strh r1, [r2, #2]
    add r1, sb, #0x8600
    ldr r0, [pc, #0xfa4]
    ldrh r1, [r1, #0xc2]
    add r8, sb, r0
    add r0, r8, #0x100
    strh r1, [sb, #0x32]
    add r1, r3, #0x50000
    str r1, [sp, #4]
    add r1, r3, #0xc8000
    ldrh r0, [r0, #0x3e]
    str r1, [sp, #8]
    bl func_ov003_020a3390
    ldr r2, [pc, #0xf7c]
    ldr r4, [pc, #0xf7c]
    ldrh r1, [r2]
    ldr r3, [pc, #0xf78]
    add r0, sb, #0xad00
    bic r1, r1, #3
    orr r1, r1, #2
    strh r1, [r2]
    ldrh r2, [r4]
    mov r1, #0
    bic r2, r2, #3
    strh r2, [r4]
    ldrh r2, [r3]
    bic r2, r2, #3
    orr r2, r2, #3
    strh r2, [r3]
    strh r1, [r0, #0xf4]
    ldrh r0, [r8, #0xf4]
    cmp r0, #7
    beq La908c
    bl func_02008c60
    cmp r0, #0
    bne La8fe0
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne La908c
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xa]
    cmp r1, #0
    bne La908c
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne La908c
    cmp r0, #0
    bne La908c
    add r0, r8, #0x100
    ldrh r0, [r0, #0x3e]
    cmp r0, #0
    bne La908c
    add r0, sb, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne La908c
    bl func_ov003_020a784c
    b La908c
La8fe0:
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne La9034
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xa]
    cmp r1, #0
    bne La9034
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne La9034
    cmp r0, #0
    bne La9034
    add r0, r8, #0x100
    ldrh r0, [r0, #0x3e]
    cmp r0, #0
    bne La9034
    ldrh r0, [r8, #0xf0]
    cmp r0, #0
    bne La9034
    bl func_ov003_020a7790
La9034:
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne La908c
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xa]
    cmp r1, #0
    bne La908c
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne La908c
    cmp r0, #0
    bne La908c
    add r0, r8, #0x100
    ldrh r0, [r0, #0x3e]
    cmp r0, #0
    bne La908c
    add r0, sb, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne La908c
    bl func_ov003_020a7574
La908c:
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne La92dc
    mov r0, #3
    bl func_ov003_0204c8a0
    add r1, sb, #0x100
    strh r0, [r1, #0xae]
    ldrh r2, [r1, #0xae]
    cmp r2, #0
    beq La92dc
    cmp r2, #1
    bne La9124
    add r0, sb, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne La92dc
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
    ldr r1, [pc, #0xdb8]
    bl func_02026a04
    bl func_ov003_0204f2b0
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, sb, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b La92dc
La9124:
    cmp r2, #2
    bne La924c
    add r0, r8, #0x100
    ldrh r0, [r0, #0x3a]
    cmp r0, #0
    beq La9144
    cmp r0, #0x20
    bne La92dc
La9144:
    add r0, r8, #0x100
    ldrh r1, [r0, #0x56]
    cmp r1, #0
    beq La92dc
    ldrh r1, [r8, #0xf4]
    cmp r1, #0
    bne La92dc
    ldrh r0, [r0, #0x3e]
    cmp r0, #0
    bne La92dc
    add r0, sb, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne La92dc
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r8, #0x100
    ldrh r1, [r0, #0x38]
    cmp r1, #0
    bne La91d8
    mov r1, #1
    strh r1, [r0, #0x38]
    strh r1, [r0, #0x3c]
    add r0, sb, #0x200
    strh r1, [r0, #0x44]
    ldrh r0, [r0, #0x5e]
    cmp r0, #0
    bne La922c
    mov r0, #0
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x14]
    ldr r1, [pc, #0xcec]
    mov r2, #0x1200
    bl func_02026a04
    bl func_ov003_0204f2b0
    b La922c
La91d8:
    add r0, sb, #0x200
    mov r1, #0
    strh r1, [r0, #0x44]
    ldrh r0, [r0, #0x5e]
    cmp r0, #0
    bne La9208
    str r1, [sp, #0x18]
    ldr r0, [sp, #0x18]
    ldr r1, [pc, #0xcb8]
    mov r2, #0x1200
    bl func_02026a04
    bl func_ov003_0204f2b0
La9208:
    add r0, sb, #0x8900
    mov r2, #0
    strh r2, [r0, #0x7c]
    mov r1, #0x10
    strh r1, [r0, #0x84]
    add r0, r8, #0x100
    strh r2, [r0, #0x38]
    mov r1, #1
    strh r1, [r0, #0x3c]
La922c:
    add r0, sb, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    add r0, sb, #0xb600
    mov r1, #0x10
    strh r1, [r0, #0xc]
    b La92dc
La924c:
    cmp r2, #3
    bne La92bc
    ldrh r0, [r8, #0xf4]
    cmp r0, #0
    bne La92dc
    add r0, r8, #0x100
    ldrh r0, [r0, #0x38]
    cmp r0, #0
    bne La92dc
    add r0, sb, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne La92dc
    ldrh r0, [r8, #0xfc]
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r8, #0xfc]
    beq La92a0
    cmp r0, #0
    movne r0, #0
    strneh r0, [r8, #0xfc]
La92a0:
    mov r0, #1
    mov r1, r0
    bl func_02006504
    add r0, sb, #0xb600
    mov r1, #0x20
    strh r1, [r0, #0xc]
    b La92dc
La92bc:
    cmp r2, #0xb
    addeq r0, sb, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    cmp r2, #0xc
    addeq r0, sb, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
La92dc:
    add r0, sb, #0x8600
    add r1, sb, #0x100
    add r2, sb, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    add r1, r8, #0x100
    ldrh r0, [r1, #0x38]
    cmp r0, #0
    beq La9340
    ldr r0, [pc, #0xbac]
    mov r3, #0
    add r2, r8, r0
La9314:
    ldrh r0, [r1, #0x3a]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo La9314
    b La9374
La9340:
    ldr r0, [pc, #0xb74]
    mov r3, #0
    add r2, r8, r0
La934c:
    ldrh r0, [r1, #0x3a]
    cmp r0, #0x20
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo La934c
La9374:
    ldr r0, [pc, #0xb44]
    bl func_ov003_02053ccc
    ldr r3, [pc, #0xb40]
    ldr r2, [pc, #0xb40]
    ldrh r1, [r3]
    add r0, sb, #0x8800
    mov r4, #0x12
    bic r1, r1, #0x3f
    orr r1, r1, #0x1b
    orr r1, r1, #0x20
    strh r1, [r3]
    ldrh r1, [r2]
    mov r10, #0
    mov r11, #0xc0
    bic r1, r1, #0x3f
    orr r1, r1, #0x1f
    orr r1, r1, #0x20
    strh r1, [r2]
    ldrh r1, [r0, #0xc]
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #2
    add r0, r1, r0, lsr #29
    mov r0, r0, lsl #0xd
    mov r7, r0, asr #0x10
    add r0, r8, #0x100
    cmp r7, #0x80
    ldrh r0, [r0, #0x28]
    movgt r7, #0x80
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    mov r0, r0, lsl #0x10
    movs r1, r0, lsr #0x10
    mvneq r0, #0
    smulbbeq r0, r7, r0
    moveq r0, r0, lsl #0x10
    mov r5, r1, lsl #1
    moveq r7, r0, asr #0x10
    add r6, r5, #1
La941c:
    add r0, r8, #0x100
    ldrh r1, [r0, #0x38]
    ldr r0, [pc, #0xaa0]
    add r2, sb, r0
    mov r0, #0x1c
    mla r3, r4, r0, r2
    cmp r1, #0
    bne La9484
    ldr r0, [pc, #0xa8c]
    mov r1, r5, lsl #1
    ldrsh r1, [r0, r1]
    ldr r2, [r3, #8]
    ldr r0, [r3, #0x10]
    add r1, r2, r1
    ldr r12, [r3, #0xc]
    ldr r2, [pc, #0xa70]
    mov r3, r6, lsl #1
    ldrsh r2, [r2, r3]
    add r1, r7, r1
    mov r1, r1, lsl #0x10
    add r2, r12, r2
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b La9494
La9484:
    ldr r0, [r3, #0x10]
    mov r1, r10
    mov r2, r11
    bl func_ov003_02052100
La9494:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x14
    blo La941c
    add r0, r8, #0x100
    ldrh r1, [r0, #0x38]
    ldr r0, [pc, #0xa1c]
    cmp r1, #0
    add r0, sb, r0
    bne La950c
    ldr r2, [pc, #0xa08]
    mov r3, r5, lsl #1
    mov r1, r6, lsl #1
    ldrsh r3, [r2, r3]
    ldr r4, [r0, #8]
    ldrsh r1, [r2, r1]
    ldr r2, [r0, #0xc]
    add r3, r4, r3
    add r3, r7, r3
    add r1, r2, r1
    sub r3, r3, #0x14
    sub r2, r1, #4
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b La951c
La950c:
    ldr r0, [r0, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
La951c:
    add r0, sb, #0x8800
    ldrh r0, [r0, #0xa]
    cmp r0, #0
    bne La9b88
    ldr r0, [pc, #0x998]
    mov r7, #0xe
    mov r5, #0
    add r6, sb, r0
    mov r4, #0xc0
La9540:
    add r1, r8, #0x100
    mov r0, #0x1c
    ldrh r1, [r1, #0x38]
    mla r0, r7, r0, r6
    cmp r1, #0
    bne La95a8
    add r1, sb, #0x8900
    ldrh r1, [r1, #0x7c]
    cmp r1, #0x10
    ldreq r2, [r0, #0x10]
    ldreq r1, [r2]
    biceq r1, r1, #0x400
    streq r1, [r2]
    ldr r10, [r0]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r10, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b La95b8
La95a8:
    ldr r0, [r0, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
La95b8:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x10
    blo La9540
    ldr r0, [pc, #0x8f8]
    mov r7, #0
    add r6, sb, r0
    add r5, sb, #0x8900
    mov r4, #0x1c
La95e0:
    mla r0, r7, r4, r6
    ldrh r1, [r5, #0x7c]
    cmp r1, #0x10
    ldreq r2, [r0, #0x10]
    ldreq r1, [r2]
    biceq r1, r1, #0x400
    streq r1, [r2]
    ldr r10, [r0]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r10, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #2
    blo La95e0
    ldr r0, [pc, #0x884]
    mov r4, #0xa
    mov r6, #0
    add r7, sb, r0
    mov r5, #0xc0
La9654:
    add r1, r8, #0x100
    mov r0, #0x1c
    ldrh r1, [r1, #0x38]
    mla r0, r4, r0, r7
    cmp r1, #0
    bne La96a0
    ldr r10, [r0]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r10, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b La96b0
La96a0:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
La96b0:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0xe
    blo La9654
    ldr r0, [pc, #0x800]
    mov r4, #0x10
    mov r6, #0
    add r7, sb, r0
    mov r5, #0xc0
La96d8:
    add r1, r8, #0x100
    mov r0, #0x1c
    ldrh r1, [r1, #0x38]
    mla r0, r4, r0, r7
    cmp r1, #0
    bne La9724
    ldr r10, [r0]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r10, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b La9734
La9724:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
La9734:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x12
    blo La96d8
    add r0, r8, #0x100
    ldrh r1, [r0, #0x38]
    cmp r1, #0
    beq La9798
    mov r6, #0x32
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
La9768:
    mla r0, r6, r7, sb
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x68
    blo La9768
    b La9a6c
La9798:
    ldrh r2, [r8, #0xf8]
    ldrh r1, [r8, #0xfa]
    cmp r2, r1
    bne La97b4
    ldrh r0, [r0, #0x3c]
    cmp r0, #0
    beq La9a6c
La97b4:
    ldr r7, [pc, #0x71c]
    mov r4, #0x32
    mov r6, #0
    mov r5, #0xc0
La97c4:
    ldr r0, [pc, #0x710]
    sub r10, r4, #0x32
    smull r1, r3, r0, r10
    smull r1, r2, r0, r10
    ldr r0, [pc, #0x6f0]
    mov r2, r2, asr #1
    add r1, sb, r0
    mov r0, #0x1c
    mla r0, r4, r0, r1
    mov r1, r10, lsr #0x1f
    mov r3, r3, asr #1
    add r2, r1, r2
    add r3, r1, r3
    ldr r1, [pc, #0x6e0]
    mov r2, r2, lsl #0x10
    smull r3, r11, r1, r3
    sub r3, r10, r3
    mov r1, r3, lsl #0x13
    mov r3, r3, lsl #0x10
    mov r11, r3, lsr #0x10
    add r3, r8, #0x100
    ldrh r10, [r3, #0x18]
    mov r2, r2, lsr #0x10
    mov r1, r1, asr #0x10
    cmp r10, #0
    beq La9848
    cmp r10, #2
    beq La9848
    cmp r10, #3
    beq La9848
    ldrh r3, [r8, #0xf8]
    cmp r3, #3
    bne La9868
La9848:
    cmp r4, #0x4d
    addlo r1, r1, #0x1e
    movlo r1, r1, lsl #0x10
    movlo r1, r1, asr #0x10
    addhs r1, r1, #0x1f
    movhs r1, r1, lsl #0x10
    movhs r1, r1, asr #0x10
    b La98f4
La9868:
    cmp r10, #1
    bne La98c8
    cmp r4, #0x4d
    bhs La98a0
    cmp r11, #3
    addlo r1, r1, #7
    movlo r1, r1, lsl #0x10
    movlo r1, r1, asr #0x10
    blo La98f4
    cmp r11, #6
    addlo r1, r1, #0x1f
    movlo r1, r1, lsl #0x10
    movlo r1, r1, asr #0x10
    b La98f4
La98a0:
    cmp r11, #3
    addlo r1, r1, #7
    movlo r1, r1, lsl #0x10
    movlo r1, r1, asr #0x10
    blo La98f4
    cmp r11, #6
    addlo r1, r1, #0x1f
    movlo r1, r1, lsl #0x10
    movlo r1, r1, asr #0x10
    b La98f4
La98c8:
    cmp r11, #3
    blo La98e4
    cmp r11, #6
    addlo r1, r1, #6
    movlo r1, r1, lsl #0x10
    movlo r1, r1, asr #0x10
    blo La98f4
La98e4:
    cmp r11, #6
    addhs r1, r1, #0xc
    movhs r1, r1, lsl #0x10
    movhs r1, r1, asr #0x10
La98f4:
    cmp r10, #0
    ldrh r3, [r8, #0xf8]
    beq La9918
    cmp r10, #2
    beq La9918
    cmp r10, #3
    beq La9918
    cmp r3, #3
    bne La9974
La9918:
    cmp r11, #3
    bhs La9960
    ldr r0, [r0, #0x10]
    mov r10, #0xc
    mul r10, r3, r10
    mov r3, r2, lsl #1
    add r2, r10, r2, lsl #1
    mov r2, r2, lsl #1
    ldrsh r2, [r7, r2]
    add r3, r3, #1
    add r3, r3, r10
    add r1, r1, r2
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r3, lsl #1
    ldrh r2, [r7, r2]
    bl func_ov003_02052100
    b La9a1c
La9960:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    b La9a1c
La9974:
    cmp r10, #1
    bne La99d8
    cmp r11, #6
    bhs La99c4
    ldr r0, [r0, #0x10]
    mov r10, #0xc
    mul r10, r3, r10
    mov r3, r2, lsl #1
    add r2, r10, r2, lsl #1
    mov r2, r2, lsl #1
    ldrsh r2, [r7, r2]
    add r3, r3, #1
    add r3, r3, r10
    add r1, r1, r2
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r3, lsl #1
    ldrh r2, [r7, r2]
    bl func_ov003_02052100
    b La9a1c
La99c4:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    b La9a1c
La99d8:
    cmp r10, #2
    bne La9a1c
    ldr r0, [r0, #0x10]
    mov r10, #0xc
    mul r10, r3, r10
    mov r3, r2, lsl #1
    add r2, r10, r2, lsl #1
    mov r2, r2, lsl #1
    ldrsh r2, [r7, r2]
    add r3, r3, #1
    add r3, r3, r10
    add r1, r1, r2
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r3, lsl #1
    ldrh r2, [r7, r2]
    bl func_ov003_02052100
La9a1c:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x68
    blo La97c4
    add r0, r8, #0x100
    ldrh r0, [r0, #0x38]
    cmp r0, #0
    bne La9a58
    ldrh r3, [r8, #0xf8]
    ldr r0, [sp, #8]
    mov r2, #0xd80
    mla r0, r3, r2, r0
    mov r1, #0x8000
    bl func_02023e58
La9a58:
    add r0, r8, #0x100
    mov r1, #0
    strh r1, [r0, #0x3c]
    ldrh r0, [r8, #0xf8]
    strh r0, [r8, #0xfa]
La9a6c:
    add r2, sb, #0x8900
    ldrh r3, [r2, #0x84]
    mov r1, #9
    ldr r0, [pc, #0x464]
    str r3, [sp]
    ldrh r3, [r2, #0x7c]
    mov r2, r1
    bl func_02021b14
    ldrh r0, [r8, #0xfe]
    cmp r0, #0
    bne La9ab8
    add r2, sb, #0x8900
    ldrh r3, [r2, #0x86]
    mov r1, #8
    ldr r0, [pc, #0x43c]
    str r3, [sp]
    ldrh r3, [r2, #0x7e]
    mov r2, r1
    bl func_02021b14
La9ab8:
    ldrh r0, [r8, #0xf8]
    add r0, r8, r0, lsl #1
    add r0, r0, #0x100
    ldrsh r0, [r0]
    cmp r0, #0
    bne La9b88
    ldrh r0, [r8, #0xf4]
    cmp r0, #1
    beq La9b88
    cmp r0, #3
    beq La9b88
    ldr r0, [pc, #0x400]
    ldr r1, [pc, #0x400]
    ldr r5, [pc, #0x400]
    add r2, sb, r1
    ldr r6, [pc, #0x3fc]
    add r3, sb, r0
    add r0, sb, r6
    mov r4, #0
    add r1, sb, r5
    add r7, sb, #0x8900
    add r6, r8, #0x100
La9b10:
    add r5, sb, #0x8900
    ldrh r5, [r5, #0x7c]
    cmp r5, #0x10
    ldrloh r5, [r3]
    addlo r5, r5, #1
    strloh r5, [r3]
    ldrh r5, [r7, #0x84]
    cmp r5, #0
    ldrneh r5, [r2]
    subne r5, r5, #1
    strneh r5, [r2]
    ldrh r5, [r6, #0x1e]
    cmp r5, #0
    beq La9b74
    ldrh r5, [r7, #0x7e]
    cmp r5, #0xf
    ldrloh r5, [r1]
    addlo r5, r5, #1
    strloh r5, [r1]
    add r5, sb, #0x8900
    ldrh r5, [r5, #0x86]
    cmp r5, #0
    ldrneh r5, [r0]
    subne r5, r5, #1
    strneh r5, [r0]
La9b74:
    add r4, r4, #1
    mov r4, r4, lsl #0x10
    mov r4, r4, lsr #0x10
    cmp r4, #3
    blo La9b10
La9b88:
    add r0, r8, #0x100
    ldrh r0, [r0, #0x3a]
    cmp r0, #0
    bne La9d60
    ldr r0, [pc, #0x32c]
    mov r5, #0x1e
    add r4, sb, r0
    mov r6, #0x1c
La9ba8:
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
    cmp r5, #0x26
    blo La9ba8
    ldr r0, [pc, #0x2d0]
    mov r7, #0x26
    mov r5, #0
    add r6, sb, r0
    mov r10, #0xc0
    add r4, r8, #0x100
La9c0c:
    mov r0, #0x1c
    ldrh r1, [r4, #0x54]
    mla r0, r7, r0, r6
    cmp r1, #0
    beq La9c54
    ldr r11, [r0]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r11, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b La9c64
La9c54:
    ldr r0, [r0, #0x10]
    mov r1, r5
    mov r2, r10
    bl func_ov003_02052100
La9c64:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x28
    blo La9c0c
    ldr r11, [pc, #0x24c]
    mov r6, #0x28
    mov r5, #6
    mov r4, #0
    mov r10, #5
La9c8c:
    mov r0, #0x1c
    mul r0, r6, r0
    add r1, sb, r11
    add r7, r1, r0
    ldr r3, [r1, r0]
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
    bl func_ov003_02052100
    add r0, r8, #0x100
    ldrh r0, [r0, #0x3c]
    cmp r0, #0
    bne La9d14
    cmp r6, #0x2a
    bhs La9cfc
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_020520a0
    b La9d48
La9cfc:
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    mov r1, r10
    mov r2, r4
    bl func_ov003_020520a0
    b La9d48
La9d14:
    cmp r6, #0x2a
    bhs La9d34
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    mov r1, r10
    mov r2, r4
    bl func_ov003_020520a0
    b La9d48
La9d34:
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_020520a0
La9d48:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x2c
    blo La9c8c
    b La9d9c
La9d60:
    mov r6, #0x1e
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
La9d70:
    mla r0, r6, r7, sb
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x2c
    blo La9d70
La9d9c:
    add r0, sb, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    cmp r0, #0
    ldrne r0, [pc, #0x140]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r8, #0xf4]
    cmp r0, #0
    bne La9e0c
    ldr r0, [pc, #0x124]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0xae00
La9de4:
    ldrh r0, [r1, #6]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #4
    blo La9de4
La9e0c:
    add r0, sb, #0xae00
    ldrh r0, [r0, #6]
    mov r3, #0
    cmp r0, #0
    addeq r0, r8, #0x100
    moveq r1, #1
    streqh r1, [r0, #0x1e]
    add r0, sb, #0xad00
    ldrh r1, [r0, #0xfa]
    cmp r1, #0x188
    movlo r1, #0x178
    strloh r1, [r0, #0xfa]
    ldr r0, [pc, #0xc0]
    add r1, sb, #0xad00
    add r2, sb, r0
La9e48:
    ldrh r0, [r1, #0xfa]
    cmp r0, #0x1fc
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #4
    blo La9e48
    ldrh r0, [r8, #0xf4]
    cmp r0, #7
    addls pc, pc, r0, lsl #2
    b Laa504
    b La9f0c
    b Laa060
    b Laa504
    b Laa38c
    b Laa1c0
    b Laa2e4
    b Laa4ec
    b Laa504
    dcd data_ov003_020eb720
    dcd data_ov003_020eb724
    dcd 0x0000b8dc
    dcd 0x04000008
    dcd 0x0400000a
    dcd 0x0400000e
    dcd 0x0660c800
    dcd 0x0000013a
    dcd 0x000001f9
    dcd 0x04000048
    dcd 0x04001048
    dcd 0x000091e8
    dcd data_ov003_020df904
    dcd 0x00009418
    dcd data_ov003_020df9f0
    dcd 0x38e38e39
    dcd 0x00000009
    dcd 0x04000050
    dcd 0x04001050
    dcd 0x0000897c
    dcd 0x00008984
    dcd 0x0000897e
    dcd 0x00008986
    dcd 0x0000adee
    dcd 0x0000ae06
    dcd 0x0000adfa
    dcd 0x0000adfe
La9f0c:
    add r0, r8, #0x100
    ldrh r0, [r0, #0x38]
    cmp r0, #1
    bne La9fb0
    ldr r0, [pc, #-0x1c]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0xad00
La9f2c:
    ldrh r0, [r1, #0xfe]
    cmp r0, #4
    ldrhih r0, [r2]
    subhi r0, r0, #1
    strhih r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo La9f2c
    ldr r0, [pc, #-0x5c]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0xae00
La9f64:
    ldrh r0, [r1, #6]
    cmp r0, #0x80
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo La9f64
    add r0, r8, #0x100
    ldrh r0, [r0, #0x3a]
    mov r1, #0x80
    cmp r0, #0
    moveq r2, #1
    add r0, r8, #0x100
    movne r2, #0
    strh r1, [r0, #0x44]
    b Laa024
La9fb0:
    ldr r0, [pc, #-0xb0]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0xad00
La9fc0:
    ldrh r0, [r1, #0xfe]
    cmp r0, #0x88
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo La9fc0
    ldr r0, [pc, #-0xf0]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0xae00
La9ff8:
    ldrh r0, [r1, #6]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo La9ff8
    mov r2, #0
Laa024:
    cmp r2, #0
    ldrne r1, [pc, #0x978]
    ldrne r0, [r1]
    bicne r0, r0, #0x1f00
    orrne r0, r0, #0x1700
    strne r0, [r1]
    bne Laa054
    ldr r1, [pc, #0x960]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r1]
Laa054:
    mov r0, #0
    strh r0, [r8, #0xf6]
    b Laa504
Laa060:
    ldrh r0, [r8, #0xf6]
    cmp r0, #0x64
    bhs Laa1ac
    add r3, r8, #0xf6
    ldrh r1, [r3]
    ldr r2, [pc, #0x92c]
    mov r0, #0
    add r1, r1, #1
    strh r1, [r3]
    ldr r1, [r2]
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1b00
    str r1, [r2]
    ldr r1, [pc, #-0x194]
    add r3, sb, r1
    add r1, sb, #0xad00
Laa0a0:
    ldrh r2, [r1, #0xfe]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r2, #4
    ldrhih r2, [r3]
    mov r0, r0, lsr #0x10
    subhi r2, r2, #1
    strhih r2, [r3]
    cmp r0, #4
    blo Laa0a0
    ldr r0, [pc, #-0x1d0]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0xae00
Laa0d8:
    ldrh r0, [r1, #6]
    cmp r0, #0x80
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #4
    blo Laa0d8
    add r0, sb, #0xad00
    ldrh r0, [r0, #0xfe]
    cmp r0, #4
    bhi Laa154
    add r0, r8, #0x100
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    bne Laa154
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e45c
    ldr r3, [pc, #0x874]
    add r0, r8, #0x100
    ldr r2, [r3]
    mov r1, #1
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1100
    str r2, [r3]
    strh r1, [r0, #0x1c]
    mov r0, #0x78
    strh r0, [r8, #0xf6]
Laa154:
    ldr r0, [pc, #-0x268]
    ldr r2, [pc, #-0x268]
    mov r1, #0
    add r4, sb, r2
    add r0, sb, r0
    add r2, sb, #0x8900
Laa16c:
    ldrh r3, [r2, #0x7e]
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    cmp r3, #0
    ldrneh r3, [r0]
    mov r1, r1, lsr #0x10
    subne r3, r3, #1
    strneh r3, [r0]
    ldrh r3, [r2, #0x86]
    cmp r3, #0x10
    ldrloh r3, [r4]
    addlo r3, r3, #1
    strloh r3, [r4]
    cmp r1, #2
    blo Laa16c
    b Laa504
Laa1ac:
    mov r0, #0
    strh r0, [r8, #0xf6]
    mov r0, #4
    strh r0, [r8, #0xf4]
    b Laa504
Laa1c0:
    ldrh r0, [r8, #0xf6]
    cmp r0, #0xa
    bhs Laa2d0
    add r1, r8, #0xf6
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0xf6]
    cmp r0, #1
    bne Laa1f4
    mov r0, #0
    bl func_ov003_020ad430
    b Laa504
Laa1f4:
    cmp r0, #2
    bne Laa208
    mov r0, #1
    bl func_ov003_020ad430
    b Laa504
Laa208:
    cmp r0, #3
    bne Laa264
    mov r3, #1
    ldr r2, [pc, #0x78c]
    strh r3, [r8, #0xfe]
    ldr r1, [r2]
    add r0, r8, #0x100
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1300
    str r1, [r2]
    strh r3, [r0, #0x26]
    add r2, sb, #0x8900
    mov r0, #0
    strh r0, [r2, #0x80]
    strh r0, [r2, #0x88]
    ldrh r3, [r2, #0x88]
    ldr r0, [pc, #-0x368]
    mov r1, #0xe
    str r3, [sp]
    ldrh r3, [r2, #0x80]
    mov r2, #0x24
    bl func_02021b14
    b Laa504
Laa264:
    cmp r0, #4
    bne Laa504
    mov r0, #0
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x1c]
    ldr r1, [pc, #0x72c]
    mov r2, #0x6000
    bl func_02026a04
    ldr r2, [pc, #0x724]
    ldr r0, [sp, #4]
    mov r1, #0x1a0
    add r0, r0, r2
    mov r2, #0x20
    bl func_0202404c
    ldr r2, [pc, #0x710]
    ldr r0, [sp, #4]
    ldr r1, [pc, #0x70c]
    add r0, r0, r2
    mov r2, #0x2400
    bl func_020269d0
    ldr r1, [pc, #0x6ec]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1100
    str r0, [r1]
    bl func_ov003_020ad360
    b Laa504
Laa2d0:
    mov r0, #0
    strh r0, [r8, #0xf6]
    mov r0, #5
    strh r0, [r8, #0xf4]
    b Laa504
Laa2e4:
    ldrh r0, [r8, #0xf6]
    cmp r0, #0x14
    bhs Laa378
    add r2, sb, #0x8900
    ldrh r3, [r2, #0x88]
    ldr r0, [pc, #-0x418]
    mov r1, #0xe
    str r3, [sp]
    ldrh r3, [r2, #0x80]
    mov r2, #0x24
    bl func_02021b14
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x80]
    add r2, r8, #0xf6
    cmp r0, #0x10
    ldrlo r0, [pc, #0x694]
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x88]
    cmp r0, #0
    ldrne r0, [pc, #0x678]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r2]
    ldr r1, [pc, #0x648]
    add r0, r0, #1
    strh r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1500
    str r0, [r1]
    b Laa504
Laa378:
    mov r0, #0
    strh r0, [r8, #0xf6]
    mov r0, #2
    strh r0, [r8, #0xf4]
    b Laa504
Laa38c:
    ldrh r0, [r8, #0xf6]
    cmp r0, #0x64
    bhs Laa4d8
    add r3, r8, #0xf6
    ldrh r1, [r3]
    ldr r2, [pc, #0x600]
    mov r0, #0
    add r1, r1, #1
    strh r1, [r3]
    ldr r1, [r2]
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1b00
    str r1, [r2]
    ldr r1, [pc, #-0x4c0]
    add r3, sb, r1
    add r1, sb, #0xad00
Laa3cc:
    ldrh r2, [r1, #0xfe]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r2, #0
    ldrneh r2, [r3]
    mov r0, r0, lsr #0x10
    subne r2, r2, #1
    strneh r2, [r3]
    cmp r0, #4
    blo Laa3cc
    ldr r0, [pc, #-0x4fc]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0xae00
Laa404:
    ldrh r0, [r1, #6]
    cmp r0, #0x80
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #4
    blo Laa404
    add r0, sb, #0xad00
    ldrh r0, [r0, #0xfe]
    cmp r0, #0
    bne Laa480
    add r0, r8, #0x100
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    bne Laa480
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e45c
    ldr r3, [pc, #0x548]
    add r0, r8, #0x100
    ldr r2, [r3]
    mov r1, #1
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1100
    str r2, [r3]
    strh r1, [r0, #0x1c]
    mov r0, #0x78
    strh r0, [r8, #0xf6]
Laa480:
    ldr r0, [pc, #-0x594]
    ldr r2, [pc, #-0x594]
    mov r1, #0
    add r4, sb, r2
    add r0, sb, r0
    add r2, sb, #0x8900
Laa498:
    ldrh r3, [r2, #0x7e]
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    cmp r3, #0
    ldrneh r3, [r0]
    mov r1, r1, lsr #0x10
    subne r3, r3, #1
    strneh r3, [r0]
    ldrh r3, [r2, #0x86]
    cmp r3, #0x10
    ldrloh r3, [r4]
    addlo r3, r3, #1
    strloh r3, [r4]
    cmp r1, #2
    blo Laa498
    b Laa504
Laa4d8:
    mov r0, #0
    strh r0, [r8, #0xf6]
    mov r0, #6
    strh r0, [r8, #0xf4]
    b Laa504
Laa4ec:
    add r0, sb, #0x8600
    mov r1, #1
    strh r1, [r0, #0xd6]
    strh r1, [r0, #0xce]
    mov r0, #7
    strh r0, [r8, #0xf4]
Laa504:
    add r0, sb, #0x8800
    ldrh r0, [r0, #0xa]
    cmp r0, #0
    bne Laa5fc
    ldr r0, [pc, #0x4a8]
    mov r5, #0
    mov r4, r5
    add r2, r8, #0x108
    add r1, r8, r0
    add r7, r8, #0x100
Laa52c:
    add r3, r8, r5, lsl #1
    mov r6, r4
    add r3, r3, #0x100
Laa538:
    ldrh r10, [r8, #0xf8]
    cmp r10, r5
    bne Laa558
    ldrsh r10, [r3]
    cmp r10, #0
    subne r10, r10, #1
    strneh r10, [r3]
    b Laa568
Laa558:
    ldrsh r10, [r3]
    cmp r10, #0x40
    addlt r10, r10, #1
    strlth r10, [r3]
Laa568:
    add r6, r6, #1
    mov r6, r6, lsl #0x10
    mov r6, r6, lsr #0x10
    cmp r6, #4
    blo Laa538
    ldrh r3, [r8, #0xf8]
    cmp r3, #2
    bhs Laa5bc
    ldrsh r3, [r7, #8]
    cmp r3, #0
    ldrnesh r3, [r2]
    subne r3, r3, #1
    strneh r3, [r2]
    add r3, r8, #0x100
    ldrsh r3, [r3, #0xa]
    cmp r3, #0x40
    addlt r6, r8, r0
    ldrltsh r3, [r6]
    addlt r3, r3, #1
    strlth r3, [r6]
    b Laa5e8
Laa5bc:
    ldrsh r3, [r7, #0xa]
    cmp r3, #0
    ldrnesh r3, [r1]
    subne r3, r3, #1
    strneh r3, [r1]
    add r3, r8, #0x100
    ldrsh r3, [r3, #8]
    cmp r3, #0x40
    ldrltsh r3, [r2]
    addlt r3, r3, #1
    strlth r3, [r2]
Laa5e8:
    add r3, r5, #1
    mov r3, r3, lsl #0x10
    mov r5, r3, lsr #0x10
    cmp r5, #4
    blo Laa52c
Laa5fc:
    add r0, r8, #0x100
    ldrh r0, [r0, #0x26]
    cmp r0, #0
    bne Laa618
    mov r0, #0
    bl func_ov003_020af7d4
    b Laa620
Laa618:
    mov r0, #0
    bl func_ov003_020af6d4
Laa620:
    add r2, r8, #0x100
    ldrh r4, [r2, #0x48]
    add r1, sb, #0xad00
    mov r0, r4, lsl #6
    mul r3, r4, r0
    mov r0, r3, asr #1
    add r0, r3, r0, lsr #30
    mov r3, r0, asr #2
    mov r0, r3, asr #4
    add r0, r3, r0, lsr #27
    mov r0, r0, asr #5
    strh r0, [r1, #0xf0]
    ldrh r0, [r2, #0x48]
    ldr r2, [pc, #-0x77c]
    cmp r0, #0
    addne r1, r8, #0x148
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #-0x7a0]
    smull r0, r4, r1, r3
    mov r4, r4, asr #1
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, [pc, #0x32c]
    ldr r2, [pc, #0x32c]
    addeq r1, sb, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    add r0, sb, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #0x314]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, [pc, #0x300]
    addeq r1, sb, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    add r0, r8, #0x100
    ldrh r0, [r0, #0x18]
    cmp r0, #0
    bne Laa724
    ldr r0, [pc, #0x2d0]
    ldr r1, [pc, #0x2dc]
    add r5, sb, r0
    ldrh r3, [r5]
    ldr r2, [pc, #0x2d4]
    smull r0, r4, r1, r3
    mov r4, r4, asr #1
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
    b Laa758
Laa724:
    ldr r0, [pc, #0x29c]
    ldr r1, [pc, #0x2b0]
    add r5, sb, r0
    ldrh r3, [r5]
    ldr r2, [pc, #0x2a8]
    smull r0, r4, r1, r3
    add r4, r3, r4
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
Laa758:
    ldr r0, [pc, #0x274]
    ldr r1, [pc, #0x26c]
    add r6, sb, r0
    ldrh r4, [r6]
    ldr r2, [pc, #0x25c]
    add r3, sb, #0xb600
    smull r0, r5, r1, r4
    add r5, r5, r4, lsr #31
    smull r0, r1, r2, r5
    sub r5, r4, r0
    strh r5, [r6]
    ldrh r3, [r3, #0x36]
    ldr r1, [pc, #-0x8b4]
    ldr r2, [pc, #0x254]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, [pc, #0x238]
    ldr r2, [pc, #0x22c]
    addeq r1, sb, r0
    ldreqh r0, [r1]
    add r3, sb, #0x8600
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, [pc, #0x21c]
    ldr r1, [pc, #0x20c]
    add r6, sb, r0
    ldrh r4, [r6]
    smull r0, r5, r1, r4
    add r5, r4, r5
    mov r5, r5, asr #2
    mov r0, r4, lsr #0x1f
    add r5, r0, r5
    smull r0, r1, r2, r5
    sub r5, r4, r0
    strh r5, [r6]
    ldrh r0, [r3, #0xd6]
    cmp r0, #0x23
    addhi r0, sb, #0x8700
    movhi r1, #0
    strhih r1, [r0, #0x36]
    movhi r0, #0x22
    strhih r0, [r3, #0xc2]
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, [pc, #0x1c8]
    addne r1, sb, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, [pc, #0x1ac]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r8, #0xf0]
    cmp r0, #0
    addne r1, r8, #0xf0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, [pc, #0x178]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x8800
    ldrh r1, [r0, #8]
    cmp r1, #0x10
    bhs Laa8b8
    ldrh r0, [r0, #0xa]
    cmp r0, #0
    ldrne r0, [pc, #0x150]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
Laa8b8:
    add r0, sb, #0x8800
    ldrh r1, [r0, #8]
    cmp r1, #0
    bne Laa8f0
    ldrh r1, [r0, #0xa]
    cmp r1, #0
    bne Laa8f0
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, [pc, #0x11c]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
Laa8f0:
    add r0, r8, #0x100
    ldrh r0, [r0, #0x3e]
    mov r3, #0
    add r2, r8, #0x144
    cmp r0, #0
    ldrne r0, [pc, #0xf8]
    addne r1, r8, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r1, r8, #0x100
Laa91c:
    ldrh r0, [r1, #0x44]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo Laa91c
    ldr r0, [pc, #0xbc]
    add r1, sb, #0x200
    add r2, sb, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x64]
    cmp r0, #0
    addne r1, sb, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    beq Laa994
    add r1, sb, #0x100
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    bl func_ov003_02050460
Laa994:
    ldr r0, [pc, #0x70]
    str r0, [sb, #4]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x04001000
    dcd 0x06204000
    dcd 0x00030080
    dcd 0x000300a0
    dcd 0x0621c000
    dcd 0x00008980
    dcd 0x00008988
    dcd 0x0000010a
    dcd 0x0000b65c
    dcd 0x00000006
    dcd 0x2aaaaaab
    dcd 0x0000b65e
    dcd 0x66666667
    dcd 0x00000005
    dcd 0x92492493
    dcd 0x00000007
    dcd 0x00000012
    dcd 0x0000b660
    dcd 0x000086d6
    dcd 0x0000b60c
    dcd 0x00008808
    dcd 0x0000880a
    dcd 0x0000880c
    dcd 0x0000013e
    dcd 0x0000b636
    dcd func_ov003_020a469c
}