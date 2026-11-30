#include "types.h"

extern u8 data_ov003_020dc178[];
extern u8 data_ov003_020dccd4[];
extern u8 data_ov003_020dccec[];
extern u8 data_ov003_020eb1e4[];
extern u8 data_ov003_020eb1f0[];
extern u8 data_ov003_020eb720[];
extern void func_01ff854c(u32 a0, u32 a1);
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_02062a84();
extern u32 func_ov003_020638a8();
extern u32 func_ov003_02071ca8();
extern u32 func_ov003_02071dfc();
asm void func_ov003_020724c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x174
    ldr r0, [pc, #0xe6c]
    mov r7, #0
    ldr r10, [r0]
    add r0, sp, #0xfe
    strh r7, [r0]
    strh r7, [r0, #2]
    strh r7, [sp, #0xfc]
    ldr r3, [pc, #0xe54]
    ldr r4, [pc, #0xe54]
    add sb, r10, r3
    add r3, r10, r4
    ldrh r0, [sp, #0xfc]
    add r1, sp, #0x104
    mov r2, #0x30
    str r7, [sp, #0x10]
    str r3, [sp, #0xc]
    bl func_020269b8
    ldr r4, [pc, #0xe34]
    ldr r1, [pc, #0xe34]
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, [pc, #0xe2c]
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r8, sp, #0x14c
    ldmia r0, {r0, r1, r2}
    stmia r8, {r0, r1, r2}
    add r6, sp, #0x158
    mov r5, r7
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, [pc, #0xe00]
    str r5, [r6, #8]
    add r4, sp, #0x164
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, r8
    mov r1, r4
    mov r2, r6
    str r5, [sp]
    bl func_02022994
    mov r6, #1
    mov r11, r7
    ldr r0, [pc, #0xdd4]
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, [pc, #0xdcc]
    ldr r0, [pc, #0xdcc]
    ldr r5, [pc, #0xdcc]
    str r1, [r0]
    mov r0, #0x40
    str r0, [sp, #0x54]
    mov r0, #7
    str r0, [sp, #0x58]
    mov r0, #8
    str r0, [sp, #0x68]
    mov r0, #9
    str r0, [sp, #0x78]
    mov r0, #0x80
    str r0, [sp, #0x88]
    mov r0, #0x48
    str r0, [sp, #0x8c]
    mov r0, #0xa
    str r0, [sp, #0x90]
    mov r0, #3
    str r0, [sp, #0xb8]
    mov r0, #2
    str r6, [sp, #0x5c]
    str r11, [sp, #0x64]
    mov r4, #0x28
    str r6, [sp, #0x6c]
    str r11, [sp, #0x74]
    str r6, [sp, #0x7c]
    str r11, [sp, #0x84]
    str r6, [sp, #0xa0]
    str r11, [sp, #0xa8]
    str r6, [sp, #0x94]
    str r11, [sp, #0x9c]
    str r6, [sp, #0xac]
    str r11, [sp, #0xb0]
    str r6, [sp, #0xb4]
    str r6, [sp, #0xbc]
    str r11, [sp, #0x4c]
    str r0, [sp, #0x50]
    str r11, [sp, #0x48]
L72628:
    ldr r0, [sp, #0xc]
    add r0, r0, r11, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #0x12
    bne L72bc4
    add r0, r11, #7
    ldr r8, [sp, #0x48]
    str r0, [sp, #0x24]
L72648:
    bl func_02022738
    ldr r1, [sp, #0x4c]
    ldr r0, [pc, #0xd14]
    cmp r11, #0
    str r1, [r0]
    ldr r0, [pc, #0xd0c]
    str r1, [r0]
    ldr r0, [pc, #0xd08]
    str r1, [r0]
    ldr r1, [sp, #0x50]
    ldr r0, [pc, #0xcf8]
    str r1, [r0]
    ldr r1, [sp, #0x4c]
    ldr r0, [pc, #0xcf0]
    str r1, [r0]
    bne L7278c
    ldr r1, [sp, #0x54]
    add r0, sp, #0xfc
    strh r1, [r0, #0x44]
    strh r1, [r0, #0x46]
    strh r1, [r0, #0x48]
    strh r1, [r0, #0x4a]
    ldr r1, [sp, #0x58]
    cmp r8, #0
    strh r1, [r0, #0x3c]
    ldr r0, [sp, #0x24]
    add r1, sb, r8, lsl #1
    add r0, r10, r0, lsl #1
    add r0, r0, #0x8800
    ldrh r3, [r0, #8]
    ldrh r0, [r1, #0xae]
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #3
    add r2, r3, r2, lsr #28
    mov r2, r2, lsl #0xc
    mov r7, r2, asr #0x10
    mov r2, r0, lsl #6
    mul r2, r0, r2
    add r0, r2, r2, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #3
    add r0, r2, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [r1, #0xa6]
    ldrh r2, [r1, #0xb2]
    mov r0, r2, lsl #6
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #4
    add r0, r2, r0, lsr #27
    mov r0, r0, asr #5
    strh r0, [r1, #0xaa]
    addeq r2, r1, #0xa6
    ldreqsh r1, [r2]
    mvneq r0, #0
    smulbbeq r0, r1, r0
    streqh r0, [r2]
    add r1, sb, r8, lsl #1
    ldrsh r1, [r1, #0xaa]
    add r2, r7, #0xe2
    ldr r0, [sp, #0x5c]
    sub r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, sb, r8, lsl #1
    ldrsh r1, [r1, #0xa6]
    str r0, [sp, #0x60]
    ldr r0, [sp, #0x64]
    add r1, r1, #0x30
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r5]
    ldr r0, [sp, #0x60]
    str r0, [r5]
    str r4, [r5]
L7278c:
    cmp r11, #1
    bne L72898
    ldr r1, [sp, #0x54]
    add r0, sp, #0xfc
    strh r1, [r0, #0x44]
    strh r1, [r0, #0x46]
    strh r1, [r0, #0x48]
    strh r1, [r0, #0x4a]
    ldr r1, [sp, #0x68]
    cmp r8, #0
    strh r1, [r0, #0x3c]
    ldr r0, [sp, #0x24]
    add r1, sb, r8, lsl #1
    add r0, r10, r0, lsl #1
    add r0, r0, #0x8800
    ldrh r3, [r0, #8]
    ldrh r0, [r1, #0xae]
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #3
    add r2, r3, r2, lsr #28
    mov r2, r2, lsl #0xc
    mov r7, r2, asr #0x10
    mov r2, r0, lsl #6
    mul r2, r0, r2
    add r0, r2, r2, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #3
    add r0, r2, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [r1, #0xa6]
    ldrh r2, [r1, #0xb2]
    mov r0, r2, lsl #6
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #4
    add r0, r2, r0, lsr #27
    mov r0, r0, asr #5
    strh r0, [r1, #0xaa]
    addeq r2, r1, #0xa6
    ldreqsh r1, [r2]
    mvneq r0, #0
    smulbbeq r0, r1, r0
    streqh r0, [r2]
    add r1, sb, r8, lsl #1
    ldrsh r1, [r1, #0xaa]
    add r2, r7, #0xf6
    ldr r0, [sp, #0x6c]
    sub r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, sb, r8, lsl #1
    ldrsh r1, [r1, #0xa6]
    str r0, [sp, #0x70]
    ldr r0, [sp, #0x74]
    add r1, r1, #0x60
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r5]
    ldr r0, [sp, #0x70]
    str r0, [r5]
    str r4, [r5]
L72898:
    cmp r11, #2
    bne L729a4
    ldr r1, [sp, #0x54]
    add r0, sp, #0xfc
    strh r1, [r0, #0x44]
    strh r1, [r0, #0x46]
    strh r1, [r0, #0x48]
    strh r1, [r0, #0x4a]
    ldr r1, [sp, #0x78]
    cmp r8, #0
    strh r1, [r0, #0x3c]
    ldr r0, [sp, #0x24]
    add r1, sb, r8, lsl #1
    add r0, r10, r0, lsl #1
    add r0, r0, #0x8800
    ldrh r3, [r0, #8]
    ldrh r0, [r1, #0xae]
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #3
    add r2, r3, r2, lsr #28
    mov r2, r2, lsl #0xc
    mov r7, r2, asr #0x10
    mov r2, r0, lsl #6
    mul r2, r0, r2
    add r0, r2, r2, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #3
    add r0, r2, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [r1, #0xa6]
    ldrh r2, [r1, #0xb2]
    mov r0, r2, lsl #6
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #4
    add r0, r2, r0, lsr #27
    mov r0, r0, asr #5
    strh r0, [r1, #0xaa]
    addeq r2, r1, #0xa6
    ldreqsh r1, [r2]
    mvneq r0, #0
    smulbbeq r0, r1, r0
    streqh r0, [r2]
    add r1, sb, r8, lsl #1
    ldrsh r1, [r1, #0xaa]
    add r2, r7, #0xf6
    ldr r0, [sp, #0x7c]
    sub r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, sb, r8, lsl #1
    ldrsh r1, [r1, #0xa6]
    str r0, [sp, #0x80]
    ldr r0, [sp, #0x84]
    add r1, r1, #0x88
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r5]
    ldr r0, [sp, #0x80]
    str r0, [r5]
    str r4, [r5]
L729a4:
    cmp r11, #3
    bne L72b3c
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L729dc
    ldr r1, [sp, #0x88]
    add r0, sp, #0xfc
    strh r1, [r0, #0x44]
    strh r1, [r0, #0x46]
    strh r1, [r0, #0x48]
    ldr r1, [sp, #0x8c]
    strh r1, [r0, #0x4a]
    b L729f4
L729dc:
    ldr r1, [sp, #0x54]
    add r0, sp, #0xfc
    strh r1, [r0, #0x44]
    strh r1, [r0, #0x46]
    strh r1, [r0, #0x48]
    strh r1, [r0, #0x4a]
L729f4:
    ldr r1, [sp, #0x90]
    add r0, sp, #0xfc
    strh r1, [r0, #0x3c]
    ldr r0, [sp, #0x24]
    add r1, sb, r8, lsl #1
    add r0, r10, r0, lsl #1
    add r0, r0, #0x8800
    ldrh r3, [r0, #8]
    ldrh r0, [r1, #0xae]
    cmp r8, #0
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #3
    add r2, r3, r2, lsr #28
    mov r2, r2, lsl #0xc
    mov r7, r2, asr #0x10
    mov r2, r0, lsl #6
    mul r2, r0, r2
    add r0, r2, r2, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #3
    add r0, r2, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [r1, #0xa6]
    ldrh r2, [r1, #0xb2]
    mov r0, r2, lsl #6
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #4
    add r0, r2, r0, lsr #27
    mov r0, r0, asr #5
    strh r0, [r1, #0xaa]
    addeq r2, r1, #0xa6
    ldreqsh r1, [r2]
    mvneq r0, #0
    smulbbeq r0, r1, r0
    streqh r0, [r2]
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L72af8
    add r1, sb, r8, lsl #1
    ldrsh r1, [r1, #0xaa]
    add r2, r7, #0xf6
    ldr r0, [sp, #0x94]
    sub r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, sb, r8, lsl #1
    ldrsh r1, [r1, #0xa6]
    str r0, [sp, #0x98]
    ldr r0, [sp, #0x9c]
    add r1, r1, #0xd0
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r5]
    ldr r0, [sp, #0x98]
    str r0, [r5]
    str r4, [r5]
    b L72b3c
L72af8:
    add r1, r7, #0xf6
    mov r1, r1, lsl #0x10
    ldr r0, [sp, #0xa0]
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, sb, r8, lsl #1
    ldrsh r1, [r1, #0xa6]
    str r0, [sp, #0xa4]
    ldr r0, [sp, #0xa8]
    add r1, r1, #0xb0
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r5]
    ldr r0, [sp, #0xa4]
    str r0, [r5]
    str r4, [r5]
L72b3c:
    add r0, r10, r6, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0xb8]
    cmp r0, #0
    bne L72b78
    ldr r0, [sp, #0xac]
    ldr r1, [sp, #0xb0]
    add r2, sp, #0x134
    mov r3, r6
    bl func_ov003_02062a84
    add r0, r10, r6, lsl #1
    add r1, r0, #0x100
    ldr r0, [sp, #0xb4]
    strh r0, [r1, #0xb8]
    b L72b98
L72b78:
    ldr r0, [pc, #0x7f8]
    add r1, r10, #0x3d4
    mul r2, r6, r0
    add r1, r1, r2
    add r2, r10, r2
    ldr r0, [sp, #0xb8]
    ldr r2, [r2, #0x7d4]
    bl func_01ff854c
L72b98:
    ldr r1, [sp, #0xbc]
    ldr r0, [pc, #0x7ac]
    str r1, [r0]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo L72648
L72bc4:
    add r0, r11, #1
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    cmp r11, #4
    blo L72628
    mov r0, #5
    str r0, [sp, #0x44]
    mov r0, #4
    str r0, [sp, #0x38]
    mov r0, #0x40
    str r0, [sp, #0xc4]
    mov r0, #0x20
    str r0, [sp, #0xc8]
    ldr r0, [sp, #0x44]
    ldr r6, [pc, #0x764]
    str r0, [sp, #0xcc]
    mov r0, #2
    str r0, [sp, #0xc0]
    mov r0, #6
    str r0, [sp, #0xd8]
    mov r0, #0x13
    mov r4, #0x1000
    mov r5, #0x14
    mov r11, #1
    mov r8, #0
    str r0, [sp, #0xe0]
L72c2c:
    ldr r1, [sp, #0xc]
    ldr r0, [sp, #0x38]
    add r0, r1, r0, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #3
    bne L72f78
    bl func_02022738
    ldr r0, [pc, #0x71c]
    ldr r1, [sp, #0xc0]
    str r8, [r0]
    ldr r0, [pc, #0x714]
    str r8, [r0]
    ldr r0, [pc, #0x710]
    str r8, [r0]
    ldr r0, [pc, #0x704]
    str r1, [r0]
    ldr r0, [pc, #0x700]
    str r8, [r0]
    ldr r0, [sp, #0x38]
    cmp r0, #4
    bne L72dec
    ldr r1, [sp, #0xc4]
    add r0, sp, #0xfc
    strh r1, [r0, #0x44]
    ldr r1, [sp, #0xc8]
    strh r1, [r0, #0x46]
    ldr r1, [sp, #0xc4]
    strh r1, [r0, #0x48]
    ldr r1, [sp, #0xc8]
    strh r1, [r0, #0x4a]
    ldr r1, [sp, #0xcc]
    strh r1, [r0, #0x3c]
    add r0, r10, #0x8800
    ldrh r2, [r0, #0x18]
    ldrh r1, [sb, #0xa4]
    mov r0, r2, lsl #6
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    cmp r1, #1
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r7, r0, asr #0x10
    bhi L72de0
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L72d68
    ldrh r0, [sb, #0x14]
    cmp r0, #5
    strhs r4, [r6]
    strhs r4, [r6]
    strhs r5, [r6]
    bhs L72dec
    mov r0, r0, lsl #1
    str r0, [sp, #0x28]
    ldr r1, [sp, #0x28]
    mov r0, r11
    add r1, r1, #1
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x654]
    ldrsh r1, [r1, r2]
    add r1, r7, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, [sp, #0x28]
    str r0, [sp, #0xd0]
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x630]
    mov r0, r8
    ldrsh r1, [r1, r2]
    bl func_ov003_020555b4
    str r0, [r6]
    ldr r0, [sp, #0xd0]
    str r0, [r6]
    str r5, [r6]
    b L72dec
L72d68:
    ldrh r0, [sb, #0x14]
    cmp r0, #4
    strhs r4, [r6]
    strhs r4, [r6]
    strhs r5, [r6]
    bhs L72dec
    mov r0, r0, lsl #1
    str r0, [sp, #0x2c]
    ldr r1, [sp, #0x2c]
    mov r0, r11
    add r1, r1, #1
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x5dc]
    ldrsh r1, [r1, r2]
    add r1, r7, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, [sp, #0x2c]
    str r0, [sp, #0xd4]
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x5b8]
    mov r0, r8
    ldrsh r1, [r1, r2]
    bl func_ov003_020555b4
    str r0, [r6]
    ldr r0, [sp, #0xd4]
    str r0, [r6]
    str r5, [r6]
    b L72dec
L72de0:
    str r4, [r6]
    str r4, [r6]
    str r5, [r6]
L72dec:
    ldr r0, [sp, #0x38]
    cmp r0, #5
    bne L72f4c
    ldr r1, [sp, #0xc4]
    add r0, sp, #0xfc
    strh r1, [r0, #0x44]
    ldr r1, [sp, #0xc8]
    strh r1, [r0, #0x46]
    ldr r1, [sp, #0xc4]
    strh r1, [r0, #0x48]
    ldr r1, [sp, #0xc8]
    strh r1, [r0, #0x4a]
    ldr r1, [sp, #0xd8]
    strh r1, [r0, #0x3c]
    ldrh r0, [sb, #0xa4]
    cmp r0, #1
    bhi L72f40
    ldrh r0, [sb, #0xa2]
    cmp r0, #1
    bne L72f40
    ldrh r1, [sb, #0x16]
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L72ec8
    cmp r1, #5
    strhs r4, [r6]
    strhs r4, [r6]
    strhs r5, [r6]
    bhs L72f4c
    mov r0, r1, lsl #1
    str r0, [sp, #0x30]
    ldr r1, [sp, #0x30]
    mov r0, r11
    add r1, r1, #1
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x4f8]
    ldrsh r1, [r1, r2]
    add r1, r7, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, [sp, #0x30]
    str r0, [sp, #0xdc]
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x4d4]
    mov r0, r8
    ldrsh r1, [r1, r2]
    bl func_ov003_020555b4
    str r0, [r6]
    ldr r0, [sp, #0xdc]
    str r0, [r6]
    ldr r0, [sp, #0xe0]
    str r0, [r6]
    b L72f4c
L72ec8:
    cmp r1, #4
    strhs r4, [r6]
    strhs r4, [r6]
    strhs r5, [r6]
    bhs L72f4c
    mov r0, r1, lsl #1
    str r0, [sp, #0x34]
    ldr r1, [sp, #0x34]
    mov r0, r11
    add r1, r1, #1
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x480]
    ldrsh r1, [r1, r2]
    add r1, r7, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, [sp, #0x34]
    str r0, [sp, #0xe4]
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x45c]
    mov r0, r8
    ldrsh r1, [r1, r2]
    bl func_ov003_020555b4
    str r0, [r6]
    ldr r0, [sp, #0xe4]
    str r0, [r6]
    ldr r0, [sp, #0xe0]
    str r0, [r6]
    b L72f4c
L72f40:
    str r4, [r6]
    str r4, [r6]
    str r5, [r6]
L72f4c:
    ldr r0, [sp, #0x44]
    mov r1, r8
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x44]
    mov r0, r11
    add r2, sp, #0x134
    bl func_ov003_020638a8
    ldr r0, [pc, #0x3d8]
    str r11, [r0]
L72f78:
    ldr r0, [sp, #0x38]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x38]
    cmp r0, #6
    blo L72c2c
    add r0, r10, #0x300
    ldrh r1, [r0, #0x52]
    mov r0, #7
    str r0, [sp, #0x40]
    cmp r1, #4
    moveq r0, #0xb
    streq r0, [sp, #4]
    movne r0, #0xa
    strne r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r7, #6
    cmp r0, #6
    bls L73460
    mov r0, #0x20
    str r0, [sp, #0xec]
    mov r0, #0x40
    str r0, [sp, #0xf0]
    mov r0, #0xa
    str r0, [sp, #0xf8]
    mov r0, #2
    ldr r11, [pc, #0x37c]
    mov r5, #0
    mov r4, #1
    str r0, [sp, #0xe8]
L72ff4:
    ldr r0, [sp, #0xc]
    add r0, r0, r7, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #2
    bne L73448
    sub r0, r7, #6
    str r0, [sp, #0x14]
    add r0, r7, #0xd
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x14]
    mov r6, r5
    mov r0, r0, lsl #1
    str r0, [sp, #0x20]
    add r0, r0, #1
    str r0, [sp, #0x1c]
L73030:
    bl func_02022738
    ldr r0, [pc, #0x330]
    ldr r1, [sp, #0xe8]
    str r5, [r0]
    ldr r0, [pc, #0x328]
    cmp r6, #0
    str r5, [r0]
    ldr r0, [pc, #0x320]
    str r5, [r0]
    ldr r0, [pc, #0x314]
    str r1, [r0]
    ldr r0, [pc, #0x310]
    add r1, sb, r6, lsl #1
    str r5, [r0]
    ldr r0, [sp, #0x14]
    add r0, r10, r0, lsl #1
    add r0, r0, #0x8800
    ldrh r3, [r0, #8]
    ldrh r0, [r1, #0xae]
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #3
    add r2, r3, r2, lsr #28
    mov r2, r2, lsl #0xc
    mov r2, r2, asr #0x10
    str r2, [sp, #0x3c]
    mov r2, r0, lsl #6
    mul r2, r0, r2
    add r0, r2, r2, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #3
    add r0, r2, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [r1, #0xa6]
    ldrh r2, [r1, #0xb2]
    mov r0, r2, lsl #6
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #3
    add r0, r2, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [r1, #0xaa]
    addeq r2, r1, #0xa6
    ldreqsh r1, [r2]
    mvneq r0, #0
    smulbbeq r0, r1, r0
    streqh r0, [r2]
    ldr r1, [sp, #0xec]
    add r0, sp, #0xfc
    strh r1, [r0, #0x44]
    ldr r1, [sp, #0xf0]
    cmp r6, #0
    strh r1, [r0, #0x46]
    ldr r1, [sp, #0xec]
    strh r1, [r0, #0x48]
    ldr r1, [sp, #0xf0]
    strh r1, [r0, #0x4a]
    ldreq r1, [sp, #0x14]
    streqh r1, [r0, #0x3c]
    ldrne r1, [sp, #0x18]
    strneh r1, [r0, #0x3c]
    ldrh r1, [sb, #0xa4]
    ldr r0, [pc, #0x244]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L73390
    ldrh r0, [sb, #0x14]
    add r1, r0, #6
    cmp r1, r7
    beq L7316c
    ldrh r0, [sb, #0x16]
    add r0, r0, #6
    cmp r0, r7
    bne L73390
L7316c:
    ldrh r0, [sb, #0xd4]
    cmp r1, r7
    mov r8, r5
    mov r0, r0, lsl #2
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #24
    add r0, r1, r0, ror #24
    add r0, r0, #0x80
    mov r1, r0, lsl #1
    ldr r0, [pc, #0x1ec]
    ldrsh r0, [r0, r1]
    str r0, [sp, #8]
    bne L73214
    mov r0, r5
    bl func_ov003_02071dfc
    ldrsh r1, [sb, #0xd8]
    smulbb r1, r0, r1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r8, r0, asr #0x10
    mov r0, r5
    bl func_ov003_02071ca8
    mov r1, r0, asr #3
    add r0, r0, r1, lsr #28
    mov r0, r0, lsl #0xc
    mov r0, r0, asr #0x10
    str r0, [sp, #0x10]
    ldrh r0, [sb, #0x14]
    ldrh r2, [sb, #0x16]
    add r1, r0, #6
    add r2, r2, #6
    cmp r2, r1
    mvnlt r1, #0
    smulbblt r1, r8, r1
    movlt r1, r1, lsl #0x10
    movlt r8, r1, asr #0x10
    cmp r0, #4
    ldrne r0, [sp, #0x10]
    mvnne r1, #0
    smulbbne r0, r0, r1
    strne r0, [sp, #0x10]
L73214:
    ldrh r0, [sb, #0x16]
    add r0, r0, #6
    cmp r0, r7
    bne L73298
    mov r0, r5
    bl func_ov003_02071dfc
    ldrsh r1, [sb, #0xd8]
    smulbb r1, r0, r1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r8, r0, asr #0x10
    mov r0, r5
    bl func_ov003_02071ca8
    mov r1, r0, asr #3
    add r0, r0, r1, lsr #28
    mov r0, r0, lsl #0xc
    mov r0, r0, asr #0x10
    str r0, [sp, #0x10]
    ldrh r0, [sb, #0x16]
    ldrh r1, [sb, #0x14]
    add r2, r0, #6
    add r1, r1, #6
    cmp r2, r1
    mvngt r1, #0
    smulbbgt r1, r8, r1
    movgt r1, r1, lsl #0x10
    movgt r8, r1, asr #0x10
    cmp r0, #4
    ldrne r0, [sp, #0x10]
    mvnne r1, #0
    smulbbne r0, r0, r1
    strne r0, [sp, #0x10]
L73298:
    ldr r3, [pc, #0xe8]
    ldr r1, [sp, #8]
    ldr r0, [sp, #0x3c]
    smull r12, r1, r3, r1
    ldr r3, [sp, #8]
    add r2, r0, r0, lsr #31
    add r1, r1, r3, lsr #31
    ldr r3, [sp, #0x1c]
    mov r1, r1, lsl #0x10
    mov r12, r3, lsl #1
    ldr r3, [pc, #0xc4]
    mov r0, r4
    ldrsh r3, [r3, r12]
    add r12, sb, r6, lsl #1
    ldrsh r12, [r12, #0xaa]
    sub r2, r3, r2, asr #1
    sub r2, r2, r12
    add r2, r2, r1, asr #16
    ldr r1, [sp, #0x10]
    add r1, r1, r2
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r2, [sp, #0x20]
    add r1, sb, r6, lsl #1
    mov r3, r2, lsl #1
    ldr r2, [pc, #0x84]
    str r0, [sp, #0xf4]
    ldrsh r1, [r1, #0xa6]
    ldrsh r2, [r2, r3]
    mov r0, r5
    add r1, r1, r2
    add r1, r8, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r11]
    ldr r0, [sp, #0xf4]
    str r0, [r11]
    ldr r0, [sp, #0xf8]
    str r0, [r11]
    b L73408
    dcd data_ov003_020eb720
    dcd 0x0000b8dc
    dcd 0x0000c8dc
    dcd 0x04000060
    dcd 0x04000448
    dcd data_ov003_020eb1f0
    dcd data_ov003_020eb1e4
    dcd 0x040004c8
    dcd 0x00007fff
    dcd 0x040004cc
    dcd 0x04000470
    dcd 0x04000444
    dcd 0x04000440
    dcd 0x04000454
    dcd 0x00000418
    dcd data_ov003_020dccd4
    dcd 0x0000fffc
    dcd data_ov003_020dc178
    dcd 0x55555556
    dcd data_ov003_020dccec
L73390:
    ldr r1, [sp, #0x1c]
    ldr r0, [sp, #0x3c]
    mov r3, r1, lsl #1
    ldr r1, [pc, #-0x18]
    add r2, r0, r0, lsr #31
    ldrsh r3, [r1, r3]
    add r1, sb, r6, lsl #1
    ldrsh r1, [r1, #0xaa]
    sub r2, r3, r2, asr #1
    mov r0, r4
    sub r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r2, [sp, #0x20]
    add r1, sb, r6, lsl #1
    mov r3, r2, lsl #1
    ldr r2, [pc, #-0x50]
    mov r8, r0
    ldrsh r1, [r1, #0xa6]
    ldrsh r2, [r2, r3]
    mov r0, r5
    add r1, r1, r2
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r11]
    ldr r0, [sp, #0xf8]
    str r8, [r11]
    str r0, [r11]
L73408:
    mov r0, r4
    mov r1, r5
    add r2, sp, #0x134
    bl func_ov003_020638a8
    ldr r0, [pc, #-0xd0]
    str r4, [r0]
    ldr r0, [sp, #0x40]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x40]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #2
    blo L73030
L73448:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    ldr r0, [sp, #4]
    cmp r7, r0
    blo L72ff4
L73460:
    ldr r0, [sp, #0xc]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x62]
    cmp r0, #0x15
    addne sp, sp, #0x174
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    bl func_02022738
    ldr r0, [pc, #-0x11c]
    mov r3, #0
    str r3, [r0]
    ldr r2, [pc, #-0x124]
    ldr r1, [pc, #-0x124]
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r3, #0x100
    add r0, sp, #0xfc
    mov r2, #0x20
    mov r1, #0x12
    strh r1, [r0, #0x3c]
    strh r3, [r0, #0x44]
    strh r2, [r0, #0x46]
    strh r3, [r0, #0x48]
    strh r2, [r0, #0x4a]
    add r0, r10, #0x8800
    ldrh r4, [r0, #0x14]
    mov r0, #1
    mov r1, #0x48
    bl func_ov003_020555b4
    mov r1, r4, lsl #4
    mul r1, r4, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #3
    add r1, r2, r1, lsr #28
    mov r1, r1, lsl #0xc
    mov r1, r1, asr #0x10
    rsb r1, r1, #0x98
    mov r1, r1, lsl #0x10
    mov r4, r0
    mov r1, r1, asr #0x10
    mov r0, #0
    bl func_ov003_020555b4
    ldr r3, [pc, #-0x1b8]
    mov r1, #0x28
    str r0, [r3]
    str r4, [r3]
    str r1, [r3]
    add r2, sp, #0x134
    mov r0, #1
    mov r1, #0
    bl func_ov003_020638a8
    add r0, r10, #0x100
    ldrh r0, [r0, #0xf4]
    cmp r0, #0
    bne L73570
    add r2, sp, #0x134
    mov r0, #1
    mov r1, #0
    mov r3, #0x1e
    bl func_ov003_02062a84
    add r0, r10, #0x100
    mov r1, #1
    strh r1, [r0, #0xf4]
    b L73588
L73570:
    add r1, r10, #0x8000
    ldr r0, [pc, #0x24]
    ldr r2, [r1, #0x2a4]
    add r1, r10, r0
    mov r0, #3
    bl func_01ff854c
L73588:
    ldr r0, [pc, #-0x240]
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x174
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x00007ea4
}