#include "types.h"

extern u8 data_ov003_020dc844[];
extern u8 data_ov003_020e2e88[];
extern u8 data_ov003_020e48ec[];
extern u8 data_ov003_020e54e0[];
extern u8 data_ov003_020e56c0[];
extern u8 data_ov003_020e8d3c[];
extern u8 data_ov003_020e8d70[];
extern u8 data_ov003_020e8eb0[];
extern u8 data_ov003_020e8fac[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021114(u32);
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_02051134();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_020c3314(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r1, =data_ov003_020eb720
    ldr r3, =data_ov003_020eb724
    ldr r10, [r1]
    ldr r1, =0x000089e8
    mov r2, #0
    ldr r4, [r3]
    ldr r3, =data_ov003_020dc844
    add r1, r10, r1
    str r1, [sp, #0x34]
    str r3, [sp, #0x38]
    strh r2, [sp, #0x28]
    strh r2, [sp, #0x2a]
    cmp r0, #0
    add r5, r4, #0x50000
    bne Lc34bc
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r8, #0
    mov r7, r8
    mov r3, #0x200
Lc3388:
    add r6, r10, r8, lsl #1
    mov r2, r8, lsr #0x1f
    add r0, r6, #0x8900
    rsb r1, r2, r8, lsl #30
    strh r7, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r6, #0x8000
    streq r3, [r0, #0x9e8]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x200
    blo Lc3388
    add r0, r10, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lc33f0
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
Lc33f0:
    ldr r0, =0x000149a0
    mov r1, #0x1c80
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000149a0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x1c80
    bl func_02023e58
    ldr r0, =0x00014980
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00014980
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00017360
    mov r1, #0x12c
    add r0, r4, r0
    bl func_ov003_02051134
    ldr r0, =0x00014980
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00017240
    mov r1, #0x1e0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x000431c0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x000431c0
    mov r1, #0xa0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x000431e0
    mov r1, #0x1780
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x000431e0
    mov r1, #0x3e80
    add r0, r5, r0
    mov r2, #0x1780
    bl func_02023e58
    b Lc3f74
Lc34bc:
    ldr r4, =data_ov003_020e56c0
    add r3, sp, #0x28
    mov r0, #0x18
    mov r1, #0x9e
    str r4, [sp, #0x38]
    strh r2, [sp, #0x28]
    strh r2, [sp, #0x2a]
    strh r2, [sp, #0x3c]
    strh r2, [sp, #0x3e]
    bl func_ov003_02051fb4
    mov sb, r0
    add r3, r10, #0x9000
    str sb, [r3, #0x1f8]
    ldrsh r2, [sp, #0x2c]
    mov r6, #0x14
    mov r5, #0x9e
    str r2, [r3, #0x1f0]
    ldrsh r7, [sp, #0x2e]
    mov r1, #0
    add r4, r10, #0x9200
    str r7, [r3, #0x1f4]
    str r6, [r3, #0x1e8]
    str r5, [r3, #0x1ec]
    mov r2, r1
    mov r3, r1
    strh r1, [r4, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x3c]
    mov r8, #0x20
    mov r0, #2
    add r1, r1, #1
    strh r1, [sp, #0x3c]
    strh r0, [sp, #0x3c]
    mov r0, #0
    mov r7, #1
    str r8, [sp]
    mov r6, #0x18
    mov r4, #0x14
    mov r11, #0x24
    str r0, [sp, #4]
Lc355c:
    cmp r7, #1
    bne Lc3594
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
    str r4, [r0, #0x1e8]
    str r5, [r0, #0x1ec]
Lc3594:
    cmp r7, #2
    bne Lc35d0
    mov r0, r11
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r1, r1, #0x9000
    ldr r0, [sp]
    str sb, [r1, #0x1f8]
    str r0, [r1, #0x1e8]
    str r5, [r1, #0x1ec]
Lc35d0:
    mov r0, #0x1c
    mla r2, r7, r0, r10
    add r0, r2, #0x9000
    ldrsh r1, [sp, #0x2c]
    add r2, r2, #0x9200
    str r1, [r0, #0x1f0]
    ldrsh r12, [sp, #0x2e]
    mov r1, r8, lsl #0x10
    mov r3, r1, lsr #0x10
    str r12, [r0, #0x1f4]
    ldr r1, [sp, #4]
    strh r3, [r2, #2]
    mov r0, sb
    mov r2, r1
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3e]
    ldrh r2, [sp, #0x3c]
    add r1, r7, #1
    add r0, r8, r0, lsr #1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x3c]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #3
    blo Lc355c
    mov r0, #0x16
    strh r0, [sp, #0x3c]
    mov r7, #6
    mov r6, #0
    mov r0, #0xc0
    str r0, [sp, #8]
    mov r5, #0xaf
    mov r4, #0x4d
Lc365c:
    ldr r1, [sp, #8]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r3, r1, #0x9000
    add r8, r1, #0x9200
    str sb, [r3, #0x1f8]
    ldrsh r11, [sp, #0x2c]
    sub r2, r7, #6
    mov r1, #0xa
    mul r1, r2, r1
    str r11, [r3, #0x1f0]
    ldrsh r12, [sp, #0x2e]
    add r1, r1, #0xc8
    mov r1, r1, lsl #0x10
    mov r11, r1, lsr #0x10
    str r12, [r3, #0x1f4]
    str r11, [r3, #0x1e8]
    str r5, [r3, #0x1ec]
    mov r1, r6
    mov r2, r6
    strh r4, [r8, #2]
    mov r3, r4
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x3c]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r7, r0, lsr #0x10
    strh r1, [sp, #0x3c]
    cmp r7, #0xf
    blo Lc365c
    mov r0, #0x16
    strh r0, [sp, #0x3c]
    mov r8, #0x14
    mov r7, #0
    mov r6, #0xc0
    mov r0, #0xde
    str r0, [sp, #0xc]
    mov r5, #0xa1
    mov r11, #0x7b
    mov r4, #0x55
Lc3714:
    cmp r8, #0x14
    bne Lc3744
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
Lc3744:
    cmp r8, #0x15
    bne Lc3780
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
    ldr r0, [sb]
    orr r0, r0, #0x10000000
    str r0, [sb]
Lc3780:
    mov r0, #0x1c
    mla r2, r8, r0, r10
    ldrsh r0, [sp, #0x2c]
    add r1, r2, #0x9000
    add r3, r2, #0x9200
    str r0, [r1, #0x1f0]
    ldrsh r0, [sp, #0x2e]
    cmp r8, #0x14
    mov r2, r7
    str r0, [r1, #0x1f4]
    streq r11, [r1, #0x1e8]
    ldrne r0, [sp, #0xc]
    streq r5, [r1, #0x1ec]
    strne r0, [r1, #0x1e8]
    strne r5, [r1, #0x1ec]
    strh r4, [r3, #2]
    mov r0, sb
    mov r1, r7
    mov r3, r4
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x3c]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r8, r0, lsr #0x10
    strh r1, [sp, #0x3c]
    cmp r8, #0x16
    blo Lc3714
    mov r0, #0x16
    strh r0, [sp, #0x3c]
    mov r8, #0x5d
    mov r7, #0x1e
    mov r6, #0
    mov r5, #0xc0
    mov sb, #0xe
    mov r4, #0x1c
Lc3810:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mla r11, r7, r4, r10
    add r1, r11, #0x9000
    str r0, [r1, #0x1f8]
    cmp r7, #0x1f
    ldreq r1, [r0]
    mov r3, r8, lsl #0x10
    orreq r1, r1, #0x20000000
    streq r1, [r0]
    sub r1, r7, #0x1e
    mul r2, r1, sb
    add r1, r2, #0xa2
    mov r2, r1, lsl #0x10
    add r1, r11, #0x9000
    ldrsh r12, [sp, #0x2c]
    mov r2, r2, lsr #0x10
    mov r3, r3, lsr #0x10
    str r12, [r1, #0x1f0]
    ldrsh r12, [sp, #0x2e]
    add r11, r11, #0x9200
    str r12, [r1, #0x1f4]
    str r6, [r1, #0x1e8]
    str r2, [r1, #0x1ec]
    mov r1, r6
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x3e]
    ldrh r2, [sp, #0x3c]
    add r0, r7, #1
    add r3, r8, r1, lsr #1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r7, r1, lsr #0x10
    strh r2, [sp, #0x3c]
    cmp r7, #0x20
    mov r8, r0, asr #0x10
    blo Lc3810
    ldr r5, =data_ov003_020e54e0
    mov r0, #0
    mov r4, #2
    add r3, sp, #0x28
    mov r1, #0xc0
    mov r2, #0x20
    str r5, [sp, #0x38]
    strh r0, [sp, #0x28]
    strh r0, [sp, #0x2a]
    strh r4, [sp, #0x3c]
    strh r0, [sp, #0x3e]
    bl func_ov003_02051fb4
    add r4, r10, #0x380
    add r1, r4, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r3, [sp, #0x2c]
    mov r5, #0x40
    mov r2, #0xa5
    str r3, [r1, #0x1f0]
    ldrsh r6, [sp, #0x2e]
    add r4, r4, #0x9200
    mov r3, #0x12c
    str r6, [r1, #0x1f4]
    str r5, [r1, #0x1e8]
    str r2, [r1, #0x1ec]
    mov r1, #0xf
    mov r2, #0
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    mov r7, #0
    ldr r0, =data_ov003_020e2e88
    ldr sb, =0x000005dc
    str r0, [sp, #0x38]
    mov r0, #0xc0
    str r0, [sp, #0x10]
    mov r0, #0xe
    strh r7, [sp, #0x28]
    strh r7, [sp, #0x2a]
    strh r7, [sp, #0x3c]
    strh r7, [sp, #0x3e]
    mov r8, #0x21
    mov r6, #0x90
    mov r5, #0xa1
    str r0, [sp, #0x14]
Lc396c:
    ldr r1, [sp, #0x10]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x2c]
    add r4, r1, #0x9200
    add r1, sb, sb, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x2e]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r6, [r11, #0x1e8]
    str r5, [r11, #0x1ec]
    ldr r1, [sp, #0x14]
    mov r2, r7
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3e]
    ldrh r2, [sp, #0x3c]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x3c]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x23
    blo Lc396c
    ldr r1, =data_ov003_020e56c0
    mov r0, #0xc
    str r1, [sp, #0x38]
    strh r0, [sp, #0x3c]
    mov sb, #0x190
    mov r8, #0x28
    add r5, sp, #0x28
    ldr r4, =data_ov003_020e8d70
    mov r7, #0
    mov r6, #0xc0
Lc3a20:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    mov r3, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r8, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r11, [sp, #0x2c]
    add r2, r2, #0x9200
    sub r3, r8, #0x28
    str r11, [r1, #0x1f0]
    mov r11, r3, lsl #1
    ldrsh r3, [sp, #0x2e]
    mov r12, r11, lsl #1
    add r11, r11, #1
    str r3, [r1, #0x1f4]
    ldrh r3, [r4, r12]
    mov r11, r11, lsl #1
    add r12, sb, sb, lsr #31
    str r3, [r1, #0x1e8]
    ldrh r11, [r4, r11]
    mov r3, r12, lsl #0xf
    mov r3, r3, lsr #0x10
    str r11, [r1, #0x1ec]
    mov r1, r7
    strh r3, [r2, #2]
    mov r2, r7
    bl func_ov003_020520a0
    add r0, r8, #1
    add r2, sb, #2
    mov r1, r0, lsl #0x10
    mov r0, r2, lsl #0x10
    mov r8, r1, lsr #0x10
    cmp r8, #0x2e
    mov sb, r0, asr #0x10
    blo Lc3a20
    ldr r0, =data_ov003_020e8eb0
    mov r6, #0
    str r0, [sp, #0x38]
    strh r6, [sp, #0x3c]
    mov r8, #0x1f4
    mov r7, #0x32
    str r8, [sp, #0x18]
    mov r5, #0x214
    mov r4, #0xc0
    mov sb, #5
Lc3ae0:
    cmp r7, #0x32
    ldreq r8, [sp, #0x18]
    cmp r7, #0x34
    mov r0, r6
    mov r1, r4
    mov r2, r7
    add r3, sp, #0x28
    moveq r8, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add r2, r1, #0x9000
    str r0, [r2, #0x1f8]
    ldrsh r3, [sp, #0x2c]
    add r11, r1, #0x9200
    sub r1, r7, #0x32
    str r3, [r2, #0x1f0]
    ldrsh r12, [sp, #0x2e]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    mov r3, r1, lsl #1
    str r12, [r2, #0x1f4]
    mov r1, r3, lsl #1
    ldr r12, =data_ov003_020e8d3c
    add r3, r3, #1
    ldrh r1, [r12, r1]
    mov r12, r3, lsl #1
    add r3, r8, r8, lsr #31
    str r1, [r2, #0x1e8]
    ldr r1, =data_ov003_020e8d3c
    mov r3, r3, lsl #0xf
    ldrh r1, [r1, r12]
    mov r3, r3, lsr #0x10
    str r1, [r2, #0x1ec]
    strh r3, [r11, #2]
    mov r1, sb
    mov r2, r6
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3e]
    ldrh r2, [sp, #0x3c]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x3c]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x36
    blo Lc3ae0
    ldr r1, =data_ov003_020e8eb0
    mov r0, #6
    str r1, [sp, #0x38]
    strh r0, [sp, #0x3c]
    mov sb, #0x224
    mov r8, #0x36
    ldr r5, =data_ov003_020e8d3c
    mov r7, #0
    mov r6, #0xc0
    mov r4, #5
Lc3bd0:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r8, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r12, [sp, #0x2c]
    sub r3, r8, #0x34
    mov r11, r3, lsl #1
    str r12, [r1, #0x1f0]
    ldrsh r3, [sp, #0x2e]
    mov r12, r11, lsl #1
    add r11, r11, #1
    str r3, [r1, #0x1f4]
    ldrh r3, [r5, r12]
    mov r11, r11, lsl #1
    add r12, sb, sb, lsr #31
    str r3, [r1, #0x1e8]
    ldrh r11, [r5, r11]
    mov r3, r12, lsl #0xf
    add r2, r2, #0x9200
    str r11, [r1, #0x1ec]
    mov r3, r3, lsr #0x10
    strh r3, [r2, #2]
    mov r1, r4
    mov r2, r7
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3e]
    ldrh r2, [sp, #0x3c]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x3c]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x38
    blo Lc3bd0
    ldr r5, =data_ov003_020e8eb0
    mov r4, #8
    add r3, sp, #0x28
    mov r0, #0
    mov r1, #0xc0
    mov r2, #0x38
    str r5, [sp, #0x38]
    strh r4, [sp, #0x3c]
    bl func_ov003_02051fb4
    add r2, r10, #0x620
    add r4, r2, #0x9000
    str r0, [r4, #0x1f8]
    ldrsh r1, [sp, #0x2c]
    add r5, r2, #0x9200
    ldr r3, =0x0000011a
    str r1, [r4, #0x1f0]
    ldrsh r6, [sp, #0x2e]
    mov r1, #6
    mov r2, #0
    str r6, [r4, #0x1f4]
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    ldrh r2, [sp, #0x3c]
    ldr r1, =data_ov003_020e56c0
    mov r0, #0xc
    add r2, r2, #1
    strh r2, [sp, #0x3c]
    ldr r4, =data_ov003_020e8fac
    str r1, [sp, #0x38]
    strh r0, [sp, #0x3c]
    mov r8, #0x96
    mov r7, #0x42
    mov r6, #0
    mov r5, #0xc0
Lc3d00:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r7, r1, r10
    mov sb, r0
    add r1, r2, #0x9000
    str sb, [r1, #0x1f8]
    ldrsh r12, [sp, #0x2c]
    add r11, r2, #0x9200
    sub r2, r7, #0x42
    str r12, [r1, #0x1f0]
    mov r3, r2, lsl #1
    ldrsh r2, [sp, #0x2e]
    mov r12, r3, lsl #1
    add r3, r3, #1
    str r2, [r1, #0x1f4]
    ldrsh r12, [r4, r12]
    add r2, r8, r8, lsr #31
    mov r3, r3, lsl #1
    sub r12, r12, #4
    mov r12, r12, lsl #0x10
    mov r12, r12, lsr #0x10
    str r12, [r1, #0x1e8]
    ldrh r12, [r4, r3]
    mov r2, r2, lsl #0xf
    mov r3, r2, lsr #0x10
    str r12, [r1, #0x1ec]
    mov r1, r6
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r1, r0, lsl #0x10
    add r2, r8, #2
    mov r0, r2, lsl #0x10
    mov r7, r1, lsr #0x10
    cmp r7, #0x44
    mov r8, r0, asr #0x10
    blo Lc3d00
    mov r0, #0x16
    strh r0, [sp, #0x3c]
    mov r8, #0x46
    mov r7, #0
    mov r6, #0xc0
    mov r0, #0x96
    str r0, [sp, #0x1c]
    mov r5, #0x7c
    mov r11, #0x5a
    mov r4, #0x55
Lc3dd0:
    cmp r8, #0x46
    bne Lc3e00
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
Lc3e00:
    cmp r8, #0x47
    bne Lc3e3c
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
    ldr r0, [sb]
    orr r0, r0, #0x10000000
    str r0, [sb]
Lc3e3c:
    mov r0, #0x1c
    mla r2, r8, r0, r10
    ldrsh r0, [sp, #0x2c]
    add r1, r2, #0x9000
    add r3, r2, #0x9200
    str r0, [r1, #0x1f0]
    ldrsh r0, [sp, #0x2e]
    cmp r8, #0x46
    mov r2, r7
    str r0, [r1, #0x1f4]
    streq r11, [r1, #0x1e8]
    ldrne r0, [sp, #0x1c]
    streq r5, [r1, #0x1ec]
    strne r0, [r1, #0x1e8]
    strne r5, [r1, #0x1ec]
    strh r4, [r3, #2]
    mov r0, sb
    mov r1, r7
    mov r3, r4
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x3c]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r8, r0, lsr #0x10
    strh r1, [sp, #0x3c]
    cmp r8, #0x48
    blo Lc3dd0
    ldr r0, =data_ov003_020e48ec
    mov r7, #0
    str r0, [sp, #0x38]
    strh r7, [sp, #0x28]
    strh r7, [sp, #0x2a]
    strh r7, [sp, #0x3c]
    strh r7, [sp, #0x3e]
    mov sb, #0x384
    mov r8, #0x50
    mov r0, #0xc0
    str r0, [sp, #0x20]
    mov r6, #0x42
    mov r5, #0xb1
    mov r0, #0xd
    str r0, [sp, #0x24]
Lc3ee8:
    ldr r1, [sp, #0x20]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x2c]
    add r4, r1, #0x9200
    add r1, sb, sb, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x2e]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r6, [r11, #0x1e8]
    str r5, [r11, #0x1ec]
    ldr r1, [sp, #0x24]
    mov r2, r7
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3e]
    ldrh r2, [sp, #0x3c]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x3c]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x54
    blo Lc3ee8
Lc3f74:
    mov r0, #0
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}