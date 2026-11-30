#include "types.h"

extern u8 data_ov003_020e2fd8[];
extern u8 data_ov003_020e9318[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006c40();
extern u32 func_02008c60();
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_020ce384(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x64
    ldr r3, [pc, #0xfdc]
    mov r5, #0
    ldr r10, [r3]
    ldr r4, [pc, #0xfd4]
    add r3, r10, #0x100
    ldrh r3, [r3, #0x42]
    add r4, r10, r4
    add r11, r10, #0x300
    str r3, [sp, #0x10]
    ldr r3, [pc, #0xfc0]
    str r4, [sp, #0x58]
    str r3, [sp, #0x5c]
    ldr r4, [pc, #0xfb8]
    strh r5, [sp, #0x4c]
    strh r5, [sp, #0x4e]
    ldrh sb, [r11, #0x50]
    ldr r3, [pc, #0xfac]
    str r0, [sp]
    cmp sb, #0
    str r1, [sp, #4]
    str r2, [sp, #8]
    mov r6, r5
    mov r7, r5
    mov r8, r5
    add sb, r10, r3
    ldr r4, [r4]
    bne Lce51c
    ldrh r0, [r11, #0x52]
    cmp r0, #0
    bne Lce480
    ldr r0, [pc, #0xf78]
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xf64]
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xf50]
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xf3c]
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xf28]
    mov r1, #0x140
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xf14]
    mov r1, #0x160
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lce880
Lce480:
    cmp r0, #1
    bne Lce504
    ldr r0, [pc, #0xef4]
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xee0]
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xed0]
    mov r1, #0x120
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xebc]
    mov r1, #0x120
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xea4]
    mov r1, #0x140
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xe90]
    mov r1, #0x160
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lce880
Lce504:
    ldr r0, [pc, #0xe78]
    mov r1, #0x1c0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lce880
Lce51c:
    ldrh r0, [r11, #0x52]
    cmp r0, #0
    bne Lce57c
    ldr r0, [pc, #0xe54]
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xe40]
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xe30]
    mov r1, #0x120
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xe1c]
    mov r1, #0x120
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lce880
Lce57c:
    cmp r0, #1
    bne Lce880
    bl func_02008c60
    cmp r0, #0
    bne Lce5e4
    ldr r0, [pc, #0xdec]
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xddc]
    mov r1, #0x120
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xdcc]
    mov r1, #0x140
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xdbc]
    mov r1, #0x160
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lce880
Lce5e4:
    add r0, r10, #0x100
    ldrh r0, [r0, #0x42]
    cmp r0, #1
    bne Lce6b8
    mov r0, #0x20
    mov r11, r5
    str r0, [sp, #0x1c]
Lce600:
    add r0, sb, #0x100
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    bne Lce628
    ldr r0, [pc, #0xd6c]
    add r1, r11, #8
    ldr r2, [sp, #0x1c]
    add r0, r4, r0
    mov r1, r1, lsl #5
    bl func_02023f7c
Lce628:
    add r0, sb, #0x100
    ldrh r0, [r0, #0x9c]
    cmp r0, #1
    bne Lce650
    ldr r0, [pc, #0xd48]
    add r1, r11, #8
    ldr r2, [sp, #0x1c]
    add r0, r4, r0
    mov r1, r1, lsl #5
    bl func_02023f7c
Lce650:
    add r0, sb, #0x100
    ldrh r0, [r0, #0x9c]
    cmp r0, #2
    bne Lce678
    ldr r0, [pc, #0xd24]
    add r1, r11, #8
    ldr r2, [sp, #0x1c]
    add r0, r4, r0
    mov r1, r1, lsl #5
    bl func_02023f7c
Lce678:
    add r0, sb, #0x100
    ldrh r0, [r0, #0x9c]
    cmp r0, #3
    bne Lce6a0
    ldr r0, [pc, #0xd00]
    add r1, r11, #8
    ldr r2, [sp, #0x1c]
    add r0, r4, r0
    mov r1, r1, lsl #5
    bl func_02023f7c
Lce6a0:
    add r0, r11, #1
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    cmp r11, #4
    blo Lce600
    b Lce880
Lce6b8:
    cmp r0, #2
    bne Lce7a8
    mov r0, #0x20
    mov r11, r5
    str r0, [sp, #0x20]
Lce6cc:
    mov r0, r11, lsr #1
    str r0, [sp, #0x14]
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    bne Lce700
    ldr r0, [pc, #0xc94]
    add r1, r11, #8
    ldr r2, [sp, #0x20]
    add r0, r4, r0
    mov r1, r1, lsl #5
    bl func_02023f7c
Lce700:
    ldr r0, [sp, #0x14]
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x9c]
    cmp r0, #1
    bne Lce730
    ldr r0, [pc, #0xc68]
    add r1, r11, #8
    ldr r2, [sp, #0x20]
    add r0, r4, r0
    mov r1, r1, lsl #5
    bl func_02023f7c
Lce730:
    ldr r0, [sp, #0x14]
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x9c]
    cmp r0, #2
    bne Lce760
    ldr r0, [pc, #0xc3c]
    add r1, r11, #8
    ldr r2, [sp, #0x20]
    add r0, r4, r0
    mov r1, r1, lsl #5
    bl func_02023f7c
Lce760:
    ldr r0, [sp, #0x14]
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x9c]
    cmp r0, #3
    bne Lce790
    ldr r0, [pc, #0xc10]
    add r1, r11, #8
    ldr r2, [sp, #0x20]
    add r0, r4, r0
    mov r1, r1, lsl #5
    bl func_02023f7c
Lce790:
    add r0, r11, #1
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    cmp r11, #4
    blo Lce6cc
    b Lce880
Lce7a8:
    cmp r0, #3
    bne Lce880
    mov r0, #0x20
    mov r11, r5
    str r0, [sp, #0x24]
Lce7bc:
    add r0, sb, r11, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    bne Lce7e8
    ldr r0, [pc, #0xbac]
    add r1, r11, #8
    ldr r2, [sp, #0x24]
    add r0, r4, r0
    mov r1, r1, lsl #5
    bl func_02023f7c
Lce7e8:
    add r0, sb, r11, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x9c]
    cmp r0, #1
    bne Lce814
    ldr r0, [pc, #0xb84]
    add r1, r11, #8
    ldr r2, [sp, #0x24]
    add r0, r4, r0
    mov r1, r1, lsl #5
    bl func_02023f7c
Lce814:
    add r0, sb, r11, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x9c]
    cmp r0, #2
    bne Lce840
    ldr r0, [pc, #0xb5c]
    add r1, r11, #8
    ldr r2, [sp, #0x24]
    add r0, r4, r0
    mov r1, r1, lsl #5
    bl func_02023f7c
Lce840:
    add r0, sb, r11, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x9c]
    cmp r0, #3
    bne Lce86c
    ldr r0, [pc, #0xb34]
    add r1, r11, #8
    ldr r2, [sp, #0x24]
    add r0, r4, r0
    mov r1, r1, lsl #5
    bl func_02023f7c
Lce86c:
    add r0, r11, #1
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    cmp r11, #3
    blo Lce7bc
Lce880:
    add r0, r10, #0x200
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    bne Lce8a8
    ldr r0, [pc, #0xaec]
    mov r1, #0x1c0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lce8fc
Lce8a8:
    cmp r0, #1
    bne Lce8c8
    ldr r0, [pc, #0xad0]
    mov r1, #0x1c0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lce8fc
Lce8c8:
    cmp r0, #2
    bne Lce8e8
    ldr r0, [pc, #0xab4]
    mov r1, #0x1c0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lce8fc
Lce8e8:
    ldr r0, [pc, #0xaa0]
    mov r1, #0x1c0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
Lce8fc:
    mov r3, #0
Lce900:
    add r0, r10, #0x100
    ldrh r0, [r0, #0x3c]
    add r1, r3, #1
    add r2, r10, r3, lsl #1
    add r0, r3, r0, lsl #2
    add r0, r10, r0, lsl #1
    add r0, r0, #0x100
    ldrh r3, [r0, #0x5c]
    add r0, r2, #0x100
    mov r1, r1, lsl #0x10
    strh r3, [r0, #0x54]
    mov r3, r1, lsr #0x10
    cmp r3, #4
    blo Lce900
    add r0, r4, #0xfd00
    mov r1, #0x9600
    mov r2, #0x1ec0
    bl func_02023df8
    mov r0, #0
    ldr r1, [pc, #0xa40]
    strh r0, [sp, #0x4c]
    str r1, [sp, #0x5c]
    strh r0, [sp, #0x4e]
    strh r0, [sp, #0x60]
    strh r0, [sp, #0x62]
    add r0, r10, #0x100
    ldrh r0, [r0, #0x3c]
    mov sb, #0x78
    mov r4, #0
    cmp r0, #0
    movne r0, #4
    strne r0, [sp, #0x10]
    mvn r0, #9
    str r0, [sp, #0x44]
    mov r0, #0x4b0
    str r0, [sp, #0x3c]
    mov r0, #2
    str r0, [sp, #0x34]
    mov r0, #0x4f0
    str r0, [sp, #0x38]
    mov r0, #1
    str r0, [sp, #0x2c]
    mov r0, #0x4d0
    str r0, [sp, #0x30]
    mov r0, #3
    str r0, [sp, #0x28]
    mov r0, #0xc0
    str r0, [sp, #0x40]
Lce9c0:
    add r0, r10, #0x100
    ldrh r0, [r0, #0x3c]
    cmp r0, #0
    bne Lce9dc
    ldr r0, [sp, #0x10]
    cmp r0, #1
    bne Lcea00
Lce9dc:
    ldr r0, [sp, #0x28]
    strh r0, [sp, #0x60]
    sub r0, sb, #0x78
    mov r0, r0, lsl #5
    add r0, r0, #0x510
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0xc]
    b Lcea4c
Lcea00:
    cmp r0, #2
    bne Lcea40
    cmp sb, #0x78
    beq Lcea18
    cmp sb, #0x7a
    bne Lcea2c
Lcea18:
    ldr r0, [sp, #0x2c]
    strh r0, [sp, #0x60]
    ldr r0, [sp, #0x30]
    str r0, [sp, #0xc]
    b Lcea4c
Lcea2c:
    ldr r0, [sp, #0x34]
    strh r0, [sp, #0x60]
    ldr r0, [sp, #0x38]
    str r0, [sp, #0xc]
    b Lcea4c
Lcea40:
    ldr r0, [sp, #0x3c]
    strh r4, [sp, #0x60]
    str r0, [sp, #0xc]
Lcea4c:
    ldr r1, [sp, #0x40]
    mov r0, r4
    mov r2, sb
    add r3, sp, #0x4c
    bl func_ov003_02051fb4
    ldr r1, [sp, #0x10]
    cmp r1, #3
    mov r1, #0x1c
    mla r2, sb, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0xff8]
    ldrsh r3, [sp, #0x50]
    str r3, [r1, #0xff0]
    ldrsh r3, [sp, #0x52]
    str r3, [r1, #0xff4]
    beq Lceb28
    ldr r3, [sp, #0x10]
    cmp r3, #2
    bne Lcead4
    ldr r1, [pc, #0x8f8]
    add r1, sb, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    ldrls r3, [sp, #0x44]
    sub r1, sb, #0x78
    mov r1, r1, lsl #6
    movhi r3, r4
    add r1, r1, #0x14
    add r3, r3, r1
    add r1, r2, #0x9000
    str r3, [r1, #0xfe8]
    str r4, [r1, #0xfec]
    b Lceb54
Lcead4:
    add r3, r10, #0x100
    ldrh r3, [r3, #0x3c]
    cmp r3, #0
    bne Lceaf0
    ldr r3, [sp, #0x10]
    cmp r3, #1
    bne Lceb0c
Lceaf0:
    sub r1, sb, #0x78
    mov r1, r1, lsl #6
    add r3, r1, #0x14
    add r1, r2, #0x9000
    str r3, [r1, #0xfe8]
    str r4, [r1, #0xfec]
    b Lceb54
Lceb0c:
    sub r11, sb, #0x78
    mov r3, #0x3b
    mul r3, r11, r3
    add r3, r3, #0x14
    str r3, [r1, #0xfe8]
    str r4, [r1, #0xfec]
    b Lceb54
Lceb28:
    cmp sb, #0x7b
    ldrhs r3, [sp, #0x40]
    strhs r4, [r1, #0xfe8]
    strhs r3, [r1, #0xfec]
    bhs Lceb54
    sub r11, sb, #0x78
    mov r3, #0x3b
    mul r3, r11, r3
    add r3, r3, #0x14
    str r3, [r1, #0xfe8]
    str r4, [r1, #0xfec]
Lceb54:
    ldr r1, [sp, #0xc]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    add r1, r2, #0xa000
    strh r3, [r1, #2]
    sub r1, sb, #0x78
    add r1, r10, r1, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0x54]
    mov r2, r4
    bl func_ov003_020520a0
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x7c
    blo Lce9c0
    ldr r0, [sp, #8]
    cmp r0, #2
    beq Lcebb8
    cmp r0, #3
    beq Lcebb8
    cmp r0, #0
    beq Lcebb8
    cmp r0, #4
    bne Lcebdc
Lcebb8:
    add r0, r10, #0x200
    ldrh r0, [r0, #0xa2]
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    movs r5, r0, lsr #0x10
    moveq r0, #1
    streq r0, [sp, #4]
    movne r0, #0
    strne r0, [sp, #4]
Lcebdc:
    mov r0, #8
    mov sb, #0x74
    mov r4, #0
    mov r11, #1
    str r0, [sp, #0x48]
Lcebf0:
    mov r0, #0x1c
    mla r0, sb, r0, r10
    str r0, [sp, #0x18]
    ldr r0, [pc, #0x770]
    add r0, r10, r0
    add r1, r0, sb, lsl #3
    ldr r0, [sp, #0x18]
    add r0, r0, #0x9000
    str r1, [r0, #0xff8]
    str r4, [r0, #0xfe8]
    str r4, [r0, #0xfec]
    ldr r0, [sp, #0x18]
    ldr r1, [sp, #8]
    add r0, r0, #0xa000
    strh r4, [r0, #2]
    ldr r0, [pc, #0x768]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Lcf000
    ldr r0, [sp]
    cmp r0, #1
    bne Lcee9c
    bl func_02008c60
    cmp r0, #0
    bne Lced24
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    movs r5, r0, lsr #0x10
    bne Lceccc
    ldr r0, [sp]
    cmp r0, #1
    bne Lceca0
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcecbc
Lceca0:
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
Lcecbc:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lceccc:
    ldr r0, [sp]
    cmp r0, #1
    bne Lcecf8
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lced14
Lcecf8:
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
Lced14:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lced24:
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    movs r5, r0, lsr #0x10
    bne Lcedec
    ldr r0, [sp]
    cmp r0, #1
    bne Lced94
    bl func_02006c40
    cmp r0, #0
    bne Lced74
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lceddc
Lced74:
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lceddc
Lced94:
    bl func_02006c40
    cmp r0, #0
    bne Lcedc0
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lceddc
Lcedc0:
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
Lceddc:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcedec:
    ldr r0, [sp]
    cmp r0, #1
    bne Lcee44
    bl func_02006c40
    cmp r0, #0
    bne Lcee24
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcee8c
Lcee24:
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcee8c
Lcee44:
    bl func_02006c40
    cmp r0, #0
    bne Lcee70
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcee8c
Lcee70:
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
Lcee8c:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcee9c:
    ldr r0, [sp, #4]
    cmp r0, #0
    bne Lcef54
    add r0, r10, #0x100
    ldrh r0, [r0, #0x74]
    cmp r0, #0
    bne Lceefc
    bl func_02006c40
    cmp r0, #0
    bne Lceedc
    sub r0, sb, #0x74
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #0x13
    mov r7, r0, lsr #0x10
    b Lcef44
Lceedc:
    sub r0, sb, #0x71
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x18
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcef44
Lceefc:
    bl func_02006c40
    cmp r0, #0
    bne Lcef28
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcef44
Lcef28:
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
Lcef44:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcef54:
    add r0, r10, #0x100
    ldrh r0, [r0, #0x74]
    cmp r0, #0
    bne Lcefa8
    bl func_02006c40
    cmp r0, #0
    bne Lcef90
    sub r0, sb, #0x71
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x18
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lceff0
Lcef90:
    sub r0, sb, #0x74
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #0x13
    mov r7, r0, lsr #0x10
    b Lceff0
Lcefa8:
    bl func_02006c40
    cmp r0, #0
    bne Lcefd4
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lceff0
Lcefd4:
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
Lceff0:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf000:
    mov r0, r1
    cmp r0, #4
    bne Lcf258
    bl func_02008c60
    cmp r0, #0
    bne Lcf190
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    movs r5, r0, lsr #0x10
    bne Lcf0e0
    ldr r0, [sp]
    cmp r0, #0
    bne Lcf088
    bl func_02006c40
    cmp r0, #0
    bne Lcf068
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcf0d0
Lcf068:
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcf0d0
Lcf088:
    bl func_02006c40
    cmp r0, #0
    bne Lcf0b4
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcf0d0
Lcf0b4:
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
Lcf0d0:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf0e0:
    ldr r0, [sp]
    cmp r0, #0
    bne Lcf138
    bl func_02006c40
    cmp r0, #0
    bne Lcf118
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcf180
Lcf118:
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcf180
Lcf138:
    bl func_02006c40
    cmp r0, #0
    bne Lcf164
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcf180
Lcf164:
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
Lcf180:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf190:
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    movs r5, r0, lsr #0x10
    bne Lcf200
    bl func_02006c40
    cmp r0, #0
    bne Lcf1d4
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcf1f0
Lcf1d4:
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
Lcf1f0:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf200:
    bl func_02006c40
    cmp r0, #1
    bne Lcf22c
    sub r0, sb, #0x6e
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #0x30
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b Lcf248
Lcf22c:
    sub r0, sb, #0x73
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r6, lsl #3
    add r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
Lcf248:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf258:
    cmp r0, #0
    bne Lcf420
    bl func_02008c60
    cmp r0, #0
    bne Lcf2d4
    cmp sb, #0x74
    addne r0, r10, #0x200
    ldrneh r0, [r0, #0xa2]
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r5, r0, lsr #0x10
    bne Lcf29c
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
Lcf29c:
    cmp r5, #0
    bne Lcf2bc
    mov r8, r4
    mov r7, r4
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf2bc:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r8, r11
    ldr r7, [sp, #0x48]
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf2d4:
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    cmp sb, #0x74
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    bne Lcf3a0
    cmp r5, #0
    bne Lcf334
    bl func_02006c40
    cmp r0, #0
    bne Lcf31c
    mov r8, r4
    mov r7, r4
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf31c:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r8, r11
    ldr r7, [sp, #0x48]
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf334:
    bl func_02006c40
    cmp r0, #0
    bne Lcf358
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r8, r11
    ldr r7, [sp, #0x48]
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf358:
    mov r8, r4
    mov r7, r4
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
    dcd data_ov003_020eb720
    dcd 0x00008de8
    dcd data_ov003_020e9318
    dcd data_ov003_020eb724
    dcd 0x0000b8dc
    dcd 0x0000fc80
    dcd 0x0000fca0
    dcd 0x0000fcc0
    dcd 0x0000fce0
    dcd data_ov003_020e2fd8
    dcd 0x0000ff86
    dcd 0x0000fffe
Lcf3a0:
    cmp r5, #0
    bne Lcf3e4
    bl func_02006c40
    cmp r0, #0
    bne Lcf3cc
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r8, r11
    ldr r7, [sp, #0x48]
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf3cc:
    mov r8, r4
    mov r7, r4
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf3e4:
    bl func_02006c40
    cmp r0, #0
    bne Lcf408
    mov r8, r4
    mov r7, r4
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf408:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r8, r11
    ldr r7, [sp, #0x48]
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf420:
    cmp r0, #1
    bne Lcf4c8
    bl func_02008c60
    cmp r0, #0
    bne Lcf48c
    cmp sb, #0x74
    addeq r0, r10, #0x200
    ldreqh r5, [r0, #0xbc]
    beq Lcf470
    cmp sb, #0x75
    addeq r0, r10, #0x200
    ldreqh r5, [r0, #0xbe]
    beq Lcf470
    cmp sb, #0x76
    addeq r0, r10, #0x200
    ldreqh r5, [r0, #0xc0]
    beq Lcf470
    cmp sb, #0x77
    addeq r0, r10, #0x200
    ldreqh r5, [r0, #0xc2]
Lcf470:
    mov r8, r5
    mov r0, r5, lsl #0x13
    mov r7, r0, lsr #0x10
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    b Lcf4c8
Lcf48c:
    sub r0, sb, #0x74
    add r0, r10, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x98]
    cmp r0, #4
    addlo r0, r10, r0, lsl #1
    addlo r0, r0, #0x200
    ldrloh r5, [r0, #0xbc]
    movhs r5, r4
    mov r0, r5, lsl #0x13
    mov r7, r0, lsr #0x10
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r8, r5
    mov r6, r0, lsr #0x10
Lcf4c8:
    ldr r0, [sp, #0x18]
    mov r2, sb, lsl #2
    add r0, r0, #0xa000
    ldrh r1, [r0, #2]
    ldr r0, [pc, #-0x16c]
    add r3, r10, r0
    mov r0, r1, lsr #1
    orr r0, r7, r0, lsl #10
    orr r1, r0, r8, lsl #12
    ldr r0, [pc, #0x28]
    str r0, [r3, r2, lsl #1]
    add r0, r3, r2, lsl #1
    strh r1, [r0, #4]
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x78
    blo Lcebf0
    add sp, sp, #0x64
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x800000c0
}