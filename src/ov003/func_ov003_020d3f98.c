#include "types.h"

extern u8 data_ov003_020e9488[];
extern u8 data_ov003_020e94a4[];
extern u8 data_ov003_020e94d4[];
extern u8 data_ov003_020e9514[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023df8();
extern u32 func_02023eb8();
extern u32 func_02025c94();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
asm void func_ov003_020d3f98(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    ldr r3, [pc, #0xf94]
    ldr r1, [pc, #0xf94]
    ldr r0, [pc, #0xf94]
    ldr r2, [r3]
    ldr r4, [r0]
    ldr r10, [r1]
    ldr r0, [pc, #0xf88]
    bic r2, r2, #0x1f00
    orr r1, r2, #0x1f00
    add sb, r10, r0
    str r1, [r3]
    ldrh r1, [sb, #0xa]
    add r0, r4, #0x50000
    str r0, [sp]
    add r0, r4, #0x100000
    str r0, [sp, #4]
    cmp r1, #0
    bne Ld4014
    ldr r2, [pc, #0xf5c]
    ldr r0, [sp]
    mov r1, #0xa80
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0xf48]
    ldr r0, [sp]
    mov r1, #0
    add r0, r0, r2
    mov r2, #0xa80
    bl func_02023df8
Ld4014:
    ldrh r0, [sb, #0xa]
    cmp r0, #1
    bne Ld404c
    ldr r2, [pc, #0xf28]
    ldr r0, [sp]
    mov r1, #0xa80
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0xf14]
    ldr r0, [sp]
    mov r1, #0
    add r0, r0, r2
    mov r2, #0xa80
    bl func_02023df8
Ld404c:
    ldrh r0, [sb, #0xa]
    cmp r0, #2
    bne Ld4084
    ldr r2, [pc, #0xef4]
    ldr r0, [sp]
    mov r1, #0x700
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0xee0]
    ldr r0, [sp]
    mov r1, #0
    add r0, r0, r2
    mov r2, #0x700
    bl func_02023df8
Ld4084:
    ldrh r0, [sb, #0xa]
    cmp r0, #3
    bne Ld40bc
    ldr r2, [pc, #0xec0]
    ldr r0, [sp]
    mov r1, #0x1180
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0xeac]
    ldr r0, [sp]
    mov r1, #0
    add r0, r0, r2
    mov r2, #0x1180
    bl func_02023df8
Ld40bc:
    ldrh r0, [sb, #0xa]
    cmp r0, #4
    bne Ld40ec
    ldr r0, [sp]
    mov r1, #0x700
    add r0, r0, #0x11800
    bl func_02025c94
    ldr r0, [sp]
    mov r1, #0
    add r0, r0, #0x11800
    mov r2, #0x700
    bl func_02023df8
Ld40ec:
    ldrh r0, [sb, #0xa]
    cmp r0, #5
    bne Ld4124
    ldr r2, [pc, #0xe5c]
    ldr r0, [sp]
    mov r1, #0x700
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0xe48]
    ldr r0, [sp]
    mov r1, #0
    add r0, r0, r2
    mov r2, #0x700
    bl func_02023df8
Ld4124:
    add r0, r10, #0x8800
    ldrh r1, [r0, #8]
    mov r7, #0
    mov r0, r1, lsl #6
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r8, r0, asr #0x10
    ldr r5, [pc, #0xe08]
    ldr r6, [pc, #0xe08]
    mov r4, #0xc0
    ldr r11, [pc, #0xe04]
Ld4160:
    ldrh r2, [sb, #0xa]
    mov r1, #6
    add r0, r10, r11
    mul r1, r2, r1
    mov r1, r1, lsl #1
    ldrsh r3, [r6, r1]
    mov r1, #0x1c
    mla r2, r7, r1, r0
    mov r0, r3, lsl #1
    add r1, r0, #1
    mov r1, r1, lsl #1
    ldrsh r3, [r5, r1]
    ldr r12, [r2, #0xc]
    ldrsh r1, [sb, #0x14]
    add r12, r12, r3
    mvn r3, #0x3f
    sub r1, r12, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, r3
    mov r0, r0, lsl #1
    ldrsh r3, [r5, r0]
    ldr r12, [r2, #8]
    ldr r0, [r2, #0x10]
    add r2, r12, r3
    movlt r1, r4
    add r2, r8, r2
    mov r2, r2, lsl #0x10
    mov r3, r1, lsl #0x10
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #4
    blo Ld4160
    ldr r5, [pc, #0xd64]
    ldr r6, [pc, #0xd64]
    ldr r11, [pc, #0xd64]
    mov r7, #4
    mov r4, #0xc0
Ld4208:
    ldrh r2, [sb, #0xa]
    mov r1, #6
    add r0, r10, r11
    mul r1, r2, r1
    add r1, r1, #1
    mov r1, r1, lsl #1
    ldrsh r2, [r6, r1]
    mov r1, #0x1c
    mla r0, r7, r1, r0
    mov r2, r2, lsl #1
    add r1, r2, #1
    mov r1, r1, lsl #1
    ldrsh r3, [r5, r1]
    ldr r12, [r0, #0xc]
    mov r2, r2, lsl #1
    add r12, r12, r3
    ldrsh r1, [sb, #0x14]
    mvn r3, #0x3f
    ldrsh r2, [r5, r2]
    sub r1, r12, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, r3
    ldr r3, [r0, #8]
    movlt r1, r4
    add r2, r3, r2
    add r2, r8, r2
    ldr r0, [r0, #0x10]
    mov r2, r2, lsl #0x10
    mov r3, r1, lsl #0x10
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #8
    blo Ld4208
    ldr r5, [pc, #0xcb8]
    ldr r6, [pc, #0xcb8]
    ldr r11, [pc, #0xcb8]
    mov r7, #8
    mov r4, #0xc0
Ld42b4:
    ldrh r2, [sb, #0xa]
    mov r1, #6
    add r0, r10, r11
    mul r1, r2, r1
    add r1, r1, #2
    mov r1, r1, lsl #1
    ldrsh r2, [r6, r1]
    mov r1, #0x1c
    mla r0, r7, r1, r0
    mov r2, r2, lsl #1
    add r1, r2, #1
    mov r1, r1, lsl #1
    ldrsh r3, [r5, r1]
    ldr r12, [r0, #0xc]
    mov r2, r2, lsl #1
    add r12, r12, r3
    ldrsh r1, [sb, #0x14]
    mvn r3, #0x3f
    ldrsh r2, [r5, r2]
    sub r1, r12, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, r3
    ldr r3, [r0, #8]
    movlt r1, r4
    add r2, r3, r2
    add r2, r8, r2
    ldr r0, [r0, #0x10]
    mov r2, r2, lsl #0x10
    mov r3, r1, lsl #0x10
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xc
    blo Ld42b4
    ldr r5, [pc, #0xc0c]
    ldr r6, [pc, #0xc0c]
    ldr r11, [pc, #0xc0c]
    mov r7, #0xc
    mov r4, #0xc0
Ld4360:
    ldrh r2, [sb, #0xa]
    mov r1, #6
    add r0, r10, r11
    mul r1, r2, r1
    add r1, r1, #3
    mov r1, r1, lsl #1
    ldrsh r2, [r6, r1]
    mov r1, #0x1c
    mla r0, r7, r1, r0
    mov r2, r2, lsl #1
    add r1, r2, #1
    mov r1, r1, lsl #1
    ldrsh r3, [r5, r1]
    ldr r12, [r0, #0xc]
    mov r2, r2, lsl #1
    add r12, r12, r3
    ldrsh r1, [sb, #0x14]
    mvn r3, #0x3f
    ldrsh r2, [r5, r2]
    sub r1, r12, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, r3
    ldr r3, [r0, #8]
    movlt r1, r4
    add r2, r3, r2
    add r2, r8, r2
    ldr r0, [r0, #0x10]
    mov r2, r2, lsl #0x10
    mov r3, r1, lsl #0x10
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x10
    blo Ld4360
    ldr r5, [pc, #0xb60]
    ldr r6, [pc, #0xb60]
    ldr r11, [pc, #0xb60]
    mov r7, #0x10
    mov r4, #0xc0
Ld440c:
    ldrh r2, [sb, #0xa]
    mov r1, #6
    add r0, r10, r11
    mul r1, r2, r1
    add r1, r1, #4
    mov r1, r1, lsl #1
    ldrsh r2, [r6, r1]
    mov r1, #0x1c
    mla r0, r7, r1, r0
    mov r2, r2, lsl #1
    add r1, r2, #1
    mov r1, r1, lsl #1
    ldrsh r3, [r5, r1]
    ldr r12, [r0, #0xc]
    mov r2, r2, lsl #1
    add r12, r12, r3
    ldrsh r1, [sb, #0x14]
    mvn r3, #0x3f
    ldrsh r2, [r5, r2]
    sub r1, r12, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, r3
    ldr r3, [r0, #8]
    movlt r1, r4
    add r2, r3, r2
    add r2, r8, r2
    ldr r0, [r0, #0x10]
    mov r2, r2, lsl #0x10
    mov r3, r1, lsl #0x10
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x14
    blo Ld440c
    ldr r5, [pc, #0xab4]
    ldr r6, [pc, #0xab4]
    ldr r11, [pc, #0xab4]
    mov r7, #0x14
    mov r4, #0xc0
Ld44b8:
    ldrh r2, [sb, #0xa]
    mov r1, #6
    add r0, r10, r11
    mul r1, r2, r1
    add r1, r1, #5
    mov r1, r1, lsl #1
    ldrsh r2, [r6, r1]
    mov r1, #0x1c
    mla r0, r7, r1, r0
    mov r2, r2, lsl #1
    add r1, r2, #1
    mov r1, r1, lsl #1
    ldrsh r3, [r5, r1]
    ldr r12, [r0, #0xc]
    mov r2, r2, lsl #1
    add r12, r12, r3
    ldrsh r1, [sb, #0x14]
    mvn r3, #0x3f
    ldrsh r2, [r5, r2]
    sub r1, r12, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, r3
    ldr r3, [r0, #8]
    movlt r1, r4
    add r2, r3, r2
    add r2, r8, r2
    ldr r0, [r0, #0x10]
    mov r2, r2, lsl #0x10
    mov r3, r1, lsl #0x10
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x18
    blo Ld44b8
    mov r0, #0
    mov r5, #0x18
    mov r4, #1
    mov r11, #0xc0
    str r0, [sp, #0x20]
Ld4564:
    ldrh r2, [sb, #0xa]
    mov r1, #6
    ldr r0, [pc, #0x9f4]
    mul r1, r2, r1
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x9e4]
    add r0, r10, r0
    ldrsh r2, [r1, r2]
    mov r1, #0x1c
    mla r6, r5, r1, r0
    mov r1, r2, lsl #1
    add r2, r1, #1
    mov r3, r2, lsl #1
    ldr r2, [pc, #0x9c0]
    ldr r0, [r6, #0xc]
    ldrsh r7, [r2, r3]
    ldrsh r3, [sb, #0x14]
    mvn r2, #0x3f
    add r0, r0, r7
    sub r0, r0, #4
    sub r0, r0, r3
    mov r0, r0, lsl #0x10
    mov r3, r0, asr #0x10
    cmp r3, r2
    ldr r0, [pc, #0x994]
    mov r1, r1, lsl #1
    movlt r3, r11
    ldrsh r1, [r0, r1]
    mov r0, r3, lsl #0x10
    ldr r3, [r6, #8]
    mov r2, r0, lsr #0x10
    add r1, r3, r1
    sub r1, r1, #2
    add r1, r8, r1
    mov r1, r1, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    ldr r7, [sp, #0x20]
Ld4600:
    ldrh r0, [sb, #0xa]
    cmp r0, r7
    bne Ld46b0
    add r0, sb, r7, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #0
    bne Ld469c
    add r0, r10, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    beq Ld4678
    add r0, r10, #0x100
    ldrh r0, [r0, #0xae]
    cmp r0, #1
    beq Ld4678
    cmp r0, #0xb
    beq Ld4678
    cmp r0, #2
    beq Ld4678
    cmp r0, #0xc
    beq Ld4678
    ldr r0, [r6, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r6, #0x1a]
    add r3, r3, #0x20
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld46b0
Ld4678:
    ldr r0, [r6, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r6, #0x1a]
    add r3, r3, #0x40
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld46b0
Ld469c:
    ldr r0, [r6, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r6, #0x1a]
    bl func_ov003_020520a0
Ld46b0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #6
    blo Ld4600
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x1a
    blo Ld4564
    mov r0, #0
    mov r6, #0x1a
    mov r4, #1
    mov r11, #0xc0
    str r0, [sp, #0x24]
Ld46ec:
    ldrh r2, [sb, #0xa]
    mov r1, #6
    ldr r0, [pc, #0x86c]
    mul r1, r2, r1
    add r1, r1, #1
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x858]
    add r0, r10, r0
    ldrsh r2, [r1, r2]
    mov r1, #0x1c
    mla r7, r6, r1, r0
    mov r1, r2, lsl #1
    add r2, r1, #1
    mov r3, r2, lsl #1
    ldr r2, [pc, #0x834]
    ldr r0, [r7, #0xc]
    ldrsh r5, [r2, r3]
    ldrsh r3, [sb, #0x14]
    mvn r2, #0x3f
    add r0, r0, r5
    sub r0, r0, #4
    sub r0, r0, r3
    mov r0, r0, lsl #0x10
    mov r3, r0, asr #0x10
    cmp r3, r2
    ldr r0, [pc, #0x808]
    mov r1, r1, lsl #1
    movlt r3, r11
    ldrsh r1, [r0, r1]
    mov r0, r3, lsl #0x10
    ldr r3, [r7, #8]
    mov r2, r0, lsr #0x10
    add r1, r3, r1
    sub r1, r1, #2
    add r1, r8, r1
    mov r1, r1, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    ldr r5, [sp, #0x24]
Ld478c:
    ldrh r0, [sb, #0xa]
    cmp r0, r5
    bne Ld483c
    add r0, sb, r5, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #1
    bne Ld4828
    add r0, r10, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    beq Ld4804
    add r0, r10, #0x100
    ldrh r0, [r0, #0xae]
    cmp r0, #1
    beq Ld4804
    cmp r0, #0xb
    beq Ld4804
    cmp r0, #2
    beq Ld4804
    cmp r0, #0xc
    beq Ld4804
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r7, #0x1a]
    add r3, r3, #0x20
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld483c
Ld4804:
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r7, #0x1a]
    add r3, r3, #0x40
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld483c
Ld4828:
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r7, #0x1a]
    bl func_ov003_020520a0
Ld483c:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #6
    blo Ld478c
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x1c
    blo Ld46ec
    mov r0, #0
    mov r6, #0x1c
    mov r4, #1
    mov r11, #0xc0
    str r0, [sp, #0x28]
Ld4878:
    ldrh r2, [sb, #0xa]
    mov r1, #6
    ldr r0, [pc, #0x6e0]
    mul r1, r2, r1
    add r1, r1, #2
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x6cc]
    add r0, r10, r0
    ldrsh r2, [r1, r2]
    mov r1, #0x1c
    mla r7, r6, r1, r0
    mov r1, r2, lsl #1
    add r2, r1, #1
    mov r3, r2, lsl #1
    ldr r2, [pc, #0x6a8]
    ldr r0, [r7, #0xc]
    ldrsh r5, [r2, r3]
    ldrsh r3, [sb, #0x14]
    mvn r2, #0x3f
    add r0, r0, r5
    sub r0, r0, #4
    sub r0, r0, r3
    mov r0, r0, lsl #0x10
    mov r3, r0, asr #0x10
    cmp r3, r2
    ldr r0, [pc, #0x67c]
    mov r1, r1, lsl #1
    movlt r3, r11
    ldrsh r1, [r0, r1]
    mov r0, r3, lsl #0x10
    ldr r3, [r7, #8]
    mov r2, r0, lsr #0x10
    add r1, r3, r1
    sub r1, r1, #2
    add r1, r8, r1
    mov r1, r1, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    ldr r5, [sp, #0x28]
Ld4918:
    ldrh r0, [sb, #0xa]
    cmp r0, r5
    bne Ld49c8
    add r0, sb, r5, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #2
    bne Ld49b4
    add r0, r10, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    beq Ld4990
    add r0, r10, #0x100
    ldrh r0, [r0, #0xae]
    cmp r0, #1
    beq Ld4990
    cmp r0, #0xb
    beq Ld4990
    cmp r0, #2
    beq Ld4990
    cmp r0, #0xc
    beq Ld4990
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r7, #0x1a]
    add r3, r3, #0x20
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld49c8
Ld4990:
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r7, #0x1a]
    add r3, r3, #0x40
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld49c8
Ld49b4:
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r7, #0x1a]
    bl func_ov003_020520a0
Ld49c8:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #6
    blo Ld4918
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x1e
    blo Ld4878
    mov r0, #0
    mov r6, #0x1e
    mov r4, #1
    mov r11, #0xc0
    str r0, [sp, #0x2c]
Ld4a04:
    ldrh r2, [sb, #0xa]
    mov r1, #6
    ldr r0, [pc, #0x554]
    mul r1, r2, r1
    add r1, r1, #3
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x540]
    add r0, r10, r0
    ldrsh r2, [r1, r2]
    mov r1, #0x1c
    mla r7, r6, r1, r0
    mov r1, r2, lsl #1
    add r2, r1, #1
    mov r3, r2, lsl #1
    ldr r2, [pc, #0x51c]
    ldr r0, [r7, #0xc]
    ldrsh r5, [r2, r3]
    ldrsh r3, [sb, #0x14]
    mvn r2, #0x3f
    add r0, r0, r5
    sub r0, r0, #4
    sub r0, r0, r3
    mov r0, r0, lsl #0x10
    mov r3, r0, asr #0x10
    cmp r3, r2
    ldr r0, [pc, #0x4f0]
    mov r1, r1, lsl #1
    movlt r3, r11
    ldrsh r1, [r0, r1]
    mov r0, r3, lsl #0x10
    ldr r3, [r7, #8]
    mov r2, r0, lsr #0x10
    add r1, r3, r1
    sub r1, r1, #2
    add r1, r8, r1
    mov r1, r1, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    ldr r5, [sp, #0x2c]
Ld4aa4:
    ldrh r0, [sb, #0xa]
    cmp r0, r5
    bne Ld4b54
    add r0, sb, r5, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #3
    bne Ld4b40
    add r0, r10, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    beq Ld4b1c
    add r0, r10, #0x100
    ldrh r0, [r0, #0xae]
    cmp r0, #1
    beq Ld4b1c
    cmp r0, #0xb
    beq Ld4b1c
    cmp r0, #2
    beq Ld4b1c
    cmp r0, #0xc
    beq Ld4b1c
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r7, #0x1a]
    add r3, r3, #0x20
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld4b54
Ld4b1c:
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r7, #0x1a]
    add r3, r3, #0x40
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld4b54
Ld4b40:
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r7, #0x1a]
    bl func_ov003_020520a0
Ld4b54:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #6
    blo Ld4aa4
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x20
    blo Ld4a04
    mov r0, #0
    mov r6, #0x20
    mov r4, #1
    mov r11, #0xc0
    str r0, [sp, #0x30]
Ld4b90:
    ldrh r2, [sb, #0xa]
    mov r1, #6
    ldr r0, [pc, #0x3c8]
    mul r1, r2, r1
    add r1, r1, #4
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x3b4]
    add r0, r10, r0
    ldrsh r2, [r1, r2]
    mov r1, #0x1c
    mla r7, r6, r1, r0
    mov r1, r2, lsl #1
    add r2, r1, #1
    mov r3, r2, lsl #1
    ldr r2, [pc, #0x390]
    ldr r0, [r7, #0xc]
    ldrsh r5, [r2, r3]
    ldrsh r3, [sb, #0x14]
    mvn r2, #0x3f
    add r0, r0, r5
    sub r0, r0, #4
    sub r0, r0, r3
    mov r0, r0, lsl #0x10
    mov r3, r0, asr #0x10
    cmp r3, r2
    ldr r0, [pc, #0x364]
    mov r1, r1, lsl #1
    movlt r3, r11
    ldrsh r1, [r0, r1]
    mov r0, r3, lsl #0x10
    ldr r3, [r7, #8]
    mov r2, r0, lsr #0x10
    add r1, r3, r1
    sub r1, r1, #2
    add r1, r8, r1
    mov r1, r1, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    ldr r5, [sp, #0x30]
Ld4c30:
    ldrh r0, [sb, #0xa]
    cmp r0, r5
    bne Ld4ce0
    add r0, sb, r5, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #4
    bne Ld4ccc
    add r0, r10, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    beq Ld4ca8
    add r0, r10, #0x100
    ldrh r0, [r0, #0xae]
    cmp r0, #1
    beq Ld4ca8
    cmp r0, #0xb
    beq Ld4ca8
    cmp r0, #2
    beq Ld4ca8
    cmp r0, #0xc
    beq Ld4ca8
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r7, #0x1a]
    add r3, r3, #0x20
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld4ce0
Ld4ca8:
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r7, #0x1a]
    add r3, r3, #0x40
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld4ce0
Ld4ccc:
    ldr r0, [r7, #0x10]
    mov r1, r4
    mov r2, r4
    ldrh r3, [r7, #0x1a]
    bl func_ov003_020520a0
Ld4ce0:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #6
    blo Ld4c30
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x22
    blo Ld4b90
    ldrh r7, [sb, #0xa]
    mov r6, #0x24
    ldr r11, [pc, #0x254]
    mov r5, #0xc0
    mov r4, #0
Ld4d1c:
    ldr r0, [pc, #0x244]
    sub r1, r6, #0x24
    add r2, r10, r0
    mov r0, #0x1c
    mla r0, r6, r0, r2
    mov r1, r1, lsl #0x10
    cmp r7, #3
    mov r2, r1, lsr #0x10
    bne Ld4dc8
    ldrh r1, [sb, #0x5e]
    cmp r2, r1
    bhi Ld4db4
    mov r2, r2, lsl #1
    add r1, r2, #1
    ldr r12, [r11, r1, lsl #2]
    ldrsh r1, [sb, #0x16]
    mvn r3, #0x3f
    sub r1, r12, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, r3
    ldrh r3, [sb, #4]
    movlt r1, r5
    cmp r3, #1
    bne Ld4da0
    ldr r0, [r0, #0x10]
    ldr r3, [r11, r2, lsl #2]
    mov r2, r1, lsl #0x10
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld4dd8
Ld4da0:
    ldr r0, [r0, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
    b Ld4dd8
Ld4db4:
    ldr r0, [r0, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
    b Ld4dd8
Ld4dc8:
    ldr r0, [r0, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
Ld4dd8:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x29
    blo Ld4d1c
    ldr r1, [pc, #0x178]
    ldr r0, [pc, #0x178]
    cmp r7, #3
    add r4, r10, r0
    ldr r2, [r1, #0x2c]
    ldr r3, [r1, #0x28]
    bne Ld4e84
    ldrsh r0, [sb, #0x16]
    mvn r1, #0x3f
    sub r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    ldrh r0, [sb, #4]
    cmp r2, r1
    movlt r2, #0xc0
    cmp r0, #1
    bne Ld4e4c
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld4e5c
Ld4e4c:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld4e5c:
    ldrh r3, [r4, #0x1a]
    ldrh r2, [sb, #0x5e]
    mov r1, #0
    ldr r0, [r4, #0x10]
    add r2, r3, r2, lsl #2
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld4e94
Ld4e84:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld4e94:
    ldr r0, [pc, #0xd8]
    ldr r1, [pc, #0xd8]
    add r4, r10, r0
    ldr r0, [r1, #0x1c]
    cmp r7, #4
    str r0, [sp, #0x18]
    ldr r0, [r1, #0x18]
    str r0, [sp, #0x1c]
    bne Ld4f7c
    ldrsh r2, [sb, #0x16]
    ldr r0, [sp, #0x18]
    mvn r1, #0x3f
    sub r0, r0, r2
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    ldrh r0, [sb, #4]
    cmp r2, r1
    movlt r2, #0xc0
    cmp r0, #1
    bne Ld4f04
    ldr r0, [sp, #0x1c]
    mov r2, r2, lsl #0x10
    mov r1, r0, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld4f14
Ld4f04:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld4f14:
    ldrh r3, [r4, #0x1a]
    ldrh r2, [sb, #0x60]
    ldr r0, [r4, #0x10]
    mov r1, #3
    add r2, r3, r2, lsl #4
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #0
    bl func_ov003_020520a0
    b Ld4f8c
    dcd 0x04001000
    dcd data_ov003_020eb720
    dcd data_ov003_020eb724
    dcd 0x0000b8dc
    dcd 0x0000ea60
    dcd 0x0000f4e0
    dcd 0x0000ff60
    dcd 0x00010680
    dcd 0x00011f00
    dcd data_ov003_020e9488
    dcd data_ov003_020e9514
    dcd 0x00009fe8
    dcd data_ov003_020e94a4
    dcd 0x0000a464
    dcd 0x0000a480
    dcd data_ov003_020e94d4
Ld4f7c:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld4f8c:
    ldr r1, [pc, #-0x1c]
    mov r11, #0x2b
    ldr r0, [r1, #0x24]
    mov r4, #0
    str r0, [sp, #8]
    ldr r0, [r1, #0x20]
    mov r5, #0xc0
    str r0, [sp, #0xc]
    mov r0, #2
    str r0, [sp, #0x34]
Ld4fb4:
    ldr r0, [pc, #-0x54]
    cmp r7, #2
    add r1, r10, r0
    mov r0, #0x1c
    mla r6, r11, r0, r1
    bne Ld5070
    ldr r1, [r6, #0xc]
    ldr r0, [sp, #8]
    ldrsh r2, [sb, #0x16]
    add r0, r0, r1
    mvn r1, #0x3f
    sub r0, r0, r2
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    cmp r2, r1
    ldrh r0, [sb, #0x5c]
    movlt r2, r5
    cmp r0, #1
    bne Ld505c
    ldrh r0, [sb, #4]
    cmp r0, #1
    bne Ld5034
    ldr r3, [r6, #8]
    ldr r1, [sp, #0xc]
    mov r0, r2, lsl #0x10
    add r1, r1, r3
    mov r2, r0, lsr #0x10
    mov r1, r1, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b Ld5044
Ld5034:
    ldr r0, [r6, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
Ld5044:
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x34]
    mov r2, r4
    bl func_ov003_020520a0
    b Ld5080
Ld505c:
    ldr r0, [r6, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
    b Ld5080
Ld5070:
    ldr r0, [r6, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
Ld5080:
    add r0, r11, #1
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    cmp r11, #0x2e
    blo Ld4fb4
    ldr r2, [pc, #-0x124]
    ldrsh r3, [sb, #0x16]
    ldr r0, [r2, #0x14]
    ldr r1, [pc, #0x83c]
    str r0, [sp, #0x10]
    sub r0, r0, r3
    mov r0, r0, lsl #0x10
    mov r3, r0, asr #0x10
    mvn r0, #0x3f
    cmp r3, r0
    ldr r0, [r2, #0x10]
    movlt r3, #0xc0
    add r4, r10, r1
    str r0, [sp, #0x14]
    cmp r7, #1
    bne Ld51f8
    ldrh r0, [sb, #4]
    cmp r0, #1
    bne Ld5100
    ldr r0, [sp, #0x14]
    mov r2, r3, lsl #0x10
    mov r1, r0, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld5110
Ld5100:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld5110:
    ldrh r0, [sb, #0x5a]
    cmp r0, #0
    bne Ld5148
    add r0, r10, #0xb600
    ldrh r3, [r4, #0x1a]
    ldrh r2, [r0, #0x5e]
    ldr r0, [r4, #0x10]
    mov r1, #4
    add r2, r3, r2, lsl #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #1
    bl func_ov003_020520a0
    b Ld5208
Ld5148:
    cmp r0, #1
    bne Ld5180
    add r0, r10, #0xb600
    ldrh r2, [r4, #0x1a]
    ldrh r1, [r0, #0x60]
    ldr r0, [r4, #0x10]
    add r2, r2, #8
    add r1, r2, r1, lsl #1
    mov r1, r1, lsl #0x10
    mov r3, r1, lsr #0x10
    mov r1, #4
    mov r2, #1
    bl func_ov003_020520a0
    b Ld5208
Ld5180:
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #0x758]
    ldr r2, [pc, #0x758]
    smull r0, r5, r1, r3
    mov r5, r5, asr #2
    mov r0, r3, lsr #0x1f
    add r5, r0, r5
    smull r0, r1, r2, r5
    sub r5, r3, r0
    cmp r5, #5
    ble Ld51d4
    ldrh r2, [r4, #0x1a]
    ldr r0, [r4, #0x10]
    mov r1, #4
    add r2, r2, #0xe
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #1
    bl func_ov003_020520a0
    b Ld5208
Ld51d4:
    ldrh r2, [r4, #0x1a]
    ldr r0, [r4, #0x10]
    mov r1, #5
    add r2, r2, #0xe
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #1
    bl func_ov003_020520a0
    b Ld5208
Ld51f8:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld5208:
    ldrsh r3, [sb, #0x16]
    ldr r0, [sp, #0x10]
    ldr r1, [pc, #0x6d8]
    sub r0, r0, r3
    mov r0, r0, lsl #0x10
    mvn r2, #0x3f
    mov r3, r0, asr #0x10
    cmp r3, r2
    movlt r3, #0xc0
    add r4, r10, r1
    cmp r7, #1
    bne Ld529c
    ldrh r0, [sb, #4]
    cmp r0, #1
    bne Ld5264
    ldr r0, [sp, #0x14]
    mov r2, r3, lsl #0x10
    mov r1, r0, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld5274
Ld5264:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld5274:
    ldrh r3, [r4, #0x1a]
    ldrh r2, [sb, #0x5a]
    ldr r0, [r4, #0x10]
    mov r1, #4
    add r2, r3, r2, lsl #4
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #1
    bl func_ov003_020520a0
    b Ld52ac
Ld529c:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld52ac:
    cmp r7, #0
    bne Ld547c
    ldrh r0, [sb, #0x58]
    cmp r0, #0
    bne Ld5350
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x64]
    ldr r1, [pc, #0x618]
    ldr r2, [pc, #0x618]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #5
    bge Ld5320
    ldr r2, [pc, #0x5fc]
    ldr r0, [sp]
    mov r1, #0x540
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0x5e8]
    ldr r0, [sp]
    ldr r1, [pc, #0x5e4]
    add r0, r0, r2
    mov r2, #0x540
    bl func_02023df8
    b Ld547c
Ld5320:
    ldr r2, [pc, #0x5d4]
    ldr r0, [sp]
    mov r1, #0x540
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0x5c0]
    ldr r0, [sp]
    ldr r1, [pc, #0x5b4]
    add r0, r0, r2
    mov r2, #0x540
    bl func_02023df8
    b Ld547c
Ld5350:
    cmp r0, #1
    bne Ld53e8
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x64]
    ldr r1, [pc, #0x580]
    ldr r2, [pc, #0x580]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #5
    bge Ld53b8
    ldr r2, [pc, #0x570]
    ldr r0, [sp]
    mov r1, #0x540
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0x55c]
    ldr r0, [sp]
    ldr r1, [pc, #0x54c]
    add r0, r0, r2
    mov r2, #0x540
    bl func_02023df8
    b Ld547c
Ld53b8:
    ldr r2, [pc, #0x544]
    ldr r0, [sp]
    mov r1, #0x540
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0x530]
    ldr r0, [sp]
    ldr r1, [pc, #0x51c]
    add r0, r0, r2
    mov r2, #0x540
    bl func_02023df8
    b Ld547c
Ld53e8:
    cmp r0, #2
    bne Ld547c
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x64]
    ldr r1, [pc, #0x4e8]
    ldr r2, [pc, #0x4e8]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #5
    bge Ld5450
    ldr r2, [pc, #0x4e0]
    ldr r0, [sp]
    mov r1, #0x540
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0x4cc]
    ldr r0, [sp]
    ldr r1, [pc, #0x4b4]
    add r0, r0, r2
    mov r2, #0x540
    bl func_02023df8
    b Ld547c
Ld5450:
    ldr r2, [pc, #0x4b4]
    ldr r0, [sp]
    mov r1, #0x540
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0x4a0]
    ldr r0, [sp]
    ldr r1, [pc, #0x484]
    add r0, r0, r2
    mov r2, #0x540
    bl func_02023df8
Ld547c:
    mov r0, #0
    str r0, [sp, #0x38]
    mov r0, #6
    str r0, [sp, #0x3c]
    mov r0, #7
    str r0, [sp, #0x40]
    mov r0, #8
    mov r11, #0x31
    mov r5, #0xc0
    mov r4, #1
    str r0, [sp, #0x44]
Ld54a8:
    ldr r0, [pc, #-0x548]
    ldrsh r2, [sb, #0x16]
    add r1, r10, r0
    mov r0, #0x1c
    mla r6, r11, r0, r1
    ldr r1, [r6, #0xc]
    ldr r0, [sp, #0x10]
    add r0, r0, r1
    sub r0, r0, r2
    sub r0, r0, #0x20
    mov r0, r0, lsl #0x10
    mvn r1, #0x3f
    mov r2, r0, asr #0x10
    cmp r2, r1
    movlt r2, r5
    cmp r7, #0
    bne Ld5598
    ldrh r0, [sb, #4]
    cmp r0, #1
    bne Ld5524
    ldr r3, [r6, #8]
    ldr r1, [sp, #0x14]
    mov r0, r2, lsl #0x10
    add r1, r1, r3
    sub r1, r1, #4
    mov r2, r0, lsr #0x10
    mov r1, r1, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b Ld5534
Ld5524:
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x38]
    mov r2, r5
    bl func_ov003_02052100
Ld5534:
    ldrh r0, [sb, #0x58]
    cmp r0, #0
    bne Ld5554
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x3c]
    mov r2, r4
    bl func_ov003_020520a0
Ld5554:
    ldrh r0, [sb, #0x58]
    cmp r0, #1
    bne Ld5574
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x40]
    mov r2, r4
    bl func_ov003_020520a0
Ld5574:
    ldrh r0, [sb, #0x58]
    cmp r0, #2
    bne Ld55a8
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x44]
    mov r2, r4
    bl func_ov003_020520a0
    b Ld55a8
Ld5598:
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x38]
    mov r2, r5
    bl func_ov003_02052100
Ld55a8:
    add r0, r11, #1
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    cmp r11, #0x34
    blo Ld54a8
    ldrh r0, [sb, #0x62]
    cmp r0, #0
    bne Ld5650
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x64]
    ldr r1, [pc, #0x338]
    ldr r2, [pc, #0x338]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #3
    bge Ld5620
    ldr r2, [pc, #0x320]
    ldr r0, [sp, #4]
    mov r1, #0x400
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0x30c]
    ldr r0, [sp, #4]
    mov r1, #0x6c00
    add r0, r0, r2
    mov r2, #0x400
    bl func_02023df8
    b Ld567c
Ld5620:
    ldr r2, [pc, #0x2f4]
    ldr r0, [sp, #4]
    mov r1, #0x400
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0x2e0]
    ldr r0, [sp, #4]
    mov r1, #0x6c00
    add r0, r0, r2
    mov r2, #0x400
    bl func_02023df8
    b Ld567c
Ld5650:
    ldr r2, [pc, #0x2c8]
    ldr r0, [sp, #4]
    mov r1, #0x400
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [pc, #0x2b4]
    ldr r0, [sp, #4]
    mov r1, #0x6c00
    add r0, r0, r2
    mov r2, #0x400
    bl func_02023df8
Ld567c:
    ldr r0, [pc, #0x2a0]
    cmp r7, #5
    add r4, r10, r0
    bne Ld5700
    ldrsh r2, [sb, #0x16]
    ldr r0, [sp, #0x18]
    mvn r1, #0x3f
    sub r0, r0, r2
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    ldrh r0, [sb, #4]
    cmp r2, r1
    movlt r2, #0xc0
    cmp r0, #1
    bne Ld56d8
    ldr r0, [sp, #0x1c]
    mov r2, r2, lsl #0x10
    mov r1, r0, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld56e8
Ld56d8:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld56e8:
    ldrh r3, [r4, #0x1a]
    ldr r0, [r4, #0x10]
    mov r1, #9
    mov r2, #0
    bl func_ov003_020520a0
    b Ld5710
Ld5700:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld5710:
    ldr r1, [pc, #-0x7a0]
    ldr r0, [pc, #0x20c]
    cmp r7, #2
    add r4, r10, r0
    ldr r3, [r1, #0x3c]
    ldr r0, [r1, #0x38]
    bne Ld57d4
    ldr r2, [r4, #0xc]
    ldrsh r1, [sb, #0x16]
    add r3, r3, r2
    mvn r2, #0x3f
    sub r1, r3, r1
    mov r1, r1, lsl #0x10
    mov r3, r1, asr #0x10
    ldrh r1, [sb, #0x5c]
    cmp r3, r2
    movlt r3, #0xc0
    cmp r1, #0
    bne Ld57a0
    ldrh r1, [sb, #4]
    cmp r1, #1
    bne Ld578c
    ldr r1, [r4, #8]
    mov r2, r3, lsl #0x10
    add r0, r0, r1
    mov r1, r0, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld57b0
Ld578c:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    b Ld57b0
Ld57a0:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld57b0:
    ldrh r2, [r4, #0x1a]
    ldr r0, [r4, #0x10]
    mov r1, #2
    add r2, r2, #0x20
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #0
    bl func_ov003_020520a0
    b Ld57e4
Ld57d4:
    ldr r0, [r4, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld57e4:
    add r1, r10, #0xae00
    strh r8, [r1, #4]
    ldrh r4, [r1, #4]
    ldr r0, [pc, #0x134]
    ldr r2, [pc, #0x134]
    ldrh r3, [r1, #6]
    ldr r1, [pc, #0x130]
    and r4, r4, r0
    and r0, r1, r3, lsl #16
    ldr r3, [pc, #0x128]
    orr r4, r4, r0
    add r0, r10, r2
    mov r1, #0x110
    str r4, [r3]
    bl func_02025c94
    ldr r0, [pc, #0x108]
    mov r1, #0
    add r0, r10, r0
    mov r2, #0x110
    bl func_02023eb8
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #0xa4]
    ldr r2, [pc, #0xa4]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne Ld5884
    ldr r0, [pc, #0xd0]
    add r1, r10, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
Ld5884:
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #0x54]
    ldr r2, [pc, #0xa8]
    smull r0, r4, r1, r3
    mov r4, r4, asr #1
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne Ld58d4
    ldr r0, [pc, #0x88]
    add r1, r10, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
Ld58d4:
    mov r0, #0
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x0000a50c
    dcd 0x66666667
    dcd 0x0000000a
    dcd 0x0000a528
    dcd 0x00028be0
    dcd 0x00008980
    dcd 0x00029120
    dcd 0x00029660
    dcd 0x00029ba0
    dcd 0x0002a0e0
    dcd 0x0002a620
    dcd 0x2aaaaaab
    dcd 0x00000006
    dcd 0x00010240
    dcd 0x00010640
    dcd 0x00010a40
    dcd 0x0000a678
    dcd 0x0000a4f0
    dcd 0x000001ff
    dcd 0x00008de8
    dcd 0x01ff0000
    dcd 0x0400101c
    dcd 0x0000b65e
    dcd 0x00000005
    dcd 0x0000b660
}