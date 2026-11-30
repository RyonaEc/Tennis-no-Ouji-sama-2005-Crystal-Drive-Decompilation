#include "types.h"

extern u8 data_ov003_020dcfac[];
extern u8 data_ov003_020dfa70[];
extern u8 data_ov003_020dfaa0[];
extern u8 data_ov003_020e3788[];
extern u8 data_ov003_020e380c[];
extern u8 data_ov003_020e3a7c[];
extern u8 data_ov003_020e48ec[];
extern u8 data_ov003_020e54e0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006cd0();
extern u32 func_02006d24();
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov003_0204e46c();
extern u32 func_ov003_02050f3c();
extern u32 func_ov003_0205108c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_020564b4();
extern u32 func_ov003_020ad024();
asm void func_ov003_020ada28(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x10c
    ldr r2, [pc, #0xff4]
    ldr r1, [pc, #0xff4]
    ldr r10, [r2]
    ldr r5, [r1]
    mov r4, #0
    ldr r2, [pc, #0xfe8]
    ldr r3, [pc, #0xfe8]
    add r2, r10, r2
    ldr r1, [pc, #0xfe4]
    cmp r0, #0
    add r0, r10, r1
    str r2, [sp, #0x80]
    str r3, [sp, #0x84]
    strh r4, [sp, #0x74]
    strh r4, [sp, #0x76]
    str r0, [sp]
    add r6, r5, #0x50000
    bne Ladeac
    mov r0, #8
    bl func_020209c8
    ldr r3, [pc, #0xfb8]
    ldr r0, [pc, #0xfb8]
    ldr r2, [r3]
    mov r8, r4
    ldr r1, [pc, #0xfb0]
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r7, r8
    mov r3, #0x200
Ladaa8:
    add r4, r10, r8, lsl #1
    mov r2, r8, lsr #0x1f
    add r0, r4, #0x8d00
    rsb r1, r2, r8, lsl #30
    strh r7, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r4, #0x8000
    streq r3, [r0, #0xde8]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x200
    blo Ladaa8
    add r0, r10, #0x300
    ldrh r1, [r0, #0x52]
    cmp r1, #0
    beq Ladb04
    ldr r0, [pc, #0xf58]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Ladb18
Ladb04:
    ldr r0, [pc, #0xf44]
    mov r1, #0xc8
    add r0, r5, r0
    bl func_ov003_02050f3c
    b Ladb50
Ladb18:
    cmp r1, #4
    bne Ladb40
    ldr r0, [r10, #0x354]
    cmp r0, #0
    beq Ladb40
    ldr r0, [pc, #0xf1c]
    mov r1, #0xc8
    add r0, r5, r0
    bl func_ov003_02050f3c
    b Ladb50
Ladb40:
    ldr r0, [pc, #0xf0c]
    mov r1, #0xc8
    add r0, r5, r0
    bl func_ov003_0205108c
Ladb50:
    ldr r0, [pc, #0xefc]
    mov r1, #0xd0
    add r0, r5, r0
    bl func_ov003_0205108c
    ldr r0, [pc, #0xef0]
    mov r1, #0x1e0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xee0]
    mov r1, #0
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xed0]
    mov r1, #0
    add r0, r6, r0
    mov r2, #0x1340
    bl func_02023df8
    ldr r0, [pc, #0xec0]
    mov r1, #0x20
    add r0, r6, r0
    mov r2, r1
    bl func_02023f7c
    ldr r0, [pc, #0xeb0]
    mov r1, #0x12c0
    add r0, r6, r0
    mov r2, #0x300
    bl func_02023df8
    ldr r0, [pc, #0xea0]
    mov r1, #0x40
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xe90]
    mov r1, #0x3e80
    add r0, r6, r0
    mov r2, #0x100
    bl func_02023df8
    ldr r0, [pc, #0xe78]
    mov r1, #0x40
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [pc, #0xe6c]
    ldr r1, [pc, #0xe6c]
    add r0, r6, r0
    mov r2, #0x800
    bl func_02023df8
    ldr r0, [pc, #0xe50]
    mov r1, #0x40
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [sp]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x20]
    cmp r0, #0
    bne Ladc54
    ldr r0, [pc, #0xe38]
    mov r1, #0x4b00
    add r0, r6, r0
    mov r2, #0x120
    bl func_02023df8
    b Ladc88
Ladc54:
    cmp r0, #1
    bne Ladc74
    ldr r0, [pc, #0xe1c]
    mov r1, #0x4b00
    add r0, r6, r0
    mov r2, #0x120
    bl func_02023df8
    b Ladc88
Ladc74:
    ldr r0, [pc, #0xe08]
    mov r1, #0x4b00
    add r0, r6, r0
    mov r2, #0x120
    bl func_02023df8
Ladc88:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #3
    bne Ladcfc
    ldr r0, [sp]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x22]
    cmp r0, #3
    bne Ladcc4
    ldr r0, [pc, #0xdc8]
    ldr r1, [pc, #0xdd0]
    add r0, r6, r0
    mov r2, #0x120
    bl func_02023df8
    b Ladd54
Ladcc4:
    cmp r0, #4
    bne Ladce4
    ldr r0, [pc, #0xdac]
    ldr r1, [pc, #0xdb0]
    add r0, r6, r0
    mov r2, #0x120
    bl func_02023df8
    b Ladd54
Ladce4:
    ldr r0, [pc, #0xd98]
    ldr r1, [pc, #0xd98]
    add r0, r6, r0
    mov r2, #0x120
    bl func_02023df8
    b Ladd54
Ladcfc:
    ldr r0, [r10, #0x354]
    cmp r0, #0
    bne Ladd20
    ldr r0, [pc, #0xd60]
    ldr r1, [pc, #0xd74]
    add r0, r6, r0
    mov r2, #0x100
    bl func_02023df8
    b Ladd54
Ladd20:
    cmp r0, #1
    bne Ladd40
    ldr r0, [pc, #0xd50]
    ldr r1, [pc, #0xd54]
    add r0, r6, r0
    mov r2, #0x120
    bl func_02023df8
    b Ladd54
Ladd40:
    ldr r0, [pc, #0xd3c]
    ldr r1, [pc, #0xd3c]
    add r0, r6, r0
    mov r2, #0x120
    bl func_02023df8
Ladd54:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne Laedac
    mov r0, #0
    bl func_ov003_020ad024
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #1
    bne Lade14
    add r0, r10, #0x100
    ldrh r2, [r0, #0x28]
    add r3, sp, #0x8c
    mov r0, #0
    mov r1, #2
    bl func_ov003_020564b4
    ldr r0, [pc, #0xcf0]
    mov r1, #0x20
    bl func_02025c94
    ldr r0, [pc, #0xce4]
    mov r1, #0x120
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [sp, #0x8c]
    mov r1, #0x400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [sp, #0x8c]
    mov r1, #0x2580
    add r0, r6, r0
    mov r2, #0x400
    bl func_02023df8
    add r0, r10, #0x100
    ldrh r2, [r0, #0x2a]
    mov r0, #0
    mov r1, #2
    add r3, sp, #0x8c
    bl func_ov003_020564b4
    ldr r0, [sp, #0x8c]
    mov r1, #0x400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [sp, #0x8c]
    mov r1, #0x2980
    add r0, r6, r0
    mov r2, #0x400
    bl func_02023df8
    b Laedac
Lade14:
    add r0, r10, #0x100
    ldrh r2, [r0, #0x2a]
    add r3, sp, #0x8c
    mov r0, #0
    mov r1, #2
    bl func_ov003_020564b4
    ldr r0, [pc, #0xc58]
    mov r1, #0x20
    bl func_02025c94
    ldr r0, [pc, #0xc4c]
    mov r1, #0x120
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, [sp, #0x8c]
    mov r1, #0x400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [sp, #0x8c]
    mov r1, #0x2580
    add r0, r6, r0
    mov r2, #0x400
    bl func_02023df8
    add r0, r10, #0x100
    ldrh r2, [r0, #0x28]
    mov r0, #0
    mov r1, #2
    add r3, sp, #0x8c
    bl func_ov003_020564b4
    ldr r0, [sp, #0x8c]
    mov r1, #0x400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [sp, #0x8c]
    mov r1, #0x2980
    add r0, r6, r0
    mov r2, #0x400
    bl func_02023df8
    b Laedac
Ladeac:
    ldr r0, [pc, #0xbdc]
    mov r8, r4
    str r0, [sp, #0x84]
    strh r4, [sp, #0x74]
    strh r4, [sp, #0x76]
    strh r4, [sp, #0x88]
    strh r4, [sp, #0x8a]
    str r4, [sp, #4]
    mov r5, r4
    mov r7, #2
    mov r6, #0x22
    mov r0, #0x100
    str r0, [sp, #8]
    mov r0, #0xc0
    str r0, [sp, #0xc]
    mov r0, #1
    str r0, [sp, #0x10]
Ladef0:
    mov r1, r8, lsr #0x1f
    rsb r0, r1, r8, lsl #31
    adds r0, r1, r0, ror #31
    bne Ladf20
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #3
    moveq r4, r6
    ldrne r4, [sp, #4]
    streqh r7, [sp, #0x88]
    movne r0, r4
    strneh r0, [sp, #0x88]
Ladf20:
    ldr r0, [sp, #8]
    ldr r1, [sp, #0xc]
    mov r2, r8
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r2, [sp, #0x78]
    add r11, r1, #0xa000
    mov r1, r4, lsl #0xf
    str r2, [sb, #0xff0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r1, lsr #0x10
    ldr r2, [sp, #0x10]
    str r12, [sb, #0xff4]
    str r5, [sb, #0xfe8]
    str r5, [sb, #0xfec]
    mov r1, r5
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r8, #1
    add r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xc
    blo Ladef0
    ldr r0, [pc, #0xae0]
    mov r7, #0
    str r0, [sp, #0x84]
    strh r7, [sp, #0x74]
    strh r7, [sp, #0x76]
    strh r7, [sp, #0x88]
    strh r7, [sp, #0x8a]
    mov r8, #0xc
    mov r0, #0x74
    str r0, [sp, #0x18]
    mov r0, #0x64
    str r0, [sp, #0x14]
    mov r4, #0x54
    mov r5, #0x44
    mov r0, #0xc0
    str r0, [sp, #0x1c]
    mov r0, #1
    str r0, [sp, #0x20]
    mov r6, #4
Ladff4:
    strh r6, [sp, #0x88]
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    moveq sb, r5
    beq Lae024
    cmp r0, #1
    moveq sb, r4
    beq Lae024
    cmp r0, #2
    ldreq sb, [sp, #0x14]
    ldrne sb, [sp, #0x18]
Lae024:
    ldr r1, [sp, #0x1c]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, sb, lsl #0xf
    mov r3, r1, lsr #0x10
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r12, [sp, #0x78]
    ldr r2, [sp, #0x20]
    add r11, r1, #0xa000
    str r12, [sb, #0xff0]
    ldrsh r12, [sp, #0x7a]
    mov r1, r7
    str r12, [sb, #0xff4]
    str r7, [sb, #0xfe8]
    str r7, [sb, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x16
    blo Ladff4
    ldr r2, [pc, #0x9fc]
    mov r1, #0
    add r0, sp, #0xac
    str r2, [sp, #0x84]
    strh r1, [sp, #0x74]
    strh r1, [sp, #0x76]
    strh r1, [sp, #0x88]
    strh r1, [sp, #0x8a]
    bl func_02006d24
    mov r0, #1
    mov r8, #0x64
    mov r6, #0xa
    mov r7, #0
    mov r5, #0xaa
    mov r4, #0xc0
    str r0, [sp, #0x24]
Lae0d0:
    ldrb r0, [sp, #0xac]
    cmp r0, #0
    beq Lae104
    strh r7, [sp, #0x88]
    cmp r0, #2
    bne Lae0f0
    cmp r8, #0x69
    streqh r6, [sp, #0x88]
Lae0f0:
    cmp r0, #1
    bne Lae108
    cmp r8, #0x6f
    streqh r6, [sp, #0x88]
    b Lae108
Lae104:
    strh r7, [sp, #0x88]
Lae108:
    ldrh r1, [sp, #0x88]
    ldr r0, [sp]
    sub r2, r8, #0x64
    add r0, r0, r2, lsl #1
    cmp r1, #0xa
    ldrh r0, [r0, #0x58]
    moveq sb, r5
    beq Lae140
    cmp r0, #0xa
    movlo r0, r0, lsl #1
    addlo r0, r0, #0x96
    movlo r0, r0, lsl #0x10
    movlo sb, r0, lsr #0x10
    ldrhs sb, [pc, #0x954]
Lae140:
    mov r0, r7
    mov r1, r4
    mov r2, r8
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, sb, lsl #0xf
    mov r3, r1, lsr #0x10
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r12, [sp, #0x78]
    add r11, r1, #0xa000
    ldr r1, [sp, #0x24]
    str r12, [sb, #0xff0]
    ldrsh r12, [sp, #0x7a]
    mov r2, r1
    str r12, [sb, #0xff4]
    str r7, [sb, #0xfe8]
    str r7, [sb, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x70
    blo Lae0d0
    ldr r2, [pc, #0x8e0]
    mov r1, #0
    add r0, sp, #0x9c
    str r2, [sp, #0x84]
    strh r1, [sp, #0x74]
    strh r1, [sp, #0x76]
    strh r1, [sp, #0x88]
    strh r1, [sp, #0x8a]
    bl func_02006cd0
    mov r0, #0xc0
    str r0, [sp, #0x28]
    mov r0, #1
    mov r8, #0x28
    add r5, sp, #0x9c
    mov r6, #5
    mov r4, #0xa
    mov r7, #0
    str r0, [sp, #0x2c]
Lae1f4:
    strh r7, [sp, #0x88]
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #3
    bne Lae2b4
    cmp r8, #0x2d
    bhs Lae260
    sub r0, r8, #0x28
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #5
    movhi r2, r6
    ldrb r1, [r5, r2]
    ands r0, r1, #0x80
    movne r0, r4
    strneh r4, [sp, #0x88]
    bne Lae24c
    cmp r2, #5
    andlo r0, r1, #0x7f
    movlo r0, r0, lsl #0x10
    movlo r0, r0, lsr #0x10
    movhs r0, r6
Lae24c:
    mov r0, r0, lsl #1
    add r0, r0, #0x96
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    b Lae35c
Lae260:
    sub r0, r8, #0x2d
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #5
    movhi r2, r6
    add r0, r5, r2
    ldrb r1, [r0, #8]
    ands r0, r1, #0x80
    movne r0, r4
    strneh r4, [sp, #0x88]
    bne Lae2a0
    cmp r2, #5
    andlo r0, r1, #0x7f
    movlo r0, r0, lsl #0x10
    movlo r0, r0, lsr #0x10
    movhs r0, r6
Lae2a0:
    mov r0, r0, lsl #1
    add r0, r0, #0x96
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    b Lae35c
Lae2b4:
    cmp r8, #0x2d
    bhs Lae30c
    sub r0, r8, #0x28
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #5
    movhi r2, r6
    ldrb r1, [r5, r2]
    ands r0, r1, #0x80
    movne r0, r4
    strneh r4, [sp, #0x88]
    bne Lae2f8
    cmp r2, #3
    andlo r0, r1, #0x7f
    movlo r0, r0, lsl #0x10
    movlo r0, r0, lsr #0x10
    movhs r0, r6
Lae2f8:
    mov r0, r0, lsl #1
    add r0, r0, #0x96
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    b Lae35c
Lae30c:
    sub r0, r8, #0x2d
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #5
    movhi r2, r6
    add r0, r5, r2
    ldrb r1, [r0, #8]
    ands r0, r1, #0x80
    movne r0, r4
    strneh r4, [sp, #0x88]
    bne Lae34c
    cmp r2, #3
    andlo r0, r1, #0x7f
    movlo r0, r0, lsl #0x10
    movlo r0, r0, lsr #0x10
    movhs r0, r6
Lae34c:
    mov r0, r0, lsl #1
    add r0, r0, #0x96
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
Lae35c:
    ldr r1, [sp, #0x28]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, sb, lsl #0xf
    mov r3, r1, lsr #0x10
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r12, [sp, #0x78]
    add r11, r1, #0xa000
    ldr r1, [sp, #0x2c]
    str r12, [sb, #0xff0]
    ldrsh r12, [sp, #0x7a]
    mov r2, r1
    str r12, [sb, #0xff4]
    str r7, [sb, #0xfe8]
    str r7, [sb, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x32
    blo Lae1f4
    ldr r0, [pc, #0x6cc]
    mov r6, #0
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r8, #0xc8
    mov r7, #0x70
    mov r5, #0xc0
    mov r4, #0xf
    mov r0, #1
    str r0, [sp, #0x30]
Lae3fc:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x74
    strh r6, [sp, #0x88]
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r2, [sp, #0x78]
    add r11, r1, #0xa000
    sub r1, r7, #0x3c
    str r2, [sb, #0xff0]
    mov r1, r1, lsl #1
    ldrsh r12, [sp, #0x7a]
    mov r3, r1, lsl #1
    add r2, r1, #1
    ldr r1, [pc, #0x654]
    str r12, [sb, #0xff4]
    ldrh r12, [r1, r3]
    mov r3, r2, lsl #1
    ldr r2, [pc, #0x644]
    str r12, [sb, #0xfe8]
    ldrh r12, [r2, r3]
    ldr r2, [sp, #0x30]
    mov r1, r4
    str r12, [sb, #0xfec]
    mov r3, r8
    strh r8, [r11, #2]
    bl func_ov003_020520a0
    ldr r0, [sp]
    ldrh r2, [sp, #0x8a]
    add r0, r0, #0x100
    ldrh r1, [r0, #0x18]
    mov r0, r2, lsl #0xf
    add r0, r8, r0, lsr #16
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r1, #0
    beq Lae4a8
    cmp r1, #2
    bne Lae4b4
Lae4a8:
    ldrh r0, [sp, #0x88]
    add r0, r0, #1
    strh r0, [sp, #0x88]
Lae4b4:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x74
    blo Lae3fc
    ldr r0, [pc, #0x5cc]
    mov r6, #0
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r8, #0xd0
    mov r7, #0x74
    mov r5, #0xc0
    mov r4, #0xf
    mov r0, #1
    str r0, [sp, #0x34]
Lae4fc:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r2, [sp, #0x78]
    add r11, r1, #0xa000
    sub r1, r7, #0x3c
    str r2, [sb, #0xff0]
    mov r1, r1, lsl #1
    ldrsh r12, [sp, #0x7a]
    mov r3, r1, lsl #1
    add r2, r1, #1
    ldr r1, [pc, #0x558]
    str r12, [sb, #0xff4]
    ldrh r12, [r1, r3]
    mov r3, r2, lsl #1
    ldr r2, [pc, #0x548]
    str r12, [sb, #0xfe8]
    ldrh r12, [r2, r3]
    ldr r2, [sp, #0x34]
    mov r1, r4
    str r12, [sb, #0xfec]
    mov r3, r8
    strh r8, [r11, #2]
    bl func_ov003_020520a0
    ldr r0, [sp]
    ldrh r2, [sp, #0x8a]
    add r0, r0, #0x100
    ldrh r1, [r0, #0x18]
    mov r0, r2, lsl #0xf
    add r0, r8, r0, lsr #16
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r1, #0
    beq Lae5a4
    cmp r1, #2
    bne Lae5b0
Lae5a4:
    ldrh r0, [sp, #0x88]
    add r0, r0, #1
    strh r0, [sp, #0x88]
Lae5b0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x76
    blo Lae4fc
    mov r6, #0
    ldr r1, [pc, #0x4d4]
    strh r6, [sp, #0x88]
    mov r0, #0x13
    str r1, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x8a]
    strh r0, [sp, #0x88]
    mov r8, #0x1f4
    mov r7, #0x76
    mov r5, #0xc0
    mov r4, #2
    mov r0, #1
    str r0, [sp, #0x38]
Lae600:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r2, [sp, #0x78]
    add r11, r1, #0xa000
    mov r1, r8, lsl #0xf
    str r2, [sb, #0xff0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r1, lsr #0x10
    ldr r2, [sp, #0x38]
    str r12, [sb, #0xff4]
    str r6, [sb, #0xfe8]
    str r6, [sb, #0xfec]
    mov r1, r4
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x78
    blo Lae600
    mov r6, #0
    ldr r1, [pc, #0x410]
    strh r6, [sp, #0x88]
    mov r0, #0x13
    str r1, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x8a]
    strh r0, [sp, #0x88]
    mov r8, #0x1f4
    mov r7, #0x24
    mov r5, #0xc0
    mov r4, #2
    mov r0, #1
    str r0, [sp, #0x3c]
Lae6c4:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r2, [sp, #0x78]
    add r11, r1, #0xa000
    mov r1, r8, lsl #0xf
    str r2, [sb, #0xff0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r1, lsr #0x10
    ldr r2, [sp, #0x3c]
    str r12, [sb, #0xff4]
    str r6, [sb, #0xfe8]
    str r6, [sb, #0xfec]
    mov r1, r4
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x26
    blo Lae6c4
    ldr r0, [pc, #0x354]
    mov r6, #0
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r8, #0x12c
    mov r7, #0x46
    mov r5, #0xc0
    mov r4, #8
    mov r0, #9
    str r0, [sp, #0x40]
    mov r0, #1
    str r0, [sp, #0x44]
Lae788:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r2, [sp, #0x78]
    add r11, r1, #0xa000
    mov r1, r8, lsl #0xf
    str r2, [sb, #0xff0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x40]
    str r12, [sb, #0xff4]
    str r6, [sb, #0xfe8]
    str r4, [sb, #0xfec]
    ldr r2, [sp, #0x44]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4a
    blo Lae788
    ldr r0, [pc, #0x290]
    mov r6, #0
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r8, #0x14c
    mov r7, #0x4a
    mov r5, #0xc0
    mov r4, #8
    mov r0, #9
    str r0, [sp, #0x48]
    mov r0, #1
    str r0, [sp, #0x4c]
Lae84c:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r2, [sp, #0x78]
    add r11, r1, #0xa000
    mov r1, r8, lsl #0xf
    str r2, [sb, #0xff0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x48]
    str r12, [sb, #0xff4]
    str r6, [sb, #0xfe8]
    str r4, [sb, #0xfec]
    ldr r2, [sp, #0x4c]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4e
    blo Lae84c
    mov r7, #0
    ldr r0, [pc, #0x1c4]
    strh r7, [sp, #0x88]
    str r0, [sp, #0x84]
    strh r7, [sp, #0x74]
    strh r7, [sp, #0x76]
    strh r7, [sp, #0x8a]
    strh r7, [sp, #0x88]
    mov r8, #0x32
    add r11, sp, #0x9c
    mov r6, #5
    mov r4, #0xc
    mov r5, #0xa
    mov r0, #0x2ec
    str r0, [sp, #0x5c]
    mov r0, #0x2cc
    str r0, [sp, #0x58]
    mov r0, #0x2dc
    str r0, [sp, #0x54]
    mov r0, #0x2bc
    str r0, [sp, #0x50]
    mov r0, #0xc0
    str r0, [sp, #0x60]
    mov r0, #2
    str r0, [sp, #0x64]
    mov r0, #1
    str r0, [sp, #0x68]
Lae940:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #3
    bne Laeac0
    cmp r8, #0x37
    bhs Lae9cc
    sub r0, r8, #0x32
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #5
    movhi r3, r6
    ldrb r1, [r11, r3]
    add r2, r11, r3
    ands r0, r1, #0x80
    strneh r7, [sp, #0x88]
    movne r0, r5
    bne Lae9bc
    ldrb r2, [r2, #8]
    ands r0, r2, #0x80
    strneh r7, [sp, #0x88]
    movne r0, r6
    bne Lae9bc
    cmp r3, #5
    bhs Lae9b8
    and r1, r1, #0x7f
    and r0, r2, #0x7f
    cmp r1, r0
    movgt r0, r6
    movle r0, r5
    b Lae9bc
Lae9b8:
    mov r0, r4
Lae9bc:
    cmp r0, #5
    ldreq sb, [sp, #0x50]
    ldrne sb, [sp, #0x54]
    b Laebac
Lae9cc:
    sub r0, r8, #0x37
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #5
    movhi r3, r6
    add r2, r11, r3
    ldrb r1, [r2, #8]
    ands r0, r1, #0x80
    strneh r7, [sp, #0x88]
    movne r0, r5
    bne Laeab0
    ldrb r2, [r2]
    ands r0, r2, #0x80
    strneh r7, [sp, #0x88]
    movne r0, r6
    bne Laeab0
    cmp r3, #5
    bhs Laeaac
    and r1, r1, #0x7f
    and r0, r2, #0x7f
    cmp r1, r0
    movgt r0, r6
    movle r0, r5
    b Laeab0
    dcd data_ov003_020eb720
    dcd data_ov003_020eb724
    dcd 0x00008de8
    dcd data_ov003_020dfa70
    dcd 0x0000b8dc
    dcd 0x04001000
    dcd 0xffcfffef
    dcd 0x00100010
    dcd 0x0000fffe
    dcd 0x00017260
    dcd 0x00017360
    dcd 0x00017240
    dcd 0x0002ed20
    dcd 0x0002ed40
    dcd 0x0002ccc0
    dcd 0x0002cd60
    dcd 0x0002d060
    dcd 0x0002df20
    dcd 0x0002d080
    dcd 0x00005780
    dcd 0x0002dd00
    dcd 0x0002dbe0
    dcd 0x0002dac0
    dcd 0x00004c40
    dcd data_ov003_020dcfac
    dcd data_ov003_020e380c
    dcd data_ov003_020e3788
    dcd 0x000007f8
    dcd data_ov003_020e54e0
    dcd data_ov003_020dfaa0
    dcd data_ov003_020e3a7c
    dcd data_ov003_020e48ec
Laeaac:
    mov r0, r4
Laeab0:
    cmp r0, #5
    ldreq sb, [sp, #0x50]
    ldrne sb, [sp, #0x54]
    b Laebac
Laeac0:
    cmp r8, #0x37
    bhs Laeb3c
    sub r0, r8, #0x32
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #5
    movhi r3, r6
    ldrb r1, [r11, r3]
    add r2, r11, r3
    ands r0, r1, #0x80
    strneh r7, [sp, #0x88]
    movne r0, r5
    bne Laeb2c
    ldrb r2, [r2, #8]
    ands r0, r2, #0x80
    strneh r7, [sp, #0x88]
    movne r0, r6
    bne Laeb2c
    cmp r3, #3
    bhs Laeb28
    and r1, r1, #0x7f
    and r0, r2, #0x7f
    cmp r1, r0
    movgt r0, r6
    movle r0, r5
    b Laeb2c
Laeb28:
    mov r0, r4
Laeb2c:
    cmp r0, #5
    ldreq sb, [sp, #0x58]
    ldrne sb, [sp, #0x5c]
    b Laebac
Laeb3c:
    sub r0, r8, #0x37
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #5
    movhi r3, r6
    add r2, r11, r3
    ldrb r1, [r2, #8]
    ands r0, r1, #0x80
    strneh r7, [sp, #0x88]
    movne r0, r5
    bne Laeba0
    ldrb r2, [r2]
    ands r0, r2, #0x80
    strneh r7, [sp, #0x88]
    movne r0, r6
    bne Laeba0
    cmp r3, #3
    bhs Laeb9c
    and r1, r1, #0x7f
    and r0, r2, #0x7f
    cmp r1, r0
    movgt r0, r6
    movle r0, r5
    b Laeba0
Laeb9c:
    mov r0, r4
Laeba0:
    cmp r0, #5
    ldreq sb, [sp, #0x58]
    ldrne sb, [sp, #0x5c]
Laebac:
    ldr r1, [sp, #0x60]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, sb, lsl #0xf
    mov r3, r1, lsr #0x10
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r12, [sp, #0x78]
    add lr, r1, #0xa000
    ldr r1, [sp, #0x64]
    str r12, [sb, #0xff0]
    ldrsh r12, [sp, #0x7a]
    ldr r2, [sp, #0x68]
    str r12, [sb, #0xff4]
    str r7, [sb, #0xfe8]
    str r7, [sb, #0xfec]
    strh r3, [lr, #2]
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x3c
    blo Lae940
    mov r6, #0
    ldr r1, [pc, #-0x180]
    strh r6, [sp, #0x88]
    mov r0, #4
    str r1, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x8a]
    strh r0, [sp, #0x88]
    mov r8, #0x258
    mov r7, #0x50
    mov r5, #0xc0
    mov r4, #2
    mov r0, #1
    str r0, [sp, #0x6c]
Laec54:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r2, [sp, #0x78]
    add r11, r1, #0xa000
    mov r1, r8, lsl #0xf
    str r2, [sb, #0xff0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r1, lsr #0x10
    ldr r2, [sp, #0x6c]
    str r12, [sb, #0xff4]
    str r6, [sb, #0xfe8]
    str r6, [sb, #0xfec]
    mov r1, r4
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x53
    blo Laec54
    mov r6, #0
    ldr r1, [pc, #-0x244]
    strh r6, [sp, #0x88]
    mov r0, #4
    ldr r8, [pc, #0xc8]
    str r1, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x8a]
    strh r0, [sp, #0x88]
    mov r7, #0x53
    mov r5, #0xc0
    mov r4, #2
    mov r0, #1
    str r0, [sp, #0x70]
Laed18:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r2, [sp, #0x78]
    add r11, r1, #0xa000
    mov r1, r8, lsl #0xf
    str r2, [sb, #0xff0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r1, lsr #0x10
    ldr r2, [sp, #0x70]
    str r12, [sb, #0xff4]
    str r6, [sb, #0xfe8]
    str r6, [sb, #0xfec]
    mov r1, r4
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x56
    blo Laed18
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204e46c
Laedac:
    mov r0, #0
    add sp, sp, #0x10c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x00000262
}