#include "types.h"

extern u8 data_ov003_020e8cdc[];
extern u8 data_ov003_020e8d18[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021b14();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
asm void func_ov003_020bef64(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r0, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r10, [r0]
    ldr r0, =0x0000b8dc
    ldr r1, [r1]
    add sb, r10, r0
    ldrh r0, [sb, #4]
    add r4, r1, #0x50000
    cmp r0, #0
    bne Lbefb8
    ldr r0, =0x000465e0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000465e0
    mov r1, #0x160
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
Lbefb8:
    ldrh r0, [sb, #4]
    cmp r0, #1
    bne Lbefe8
    ldr r0, =0x00046600
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00046600
    mov r1, #0x160
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
Lbefe8:
    ldrh r0, [sb, #4]
    cmp r0, #2
    bne Lbf018
    ldr r0, =0x00046620
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00046620
    mov r1, #0x160
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
Lbf018:
    mov r11, #0
    str r11, [sp, #0x1c]
    mov r6, #0xc0
    mov r5, #0xb
    mov r4, #3
Lbf02c:
    ldrh r0, [sb]
    ldr r1, =data_ov003_020e8cdc
    mov r0, r0, lsl #1
    ldrsh r1, [r1, r0]
    cmp r11, r1
    bge Lbf190
    ldrh r3, [sb, #4]
    mov r2, r11, lsl #1
    add r1, r2, #0x1e
    add r3, sb, r3, lsl #4
    mov r1, r1, lsl #0x10
    add r3, r0, r3
    add r0, r2, #0x20
    mov r7, r1, lsr #0x10
    str r0, [sp, #0x18]
    cmp r7, r0
    ldrh r0, [r3, #0x58]
    str r0, [sp, #4]
    bge Lbf1dc
Lbf078:
    ldr r0, =0x00009fe8
    add r1, r10, r0
    mov r0, #0x1c
    mla r8, r7, r0, r1
    ldr r2, [r8, #4]
    ldr r1, [r8, #0xc]
    ldrsh r0, [sb, #0x10]
    add r2, r2, r1
    mvn r1, #0x1f
    sub r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    cmp r0, r1
    movlt r0, r6
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r3, [r8]
    ldr r1, [r8, #8]
    ldr r0, [r8, #0x10]
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    ldr r0, [sp, #4]
    cmp r0, r11
    bne Lbf160
    add r0, r10, #0x200
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    bne Lbf114
    ldrh r2, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r5
    add r2, r2, #0x40
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, r4
    bl func_ov003_020520a0
    b Lbf174
Lbf114:
    add r0, r10, #0x100
    ldrh r0, [r0, #0xae]
    cmp r0, #3
    blo Lbf12c
    cmp r0, #7
    bls Lbf13c
Lbf12c:
    cmp r0, #0xd
    blo Lbf174
    cmp r0, #0x11
    bhi Lbf174
Lbf13c:
    ldrh r2, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r5
    add r2, r2, #0x20
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, r4
    bl func_ov003_020520a0
    b Lbf174
Lbf160:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_020520a0
Lbf174:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    ldr r0, [sp, #0x18]
    cmp r7, r0
    blt Lbf078
    b Lbf1dc
Lbf190:
    mov r1, r11, lsl #1
    add r0, r1, #0x1e
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r8, r1, #0x20
    cmp r7, r8
    bge Lbf1dc
Lbf1ac:
    mov r0, #0x1c
    mla r0, r7, r0, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    ldr r1, [sp, #0x1c]
    mov r2, r6
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, r8
    blt Lbf1ac
Lbf1dc:
    add r0, r11, #1
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    cmp r11, #6
    blo Lbf02c
    ldr r0, =0x00009fe8
    mov r11, #0
    mov r4, r11
    add r6, r10, r0
    mov r5, #0xc0
Lbf204:
    ldrh r0, [sb]
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020e8cdc
    ldrsh r0, [r0, r1]
    cmp r11, r0
    bge Lbf2a8
    mov r1, r11, lsl #2
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    add r8, r1, #4
    cmp r7, r8
    bge Lbf2f0
Lbf234:
    mov r0, #0x1c
    mla r0, r7, r0, r6
    ldr r3, [r0, #4]
    ldr r2, [r0, #0xc]
    ldrsh r1, [sb, #0x10]
    add r3, r3, r2
    mvn r2, #0x1f
    sub r1, r3, r1
    add r1, r1, #4
    mov r1, r1, lsl #0x10
    mov r12, r1, asr #0x10
    cmp r12, r2
    movlt r12, r5
    mov r2, r12, lsl #0x10
    ldr r3, [r0]
    ldr r1, [r0, #8]
    ldr r0, [r0, #0x10]
    add r1, r3, r1
    add r1, r1, #2
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, r8
    blt Lbf234
    b Lbf2f0
Lbf2a8:
    mov r1, r11, lsl #2
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    add r8, r1, #4
    cmp r7, r8
    bge Lbf2f0
Lbf2c0:
    mov r0, #0x1c
    mla r0, r7, r0, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, r8
    blt Lbf2c0
Lbf2f0:
    add r0, r11, #1
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    cmp r11, #6
    blo Lbf204
    ldr r0, =0x00009fe8
    mov r8, #0x4e
    mov r6, #0xc0
    add r7, r10, r0
    mov r4, #0x1c
    mvn r5, #0x3f
Lbf31c:
    mla r0, r8, r4, r7
    ldr r3, [r0, #4]
    ldr r2, [r0, #0xc]
    ldrsh r1, [sb, #0x12]
    add r2, r3, r2
    ldr r3, [r0]
    sub r1, r2, r1
    add r1, r1, #4
    mov r1, r1, lsl #0x10
    mov r2, r1, asr #0x10
    cmp r2, r5
    ldrh r1, [sb]
    movlt r2, r6
    cmp r1, #2
    ldr r1, [r0, #8]
    movhs r2, r6
    add r1, r3, r1
    mov r2, r2, lsl #0x10
    mov r1, r1, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x50
    blo Lbf31c
    ldrh r0, [sb]
    cmp r0, #0
    bne Lbf520
    ldrh r0, [sb, #4]
    add r0, sb, r0, lsl #4
    ldrh r0, [r0, #0x58]
    cmp r0, #3
    bne Lbf434
    ldrh r0, [sb, #0x14]
    cmp r0, #0
    bne Lbf3f0
    ldrsh r0, [sb, #0x1a]
    cmp r0, #0x2e
    movge r0, #1
    strgeh r0, [sb, #0x14]
    bge Lbf424
    add r2, sb, #0x18
    ldrsh r0, [r2]
    add r1, sb, #0x1a
    sub r0, r0, #1
    strh r0, [r2]
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Lbf424
Lbf3f0:
    ldrsh r0, [sb, #0x1a]
    cmp r0, #0
    movle r0, #0
    strleh r0, [sb, #0x14]
    ble Lbf424
    add r2, sb, #0x18
    ldrsh r0, [r2]
    add r1, sb, #0x1a
    add r0, r0, #1
    strh r0, [r2]
    ldrsh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
Lbf424:
    mov r0, #0
    strh r0, [sb, #0x38]
    strh r0, [sb, #0x3a]
    b Lbf538
Lbf434:
    cmp r0, #1
    bne Lbf504
    ldrh r0, [sb, #0x14]
    cmp r0, #0
    bne Lbf4a0
    ldrsh r0, [sb, #0x3a]
    cmp r0, #0xe
    bge Lbf494
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #30
    add r0, r1, r0, ror #30
    cmp r0, #1
    bne Lbf4f4
    add r2, sb, #0x38
    ldrsh r0, [r2]
    add r1, sb, #0x3a
    sub r0, r0, #1
    strh r0, [r2]
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Lbf4f4
Lbf494:
    mov r0, #1
    strh r0, [sb, #0x14]
    b Lbf4f4
Lbf4a0:
    ldrsh r0, [sb, #0x3a]
    cmp r0, #0
    ble Lbf4ec
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #30
    add r0, r1, r0, ror #30
    cmp r0, #1
    bne Lbf4f4
    add r2, sb, #0x38
    ldrsh r0, [r2]
    add r1, sb, #0x3a
    add r0, r0, #1
    strh r0, [r2]
    ldrsh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    b Lbf4f4
Lbf4ec:
    mov r0, #0
    strh r0, [sb, #0x14]
Lbf4f4:
    mov r0, #0
    strh r0, [sb, #0x18]
    strh r0, [sb, #0x1a]
    b Lbf538
Lbf504:
    mov r0, #0
    strh r0, [sb, #0x18]
    strh r0, [sb, #0x1a]
    strh r0, [sb, #0x38]
    strh r0, [sb, #0x3a]
    strh r0, [sb, #0x14]
    b Lbf538
Lbf520:
    mov r0, #0
    strh r0, [sb, #0x18]
    strh r0, [sb, #0x1a]
    strh r0, [sb, #0x38]
    strh r0, [sb, #0x3a]
    strh r0, [sb, #0x14]
Lbf538:
    mov r11, #0x32
    mov r6, #0xc0
    mov r5, #0
    mov r4, #2
Lbf548:
    ldr r0, =0x00009fe8
    ldrh r2, [sb]
    add r3, r10, r0
    mov r1, #0x1c
    sub r0, r11, #0x32
    mov r0, r0, lsl #0x10
    mla r8, r11, r1, r3
    cmp r2, #1
    mov r7, r0, lsr #0x10
    bhi Lbf814
    mov r1, r7, lsl #1
    add r0, r1, #1
    mov r3, r0, lsl #1
    ldr r0, =data_ov003_020e8d18
    ldrsh r12, [r0, r3]
    ldrsh r0, [sb, #0x12]
    mvn r3, #0x3f
    sub r0, r12, r0
    add r0, r0, #4
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    cmp r0, r3
    movlt r0, r6
    cmp r2, #2
    movhs r0, r6
    cmp r2, #0
    bne Lbf68c
    ldrh r2, [sb, #4]
    add r2, sb, r2, lsl #4
    ldrh r2, [r2, #0x58]
    cmp r2, #1
    bne Lbf608
    add r3, sb, r7, lsl #1
    ldrsh r2, [r3, #0x18]
    mov r12, r1, lsl #1
    ldr r1, =data_ov003_020e8d18
    ldrsh r3, [r3, #0x38]
    ldrsh r1, [r1, r12]
    add r2, r2, r2, lsr #31
    add r0, r0, r3
    add r1, r1, r2, asr #1
    mov r2, r0, lsl #0x10
    mov r1, r1, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lbf734
Lbf608:
    cmp r2, #3
    bne Lbf650
    add r3, sb, r7, lsl #1
    ldrsh r2, [r3, #0x18]
    mov r12, r1, lsl #1
    ldr r1, =data_ov003_020e8d18
    ldrsh r3, [r3, #0x38]
    ldrsh r1, [r1, r12]
    add r2, r2, r2, lsr #31
    add r0, r0, r3
    add r1, r1, r2, asr #1
    mov r2, r0, lsl #0x10
    mov r1, r1, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lbf734
Lbf650:
    add r3, sb, r7, lsl #1
    ldrsh r2, [r3, #0x38]
    mov r12, r1, lsl #1
    ldr r1, =data_ov003_020e8d18
    add r0, r0, r2
    mov r2, r0, lsl #0x10
    ldrsh r3, [r3, #0x18]
    ldrsh r1, [r1, r12]
    mov r2, r2, lsr #0x10
    add r0, r3, r1
    mov r1, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b Lbf734
Lbf68c:
    ldrh r3, [sb, #4]
    add r3, sb, r3, lsl #4
    add r2, r3, r2, lsl #1
    ldrh r2, [r2, #0x58]
    cmp r2, #3
    blo Lbf6e0
    add r3, sb, r7, lsl #1
    ldrsh r2, [r3, #0x38]
    mov r12, r1, lsl #1
    ldr r1, =data_ov003_020e8d18
    add r0, r0, r2
    mov r2, r0, lsl #0x10
    ldrsh r3, [r3, #0x18]
    ldrsh r1, [r1, r12]
    mov r2, r2, lsr #0x10
    add r0, r3, r1
    mov r1, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b Lbf734
Lbf6e0:
    cmp r7, #0
    bne Lbf724
    add r3, sb, r7, lsl #1
    ldrsh r2, [r3, #0x38]
    mov r12, r1, lsl #1
    ldr r1, =data_ov003_020e8d18
    add r0, r0, r2
    mov r2, r0, lsl #0x10
    ldrsh r3, [r3, #0x18]
    ldrsh r1, [r1, r12]
    mov r2, r2, lsr #0x10
    add r0, r3, r1
    mov r1, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b Lbf734
Lbf724:
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r6
    bl func_ov003_02052100
Lbf734:
    ldrh r0, [sb]
    cmp r0, #0
    bne Lbf76c
    add r0, r10, #0xb600
    ldrh r3, [r8, #0x1a]
    ldrh r2, [r0, #0x5e]
    ldr r0, [r8, #0x10]
    mov r1, r4
    add r2, r3, r2
    mov r3, r2, lsl #0x10
    mov r2, r5
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lbf824
Lbf76c:
    cmp r0, #1
    bne Lbf7dc
    cmp r7, #0
    bne Lbf7ac
    add r0, r10, #0xb600
    ldrh r3, [r8, #0x1a]
    ldrh r2, [r0, #0x5e]
    ldr r0, [r8, #0x10]
    mov r1, r4
    add r2, r3, r2
    add r2, r2, #4
    mov r3, r2, lsl #0x10
    mov r2, r5
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lbf824
Lbf7ac:
    add r0, r10, #0xb600
    ldrh r3, [r8, #0x1a]
    ldrh r2, [r0, #0x5e]
    ldr r0, [r8, #0x10]
    mov r1, r4
    add r2, r3, r2
    add r2, r2, #2
    mov r3, r2, lsl #0x10
    mov r2, r5
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lbf824
Lbf7dc:
    cmp r0, #2
    bne Lbf824
    add r0, r10, #0xb600
    ldrh r3, [r8, #0x1a]
    ldrh r2, [r0, #0x5e]
    ldr r0, [r8, #0x10]
    mov r1, r4
    add r2, r3, r2
    add r2, r2, #4
    mov r3, r2, lsl #0x10
    mov r2, r5
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lbf824
Lbf814:
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r6
    bl func_ov003_02052100
Lbf824:
    add r0, r11, #1
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    cmp r11, #0x34
    blo Lbf548
    mov r0, #2
    ldr r5, =data_ov003_020e8d18
    mov r6, #0x34
    mov r4, #0xc0
    mov r8, #0
    str r0, [sp, #0x20]
Lbf850:
    ldr r0, =0x00009fe8
    ldrh r3, [sb]
    add r2, r10, r0
    mov r1, #0x1c
    sub r0, r6, #0x34
    mov r0, r0, lsl #0x10
    mla r7, r6, r1, r2
    cmp r3, #1
    mov r0, r0, lsr #0x10
    bne Lbf9bc
    add r2, r0, #2
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0xf
    add r1, r0, #1
    mov r1, r1, lsl #1
    ldrsh r12, [r5, r1]
    ldrsh r1, [sb, #0x12]
    mvn r11, #0x3f
    sub r1, r12, r1
    add r1, r1, #4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, r11
    movlt r1, r4
    cmp r3, #2
    ldrh r3, [sb, #4]
    movhs r1, r4
    add r3, sb, r3, lsl #4
    ldrh r11, [r3, #0x5a]
    cmp r11, #0
    beq Lbf8dc
    cmp r11, #2
    beq Lbf8dc
    cmp r11, #4
    bne Lbf920
Lbf8dc:
    cmp r6, #0x34
    bne Lbf920
    mov r2, r2, lsl #0x10
    add r11, sb, r2, lsr #15
    mov r3, r0, lsl #1
    ldrsh r2, [r11, #0x38]
    ldrsh r0, [r11, #0x18]
    ldrsh r3, [r5, r3]
    add r1, r1, r2
    mov r2, r1, lsl #0x10
    add r0, r0, r3
    mov r1, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lbf98c
Lbf920:
    ldr r3, =0x0000ffff
    add r3, r11, r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    cmp r3, #2
    bhi Lbf97c
    cmp r6, #0x35
    bne Lbf97c
    mov r2, r2, lsl #0x10
    add r11, sb, r2, lsr #15
    mov r3, r0, lsl #1
    ldrsh r2, [r11, #0x38]
    ldrsh r0, [r11, #0x18]
    ldrsh r3, [r5, r3]
    add r1, r1, r2
    mov r2, r1, lsl #0x10
    add r0, r0, r3
    mov r1, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lbf98c
Lbf97c:
    ldr r0, [r7, #0x10]
    mov r1, r8
    mov r2, r4
    bl func_ov003_02052100
Lbf98c:
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x60]
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x20]
    add r2, r3, r2
    add r2, r2, #6
    mov r3, r2, lsl #0x10
    mov r2, r8
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lbf9cc
Lbf9bc:
    ldr r0, [r7, #0x10]
    mov r1, r8
    mov r2, r4
    bl func_ov003_02052100
Lbf9cc:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x36
    blo Lbf850
    mov r0, #3
    ldr r5, =data_ov003_020e8d18
    mov r6, #0x36
    mov r4, #0xc0
    mov r8, #0
    str r0, [sp, #0x24]
Lbf9f8:
    ldr r0, =0x00009fe8
    ldrh r3, [sb]
    add r2, r10, r0
    mov r1, #0x1c
    sub r0, r6, #0x36
    mov r0, r0, lsl #0x10
    mla r7, r6, r1, r2
    cmp r3, #0
    mov r0, r0, lsr #0x10
    bne Lbfb1c
    add r2, r0, #4
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0xf
    add r1, r0, #1
    mov r1, r1, lsl #1
    ldrsh r12, [r5, r1]
    ldrsh r1, [sb, #0x12]
    mvn r11, #0x3f
    sub r1, r12, r1
    add r1, r1, #4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, r11
    ldrh r11, [sb, #4]
    movlt r1, r4
    cmp r3, #2
    add r11, sb, r11, lsl #4
    add r3, r11, r3, lsl #1
    ldrh r3, [r3, #0x58]
    movhs r1, r4
    cmp r3, #3
    bne Lbfabc
    cmp r6, #0x37
    bne Lbfabc
    mov r2, r2, lsl #0x10
    add r11, sb, r2, lsr #15
    mov r3, r0, lsl #1
    ldrsh r2, [r11, #0x38]
    ldrsh r0, [r11, #0x18]
    ldrsh r3, [r5, r3]
    add r1, r1, r2
    mov r2, r1, lsl #0x10
    add r0, r0, r3
    mov r1, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lbfb2c
Lbfabc:
    cmp r3, #1
    bne Lbfb08
    cmp r6, #0x36
    bne Lbfb08
    mov r2, r2, lsl #0x10
    add r11, sb, r2, lsr #15
    mov r3, r0, lsl #1
    ldrsh r2, [r11, #0x38]
    ldrsh r0, [r11, #0x18]
    ldrsh r3, [r5, r3]
    add r1, r1, r2
    mov r2, r1, lsl #0x10
    add r0, r0, r3
    mov r1, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lbfb2c
Lbfb08:
    ldr r0, [r7, #0x10]
    mov r1, r8
    mov r2, r4
    bl func_ov003_02052100
    b Lbfb2c
Lbfb1c:
    ldr r0, [r7, #0x10]
    mov r1, r8
    mov r2, r4
    bl func_ov003_02052100
Lbfb2c:
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x24]
    mov r2, r8
    bl func_ov003_020520a0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x38
    blo Lbf9f8
    ldr r1, =data_ov003_020e8d18
    mov r6, #0x38
    ldrsh r0, [r1, #0x1e]
    ldrsh r8, [r1, #0x1a]
    ldrsh r11, [r1, #0x18]
    str r0, [sp, #8]
    ldrsh r0, [r1, #0x1c]
    mov r5, #0xc0
    mov r4, #0
    str r0, [sp, #0xc]
    ldrsh r0, [r1, #0x22]
    str r0, [sp, #0x10]
    ldrsh r0, [r1, #0x20]
    str r0, [sp, #0x14]
    mov r0, #3
    str r0, [sp, #0x28]
Lbfb94:
    ldr r0, =0x00009fe8
    add r1, r10, r0
    mov r0, #0x1c
    mla r7, r6, r0, r1
    ldrh r0, [sb]
    cmp r0, #1
    bne Lbfd04
    ldrh r0, [sb, #4]
    add r0, sb, r0, lsl #4
    ldrh r0, [r0, #0x5a]
    cmp r0, #0
    beq Lbfbcc
    cmp r0, #4
    bne Lbfc20
Lbfbcc:
    cmp r6, #0x38
    bne Lbfc20
    ldrsh r0, [sb, #0x12]
    ldrsh r3, [sb, #0x24]
    mvn r2, #0x3f
    sub r0, r8, r0
    add r0, r0, #4
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    cmp r1, r2
    ldrsh r2, [sb, #0x44]
    movlt r1, r5
    add r3, r3, r11
    add r2, r1, r2
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lbfd14
Lbfc20:
    cmp r0, #1
    beq Lbfc30
    cmp r0, #3
    bne Lbfc8c
Lbfc30:
    cmp r6, #0x39
    bne Lbfc8c
    ldrsh r1, [sb, #0x12]
    ldr r0, [sp, #8]
    mvn r2, #0x3f
    sub r0, r0, r1
    add r0, r0, #4
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    cmp r1, r2
    ldrsh r12, [sb, #0x26]
    ldr r2, [sp, #0xc]
    ldrsh r3, [sb, #0x46]
    movlt r1, r5
    add r12, r12, r2
    add r2, r1, r3
    mov r1, r12, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lbfd14
Lbfc8c:
    cmp r0, #2
    bne Lbfcf0
    cmp r6, #0x3a
    bne Lbfcf0
    ldrsh r1, [sb, #0x12]
    ldr r0, [sp, #0x10]
    mvn r2, #0x3f
    sub r0, r0, r1
    add r0, r0, #4
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    cmp r1, r2
    ldrsh r12, [sb, #0x28]
    ldr r2, [sp, #0x14]
    ldrsh r3, [sb, #0x48]
    movlt r1, r5
    add r12, r12, r2
    add r2, r1, r3
    mov r1, r12, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lbfd14
Lbfcf0:
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
    b Lbfd14
Lbfd04:
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
Lbfd14:
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x28]
    mov r2, r4
    bl func_ov003_020520a0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x3b
    blo Lbfb94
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
    bne Lbfd8c
    ldr r0, =0x0000b65e
    add r1, r10, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #1
    strh r0, [r1]
Lbfd8c:
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x00000006
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne Lbfe10
    ldr r0, =0x0000b660
    ldr r4, =0x55555556
    add r6, r10, r0
    ldrh r1, [r6]
    ldr r3, =0x00000003
    add r0, sb, #0x16
    add r1, r1, #1
    strh r1, [r6]
    ldrh r5, [r6]
    smull r1, r2, r4, r5
    add r2, r2, r5, lsr #31
    smull r1, r2, r3, r2
    sub r2, r5, r1
    strh r2, [r6]
    ldrh r1, [r0]
    add r1, r1, #1
    strh r1, [r0]
    ldrh r5, [r0]
    smull r1, r2, r4, r5
    add r2, r2, r5, lsr #31
    smull r1, r2, r3, r2
    sub r2, r5, r1
    strh r2, [r0]
Lbfe10:
    ldr r0, =0x00008986
    ldr r1, =0x0000897e
    mov r4, #0
    add r2, r10, r1
    add r3, r10, r0
    add r1, r10, #0x8900
Lbfe28:
    ldrh r0, [r1, #0x86]
    cmp r0, #0
    ldrneh r0, [r3]
    subne r0, r0, #1
    strneh r0, [r3]
    ldrh r0, [r1, #0x7e]
    cmp r0, #0xe
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #2
    blo Lbfe28
    add r2, r10, #0x8900
    ldrh r3, [r2, #0x86]
    ldr r0, =0x04001050
    mov r1, #8
    str r3, [sp]
    ldrh r3, [r2, #0x7e]
    mov r2, #9
    bl func_02021b14
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}