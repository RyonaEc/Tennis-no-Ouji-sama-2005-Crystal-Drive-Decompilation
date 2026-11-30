#include "types.h"

extern u8 data_ov003_020dc844[];
extern u8 data_ov003_020e2e88[];
extern u8 data_ov003_020e56c0[];
extern u8 data_ov003_020e8d70[];
extern u8 data_ov003_020e8eb0[];
extern u8 data_ov003_020e8fac[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_ov003_02051134();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_020c97b4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r1, =data_ov003_020eb720
    ldr r3, =data_ov003_020eb724
    ldr r10, [r1]
    ldr r6, [r3]
    add r4, sp, #0x18
    mov r2, #0
    strh r2, [r4]
    strh r2, [r4, #2]
    add r5, sp, #0x1c
    strh r2, [r5]
    strh r2, [r5, #2]
    add r4, sp, #0x20
    ldr r1, =0x000089e8
    strh r2, [r4]
    strh r2, [r4, #2]
    ldr r4, =data_ov003_020dc844
    add r1, r10, r1
    str r4, [sp, #0x34]
    str r1, [sp, #0x30]
    strh r2, [sp, #0x24]
    strh r2, [sp, #0x26]
    cmp r0, #0
    add r5, r6, #0x50000
    ldr r4, [r3]
    bne Lc992c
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
Lc9850:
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
    blo Lc9850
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
    ldr r0, =0x000431e0
    mov r1, #0x1780
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x000431e0
    mov r1, #0x3e80
    add r0, r5, r0
    mov r2, #0x1780
    bl func_02023e58
    b Lca068
Lc992c:
    ldr r4, =data_ov003_020e56c0
    add r3, sp, #0x24
    mov r0, #0x18
    mov r1, #0x9e
    str r4, [sp, #0x34]
    strh r2, [sp, #0x24]
    strh r2, [sp, #0x26]
    strh r2, [sp, #0x38]
    strh r2, [sp, #0x3a]
    bl func_ov003_02051fb4
    mov sb, r0
    add r4, r10, #0x9000
    str sb, [r4, #0x1f8]
    ldr r2, [sb]
    mov r1, #0
    orr r2, r2, #0x400
    str r2, [sb]
    ldrsh r2, [sp, #0x28]
    mov r7, #0x18
    mov r6, #0x9e
    str r2, [r4, #0x1f0]
    ldrsh r8, [sp, #0x2a]
    add r5, r10, #0x9200
    mov r2, r1
    str r8, [r4, #0x1f4]
    str r7, [r4, #0x1e8]
    str r6, [r4, #0x1ec]
    mov r3, r1
    strh r1, [r5, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x38]
    mov r0, #2
    mov r8, #0x20
    add r1, r1, #1
    strh r1, [sp, #0x38]
    strh r0, [sp, #0x38]
    mov r7, #1
    mov r6, #0x18
    mov r5, #0x9e
    mov r4, #0x24
    mov r11, #0
Lc99d0:
    cmp r7, #1
    bne Lc9a08
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
    str r6, [r0, #0x1e8]
    str r5, [r0, #0x1ec]
Lc9a08:
    cmp r7, #2
    bne Lc9a40
    mov r0, r4
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
    str r4, [r0, #0x1e8]
    str r5, [r0, #0x1ec]
Lc9a40:
    mov r0, #0x1c
    mla r0, r7, r0, r10
    ldr r2, [sb]
    add r1, r0, #0x9000
    orr r2, r2, #0x400
    str r2, [sb]
    ldrsh r12, [sp, #0x28]
    mov r2, r8, lsl #0x10
    mov r3, r2, lsr #0x10
    str r12, [r1, #0x1f0]
    ldrsh r2, [sp, #0x2a]
    add r12, r0, #0x9200
    mov r0, sb
    str r2, [r1, #0x1f4]
    mov r1, r11
    mov r2, r11
    strh r3, [r12, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x3a]
    ldrh r2, [sp, #0x38]
    add r0, r7, #1
    add r3, r8, r1, lsr #1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r7, r1, lsr #0x10
    strh r2, [sp, #0x38]
    cmp r7, #3
    mov r8, r0, asr #0x10
    blo Lc99d0
    mov r0, #0x16
    strh r0, [sp, #0x38]
    mov r7, #6
    mov r6, #0
    mov r0, #0xc0
    str r0, [sp]
    mov r5, #0xaf
    mov r4, #0x4d
Lc9ad8:
    ldr r1, [sp]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r3, r1, #0x9000
    str sb, [r3, #0x1f8]
    add r8, r1, #0x9200
    ldr r1, [sb]
    sub r2, r7, #6
    orr r1, r1, #0x400
    str r1, [sb]
    mov r1, #0xa
    mul r1, r2, r1
    ldrsh r11, [sp, #0x28]
    add r1, r1, #0xc8
    mov r1, r1, lsl #0x10
    str r11, [r3, #0x1f0]
    ldrsh r12, [sp, #0x2a]
    mov r11, r1, lsr #0x10
    mov r1, r6
    str r12, [r3, #0x1f4]
    str r11, [r3, #0x1e8]
    str r5, [r3, #0x1ec]
    mov r2, r6
    strh r4, [r8, #2]
    mov r3, r4
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x38]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r7, r0, lsr #0x10
    strh r1, [sp, #0x38]
    cmp r7, #0xf
    blo Lc9ad8
    mov r0, #0x16
    strh r0, [sp, #0x38]
    mov r8, #0x14
    mov r7, #0
    mov r6, #0xc0
    mov r0, #0xde
    str r0, [sp, #4]
    mov r5, #0xa1
    mov r11, #0x7b
    mov r4, #0x55
Lc9b9c:
    cmp r8, #0x14
    bne Lc9bcc
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
Lc9bcc:
    cmp r8, #0x15
    bne Lc9c08
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
    ldr r0, [sb]
    orr r0, r0, #0x10000000
    str r0, [sb]
Lc9c08:
    mov r0, #0x1c
    mla r0, r8, r0, r10
    ldr r1, [sb]
    add r2, r0, #0x9000
    orr r1, r1, #0x400
    str r1, [sb]
    ldrsh r1, [sp, #0x28]
    cmp r8, #0x14
    add r3, r0, #0x9200
    str r1, [r2, #0x1f0]
    ldrsh r1, [sp, #0x2a]
    mov r0, sb
    str r1, [r2, #0x1f4]
    streq r11, [r2, #0x1e8]
    ldrne r1, [sp, #4]
    streq r5, [r2, #0x1ec]
    strne r1, [r2, #0x1e8]
    strne r5, [r2, #0x1ec]
    strh r4, [r3, #2]
    mov r1, r7
    mov r2, r7
    mov r3, r4
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x38]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r8, r0, lsr #0x10
    strh r1, [sp, #0x38]
    cmp r8, #0x16
    blo Lc9b9c
    mov r0, #0x16
    strh r0, [sp, #0x38]
    mov r8, #0x5d
    mov r7, #0x1e
    mov r4, #4
    mov r6, #0
    mov r5, #0xc0
    mov sb, #0xe
Lc9ca4:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r11, r7, r1, r10
    add r1, r11, #0x9000
    str r0, [r1, #0x1f8]
    cmp r7, #0x1f
    ldreq r1, [r0]
    mov r3, r8, lsl #0x10
    orreq r1, r1, #0x20000000
    streq r1, [r0]
    ldr r2, [r0]
    sub r1, r7, #0x1e
    orr r2, r2, #0x400
    str r2, [r0]
    mul r2, r1, sb
    add r1, r2, #0xa2
    mov r2, r1, lsl #0x10
    add r1, r11, #0x9000
    ldrsh r12, [sp, #0x28]
    mov r2, r2, lsr #0x10
    mov r3, r3, lsr #0x10
    str r12, [r1, #0x1f0]
    ldrsh r12, [sp, #0x2a]
    add r11, r11, #0x9200
    str r12, [r1, #0x1f4]
    str r4, [r1, #0x1e8]
    str r2, [r1, #0x1ec]
    mov r1, r6
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x3a]
    ldrh r2, [sp, #0x38]
    add r0, r7, #1
    add r3, r8, r1, lsr #1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r7, r1, lsr #0x10
    strh r2, [sp, #0x38]
    cmp r7, #0x20
    mov r8, r0, asr #0x10
    blo Lc9ca4
    ldr r0, =data_ov003_020e2e88
    mov r7, #0
    ldr sb, =0x000005dc
    str r0, [sp, #0x34]
    strh r7, [sp, #0x24]
    strh r7, [sp, #0x26]
    strh r7, [sp, #0x38]
    strh r7, [sp, #0x3a]
    mov r8, #0x21
    mov r0, #0xc0
    str r0, [sp, #8]
    mov r6, #0x90
    mov r5, #0xa1
    mov r0, #0xe
    str r0, [sp, #0xc]
Lc9d9c:
    ldr r1, [sp, #8]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x28]
    add r4, r1, #0x9200
    add r1, sb, sb, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x2a]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r6, [r11, #0x1e8]
    str r5, [r11, #0x1ec]
    ldr r1, [sp, #0xc]
    mov r2, r7
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3a]
    ldrh r2, [sp, #0x38]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x38]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x23
    blo Lc9d9c
    ldr r1, =data_ov003_020e56c0
    mov r0, #0xc
    str r1, [sp, #0x34]
    strh r0, [sp, #0x38]
    mov sb, #0x190
    mov r8, #0x28
    add r5, sp, #0x24
    ldr r4, =data_ov003_020e8d70
    mov r7, #0
    mov r6, #0xc0
Lc9e50:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    mov r3, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r8, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r11, [sp, #0x28]
    add r2, r2, #0x9200
    sub r3, r8, #0x28
    str r11, [r1, #0x1f0]
    mov r11, r3, lsl #1
    ldrsh r3, [sp, #0x2a]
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
    blo Lc9e50
    ldr r1, =data_ov003_020e8eb0
    mov r0, #9
    str r1, [sp, #0x34]
    strh r0, [sp, #0x38]
    mov sb, #0x254
    mov r8, #0x37
    mov r7, #0
    mov r0, #0xc0
    str r0, [sp, #0x10]
    mov r6, #0x48
    mov r5, #0xa0
    mov r0, #5
    str r0, [sp, #0x14]
Lc9f1c:
    ldr r1, [sp, #0x10]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x28]
    add r4, r1, #0x9200
    add r1, sb, sb, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x2a]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r6, [r11, #0x1e8]
    str r5, [r11, #0x1ec]
    ldr r1, [sp, #0x14]
    mov r2, r7
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3a]
    ldrh r2, [sp, #0x38]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x38]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x39
    blo Lc9f1c
    ldr r1, =data_ov003_020e56c0
    mov r0, #0xc
    str r1, [sp, #0x34]
    strh r0, [sp, #0x38]
    mov sb, #0x96
    mov r8, #0x42
    add r5, sp, #0x24
    ldr r4, =data_ov003_020e8fac
    mov r7, #0
    mov r6, #0xc0
Lc9fd0:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    mov r3, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r8, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r11, [sp, #0x28]
    add r2, r2, #0x9200
    sub r3, r8, #0x42
    str r11, [r1, #0x1f0]
    mov r11, r3, lsl #1
    ldrsh r3, [sp, #0x2a]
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
    cmp r8, #0x44
    mov sb, r0, asr #0x10
    blo Lc9fd0
Lca068:
    mov r0, #0
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}