#include "types.h"

extern u8 data_ov003_020df840[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006c40();
extern u32 func_02009178();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_0205e028();
asm void func_ov003_0209c34c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r6, [r1]
    mov r4, #0
    add r5, r6, r0
    bl func_02006c40
    add r1, r6, #0x200
    strh r0, [r1, #0x6c]
    ldrh r0, [r5, #0x3a]
    cmp r0, #0
    beq L9c5dc
    ldrh r0, [r5, #0x3c]
    mov sb, #0x1a
    mov r10, #0x1c
    cmp r0, #0
    addne r1, r5, #0x3c
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r1, [r5, #0x3c]
    mov r0, r1, lsl #6
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r8, r0, asr #0x10
    ldr r0, =0x000091e8
    add r7, r6, r0
L9c3cc:
    ldrh r1, [r5, #0x1c]
    mla r0, sb, r10, r7
    cmp r1, #0
    beq L9c450
    ldrh r1, [r5, #0x3a]
    cmp r1, #2
    bne L9c420
    ldr r11, [r0]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r11, r3
    sub r3, r3, r8
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9c4c8
L9c420:
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    add r2, r2, #0x9c
    add r3, r2, r8
    add r2, r1, #0x84
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9c4c8
L9c450:
    ldrh r1, [r5, #0x3a]
    cmp r1, #2
    bne L9c49c
    ldr r11, [r0]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r11, r3
    sub r3, r3, r8
    add r1, r2, r1
    add r3, r3, #0x10
    sub r2, r1, #0x28
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9c4c8
L9c49c:
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    add r2, r2, #0x8c
    add r3, r2, r8
    add r2, r1, #0xac
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
L9c4c8:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x1e
    blo L9c3cc
    ldr r0, =0x000091e8
    mov sb, #0x32
    mov r8, #9
    mov r7, #0
    mov r11, #0x1c
    add r10, r6, r0
L9c4f4:
    ldrh r1, [r5, #0x1c]
    mla r0, sb, r11, r10
    cmp r1, #0
    beq L9c528
    ldrh r1, [r5, #0x3a]
    cmp r1, #2
    bne L9c548
    ldrh r3, [r0, #0x1a]
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_020520a0
    b L9c548
L9c528:
    ldrh r1, [r5, #0x3a]
    cmp r1, #2
    bne L9c548
    ldrh r3, [r0, #0x1a]
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_020520a0
L9c548:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x35
    blo L9c4f4
    ldr r0, =0x000091e8
    mov sb, #0x3b
    mov r8, #9
    mov r7, #0
    mov r11, #0x1c
    add r10, r6, r0
L9c574:
    ldrh r1, [r5, #0x1c]
    mla r0, sb, r11, r10
    cmp r1, #0
    beq L9c5a8
    ldrh r1, [r5, #0x3a]
    cmp r1, #2
    beq L9c5c8
    ldrh r3, [r0, #0x1a]
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_020520a0
    b L9c5c8
L9c5a8:
    ldrh r1, [r5, #0x3a]
    cmp r1, #2
    beq L9c5c8
    ldrh r3, [r0, #0x1a]
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_020520a0
L9c5c8:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x3e
    blo L9c574
L9c5dc:
    ldrh r0, [r5, #0x34]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L9c6bc
    b L9c6bc
    b L9c600
    b L9c60c
    b L9c638
    b L9c6bc
L9c600:
    mov r0, #0x80
    strh r0, [r5, #0x36]
    b L9c6bc
L9c60c:
    ldrh r0, [r5, #0x36]
    cmp r0, #0
    addne r1, r5, #0x36
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #3
    streqh r0, [r5, #0x34]
    moveq r0, #0
    streqh r0, [r5, #0x36]
    b L9c6bc
L9c638:
    ldrh r0, [r5, #0x38]
    cmp r0, #0x40
    addlo r1, r5, #0x38
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    blo L9c6bc
    add r0, r6, #0x100
    ldrh r1, [r0, #0xac]
    ldrh r0, [r5, #0x1e]
    cmp r1, r0
    bne L9c684
    mov r0, #1
    bl func_02009178
    ldrh r0, [r5, #0x1c]
    mov r1, #1
    bl func_ov003_0205e028
    strh r0, [r5, #0x3a]
    b L9c69c
L9c684:
    mov r0, #0
    bl func_02009178
    ldrh r0, [r5, #0x1c]
    mov r1, #0
    bl func_ov003_0205e028
    strh r0, [r5, #0x3a]
L9c69c:
    add r0, r6, #0x8600
    mov r1, #1
    strh r1, [r0, #0xd6]
    strh r1, [r0, #0xce]
    mov r0, #4
    strh r0, [r5, #0x34]
    mov r0, #0
    strh r0, [r5, #0x36]
L9c6bc:
    ldrh r1, [r5, #0x34]
    ldr r0, =0x0000ffff
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #2
    bhi L9ca8c
    cmp r1, #1
    mov r4, #0xc
    bne L9c6fc
    add r0, r6, #0x200
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    moveq r4, #1
    movne r4, #0
    b L9c744
L9c6fc:
    cmp r1, #2
    bne L9c73c
    add r0, r6, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x0000000c
    smull r0, r4, r1, r3
    mov r4, r4, asr #1
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #6
    movlt r4, #1
    movge r4, #0
    b L9c744
L9c73c:
    cmp r1, #3
    moveq r4, #1
L9c744:
    ldrh r2, [r5, #0x50]
    ldr r0, =0x0000a020
    mov r1, r2, lsl #1
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #5
    add r1, r2, r1, lsr #26
    mov r1, r1, lsl #0xa
    mov r1, r1, asr #0x10
    cmp r1, #0x40
    add r7, r6, r0
    movge r1, #0x100
    bge L9c798
    mvn r0, #0
    smulbb r0, r1, r0
    ldr r1, [r7]
    mov r0, r0, lsl #0x10
    add r0, r1, r0, asr #16
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
L9c798:
    ldrh r0, [r5, #0x1e]
    cmp r0, #0
    bne L9c7e4
    cmp r4, #0
    beq L9c7d0
    ldr r0, [r7, #4]
    add r1, r1, #0x10
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9c7f4
L9c7d0:
    ldr r0, [r7, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    b L9c7f4
L9c7e4:
    ldr r0, [r7, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L9c7f4:
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    mov r1, #5
    mov r2, #1
    bl func_ov003_020520a0
    ldrh r2, [r5, #0x50]
    ldr r0, =0x0000a03c
    mov r1, r2, lsl #1
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #5
    add r1, r2, r1, lsr #26
    mov r1, r1, lsl #0xa
    mov r1, r1, asr #0x10
    cmp r1, #0x40
    add r7, r6, r0
    addlt r0, r1, #0xc0
    movlt r0, r0, lsl #0x10
    movlt r1, r0, asr #0x10
    ldrh r0, [r5, #0x1e]
    movge r1, #0x140
    cmp r0, #1
    bne L9c894
    cmp r4, #0
    beq L9c880
    ldr r0, [r7, #4]
    sub r1, r1, #0x10
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9c8a4
L9c880:
    ldr r0, [r7, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    b L9c8a4
L9c894:
    ldr r0, [r7, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L9c8a4:
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    mov r1, #5
    mov r2, #1
    bl func_ov003_020520a0
    add r0, r6, #0x200
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    bne L9ca8c
    ldrh r2, [r5, #0x50]
    ldr r0, =0x00009fe8
    mov r1, r2, lsl #1
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #5
    add r1, r2, r1, lsr #26
    mov r1, r1, lsl #0xa
    mov r1, r1, asr #0x10
    cmp r1, #0x40
    add r7, r6, r0
    movge r1, #0x100
    bge L9c91c
    mvn r0, #0
    smulbb r0, r1, r0
    ldr r1, [r7]
    mov r0, r0, lsl #0x10
    add r0, r1, r0, asr #16
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
L9c91c:
    ldrh r0, [r5, #0x1e]
    cmp r0, #0
    bne L9c96c
    cmp r4, #0
    beq L9c958
    ldr r0, [r7, #4]
    add r1, r1, #0x18
    add r0, r0, #0x17
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9c990
L9c958:
    ldr r0, [r7, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    b L9c990
L9c96c:
    ldr r0, [r7, #4]
    add r1, r1, #0x18
    add r0, r0, #0x17
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
L9c990:
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L9c9b4
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    mov r1, #4
    mov r2, #1
    bl func_ov003_020520a0
L9c9b4:
    ldrh r2, [r5, #0x50]
    ldr r0, =0x0000a004
    mov r1, r2, lsl #1
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #5
    add r1, r2, r1, lsr #26
    mov r1, r1, lsl #0xa
    mov r1, r1, asr #0x10
    cmp r1, #0x40
    add r7, r6, r0
    addlt r0, r1, #0xc0
    movlt r0, r0, lsl #0x10
    movlt r1, r0, asr #0x10
    ldrh r0, [r5, #0x1e]
    movge r1, #0x140
    cmp r0, #1
    bne L9ca44
    cmp r4, #0
    beq L9ca30
    ldr r0, [r7, #4]
    sub r1, r1, #8
    add r0, r0, #0x17
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9ca68
L9ca30:
    ldr r0, [r7, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    b L9ca68
L9ca44:
    ldr r0, [r7, #4]
    sub r1, r1, #8
    add r0, r0, #0x17
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
L9ca68:
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L9ca8c
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    mov r1, #4
    mov r2, #1
    bl func_ov003_020520a0
L9ca8c:
    ldr r3, =0x0400100a
    ldr r2, =0x0400100c
    ldrh r0, [r3]
    ldr r1, =0x0400100e
    mov sb, #0x32
    bic r0, r0, #3
    strh r0, [r3]
    ldrh r0, [r2]
    bic r0, r0, #3
    strh r0, [r2]
    ldrh r0, [r1]
    bic r0, r0, #3
    strh r0, [r1]
    mov r7, #0x100
    mov r11, #6
    mov r0, #3
    str r0, [sp]
    ldr r0, =0x00009fe8
    add r8, r6, r0
L9cad8:
    ldrh r1, [r5, #0x50]
    mov r0, #0x1c
    mla r10, sb, r0, r8
    mov r0, r1, lsl #1
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #5
    add r0, r1, r0, lsr #26
    mov r0, r0, lsl #0xa
    mov r1, r0, asr #0x10
    cmp r1, #0x80
    movge r1, r7
    bge L9cb24
    ldr r0, [r10, #8]
    add r0, r0, #0x80
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
L9cb24:
    ldr r2, [r10, #4]
    ldr r0, [r10, #0xc]
    mov r1, r1, lsl #0x10
    add r0, r2, r0
    mov r2, r0, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r2, [sp]
    mov r1, r11
    bl func_ov003_020520a0
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x38
    blo L9cad8
    mov r0, #3
    str r0, [sp, #4]
    ldr r0, =0x00009fe8
    mov sb, #0x38
    mov r7, #0x100
    mov r11, #6
    add r8, r6, r0
L9cb8c:
    ldrh r1, [r5, #0x50]
    mov r0, #0x1c
    mla r10, sb, r0, r8
    mov r0, r1, lsl #1
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #5
    add r0, r1, r0, lsr #26
    mov r0, r0, lsl #0xa
    mov r1, r0, asr #0x10
    cmp r1, #0x80
    movge r1, r7
    bge L9cbe8
    mvn r0, #0
    smulbb r0, r1, r0
    ldr r2, [r10]
    ldr r1, [r10, #8]
    mov r0, r0, lsl #0x10
    add r1, r2, r1
    add r0, r1, r0, asr #16
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
L9cbe8:
    ldr r2, [r10, #4]
    ldr r0, [r10, #0xc]
    mov r1, r1, lsl #0x10
    add r0, r2, r0
    mov r2, r0, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r2, [sp, #4]
    mov r1, r11
    bl func_ov003_020520a0
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x3e
    blo L9cb8c
    ldrh r0, [r5, #0x34]
    add r3, r6, #0xa100
    cmp r0, #1
    bne L9cca4
    ldrh r0, [r5, #0x50]
    cmp r0, #0
    bne L9cca4
    add r0, r6, #0x200
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    bne L9cc90
    add r0, r6, #0xb600
    ldrh r2, [r0, #0x60]
    ldr r1, =data_ov003_020df840
    ldr r0, [r3, #0x10]
    mov r2, r2, lsl #1
    ldrsh r2, [r1, r2]
    mov r1, #0x20
    add r2, r2, #0x80
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9ccb4
L9cc90:
    ldr r0, [r3, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    b L9ccb4
L9cca4:
    ldr r0, [r3, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L9ccb4:
    ldrh r1, [r5, #0x34]
    ldr r0, =0x0000a11c
    cmp r1, #1
    add r3, r6, r0
    bne L9cd28
    ldrh r0, [r5, #0x50]
    cmp r0, #0
    bne L9cd28
    add r0, r6, #0x200
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    bne L9cd14
    add r0, r6, #0xb600
    ldrh r2, [r0, #0x60]
    ldr r1, =data_ov003_020df840
    ldr r0, [r3, #0x10]
    mov r2, r2, lsl #1
    ldrsh r2, [r1, r2]
    mov r1, #0xc0
    add r2, r2, #0x80
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9cd38
L9cd14:
    ldr r0, [r3, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    b L9cd38
L9cd28:
    ldr r0, [r3, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L9cd38:
    mov r0, #0xc0
    str r0, [sp, #8]
    mov r0, #2
    str r0, [sp, #0xc]
    mov r0, #3
    mov sb, #0x18
    mov r11, #0x100
    mov r8, #0
    mov r7, #1
    str r0, [sp, #0x10]
L9cd60:
    ldr r0, =0x00009fe8
    ldrh r1, [r5, #0x50]
    add r2, r6, r0
    mov r0, #0x1c
    mla r10, sb, r0, r2
    mov r0, r1, lsl #1
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #5
    add r0, r1, r0, lsr #26
    mov r0, r0, lsl #0xa
    cmp sb, #0x18
    mov r1, r0, asr #0x10
    bne L9cdcc
    cmp r1, #0x40
    movge r1, r11
    bge L9cde0
    mvn r0, #0
    smulbb r0, r1, r0
    ldr r1, [r10]
    mov r0, r0, lsl #0x10
    add r1, r1, #0x10
    add r0, r1, r0, asr #16
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    b L9cde0
L9cdcc:
    cmp r1, #0x40
    addlt r0, r1, #0xb0
    movlt r0, r0, lsl #0x10
    movlt r1, r0, asr #0x10
    movge r1, r11
L9cde0:
    add r0, r6, #0x200
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    bne L9ce14
    ldr r2, [r10, #4]
    mov r0, r1, lsl #0x10
    mov r1, r0, lsr #0x10
    sub r0, r2, #2
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r10, #0x10]
    bl func_ov003_02052100
    b L9ce24
L9ce14:
    ldr r0, [r10, #0x10]
    ldr r2, [sp, #8]
    mov r1, r8
    bl func_ov003_02052100
L9ce24:
    cmp sb, #0x18
    bne L9ce98
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L9cf00
    ldrh r0, [r5, #0x1e]
    cmp r0, #0
    bne L9ce80
    cmp r4, #0
    beq L9ce68
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_020520a0
    b L9cf00
L9ce68:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r7
    bl func_ov003_020520a0
    b L9cf00
L9ce80:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_020520a0
    b L9cf00
L9ce98:
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L9cf00
    ldrh r0, [r5, #0x1e]
    cmp r0, #1
    bne L9ceec
    cmp r4, #0
    beq L9ced4
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r1, [sp, #0xc]
    mov r2, r7
    bl func_ov003_020520a0
    b L9cf00
L9ced4:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r1, [sp, #0x10]
    mov r2, r7
    bl func_ov003_020520a0
    b L9cf00
L9ceec:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r1, [sp, #0xc]
    mov r2, r7
    bl func_ov003_020520a0
L9cf00:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x1a
    blo L9cd60
    ldr r0, =0x00009fe8
    ldr r11, =0x000001ff
    mov r10, #0x64
    mov r8, #0xc0
    add sb, r6, r0
    mvn r4, #0
    mov r7, #0x1c
L9cf30:
    ldrh r2, [r5, #0x50]
    mul r0, r10, r7
    mov r1, r2, lsl #1
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #5
    add r1, r2, r1, lsr #26
    mov r1, r1, lsl #0xa
    mov r3, r1, asr #0x10
    ldrh r1, [r5, #0x40]
    ldr r2, [sb, r0]
    cmp r3, #0x38
    add r1, r2, r1
    mov r2, r1, lsl #0x10
    add r1, sb, r0
    mov r0, r2, asr #0x10
    movge r2, r8
    bge L9cf94
    smulbb r2, r3, r4
    ldr r3, [r1, #4]
    mov r2, r2, lsl #0x10
    add r2, r3, r2, asr #16
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
L9cf94:
    and r0, r0, r11
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    mov r3, r0, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r3, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x74
    blo L9cf30
    ldr r0, =0x00009fe8
    ldr r8, =0x000001ff
    mov r7, #0x54
    mov r10, #0xc0
    add r4, r6, r0
    mov sb, #0x1c
L9cfe4:
    ldrh r2, [r5, #0x50]
    mul r0, r7, sb
    mov r1, r2, lsl #1
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #5
    add r1, r2, r1, lsr #26
    mov r1, r1, lsl #0xa
    mov r3, r1, asr #0x10
    ldrh r1, [r5, #0x40]
    ldr r2, [r4, r0]
    cmp r3, #0x30
    sub r1, r2, r1
    add r2, r4, r0
    ldrlt r0, [r2, #4]
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    addlt r0, r3, r0
    movlt r0, r0, lsl #0x10
    and r1, r1, r8
    movlt r0, r0, asr #0x10
    mov r1, r1, lsl #0x10
    movge r0, r10
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r2, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x64
    blo L9cfe4
    mov r0, #0
    add r2, r5, #0x40
L9d07c:
    ldrh r1, [r2]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    sub r1, r1, #1
    mov r0, r0, lsr #0x10
    strh r1, [r2]
    cmp r0, #2
    blo L9d07c
    mov r2, #0
    add r1, r5, #0x50
L9d0a4:
    ldrh r0, [r5, #0x50]
    cmp r0, #0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #2
    blo L9d0a4
    ldrh r2, [r5, #0x50]
    mov r0, #6
    mul r0, r2, r0
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #5
    add r0, r1, r0, lsr #26
    mov r0, r0, lsl #0xa
    mov r3, r0, lsr #0x10
    cmp r3, #0x100
    movhi r3, #0x100
    cmp r2, #0
    bne L9d124
    add r0, r6, #0xae00
    ldrh r0, [r0, #2]
    cmp r0, #0x10
    ldrlo r0, =0x0000ae02
    addlo r1, r6, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
L9d124:
    ldrh r0, [r5, #0x34]
    cmp r0, #1
    addeq r0, r6, #0xad00
    streqh r3, [r0, #0xfc]
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}