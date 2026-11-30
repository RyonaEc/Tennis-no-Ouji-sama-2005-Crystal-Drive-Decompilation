#include "types.h"

extern u8 data_ov003_020dbbe8[];
extern u8 data_ov003_020dbdd8[];
extern u8 data_ov003_020dc3f8[];
extern u8 data_ov003_020e30b0[];
extern u8 data_ov003_020e31a0[];
extern u8 data_ov003_020e32f0[];
extern u8 data_ov003_020e3464[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u8 data_ov003_020eb728[];
extern u32 func_02006c40();
extern u32 func_02008c60();
extern u32 func_0200fd40();
extern u32 func_02010358();
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_02026a04();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_0204f384(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x9c
    ldr r1, [pc, #0xfac]
    add r2, sp, #0x78
    ldr r4, [r1]
    mov r1, #0
    strb r1, [r2]
    strb r1, [r2, #1]
    strb r1, [r2, #2]
    strb r1, [r2, #3]
    strb r1, [r2, #4]
    strb r1, [r2, #5]
    strb r1, [r2, #6]
    strb r1, [r2, #7]
    strb r1, [r2, #8]
    mov sb, r0
    strb r1, [r2, #9]
    bl func_02008c60
    mov r7, #0
    ldr r0, [pc, #0xf6c]
    ldr r2, [pc, #0xf6c]
    add r3, r4, r0
    ldr r0, [pc, #0xf68]
    ldr r1, [pc, #0xf68]
    ldr r6, [r0]
    str r3, [sp, #0x6c]
    strh r7, [sp, #0x60]
    strh r7, [sp, #0x62]
    add r0, r4, #0x200
    str r2, [sp, #0x70]
    ldrh r2, [r0, #0x5e]
    ldr r0, [r1]
    add r8, r6, #0x50000
    str r0, [sp]
    cmp r2, #0
    beq L4fae4
    bl func_0200fd40
    cmp r0, #0
    mvnlt r1, #0
    mullt r1, r0, r1
    movlt r0, r1
    ldr r10, [pc, #0xf24]
    ldr r8, [pc, #0xf24]
    smull r11, r12, r10, r0
    smull r10, r11, r8, r0
    ldr sb, [pc, #0xf1c]
    ldr r5, [pc, #0xf1c]
    smull r8, r10, sb, r0
    smull r8, sb, r5, r0
    ldr r7, [pc, #0xf14]
    ldr r1, [pc, #0xf14]
    smull r5, r8, r7, r0
    smull r5, lr, r1, r0
    ldr r2, [pc, #0xf0c]
    ldr r3, [pc, #0xf0c]
    smull r5, r1, r2, r0
    str r1, [sp, #0x50]
    smull r2, r1, r3, r0
    ldr r2, [pc, #0xee0]
    str r1, [sp, #0x48]
    smull r3, r1, r2, r0
    mov r1, r1, asr #2
    mov r7, r0, lsr #0x1f
    mov r12, r12, asr #2
    mov r11, r11, asr #5
    ldr r2, [pc, #0xee4]
    add r1, r7, r1
    smull r1, r3, r2, r1
    str r1, [sp, #0x4c]
    sub r1, r0, r1
    strb r1, [sp, #0x80]
    ldr r1, [pc, #0xeac]
    add r12, r7, r12
    smull r2, r0, r1, r12
    mov r10, r10, asr #6
    mov r0, r0, asr #2
    mov r1, r12, lsr #0x1f
    add r0, r1, r0
    ldr r1, [pc, #0xeb0]
    add r11, r7, r11
    smull r0, r2, r1, r0
    sub r0, r12, r0
    mov sb, sb, asr #0xc
    ldr r1, [pc, #0xe7c]
    strb r0, [sp, #0x7f]
    smull r2, r0, r1, r11
    mov r0, r0, asr #2
    mov r1, r11, lsr #0x1f
    add r0, r1, r0
    ldr r1, [pc, #0xe84]
    mov r8, r8, asr #0xd
    smull r0, r2, r1, r0
    sub r0, r11, r0
    strb r0, [sp, #0x7e]
    ldr r0, [pc, #0xe50]
    add r10, r7, r10
    smull r1, r2, r0, r10
    mov lr, lr, asr #0x12
    mov r2, r2, asr #2
    mov r0, r10, lsr #0x1f
    add r2, r0, r2
    ldr r0, [pc, #0xe54]
    add sb, r7, sb
    smull r1, r2, r0, r2
    sub r2, r10, r1
    ldr r0, [pc, #0xe24]
    strb r2, [sp, #0x7d]
    smull r1, r2, r0, sb
    mov r2, r2, asr #2
    mov r0, sb, lsr #0x1f
    add r2, r0, r2
    ldr r0, [pc, #0xe2c]
    add r8, r7, r8
    smull r1, r2, r0, r2
    sub r2, sb, r1
    ldr r0, [pc, #0xdfc]
    strb r2, [sp, #0x7c]
    smull r1, r2, r0, r8
    mov r2, r2, asr #2
    mov r0, r8, lsr #0x1f
    add r2, r0, r2
    ldr r0, [pc, #0xe04]
    add lr, r7, lr
    smull r1, r2, r0, r2
    sub r2, r8, r1
    ldr r0, [pc, #0xdd4]
    strb r2, [sp, #0x7b]
    smull r1, r2, r0, lr
    mov r2, r2, asr #2
    mov r0, lr, lsr #0x1f
    add r2, r0, r2
    ldr r0, [pc, #0xddc]
    mov r5, #0
    smull r1, r2, r0, r2
    sub r2, lr, r1
    ldr r0, [sp, #0x50]
    str r3, [sp, #0x40]
    mov r0, r0, asr #0x16
    str r0, [sp, #0x50]
    add r0, r7, r0
    ldr r1, [pc, #0xd98]
    strb r2, [sp, #0x7a]
    str r0, [sp, #0x50]
    smull r0, r2, r1, r0
    ldr r0, [sp, #0x50]
    mov r2, r2, asr #2
    mov r0, r0, lsr #0x1f
    add r2, r0, r2
    ldr r0, [pc, #0xd98]
    mov r3, r5
    smull r1, r2, r0, r2
    ldr r0, [sp, #0x50]
    sub r2, r0, r1
    ldr r0, [sp, #0x48]
    ldr r1, [pc, #0xd60]
    mov r0, r0, asr #0x19
    str r0, [sp, #0x48]
    add r0, r7, r0
    strb r2, [sp, #0x79]
    str r0, [sp, #0x48]
    smull r0, r2, r1, r0
    ldr r0, [sp, #0x48]
    mov r2, r2, asr #2
    mov r0, r0, lsr #0x1f
    add r2, r0, r2
    ldr r0, [pc, #0xd54]
    smull r1, r2, r0, r2
    ldr r0, [sp, #0x48]
    sub r2, r0, r1
    strb r2, [sp, #0x78]
    add r2, sp, #0x78
    mov r1, #0xa
L4f634:
    ldrb r0, [r2, r3]
    cmp r0, #0
    addeq r0, r5, #1
    moveq r0, r0, lsl #0x10
    movne r3, r1
    moveq r5, r0, lsr #0x10
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo L4f634
    mov sb, #0x158
    mov r3, #0x200
    mov r8, #0
L4f66c:
    add r7, r4, sb, lsl #1
    mov r2, sb, lsr #0x1f
    add r0, r7, #0x8d00
    rsb r1, r2, sb, lsl #30
    strh r8, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r7, #0x8000
    streq r3, [r0, #0xde8]
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x190
    blo L4f66c
    ldr r0, [pc, #0xcd0]
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0xcc0]
    mov r1, #0x180
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xcb0]
    mov r1, #0xc00
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0xca0]
    mov r1, #0xc800
    add r0, r6, r0
    mov r2, #0xc00
    bl func_02023df8
    ldr r0, [pc, #0xc90]
    mov r1, #0x300
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0xc84]
    mov r1, #0xd600
    add r0, r6, r0
    mov r2, #0x300
    bl func_02023df8
    ldr r0, [pc, #0xc34]
    mov r7, #0
    str r0, [sp, #0x70]
    strh r7, [sp, #0x60]
    strh r7, [sp, #0x62]
    strh r7, [sp, #0x74]
    strh r7, [sp, #0x76]
    mov sb, #0x640
    mov r8, #0x62
    mov r0, #0x50
    str r0, [sp, #4]
    mov r0, #0x8a
    str r0, [sp, #8]
    mov r0, #0x40
    str r0, [sp, #0xc]
    mov r0, #0x80
    str r0, [sp, #0x10]
    mov r0, #0xc
    str r0, [sp, #0x14]
L4f758:
    ldr r0, [sp, #4]
    ldr r1, [sp, #8]
    mov r2, r8
    add r3, sp, #0x60
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r4
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldrsh r2, [sp, #0x64]
    add r11, r1, #0xa000
    mov r1, sb, lsl #0xf
    str r2, [r10, #0xff0]
    ldrsh r12, [sp, #0x66]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x14]
    str r12, [r10, #0xff4]
    ldr r12, [sp, #0xc]
    mov r2, r7
    str r12, [r10, #0xfe8]
    ldr r12, [sp, #0x10]
    str r12, [r10, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x76]
    ldrh r2, [sp, #0x74]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x74]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x64
    blo L4f758
    ldr r1, [pc, #0xb58]
    mov r8, #0
    mov r0, #8
    str r1, [sp, #0x70]
    strh r8, [sp, #0x60]
    strh r8, [sp, #0x62]
    strh r0, [sp, #0x74]
    strh r8, [sp, #0x76]
    mov sb, #0x59
    mov r0, #0x6b0
    str r0, [sp, #0x18]
    mov r7, #0xa2
    mov r0, #0x40
    str r0, [sp, #0x1c]
    mov r0, #0x90
    str r0, [sp, #0x20]
    mov r0, #0xc
    str r0, [sp, #0x24]
L4f830:
    sub r0, sb, #0x59
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r5, r1
    bhi L4f890
    add r0, sp, #0x78
    ldrb r2, [r0, r1]
    mov r0, r1, lsl #3
    add r1, r0, #0x64
    ldr r0, [pc, #0xb2c]
    add r3, sp, #0x60
    add r0, r0, r2, lsl #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    mov r1, r7
    mov r2, sb
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, sb, r1, r4
    add r2, r1, #0x9000
    str r0, [r2, #0xff8]
    b L4f8c4
L4f890:
    mov r0, r1, lsl #3
    add r0, r0, #0x64
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    mov r1, r7
    mov r2, sb
    add r3, sp, #0x60
    ldr r10, [sp, #0x18]
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, sb, r1, r4
    add r2, r1, #0x9000
    str r0, [r2, #0xff8]
L4f8c4:
    mov r2, r10, lsl #0xf
    mov r3, r2, lsr #0x10
    ldrsh r2, [sp, #0x64]
    add r10, r1, #0x9000
    add r11, r1, #0xa000
    str r2, [r10, #0xff0]
    ldrsh r12, [sp, #0x66]
    ldr r1, [sp, #0x24]
    mov r2, r8
    str r12, [r10, #0xff4]
    ldr r12, [sp, #0x1c]
    str r12, [r10, #0xfe8]
    ldr r12, [sp, #0x20]
    str r12, [r10, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x62
    blo L4f830
    ldrb r0, [sp, #0x78]
    ldr r1, [pc, #0xa68]
    mov r2, #0
    add r0, r1, r0, lsl #1
    ldr r3, [pc, #0xa18]
    mov r0, r0, lsl #0x10
    mov r1, #8
    str r3, [sp, #0x70]
    strh r2, [sp, #0x60]
    strh r2, [sp, #0x62]
    strh r1, [sp, #0x74]
    strh r2, [sp, #0x76]
    mov r5, r0, lsr #0x10
    bl func_0200fd40
    cmp r0, #0
    bge L4f978
    add r3, sp, #0x60
    mov r0, #0x5c
    mov r1, #0xa2
    mov r2, #0x58
    bl func_ov003_02051fb4
    add r1, r4, #0xa000
    str r0, [r1, #0x998]
    b L4f994
L4f978:
    add r3, sp, #0x60
    mov r0, #0
    mov r1, #0xc0
    mov r2, #0x58
    bl func_ov003_02051fb4
    add r1, r4, #0xa000
    str r0, [r1, #0x998]
L4f994:
    ldrsh r2, [sp, #0x64]
    add r8, r4, #0x9a0
    add r1, r8, #0x9000
    str r2, [r1, #0xff0]
    ldrsh r7, [sp, #0x66]
    mov r2, r5, lsl #0xf
    mov r3, #0x40
    str r7, [r1, #0xff4]
    str r3, [r1, #0xfe8]
    mov r3, #0x90
    str r3, [r1, #0xfec]
    mov r3, r2, lsr #0x10
    add r5, r8, #0xa000
    mov r1, #0xc
    mov r2, #0
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    add r0, sp, #0x54
    bl func_02010358
    mov r1, #0
    ldr r2, [pc, #0x95c]
    mov r0, #2
    strh r0, [sp, #0x74]
    str r2, [sp, #0x70]
    strh r1, [sp, #0x60]
    strh r1, [sp, #0x62]
    add r0, r4, #0x200
    ldrh r0, [r0, #0x4c]
    mov sb, #0x6a0
    cmp r0, #0
    bne L4fa2c
    ldrb r2, [sp, #0x54]
    ldr r0, [pc, #0x974]
    mov r1, #0xd400
    add r0, r0, r2, lsl #9
    add r0, r6, r0
    mov r2, #0x200
    bl func_02023df8
L4fa2c:
    mov r7, #0
    strh r7, [sp, #0x76]
    mov r8, #0x56
    mov r0, #0x5f
    str r0, [sp, #0x28]
    mov r0, #0x93
    str r0, [sp, #0x2c]
    mov r6, #0x40
    mov r5, #0x90
    mov r0, #0xc
    str r0, [sp, #0x30]
L4fa58:
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    mov r2, r8
    add r3, sp, #0x60
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r4
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldrsh r2, [sp, #0x64]
    add r11, r1, #0xa000
    mov r1, sb, lsl #0xf
    str r2, [r10, #0xff0]
    ldrsh r12, [sp, #0x66]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x30]
    str r12, [r10, #0xff4]
    str r6, [r10, #0xfe8]
    str r5, [r10, #0xfec]
    mov r2, r7
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x76]
    ldrh r2, [sp, #0x74]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x74]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x58
    blo L4fa58
    b L50450
L4fae4:
    mov r3, r7
    add r1, sp, #0x82
    mov r5, r7
L4faf0:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r2, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r5, [r1, r2]
    cmp r3, #0xa
    blo L4faf0
    cmp sb, #0x62
    bgt L4fc2c
    cmp sb, #0x62
    bge L4ffe8
    cmp sb, #0x4e
    bgt L4fc20
    subs r0, sb, #0x13
    addpl pc, pc, r0, lsl #2
    b L50064
    b L4fc4c
    b L4fc4c
    b L50064
    b L4fc4c
    b L4fc4c
    b L50064
    b L4fcfc
    b L4fcfc
    b L50064
    b L4fd4c
    b L4fd4c
    b L50064
    b L4fe30
    b L50064
    b L4fe30
    b L50064
    b L4fc64
    b L4fc64
    b L50064
    b L4fcdc
    b L4fcdc
    b L50064
    b L4fe04
    b L4fe04
    b L50064
    b L4fd6c
    b L4fd6c
    b L50064
    b L50064
    b L50064
    b L50064
    b L50064
    b L50064
    b L50064
    b L50064
    b L50064
    b L50064
    b L50064
    b L50064
    b L50064
    b L50064
    b L50064
    b L50064
    b L4ff34
    b L4ff34
    b L50064
    b L4fe8c
    b L4fe8c
    b L50064
    b L4ff7c
    b L4ff7c
    b L50064
    b L4ff58
    b L4ff58
    b L50064
    b L4ffa0
    b L4ffa0
    b L50064
    b L5000c
    b L5000c
L4fc20:
    cmp sb, #0x61
    beq L4ffe8
    b L50064
L4fc2c:
    cmp sb, #0x64
    bgt L4fc40
    cmp sb, #0x64
    beq L4ffc4
    b L50064
L4fc40:
    cmp sb, #0x65
    beq L4ffc4
    b L50064
L4fc4c:
    ldr r0, [pc, #0x740]
    strh r5, [sp, #0x74]
    str r0, [sp, #0x70]
    mov sb, #0xb80
    mov r10, #0x5f
    b L5007c
L4fc64:
    ldr r1, [pc, #0x72c]
    mov r0, #2
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    bl func_02006c40
    add r1, r4, #0x200
    strh r0, [r1, #0x6c]
    bl func_02006c40
    cmp r0, #0
    beq L4fcb0
    mov r0, #1
    mov r5, #0
    strh r0, [sp, #0x86]
    strh r0, [sp, #0x88]
    strh r0, [sp, #0x8a]
    strh r5, [sp, #0x74]
    mov sb, #0xb80
    mov r10, #0x5c
    b L4fcd4
L4fcb0:
    mov r0, #2
    strh r0, [sp, #0x74]
    mov r5, #0x880
    mov sb, #0xb80
    mov r10, #0x60
    bl func_02008c60
    cmp r0, #0
    movne r0, #1
    strneh r0, [sp, #0x8c]
L4fcd4:
    mov r7, #6
    b L5007c
L4fcdc:
    ldr r1, [pc, #0x6b0]
    mov r0, #0xa
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0x1700
    mov sb, #0xb80
    mov r10, #0x5f
    b L5007c
L4fcfc:
    ldr r1, [pc, #0x690]
    mov r0, #0xf
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    add r0, r4, #0x200
    ldrh r1, [r0, #0x44]
    mov r0, #3
    ldr r2, [pc, #0x67c]
    mul r3, r1, r0
    ldr r1, [r2, r3, lsl #2]
    add r0, r3, #1
    strh r1, [sp, #0x74]
    ldr r0, [r2, r0, lsl #2]
    add r1, r3, #2
    add r0, r0, #0x5a
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    ldr r5, [r2, r1, lsl #2]
    mov sb, #0x1280
    b L5007c
L4fd4c:
    ldr r1, [pc, #0x640]
    mov r0, #0x17
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0x3400
    mov sb, #0x1180
    mov r10, #0x62
    b L5007c
L4fd6c:
    ldr r1, [pc, #0x620]
    mov r0, #0x25
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0x5600
    mov sb, #0x1080
    mov r10, #0x63
    bl func_02008c60
    cmp r0, #0
    bne L4fddc
    add r0, r4, #0x200
    ldrh r0, [r0, #0x44]
    cmp r0, #0xa
    moveq r0, #1
    streqh r0, [sp, #0x90]
    add r0, r4, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    bne L5007c
    ldrh r1, [r0, #0x52]
    ldr r0, [pc, #0x5dc]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    movls r0, #1
    strlsh r0, [sp, #0x90]
    b L5007c
L4fddc:
    add r0, r4, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, [pc, #0x5b4]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    movls r0, #1
    strlsh r0, [sp, #0x90]
    b L5007c
L4fe04:
    ldr r1, [pc, #0x588]
    mov r0, #0x1f
    strh r0, [sp, #0x74]
    str r1, [sp, #0x70]
    add r0, r4, #0x200
    ldrh r0, [r0, #0x6c]
    ldr r5, [pc, #0x580]
    mov sb, #0x1100
    cmp r0, #0
    mov r10, #0x60
    b L5007c
L4fe30:
    add r0, r4, #0x200
    ldrh r0, [r0, #0x44]
    cmp r0, #0
    bne L4fe68
    ldr r0, [pc, #0x560]
    strh r5, [sp, #0x74]
    str r0, [sp, #0x70]
    mov sb, #0xa80
    bl func_02006c40
    cmp r0, #0
    moveq r10, #0x5f
    movne r10, #0x5e
    mov r7, #2
    b L5007c
L4fe68:
    ldr r1, [pc, #0x538]
    mov r0, #0x14
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0x3180
    mov sb, #0xb80
    mov r10, #0x5f
    mov r7, #2
    b L5007c
L4fe8c:
    bl func_02008c60
    cmp r0, #0
    beq L4fea4
    bl func_02008c60
    cmp r0, #1
    bne L4fec8
L4fea4:
    ldr r1, [pc, #0x4fc]
    mov r0, #5
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0xa80
    mov sb, #0x980
    mov r10, #0x5e
    mov r7, #2
    b L5007c
L4fec8:
    add r0, r4, #0x200
    ldrh r0, [r0, #0x44]
    cmp r0, #0
    beq L4ff10
    ldr r2, [pc, #0x4b8]
    mov r0, #1
    mov r1, #2
    strh r1, [sp, #0x74]
    mov r5, #0
    str r2, [sp, #0x70]
    strh r0, [sp, #0x86]
    strh r0, [sp, #0x88]
    strh r0, [sp, #0x8a]
    strh r5, [sp, #0x74]
    mov sb, #0xb80
    mov r10, #0x5c
    mov r7, #6
    b L5007c
L4ff10:
    ldr r1, [pc, #0x490]
    mov r0, #5
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0xa80
    mov sb, #0x980
    mov r10, #0x5e
    mov r7, #2
    b L5007c
L4ff34:
    ldr r1, [pc, #0x46c]
    mov r0, #0x14
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0x3180
    mov sb, #0xb80
    mov r10, #0x5f
    mov r7, #2
    b L5007c
L4ff58:
    ldr r1, [pc, #0x448]
    mov r0, #0xf
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0x2700
    mov sb, #0xb80
    mov r10, #0x5f
    mov r7, #2
    b L5007c
L4ff7c:
    ldr r1, [pc, #0x424]
    mov r0, #9
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0x1400
    mov sb, #0x980
    mov r10, #0x5d
    mov r7, #2
    b L5007c
L4ffa0:
    ldr r1, [pc, #0x404]
    mov r0, #0xc
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0x1800
    mov sb, #0x1080
    mov r10, #0x60
    mov r7, #3
    b L5007c
L4ffc4:
    ldr r1, [pc, #0x3e0]
    mov r0, #0x19
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0x3600
    mov sb, #0x1180
    mov r10, #0x60
    mov r7, #3
    b L5007c
L4ffe8:
    ldr r1, [pc, #0x3b8]
    mov r0, #0x19
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0x3d00
    mov sb, #0xf80
    mov r10, #0x5d
    mov r7, #2
    b L5007c
L5000c:
    add r0, r4, #0x100
    ldrh r0, [r0, #0x34]
    cmp r0, #0
    bne L50040
    ldr r1, [pc, #0x38c]
    mov r0, #0x27
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    ldr r5, [pc, #0x380]
    mov sb, #0xd80
    mov r10, #0x60
    mov r7, #4
    b L5007c
L50040:
    ldr r1, [pc, #0x360]
    mov r0, #0x14
    str r1, [sp, #0x70]
    strh r0, [sp, #0x74]
    mov r5, #0x3180
    mov sb, #0xb80
    mov r10, #0x5f
    mov r7, #2
    b L5007c
L50064:
    ldr r0, [pc, #0x328]
    mov r5, #0
    mov sb, r5
    str r0, [sp, #0x70]
    strh r5, [sp, #0x74]
    mov r10, #0x5a
L5007c:
    mov r11, #0x158
    mov r1, #0x200
    mov r3, #0
L50088:
    add r2, r4, r11, lsl #1
    add r12, r2, #0x8d00
    mov r0, r11, lsr #0x1f
    strh r3, [r12, #0xe8]
    rsb r12, r0, r11, lsl #30
    adds r0, r0, r12, ror #30
    addeq r0, r2, #0x8000
    streq r1, [r0, #0xde8]
    add r0, r11, #1
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    cmp r11, #0x190
    blo L50088
    ldr r0, [pc, #0x2f4]
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x2e4]
    mov r1, #0x180
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023f7c
    mov r0, #0
    str r0, [sp, #0x5c]
    ldr r0, [sp, #0x5c]
    ldr r1, [pc, #0x2c8]
    mov r2, #0x1200
    bl func_02026a04
    cmp r7, #2
    bhs L5012c
    ldr r0, [pc, #0x2b8]
    mov r1, sb
    add r0, r5, r0
    add r5, r6, r0
    mov r0, r5
    bl func_02025c94
    mov r0, r5
    mov r2, sb
    mov r1, #0xc800
    bl func_02023df8
    b L50240
L5012c:
    cmp r7, #2
    bne L50164
    ldr r0, [pc, #0x284]
    mov r1, sb
    add r0, r5, r0
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x274]
    mov r2, sb
    add r0, r5, r0
    add r0, r6, r0
    mov r1, #0xc800
    bl func_02023df8
    b L50240
L50164:
    cmp r7, #3
    bne L5019c
    ldr r0, [pc, #0x24c]
    mov r1, sb
    add r0, r5, r0
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x240]
    mov r2, sb
    add r0, r5, r0
    add r0, r6, r0
    mov r1, #0xc800
    bl func_02023df8
    b L50240
L5019c:
    cmp r7, #4
    bne L501d4
    ldr r0, [pc, #0x214]
    mov r1, sb
    add r0, r5, r0
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x20c]
    mov r2, sb
    add r0, r5, r0
    add r0, r8, r0
    mov r1, #0xc800
    bl func_02023df8
    b L50240
L501d4:
    cmp r7, #5
    bne L5020c
    ldr r0, [pc, #0x1dc]
    mov r1, sb
    add r0, r5, r0
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x1d8]
    mov r2, sb
    add r0, r5, r0
    add r0, r6, r0
    mov r1, #0xc800
    bl func_02023df8
    b L50240
L5020c:
    cmp r7, #6
    bne L50240
    ldr r0, [pc, #0x1b8]
    mov r1, sb
    add r2, r5, r0
    ldr r0, [sp]
    add r5, r0, r2
    mov r0, r5
    bl func_02025c94
    mov r0, r5
    mov r2, sb
    mov r1, #0xc800
    bl func_02023df8
L50240:
    mov r7, #0
    strh r7, [sp, #0x60]
    strh r7, [sp, #0x62]
    strh r7, [sp, #0x76]
    mov sb, #0x640
    mov r8, #0x5a
    mov r11, #0xc0
    mov r0, #0x50
    str r0, [sp, #0x34]
    mov r0, #0x8a
    str r0, [sp, #0x38]
    mov r6, #0x40
    mov r5, #0x80
    mov r0, #0xc
    str r0, [sp, #0x3c]
L5027c:
    cmp r8, r10
    bhs L503d8
    sub r0, r8, #0x5a
    mov r1, r0, lsl #1
    add r0, sp, #0x82
    ldrh r0, [r0, r1]
    cmp r0, #0
    bne L502c4
    ldr r0, [sp, #0x34]
    ldr r1, [sp, #0x38]
    mov r2, r8
    add r3, sp, #0x60
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r8, r1, r4
    add r1, r2, #0x9000
    str r0, [r1, #0xff8]
    b L502e8
L502c4:
    mov r0, r7
    mov r1, r11
    mov r2, r8
    add r3, sp, #0x60
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r8, r1, r4
    add r1, r2, #0x9000
    str r0, [r1, #0xff8]
L502e8:
    ldrsh r3, [sp, #0x64]
    add r1, r2, #0x9000
    add r2, r2, #0xa000
    str r3, [r1, #0xff0]
    ldrsh r12, [sp, #0x66]
    mov r3, sb, lsl #0xf
    mov r3, r3, lsr #0x10
    str r12, [r1, #0xff4]
    str r6, [r1, #0xfe8]
    str r5, [r1, #0xfec]
    strh r3, [r2, #2]
    ldr r1, [sp, #0x3c]
    mov r2, r7
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x76]
    ldrh r1, [sp, #0x74]
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r0, r1, #1
    strh r0, [sp, #0x74]
    b L5043c
    dcd data_ov003_020eb720
    dcd 0x00008de8
    dcd data_ov003_020e30b0
    dcd data_ov003_020eb724
    dcd data_ov003_020eb728
    dcd 0x66666667
    dcd 0x51eb851f
    dcd 0x10624dd3
    dcd 0x68db8bad
    dcd 0x14f8b589
    dcd 0x431bde83
    dcd 0x6b5fca6b
    dcd 0x55e63b89
    dcd 0x0000000a
    dcd 0x00048b20
    dcd 0x00048b40
    dcd 0x00049d80
    dcd 0x00049d40
    dcd 0x000006b2
    dcd 0x000006c4
    dcd 0x00049740
    dcd data_ov003_020e3464
    dcd data_ov003_020dbbe8
    dcd data_ov003_020dbdd8
    dcd 0x0000fffe
    dcd 0x00004580
    dcd data_ov003_020e31a0
    dcd data_ov003_020e32f0
    dcd data_ov003_020dc3f8
    dcd 0x00006280
    dcd 0x000387c0
    dcd 0x0660c800
    dcd 0x000387e0
    dcd 0x0003fd00
    dcd 0x000444a0
    dcd 0x0001fb00
    dcd 0x0004a060
    dcd 0x00004060
L503d8:
    mov r0, r7
    mov r1, r11
    mov r2, r8
    add r3, sp, #0x60
    strh r7, [sp, #0x74]
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r4
    add r12, r1, #0x9000
    str r0, [r12, #0xff8]
    ldrsh r2, [sp, #0x64]
    add r1, r1, #0xa000
    str r1, [sp, #0x44]
    str r2, [r12, #0xff0]
    ldrsh lr, [sp, #0x66]
    mov r1, sb, lsl #0xf
    mov r3, r1, lsr #0x10
    str lr, [r12, #0xff4]
    str r6, [r12, #0xfe8]
    str r5, [r12, #0xfec]
    ldr r12, [sp, #0x44]
    ldr r1, [sp, #0x3c]
    mov r2, r7
    strh r3, [r12, #2]
    bl func_ov003_020520a0
L5043c:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x64
    blo L5027c
L50450:
    mov r0, #0
    add sp, sp, #0x9c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}