#include "types.h"

extern u8 data_ov003_020e9c40[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_02050460();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_020d7aa0();
extern u32 func_ov003_020d8844();
extern u32 func_ov003_020da27c();
asm void func_ov003_020d8b8c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov003_020eb720
    add r1, sp, #4
    ldr r5, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r3, r5, #0x8600
    ldrh r2, [r3, #0xc2]
    ldr r4, =0x04000008
    ldr r8, =0x0400000a
    strh r2, [r5, #0x32]
    ldrh r2, [r4]
    ldr r1, =0x0000b8dc
    ldr r6, =0x0400000e
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r4]
    ldrh r7, [r8]
    add r4, r5, r1
    add r2, r5, #0xad00
    bic r1, r7, #3
    strh r1, [r8]
    ldrh r1, [r6]
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r6]
    strh r0, [r2, #0xf4]
    ldrh r0, [r3, #0xd6]
    cmp r0, #0
    bne Ld8c2c
    add r0, r5, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne Ld8c2c
    ldrh r0, [r4]
    cmp r0, #1
    bne Ld8c2c
    bl func_ov003_020d8844
Ld8c2c:
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne Ld8cd4
    mov r0, #3
    bl func_ov003_0204c8a0
    add r1, r5, #0x100
    strh r0, [r1, #0xae]
    ldrh r0, [r1, #0xae]
    cmp r0, #0
    beq Ld8cd4
    cmp r0, #1
    bne Ld8cc4
    add r0, r5, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne Ld8cd4
    ldrh r1, [r0, #0x5e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x5e]
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    ldr r1, =0x0660c800
    bl func_02026a04
    bl func_ov003_0204f2b0
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b Ld8cd4
Ld8cc4:
    cmp r0, #0xb
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
Ld8cd4:
    add r0, r5, #0x8600
    add r1, r5, #0x100
    add r2, r5, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    ldrh r0, [r4]
    cmp r0, #6
    addls pc, pc, r0, lsl #2
    b Ld8f0c
    b Ld8d1c
    b Ld8d50
    b Ld8d8c
    b Ld8e10
    b Ld8e60
    b Ld8ed8
    b Ld8f0c
Ld8d1c:
    mov r3, #0
    strh r3, [r4, #2]
    mov r2, #8
Ld8d28:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x5c]
    cmp r3, #9
    blo Ld8d28
    mov r0, #3
    strh r0, [r4]
    b Ld8f0c
Ld8d50:
    mov r2, #0
Ld8d54:
    add r1, r4, r2, lsl #1
    ldrh r0, [r1, #0x5c]
    cmp r0, #0
    ldrneh r0, [r1, #0x5c]!
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #9
    blo Ld8d54
    mov r0, #0
    strh r0, [r4, #2]
    b Ld8f0c
Ld8d8c:
    mov r1, #1
    strh r1, [r4, #0xa]
    ldrh r0, [r4, #2]
    cmp r0, #0x3c
    bhs Ld8df8
    add r2, r4, #2
    ldrh r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strh r1, [r2]
    mov r1, #3
Ld8db8:
    mul r2, r0, r1
    ldrh r3, [r4, #2]
    cmp r3, r2
    ble Ld8de0
    add r3, r4, r0, lsl #1
    ldrh r2, [r3, #0x9c]
    cmp r2, #0xa
    ldrloh r2, [r3, #0x9c]!
    addlo r2, r2, #1
    strloh r2, [r3]
Ld8de0:
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #9
    blo Ld8db8
    b Ld8f0c
Ld8df8:
    mov r0, #0
    strh r0, [r4, #2]
    mov r0, #5
    strh r0, [r4]
    strh r1, [r4, #0xa]
    b Ld8f0c
Ld8e10:
    ldrh r0, [r4, #2]
    cmp r0, #0x20
    bhs Ld8e48
    add r1, r4, #2
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r4, #0xc]
    cmp r0, #0
    addne r1, r4, #0xc
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    b Ld8f0c
Ld8e48:
    mov r0, #0
    strh r0, [r4, #2]
    mov r0, #1
    strh r0, [r4]
    strh r0, [r4, #8]
    b Ld8f0c
Ld8e60:
    ldrh r0, [r4, #2]
    cmp r0, #0x31
    bhs Ld8ec4
    cmp r0, #0x20
    bhs Ld8e90
    ldrh r0, [r4, #0xc]
    cmp r0, #0x10
    addlo r1, r4, #0xc
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    b Ld8eb0
Ld8e90:
    mov r0, #1
    strh r0, [r4, #0xa]
    ldrh r0, [r4, #0xe]
    cmp r0, #0
    addne r1, r4, #0xe
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
Ld8eb0:
    add r1, r4, #2
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Ld8f0c
Ld8ec4:
    mov r0, #0
    strh r0, [r4, #2]
    mov r0, #2
    strh r0, [r4]
    b Ld8f0c
Ld8ed8:
    ldrh r0, [r4, #4]
    cmp r0, #1
    addeq r0, r5, #0x8600
    moveq r1, #1
    streqh r1, [r0, #0xce]
    addne r0, r5, #0x8600
    movne r1, #2
    strneh r1, [r0, #0xce]
    mov r0, #6
    strh r0, [r4]
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xd6]
Ld8f0c:
    mov r8, #0x32
    mov r7, #0
    mov r6, #0xc0
    mov r11, #2
Ld8f1c:
    ldr r0, =0x000091e8
    ldrh r2, [r4, #0xa]
    add sb, r5, r0
    mov r0, #0x1c
    sub r3, r8, #0x32
    mla r10, r8, r0, sb
    mov r1, r3, lsl #0x10
    cmp r2, #0
    mov sb, r1, lsr #0x10
    beq Ld8ffc
    ldrh r0, [r4, #0x3a]
    cmp r0, r3
    bgt Ld8fe8
    ldrh r2, [r4, #0xe]
    add r0, r4, sb, lsl #1
    ldrh r1, [r0, #0x9c]
    mov r0, r2, lsl #6
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r1, lsl #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    ldr r3, [r10]
    ldr r2, [r10, #8]
    mov r1, r1, lsl #0xb
    add r2, r3, r2
    add r1, r2, r1, asr #16
    ldr r3, [r10, #4]
    ldr r2, [r10, #0xc]
    mov r1, r1, lsl #0x10
    add r2, r3, r2
    ldr r3, =data_ov003_020e9c40
    mov r1, r1, lsr #0x10
    ldrh r3, [r3, r0]
    ldr r0, [r10, #0x10]
    sub r2, r2, r3
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r4, sb, lsl #1
    ldrh r3, [r0, #0x1c]
    ldrh sb, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r11
    add r3, sb, r3, lsl #1
    mov r3, r3, lsl #0x10
    mov r2, r7
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld900c
Ld8fe8:
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    b Ld900c
Ld8ffc:
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
Ld900c:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x3b
    blo Ld8f1c
    mov r8, #0x28
    mov r7, #0xc0
    mov r6, #0
    mov r11, #2
Ld9030:
    ldr r0, =0x000091e8
    ldrh r2, [r4, #8]
    add sb, r5, r0
    mov r0, #0x1c
    sub r3, r8, #0x28
    mov r1, r3, lsl #0x10
    mla sb, r8, r0, sb
    cmp r2, #0
    mov r10, r1, lsr #0x10
    beq Ld9148
    ldrh r0, [r4, #0x3a]
    cmp r0, r3
    bgt Ld9134
    ldrh r2, [r4, #0xc]
    add r0, r4, r10, lsl #1
    ldrh r1, [r0, #0x5c]
    mov r0, r2, lsl #6
    mul r0, r2, r0
    mov r2, r1, lsl #6
    mul r2, r1, r2
    ldr r3, =0x2aaaaaab
    smull r12, r1, r3, r0
    add r1, r1, r0, lsr #31
    mov r0, r1, asr #4
    add r3, r1, r0, lsr #27
    mov r0, r2, asr #2
    add r1, r2, r0, lsr #29
    mov r2, r1, asr #3
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r2, r1, lsl #0xb
    mov r0, r3, lsl #0xb
    mov r3, r2, asr #0x10
    ldr r1, [sb, #4]
    ldr r12, [sb, #0xc]
    mov r2, r0, asr #0x10
    add r1, r1, r12
    add r0, r1, r0, asr #16
    mov r0, r0, lsl #0x10
    add r0, r2, r0, asr #16
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    cmp r2, #0xc0
    movgt r2, r7
    mov r2, r2, lsl #0x10
    ldr r1, [sb]
    ldr r0, [sb, #8]
    mov r2, r2, lsr #0x10
    add r0, r1, r0
    sub r0, r0, r3
    mov r1, r0, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    add r0, r4, r10, lsl #1
    ldrh r3, [r0, #0x1c]
    ldr r0, [sb, #0x10]
    ldrh sb, [sb, #0x1a]
    mov r1, r11
    mov r2, r6
    add r3, sb, r3, lsl #1
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld9158
Ld9134:
    ldr r0, [sb, #0x10]
    mov r1, r6
    mov r2, r7
    bl func_ov003_02052100
    b Ld9158
Ld9148:
    ldr r0, [sb, #0x10]
    mov r1, r6
    mov r2, r7
    bl func_ov003_02052100
Ld9158:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x31
    blo Ld9030
    mov r8, #0x1e
    mov r7, #0xc0
    mov r6, #0
    mov r11, #2
Ld917c:
    ldr r0, =0x000091e8
    ldrh r2, [r4, #8]
    add sb, r5, r0
    mov r0, #0x1c
    sub r3, r8, #0x1e
    mov r1, r3, lsl #0x10
    mla sb, r8, r0, sb
    cmp r2, #0
    mov r10, r1, lsr #0x10
    beq Ld9294
    ldrh r0, [r4, #0x5a]
    cmp r0, r3
    bgt Ld9280
    ldrh r2, [r4, #0xc]
    add r0, r4, r10, lsl #1
    ldrh r1, [r0, #0x5c]
    mov r0, r2, lsl #6
    mul r0, r2, r0
    mov r2, r1, lsl #6
    mul r2, r1, r2
    ldr r3, =0x2aaaaaab
    smull r12, r1, r3, r0
    add r1, r1, r0, lsr #31
    mov r0, r1, asr #4
    add r3, r1, r0, lsr #27
    mov r0, r2, asr #2
    add r1, r2, r0, lsr #29
    mov r2, r1, asr #3
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r2, r1, lsl #0xb
    mov r0, r3, lsl #0xb
    mov r3, r2, asr #0x10
    ldr r1, [sb, #4]
    ldr r12, [sb, #0xc]
    mov r2, r0, asr #0x10
    add r1, r1, r12
    add r0, r1, r0, asr #16
    mov r0, r0, lsl #0x10
    add r0, r2, r0, asr #16
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    cmp r2, #0xc0
    movgt r2, r7
    mov r2, r2, lsl #0x10
    ldr r1, [sb]
    ldr r0, [sb, #8]
    mov r2, r2, lsr #0x10
    add r0, r1, r0
    sub r0, r0, r3
    mov r1, r0, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    add r0, r4, r10, lsl #1
    ldrh r3, [r0, #0x3c]
    ldr r0, [sb, #0x10]
    ldrh sb, [sb, #0x1a]
    mov r1, r11
    mov r2, r6
    add r3, sb, r3, lsl #1
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld92a4
Ld9280:
    ldr r0, [sb, #0x10]
    mov r1, r6
    mov r2, r7
    bl func_ov003_02052100
    b Ld92a4
Ld9294:
    ldr r0, [sb, #0x10]
    mov r1, r6
    mov r2, r7
    bl func_ov003_02052100
Ld92a4:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x27
    blo Ld917c
    mov r0, #0xc0
    str r0, [sp]
    ldr r0, =0x000091e8
    mov sb, #0x18
    mov r8, #0
    mov r7, #3
    mov r6, #2
    add r11, r5, r0
Ld92d8:
    mov r0, #0x1c
    ldrh r1, [r4]
    mla r10, sb, r0, r11
    cmp r1, #1
    bne Ld9320
    ldr r3, [r10]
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
    b Ld9330
Ld9320:
    ldr r0, [r10, #0x10]
    ldr r2, [sp]
    mov r1, r8
    bl func_ov003_02052100
Ld9330:
    ldrh r0, [r4, #4]
    cmp r0, #0
    bne Ld9374
    cmp sb, #0x1a
    bhs Ld935c
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r8
    bl func_ov003_020520a0
    b Ld93a8
Ld935c:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r6
    mov r2, r8
    bl func_ov003_020520a0
    b Ld93a8
Ld9374:
    cmp sb, #0x1a
    bhs Ld9394
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r6
    mov r2, r8
    bl func_ov003_020520a0
    b Ld93a8
Ld9394:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r8
    bl func_ov003_020520a0
Ld93a8:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x1c
    blo Ld92d8
    ldr r0, =0x000001f9
    bl func_ov003_02053ccc
    ldr r2, =0x04000048
    mov r0, #0
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x1b
    orr r1, r1, #0x20
    strh r1, [r2]
    bl func_ov003_020da27c
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r5, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0x10
    movhi r1, #0
    strhih r1, [r0, #0xd6]
    movhi r1, #0x49
    strhih r1, [r0, #0xc2]
    add r0, r5, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, =0x00008808
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0xb600
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne Ld949c
    ldr r0, =0x0000b65c
    ldr r1, =0x92492493
    add r6, r5, r0
    ldrh r0, [r6]
    ldr r2, =0x0000001c
    add r0, r0, #1
    strh r0, [r6]
    ldrh r3, [r6]
    smull r0, r4, r1, r3
    add r4, r3, r4
    mov r4, r4, asr #4
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r6]
Ld949c:
    add r0, r5, #0xb600
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #29
    add r0, r1, r0, ror #29
    cmp r0, #1
    bne Ld94d8
    ldr r0, =0x0000b664
    add r1, r5, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #7
    strh r0, [r1]
Ld94d8:
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    beq Ld94f8
    add r1, r5, #0x100
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    bl func_ov003_02050460
Ld94f8:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, r5, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =0x0000b636
    ldr r1, =func_ov003_020d7aa0
    add r2, r5, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    str r1, [r5, #4]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}