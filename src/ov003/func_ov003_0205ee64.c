#include "types.h"

extern u32 VBlankIntrWait();
extern u8 data_ov003_020eb720[];
extern u32 func_020051b8();
extern u32 func_020052ec();
extern u32 func_02006c40();
extern u32 func_02006d00();
extern u32 func_0200800c();
extern u32 func_02008104();
extern u32 func_02008164();
extern u32 func_02008a60();
extern u32 func_02008c44();
extern u32 func_02008c60();
extern u32 func_0200a904();
extern u32 func_02012ed4();
extern u32 func_020152cc();
extern u32 func_02015574();
extern u32 func_02015668();
extern u32 func_02021af0();
extern u32 func_020269d0();
extern u32 func_02026a04();
extern u32 func_ov003_0204cdf0();
extern u32 func_ov003_0204dcf4();
extern u32 func_ov003_0204e3c8();
extern u32 func_ov003_0204e46c();
extern u32 func_ov003_0204e5bc();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02051c00();
extern u32 func_ov003_02051d2c();
extern u32 func_ov003_0205e770();
extern u32 func_ov003_0205e804();
extern u32 func_ov003_0205e87c();
extern u32 func_ov003_0205e9f4();
extern u32 func_ov003_0205ea08();
extern u8 func_ov003_0205ebf0[];
extern u32 func_ov003_02065b10();
extern u32 func_ov003_02065d50();
extern u32 func_ov003_020663d0();
extern u32 func_ov003_0206975c();
extern u32 func_ov003_02069e64();
extern u32 func_ov003_0206b20c();
extern u32 func_ov003_0206dc7c();
extern u32 func_ov003_0206e204();
extern u32 func_ov003_0206f064();
extern u32 func_ov003_02075e04();
extern u32 func_ov003_0207659c();
extern u32 func_ov003_020789d4();
extern u32 func_ov003_0207e3a8();
extern u32 func_ov003_0207ea1c();
extern u32 func_ov003_0207faa4();
extern u32 func_ov003_02086a1c();
extern u32 func_ov003_02087348();
extern u32 func_ov003_02088780();
extern u32 func_ov003_020911c8();
extern u32 func_ov003_02091650();
extern u32 func_ov003_020923f0();
extern u32 func_ov003_020960a4();
extern u32 func_ov003_0209611c();
extern u32 func_ov003_020970d0();
extern u32 func_ov003_02098e1c();
extern u32 func_ov003_0209940c();
extern u32 func_ov003_02099e50();
extern u32 func_ov003_0209a99c();
extern u32 func_ov003_0209ab18();
extern u32 func_ov003_0209ae94();
extern u32 func_ov003_0209eff0();
extern u32 func_ov003_0209f970();
extern u32 func_ov003_020a0574();
extern u32 func_ov003_020a8270();
extern u32 func_ov003_020a8ed0();
extern u32 func_ov003_020aaa10();
extern u32 func_ov003_020b20a4();
extern u32 func_ov003_020b28e8();
extern u32 func_ov003_020b3910();
extern u32 func_ov003_020b6d94();
extern u32 func_ov003_020b6e5c();
extern u32 func_ov003_020b7000();
extern u32 func_ov003_020b7e14();
extern u32 func_ov003_020b7ed0();
extern u32 func_ov003_020b8124();
extern u32 func_ov003_020ba098();
extern u32 func_ov003_020ba488();
extern u32 func_ov003_020baadc();
extern u32 func_ov003_020bc888();
extern u32 func_ov003_020bca4c();
extern u32 func_ov003_020bdcc4();
extern u32 func_ov003_020c0fbc();
extern u32 func_ov003_020c10c4();
extern u32 func_ov003_020c144c();
extern u32 func_ov003_020c53e8();
extern u32 func_ov003_020c5aa0();
extern u32 func_ov003_020c6660();
extern u32 func_ov003_020cb55c();
extern u32 func_ov003_020cb8bc();
extern u32 func_ov003_020cc338();
extern u32 func_ov003_020d0e4c();
extern u32 func_ov003_020d0f98();
extern u32 func_ov003_020d24a4();
extern u32 func_ov003_020d64b0();
extern u32 func_ov003_020d65d8();
extern u32 func_ov003_020d6dd4();
extern u32 func_ov003_020d8ab0();
extern u32 func_ov003_020d8b8c();
extern u32 func_ov003_020d95ac();
extern u32 func_ov003_020dacd0();
extern u32 func_ov003_020daddc();
extern u32 func_ov003_020db130();
asm void func_ov003_0205ee64(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x30
    ldr r0, [pc, #0xfd8]
    ldr r1, [pc, #0xfd8]
    ldr r5, [r0]
    mov r0, #0
    strh r0, [sp]
    strh r1, [sp, #2]
    bl func_02008c60
    add r0, r5, #0x200
    mov r2, #0
    ldr r1, [pc, #0xfbc]
    strh r2, [r0, #0x3c]
    ldrh r1, [r1]
    add r0, r5, #0x8700
    strh r1, [r0, #0xe]
    bl func_ov003_0205e770
    strh r0, [r5, #0x50]
    ldrh r0, [r5, #0x50]
    cmp r0, #0
    beq L5eed4
    ldr r1, [pc, #0xf94]
    add r0, r5, #0x8700
    ldrh r3, [r1]
    ldr r1, [pc, #0xf8c]
    mov r2, #1
    strh r3, [r0, #0xe]
    str r2, [r1]
L5eed4:
    mov r1, #0
    strh r1, [r5, #0x50]
    add r0, r5, #0x8600
    ldrh r2, [r0, #0xc2]
    cmp r2, #0xa7
    bgt L5f198
    cmp r2, #0
    addge pc, pc, r2, lsl #2
    b L60e30
    b L60c10
    b L60d20
    b L60e30
    b L60e30
    b L603a4
    b L60e30
    b L60e30
    b L5f1a4
    b L5f1b8
    b L5f1d4
    b L5f1f4
    b L5f214
    b L5f234
    b L5f258
    b L5f264
    b L5f288
    b L60e30
    b L60e30
    b L60e30
    b L6006c
    b L60084
    b L6008c
    b L60094
    b L600ac
    b L600b4
    b L600bc
    b L600d4
    b L600dc
    b L60e30
    b L60e30
    b L60e30
    b L60184
    b L60e30
    b L6019c
    b L601a4
    b L600e4
    b L600fc
    b L60104
    b L6010c
    b L60124
    b L6012c
    b L5ff54
    b L5ff6c
    b L5ff74
    b L5ff7c
    b L5ff94
    b L5ff9c
    b L5ffa4
    b L5ffbc
    b L5ffc4
    b L5ffcc
    b L5ffe4
    b L5ffec
    b L5fff4
    b L6000c
    b L60014
    b L6001c
    b L60034
    b L6003c
    b L60044
    b L6005c
    b L60064
    b L60134
    b L6014c
    b L60154
    b L6015c
    b L60174
    b L6017c
    b L601ac
    b L601c4
    b L601cc
    b L601d4
    b L601ec
    b L601f4
    b L6024c
    b L60264
    b L6026c
    b L6029c
    b L602b4
    b L602bc
    b L602c4
    b L602dc
    b L602e4
    b L602ec
    b L60304
    b L6030c
    b L60e30
    b L60e30
    b L60e30
    b L60e30
    b L60e30
    b L60e30
    b L60e30
    b L60314
    b L601fc
    b L60214
    b L6021c
    b L60224
    b L6023c
    b L60244
    b L60274
    b L6028c
    b L60294
    b L5f838
    b L5f87c
    b L5f934
    b L5f950
    b L5f96c
    b L5f854
    b L5f860
    b L5f8ac
    b L60e30
    b L5fa04
    b L5fa30
    b L5faa0
    b L5fae0
    b L5fb20
    b L5fbe0
    b L5fc2c
    b L5f99c
    b L5f9d4
    b L5f9b8
    b L5fba0
    b L5f7c8
    b L5f7e4
    b L5f800
    b L5f81c
    b L5fb60
    b L5fcf8
    b L5fd28
    b L5fc6c
    b L5fc9c
    b L5fd64
    b L5fda4
    b L5fde4
    b L5fe64
    b L5fea4
    b L60e30
    b L60e30
    b L5fee4
    b L5ff14
    b L60e30
    b L60e30
    b L60e30
    b L5fe0c
    b L5f298
    b L5f798
    b L60e30
    b L5f2c0
    b L5f2f0
    b L60e30
    b L5f3fc
    b L5f530
    b L5f664
    b L5f8fc
    b L5f918
    b L60e30
    b L60e30
    b L60e30
    b L60e30
    b L60e30
    b L60e30
    b L60e30
    b L60e30
    b L60e30
    b L60e30
    b L60e30
    b L60e30
L5f198:
    cmp r2, #0x32000
    beq L5f838
    b L60e30
L5f1a4:
    add r2, r5, #0x100
    strh r1, [r2, #0xb4]
    mov r1, #8
    strh r1, [r0, #0xc2]
    b L60e30
L5f1b8:
    add r0, r5, #0x100
    ldrh r0, [r0, #0x88]
    bl func_ov003_0205e87c
    add r0, r5, #0x8600
    mov r1, #9
    strh r1, [r0, #0xc2]
    b L60e30
L5f1d4:
    add r0, r5, #0x100
    ldrh r0, [r0, #0x88]
    mov r1, #1
    bl func_ov003_0205e87c
    add r0, r5, #0x8600
    mov r1, #0xa
    strh r1, [r0, #0xc2]
    b L60e30
L5f1f4:
    add r0, r5, #0x100
    ldrh r0, [r0, #0x88]
    mov r1, #2
    bl func_ov003_0205e87c
    add r0, r5, #0x8600
    mov r1, #0xb
    strh r1, [r0, #0xc2]
    b L60e30
L5f214:
    add r0, r5, #0x100
    ldrh r0, [r0, #0x88]
    mov r1, #3
    bl func_ov003_0205e87c
    add r0, r5, #0x8600
    mov r1, #0xc
    strh r1, [r0, #0xc2]
    b L60e30
L5f234:
    str r1, [sp, #0x14]
    ldr r0, [sp, #0x14]
    mov r1, #0x6000000
    mov r2, #0x20000
    bl func_02026a04
    add r0, r5, #0x8600
    mov r1, #0xd
    strh r1, [r0, #0xc2]
    b L60e30
L5f258:
    mov r1, #0xe
    strh r1, [r0, #0xc2]
    b L60e30
L5f264:
    str r1, [sp, #0x18]
    ldr r0, [sp, #0x18]
    mov r1, #0x6400000
    mov r2, #0x20000
    bl func_02026a04
    add r0, r5, #0x8600
    mov r1, #0xf
    strh r1, [r0, #0xc2]
    b L60e30
L5f288:
    add r1, r5, #0x100
    ldrh r1, [r1, #0xb6]
    strh r1, [r0, #0xc2]
    b L60e30
L5f298:
    mov r0, #8
    bl func_ov003_0204dcf4
    cmp r0, #0
    beq L60e30
    mov r0, #0x13
    bl func_ov003_0204cdf0
    add r0, r5, #0x8600
    mov r1, #0x61
    strh r1, [r0, #0xc2]
    b L60e30
L5f2c0:
    mov r0, #0x1d
    bl func_ov003_0204dcf4
    cmp r0, #0
    beq L60e30
    add r0, r5, #0x8600
    mov r1, #0x53
    strh r1, [r0, #0xc2]
    add r0, r5, #0x300
    mov r1, #0
    strh r1, [r0, #0x5c]
    strh r1, [r0, #0x5a]
    b L60e30
L5f2f0:
    add r2, r5, #0x300
    mov r3, #1
    strh r3, [r2, #0x5c]
    mov r3, #0x75
    strh r3, [r0, #0xc2]
    mov r3, #0x32
    strh r3, [r2, #0x5a]
    strh r1, [r0, #0xcc]
    strh r1, [r5, #0x12]
    str r1, [r5, #4]
    bl func_02008c44
    cmp r0, #0
    addne r0, r5, #0x300
    movne r1, #0
    strneh r1, [r0, #0x50]
    addeq r0, r5, #0x300
    moveq r1, #1
    streqh r1, [r0, #0x50]
    bl func_02008164
    cmp r0, #0
    addeq r0, r5, #0x300
    moveq r1, #0
    streqh r1, [r0, #0x52]
    beq L5f39c
    cmp r0, #1
    addeq r0, r5, #0x300
    moveq r1, #1
    streqh r1, [r0, #0x52]
    beq L5f39c
    cmp r0, #2
    addeq r0, r5, #0x300
    moveq r1, #2
    streqh r1, [r0, #0x52]
    beq L5f39c
    cmp r0, #3
    addeq r0, r5, #0x300
    moveq r1, #3
    streqh r1, [r0, #0x52]
    beq L5f39c
    cmp r0, #4
    addeq r0, r5, #0x300
    moveq r1, #4
    streqh r1, [r0, #0x52]
L5f39c:
    add r0, r5, #0x348
    add r1, r5, #0x354
    bl func_02006d00
    bl func_02006c40
    add r1, r5, #0x200
    strh r0, [r1, #0x6c]
    add r0, sp, #0x1c
    bl func_02012ed4
    mov r6, #0
    add r4, sp, #0x1c
    mov r2, r6
    mov r3, #0xff
    add r1, r5, #0x200
L5f3d0:
    mov r0, r6, lsl #1
    ldrh r0, [r4, r0]
    cmp r0, #0xff
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    streqh r3, [r1, #0xd4]
    mov r6, r0, lsr #0x10
    strneh r2, [r1, #0xd4]
    cmp r6, #4
    blo L5f3d0
    b L60e30
L5f3fc:
    add r2, r5, #0x300
    mov r3, #1
    strh r3, [r2, #0x5c]
    mov r3, #0x76
    strh r3, [r0, #0xc2]
    mov r3, #0x19
    strh r3, [r2, #0x5a]
    strh r1, [r0, #0xcc]
    strh r1, [r5, #0x12]
    str r1, [r5, #4]
    bl func_02008c44
    cmp r0, #0
    addne r0, r5, #0x300
    movne r1, #0
    strneh r1, [r0, #0x50]
    addeq r0, r5, #0x300
    moveq r1, #1
    streqh r1, [r0, #0x50]
    bl func_02008164
    cmp r0, #0
    addeq r0, r5, #0x300
    moveq r1, #0
    streqh r1, [r0, #0x52]
    beq L5f4a8
    cmp r0, #1
    addeq r0, r5, #0x300
    moveq r1, #1
    streqh r1, [r0, #0x52]
    beq L5f4a8
    cmp r0, #2
    addeq r0, r5, #0x300
    moveq r1, #2
    streqh r1, [r0, #0x52]
    beq L5f4a8
    cmp r0, #3
    addeq r0, r5, #0x300
    moveq r1, #3
    streqh r1, [r0, #0x52]
    beq L5f4a8
    cmp r0, #4
    addeq r0, r5, #0x300
    moveq r1, #4
    streqh r1, [r0, #0x52]
L5f4a8:
    add r0, r5, #0x348
    add r1, r5, #0x354
    bl func_02006d00
    bl func_02006c40
    add r1, r5, #0x200
    strh r0, [r1, #0x6c]
    add r0, sp, #0x1c
    bl func_02012ed4
    mov r12, #0
    add r4, sp, #0x1c
    mov r2, r12
    mov r3, #0xff
    add r1, r5, #0x200
L5f4dc:
    mov r0, r12, lsl #1
    ldrh r0, [r4, r0]
    cmp r0, #0xff
    add r0, r12, #1
    mov r0, r0, lsl #0x10
    streqh r3, [r1, #0xd4]
    mov r12, r0, lsr #0x10
    strneh r2, [r1, #0xd4]
    cmp r12, #4
    blo L5f4dc
    ldr r1, [pc, #0x950]
    ldr r3, [pc, #0x950]
    add r0, r5, #0x29c
    add r1, r5, r1
    add r2, r5, #0x2a0
    add r3, r5, r3
    bl func_02008104
    add r0, r5, #0x300
    mov r1, #1
    strh r1, [r0, #0x50]
    b L60e30
L5f530:
    add r2, r5, #0x300
    mov r3, #1
    strh r3, [r2, #0x5c]
    mov r3, #0x73
    strh r3, [r0, #0xc2]
    mov r3, #0x29
    strh r3, [r2, #0x5a]
    strh r1, [r0, #0xcc]
    strh r1, [r5, #0x12]
    str r1, [r5, #4]
    bl func_02008c44
    cmp r0, #0
    addne r0, r5, #0x300
    movne r1, #0
    strneh r1, [r0, #0x50]
    addeq r0, r5, #0x300
    moveq r1, #1
    streqh r1, [r0, #0x50]
    bl func_02008164
    cmp r0, #0
    addeq r0, r5, #0x300
    moveq r1, #0
    streqh r1, [r0, #0x52]
    beq L5f5dc
    cmp r0, #1
    addeq r0, r5, #0x300
    moveq r1, #1
    streqh r1, [r0, #0x52]
    beq L5f5dc
    cmp r0, #2
    addeq r0, r5, #0x300
    moveq r1, #2
    streqh r1, [r0, #0x52]
    beq L5f5dc
    cmp r0, #3
    addeq r0, r5, #0x300
    moveq r1, #3
    streqh r1, [r0, #0x52]
    beq L5f5dc
    cmp r0, #4
    addeq r0, r5, #0x300
    moveq r1, #4
    streqh r1, [r0, #0x52]
L5f5dc:
    add r0, r5, #0x348
    add r1, r5, #0x354
    bl func_02006d00
    bl func_02006c40
    add r1, r5, #0x200
    strh r0, [r1, #0x6c]
    add r0, sp, #0x1c
    bl func_02012ed4
    mov r12, #0
    add r4, sp, #0x1c
    mov r2, r12
    mov r3, #0xff
    add r1, r5, #0x200
L5f610:
    mov r0, r12, lsl #1
    ldrh r0, [r4, r0]
    cmp r0, #0xff
    add r0, r12, #1
    mov r0, r0, lsl #0x10
    streqh r3, [r1, #0xd4]
    mov r12, r0, lsr #0x10
    strneh r2, [r1, #0xd4]
    cmp r12, #4
    blo L5f610
    ldr r1, [pc, #0x81c]
    ldr r3, [pc, #0x81c]
    add r0, r5, #0x29c
    add r1, r5, r1
    add r2, r5, #0x2a0
    add r3, r5, r3
    bl func_02008104
    add r0, r5, #0x300
    mov r1, #1
    strh r1, [r0, #0x50]
    b L60e30
L5f664:
    add r2, r5, #0x300
    mov r3, #1
    strh r3, [r2, #0x5c]
    mov r3, #0x72
    strh r3, [r0, #0xc2]
    mov r3, #0x23
    strh r3, [r2, #0x5a]
    strh r1, [r0, #0xcc]
    strh r1, [r5, #0x12]
    str r1, [r5, #4]
    bl func_02008c44
    cmp r0, #0
    addne r0, r5, #0x300
    movne r1, #0
    strneh r1, [r0, #0x50]
    addeq r0, r5, #0x300
    moveq r1, #1
    streqh r1, [r0, #0x50]
    bl func_02008164
    cmp r0, #0
    addeq r0, r5, #0x300
    moveq r1, #0
    streqh r1, [r0, #0x52]
    beq L5f710
    cmp r0, #1
    addeq r0, r5, #0x300
    moveq r1, #1
    streqh r1, [r0, #0x52]
    beq L5f710
    cmp r0, #2
    addeq r0, r5, #0x300
    moveq r1, #2
    streqh r1, [r0, #0x52]
    beq L5f710
    cmp r0, #3
    addeq r0, r5, #0x300
    moveq r1, #3
    streqh r1, [r0, #0x52]
    beq L5f710
    cmp r0, #4
    addeq r0, r5, #0x300
    moveq r1, #4
    streqh r1, [r0, #0x52]
L5f710:
    add r0, r5, #0x348
    add r1, r5, #0x354
    bl func_02006d00
    bl func_02006c40
    add r1, r5, #0x200
    strh r0, [r1, #0x6c]
    add r0, sp, #0x1c
    bl func_02012ed4
    mov r12, #0
    add r4, sp, #0x1c
    mov r2, r12
    mov r3, #0xff
    add r1, r5, #0x200
L5f744:
    mov r0, r12, lsl #1
    ldrh r0, [r4, r0]
    cmp r0, #0xff
    add r0, r12, #1
    mov r0, r0, lsl #0x10
    streqh r3, [r1, #0xd4]
    mov r12, r0, lsr #0x10
    strneh r2, [r1, #0xd4]
    cmp r12, #4
    blo L5f744
    ldr r1, [pc, #0x6e8]
    ldr r3, [pc, #0x6e8]
    add r0, r5, #0x29c
    add r1, r5, r1
    add r2, r5, #0x2a0
    add r3, r5, r3
    bl func_02008104
    add r0, r5, #0x300
    mov r1, #1
    strh r1, [r0, #0x50]
    b L60e30
L5f798:
    mov r0, #9
    bl func_ov003_0204dcf4
    cmp r0, #0
    beq L60e30
    mov r0, #0x13
    bl func_ov003_0204cdf0
    add r0, r5, #0x8600
    mov r1, #0x5e
    strh r1, [r0, #0xc2]
    mov r1, #0x4a
    strh r1, [r0, #0xc2]
    b L60e30
L5f7c8:
    mov r0, #0x19
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x7c
    strneh r1, [r0, #0xc2]
    b L60e30
L5f7e4:
    mov r0, #0x1e
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x4d
    strneh r1, [r0, #0xc2]
    b L60e30
L5f800:
    mov r0, #0x19
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x50
    strneh r1, [r0, #0xc2]
    b L60e30
L5f81c:
    mov r0, #0x1c
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x47
    strneh r1, [r0, #0xc2]
    b L60e30
L5f838:
    mov r0, #6
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x38
    strneh r1, [r0, #0xc2]
    b L60e30
L5f854:
    mov r1, #0x6e
    strh r1, [r0, #0xc2]
    b L60e30
L5f860:
    mov r0, #0xf
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x13
    strneh r1, [r0, #0xc2]
    b L60e30
L5f87c:
    mov r0, #0x15
    bl func_ov003_0204dcf4
    cmp r0, #0
    beq L60e30
    add r0, r5, #0x8600
    mov r1, #0x29
    strh r1, [r0, #0xc2]
    mov r1, #0x6e
    strh r1, [r0, #0xc2]
    mov r1, #0x6c
    strh r1, [r0, #0xc2]
    b L60e30
L5f8ac:
    mov r0, #0x13
    bl func_ov003_0204cdf0
    ldr r1, [pc, #0x598]
    add r0, r5, #0x8700
    ldrh r3, [r1]
    add r1, r5, #0x8600
    mov r2, #0x41
    strh r3, [r0, #0xe]
    strh r2, [r1, #0xc2]
    mov r0, #0x19
    strh r0, [r1, #0xc2]
    mov r0, #0x23
    strh r0, [r1, #0xc2]
    mov r0, #0x32
    strh r0, [r1, #0xc2]
    mov r0, #0x13
    strh r0, [r1, #0xc2]
    mov r0, #0x44
    strh r0, [r1, #0xc2]
    b L60e30
L5f8fc:
    mov r0, r1
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x9b
    strneh r1, [r0, #0xc2]
    b L60e30
L5f918:
    mov r0, #0xe
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x82
    strneh r1, [r0, #0xc2]
    b L60e30
L5f934:
    mov r0, #6
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x32
    strneh r1, [r0, #0xc2]
    b L60e30
L5f950:
    mov r0, #0xe
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x1f
    strneh r1, [r0, #0xc2]
    b L60e30
L5f96c:
    mov r0, #7
    bl func_ov003_0204dcf4
    cmp r0, #0
    beq L60e30
    add r1, r5, #0x300
    ldrh r3, [r1, #0x5a]
    add r0, r5, #0x8600
    mov r2, #0
    strh r3, [r0, #0xc2]
    strh r2, [r1, #0x5c]
    strh r2, [r1, #0x5e]
    b L60e30
L5f99c:
    mov r0, r1
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x70
    strneh r1, [r0, #0xc2]
    b L60e30
L5f9b8:
    mov r0, #0x15
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x8b
    strneh r1, [r0, #0xc2]
    b L60e30
L5f9d4:
    mov r0, #0xb
    bl func_ov003_0204dcf4
    cmp r0, #0
    beq L60e30
    add r1, r5, #0x300
    ldrh r3, [r1, #0x5a]
    add r0, r5, #0x8600
    mov r2, #0
    strh r3, [r0, #0xc2]
    strh r2, [r1, #0x5c]
    strh r2, [r1, #0x5e]
    b L60e30
L5fa04:
    add r0, r5, #0x300
    ldrh r0, [r0, #0x5c]
    cmp r0, #0
    beq L60e30
    mov r0, #0xe
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x82
    strneh r1, [r0, #0xc2]
    b L60e30
L5fa30:
    add r2, r5, #0x300
    ldrh r3, [r2, #0x5c]
    cmp r3, #0
    beq L5fa8c
    mov r0, #0xf
    bl func_ov003_0204dcf4
    cmp r0, #0
    beq L60e30
    add r0, r5, #0x100
    ldrh r0, [r0, #0x88]
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x80
    strneh r1, [r0, #0xc2]
    bne L60e30
    add r1, r5, #0x300
    ldrh r3, [r1, #0x5a]
    add r0, r5, #0x8600
    mov r2, #0
    strh r3, [r0, #0xc2]
    strh r2, [r1, #0x5c]
    strh r2, [r1, #0x5e]
    b L60e30
L5fa8c:
    ldrh r3, [r2, #0x5a]
    strh r3, [r0, #0xc2]
    strh r1, [r2, #0x5c]
    strh r1, [r2, #0x5e]
    b L60e30
L5faa0:
    add r2, r5, #0x300
    ldrh r3, [r2, #0x5c]
    cmp r3, #0
    beq L5facc
    mov r0, #0x11
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x84
    strneh r1, [r0, #0xc2]
    b L60e30
L5facc:
    ldrh r3, [r2, #0x5a]
    strh r3, [r0, #0xc2]
    strh r1, [r2, #0x5c]
    strh r1, [r2, #0x5e]
    b L60e30
L5fae0:
    add r2, r5, #0x300
    ldrh r3, [r2, #0x5c]
    cmp r3, #0
    beq L5fb0c
    mov r0, #0x12
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x85
    strneh r1, [r0, #0xc2]
    b L60e30
L5fb0c:
    ldrh r3, [r2, #0x5a]
    strh r3, [r0, #0xc2]
    strh r1, [r2, #0x5c]
    strh r1, [r2, #0x5e]
    b L60e30
L5fb20:
    add r2, r5, #0x300
    ldrh r3, [r2, #0x5c]
    cmp r3, #0
    beq L5fb4c
    mov r0, #0x10
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x86
    strneh r1, [r0, #0xc2]
    b L60e30
L5fb4c:
    ldrh r3, [r2, #0x5a]
    strh r3, [r0, #0xc2]
    strh r1, [r2, #0x5c]
    strh r1, [r2, #0x5e]
    b L60e30
L5fb60:
    add r2, r5, #0x300
    ldrh r3, [r2, #0x5c]
    cmp r3, #0
    beq L5fb8c
    mov r0, #0x1a
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x90
    strneh r1, [r0, #0xc2]
    b L60e30
L5fb8c:
    ldrh r3, [r2, #0x5a]
    strh r3, [r0, #0xc2]
    strh r1, [r2, #0x5c]
    strh r1, [r2, #0x5e]
    b L60e30
L5fba0:
    add r2, r5, #0x300
    ldrh r3, [r2, #0x5c]
    cmp r3, #0
    beq L5fbcc
    mov r0, #0x14
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x8c
    strneh r1, [r0, #0xc2]
    b L60e30
L5fbcc:
    ldrh r3, [r2, #0x5a]
    strh r3, [r0, #0xc2]
    strh r1, [r2, #0x5c]
    strh r1, [r2, #0x5e]
    b L60e30
L5fbe0:
    add r2, r5, #0x300
    ldrh r3, [r2, #0x5c]
    cmp r3, #0
    beq L5fc0c
    mov r0, #0x18
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x87
    strneh r1, [r0, #0xc2]
    b L5fc1c
L5fc0c:
    ldrh r3, [r2, #0x5a]
    strh r3, [r0, #0xc2]
    strh r1, [r2, #0x5c]
    strh r1, [r2, #0x5e]
L5fc1c:
    add r0, r5, #0x100
    mov r1, #1
    strh r1, [r0, #0x20]
    b L60e30
L5fc2c:
    add r2, r5, #0x300
    ldrh r3, [r2, #0x5c]
    cmp r3, #0
    beq L5fc58
    mov r0, #0x13
    bl func_ov003_0204dcf4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x88
    strneh r1, [r0, #0xc2]
    b L60e30
L5fc58:
    ldrh r3, [r2, #0x5a]
    strh r3, [r0, #0xc2]
    strh r1, [r2, #0x5c]
    strh r1, [r2, #0x5e]
    b L60e30
L5fc6c:
    mov r0, #0xe
    bl func_ov003_0204cdf0
    cmp r0, #0
    beq L60e30
    add r1, r5, #0x300
    ldrh r3, [r1, #0x5a]
    add r0, r5, #0x8600
    mov r2, #0
    strh r3, [r0, #0xc2]
    strh r2, [r1, #0x5c]
    strh r2, [r1, #0x5e]
    b L60e30
L5fc9c:
    mov r0, #0xf
    bl func_ov003_0204cdf0
    cmp r0, #0
    beq L60e30
    ldr r1, [pc, #0x1a0]
    add r0, r5, #0x8700
    ldrh r2, [r1]
    add r1, r5, #0x100
    strh r2, [r0, #0xe]
    ldrh r0, [r1, #0x88]
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x80
    strneh r1, [r0, #0xc2]
    bne L60e30
    add r1, r5, #0x300
    ldrh r3, [r1, #0x5a]
    add r0, r5, #0x8600
    mov r2, #0
    strh r3, [r0, #0xc2]
    strh r2, [r1, #0x5c]
    strh r2, [r1, #0x5e]
    b L60e30
L5fcf8:
    mov r0, r1
    bl func_ov003_0205e804
    add r1, r5, #0x300
    ldrh r3, [r1, #0x5a]
    add r0, r5, #0x8600
    mov r2, #0
    strh r3, [r0, #0xc2]
    strh r2, [r1, #0x5c]
    strh r2, [r1, #0x5e]
    add r0, r5, #0x100
    strh r2, [r0, #0x88]
    b L60e30
L5fd28:
    mov r0, #0x1b
    bl func_ov003_0204dcf4
    cmp r0, #0
    beq L60e30
    add r1, r5, #0x300
    ldrh r3, [r1, #0x5a]
    add r0, r5, #0x8600
    mov r2, #0
    strh r3, [r0, #0xc2]
    strh r2, [r1, #0x5c]
    strh r2, [r1, #0x5e]
    add r0, r5, #0x100
    mov r1, #1
    strh r1, [r0, #0x8c]
    b L60e30
L5fd64:
    add r2, r5, #0x100
    ldrh r2, [r2, #0x88]
    cmp r2, #0
    movne r1, #0x80
    strneh r1, [r0, #0xc2]
    bne L60e30
    ldr r3, [pc, #0xd0]
    add r2, r5, #0x8700
    ldrh r4, [r3]
    add r3, r5, #0x300
    strh r4, [r2, #0xe]
    ldrh r2, [r3, #0x5a]
    strh r2, [r0, #0xc2]
    strh r1, [r3, #0x5c]
    strh r1, [r3, #0x5e]
    b L60e30
L5fda4:
    ldr r3, [pc, #0xa8]
    add r2, r5, #0x8700
    ldrh r4, [r3]
    add r3, r5, #0x100
    strh r4, [r2, #0xe]
    ldrh r2, [r3, #0x88]
    cmp r2, #0
    movne r1, #0x80
    strneh r1, [r0, #0xc2]
    bne L60e30
    add r2, r5, #0x300
    ldrh r3, [r2, #0x5a]
    strh r3, [r0, #0xc2]
    strh r1, [r2, #0x5c]
    strh r1, [r2, #0x5e]
    b L60e30
L5fde4:
    ldr r3, [pc, #0x68]
    add r2, r5, #0x8700
    ldrh r4, [r3]
    add r3, r5, #0x300
    strh r4, [r2, #0xe]
    ldrh r2, [r3, #0x5a]
    strh r2, [r0, #0xc2]
    strh r1, [r3, #0x5c]
    strh r1, [r3, #0x5e]
    b L60e30
L5fe0c:
    mov r0, #0x1a
    bl func_ov003_0204cdf0
    cmp r0, #0
    beq L60e30
    ldr r1, [pc, #0x30]
    add r0, r5, #0x8700
    ldrh r3, [r1]
    add r2, r5, #0x300
    add r1, r5, #0x8600
    strh r3, [r0, #0xe]
    ldrh r3, [r2, #0x5a]
    mov r0, #0
    strh r3, [r1, #0xc2]
    strh r0, [r2, #0x5c]
    strh r0, [r2, #0x5e]
    b L60e30
    dcd data_ov003_020eb720
    dcd 0x00007fff
    dcd 0x04000006
    dcd 0x04000540
    dcd 0x0000029e
    dcd 0x000002a2
L5fe64:
    ldr r3, [pc, #-0x18]
    add r2, r5, #0x8700
    ldrh r4, [r3]
    add r3, r5, #0x100
    strh r4, [r2, #0xe]
    ldrh r2, [r3, #0x8c]
    cmp r2, #0
    moveq r1, #0x81
    streqh r1, [r0, #0xc2]
    beq L60e30
    add r2, r5, #0x300
    ldrh r3, [r2, #0x5a]
    strh r3, [r0, #0xc2]
    strh r1, [r2, #0x5c]
    strh r1, [r2, #0x5e]
    b L60e30
L5fea4:
    add r2, r5, #0x100
    ldrh r2, [r2, #0x88]
    cmp r2, #0
    movne r1, #0x80
    strneh r1, [r0, #0xc2]
    bne L60e30
    ldr r3, [pc, #-0x70]
    add r2, r5, #0x8700
    ldrh r4, [r3]
    add r3, r5, #0x300
    strh r4, [r2, #0xe]
    ldrh r2, [r3, #0x5a]
    strh r2, [r0, #0xc2]
    strh r1, [r3, #0x5c]
    strh r1, [r3, #0x5e]
    b L60e30
L5fee4:
    mov r0, #0x13
    bl func_ov003_0204cdf0
    cmp r0, #0
    beq L60e30
    add r1, r5, #0x300
    ldrh r3, [r1, #0x5a]
    add r0, r5, #0x8600
    mov r2, #0
    strh r3, [r0, #0xc2]
    strh r2, [r1, #0x5c]
    strh r2, [r1, #0x5e]
    b L60e30
L5ff14:
    mov r0, #0x14
    bl func_ov003_0204cdf0
    cmp r0, #0
    beq L60e30
    ldr r1, [pc, #-0xd8]
    add r0, r5, #0x8700
    ldrh r3, [r1]
    add r2, r5, #0x300
    add r1, r5, #0x8600
    strh r3, [r0, #0xe]
    ldrh r3, [r2, #0x5a]
    mov r0, #0
    strh r3, [r1, #0xc2]
    strh r0, [r2, #0x5c]
    strh r0, [r2, #0x5e]
    b L60e30
L5ff54:
    bl func_ov003_0207faa4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x2a
    strneh r1, [r0, #0xc2]
    b L60e30
L5ff6c:
    bl func_ov003_0207ea1c
    b L60e30
L5ff74:
    bl func_ov003_0207e3a8
    b L60e30
L5ff7c:
    bl func_ov003_020789d4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x2d
    strneh r1, [r0, #0xc2]
    b L60e30
L5ff94:
    bl func_ov003_0207659c
    b L60e30
L5ff9c:
    bl func_ov003_02075e04
    b L60e30
L5ffa4:
    bl func_ov003_020a0574
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x30
    strneh r1, [r0, #0xc2]
    b L60e30
L5ffbc:
    bl func_ov003_0209f970
    b L60e30
L5ffc4:
    bl func_ov003_0209eff0
    b L60e30
L5ffcc:
    bl func_ov003_020970d0
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x33
    strneh r1, [r0, #0xc2]
    b L60e30
L5ffe4:
    bl func_ov003_0209611c
    b L60e30
L5ffec:
    bl func_ov003_020960a4
    b L60e30
L5fff4:
    bl func_ov003_0209ae94
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x36
    strneh r1, [r0, #0xc2]
    b L60e30
L6000c:
    bl func_ov003_0209ab18
    b L60e30
L60014:
    bl func_ov003_0209a99c
    b L60e30
L6001c:
    bl func_ov003_02099e50
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x39
    strneh r1, [r0, #0xc2]
    b L60e30
L60034:
    bl func_ov003_0209940c
    b L60e30
L6003c:
    bl func_ov003_02098e1c
    b L60e30
L60044:
    bl func_ov003_020b7000
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x3c
    strneh r1, [r0, #0xc2]
    b L60e30
L6005c:
    bl func_ov003_020b6e5c
    b L60e30
L60064:
    bl func_ov003_020b6d94
    b L60e30
L6006c:
    bl func_ov003_020663d0
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x14
    strneh r1, [r0, #0xc2]
    b L60e30
L60084:
    bl func_ov003_02065d50
    b L60e30
L6008c:
    bl func_ov003_02065b10
    b L60e30
L60094:
    bl func_ov003_0206b20c
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x17
    strneh r1, [r0, #0xc2]
    b L60e30
L600ac:
    bl func_ov003_02069e64
    b L60e30
L600b4:
    bl func_ov003_0206975c
    b L60e30
L600bc:
    bl func_ov003_02088780
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x1a
    strneh r1, [r0, #0xc2]
    b L60e30
L600d4:
    bl func_ov003_02087348
    b L60e30
L600dc:
    bl func_ov003_02086a1c
    b L60e30
L600e4:
    bl func_ov003_0206f064
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x24
    strneh r1, [r0, #0xc2]
    b L60e30
L600fc:
    bl func_ov003_0206e204
    b L60e30
L60104:
    bl func_ov003_0206dc7c
    b L60e30
L6010c:
    bl func_ov003_020923f0
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x27
    strneh r1, [r0, #0xc2]
    b L60e30
L60124:
    bl func_ov003_02091650
    b L60e30
L6012c:
    bl func_ov003_020911c8
    b L60e30
L60134:
    bl func_ov003_020baadc
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x3f
    strneh r1, [r0, #0xc2]
    b L60e30
L6014c:
    bl func_ov003_020ba488
    b L60e30
L60154:
    bl func_ov003_020ba098
    b L60e30
L6015c:
    bl func_ov003_020b3910
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x42
    strneh r1, [r0, #0xc2]
    b L60e30
L60174:
    bl func_ov003_020b28e8
    b L60e30
L6017c:
    bl func_ov003_020b20a4
    b L60e30
L60184:
    bl func_ov003_020aaa10
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x21
    strneh r1, [r0, #0xc2]
    b L60e30
L6019c:
    bl func_ov003_020a8ed0
    b L60e30
L601a4:
    bl func_ov003_020a8270
    b L60e30
L601ac:
    bl func_ov003_020b8124
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x45
    strneh r1, [r0, #0xc2]
    b L60e30
L601c4:
    bl func_ov003_020b7ed0
    b L60e30
L601cc:
    bl func_ov003_020b7e14
    b L60e30
L601d4:
    bl func_ov003_020d95ac
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x48
    strneh r1, [r0, #0xc2]
    b L60e30
L601ec:
    bl func_ov003_020d8b8c
    b L60e30
L601f4:
    bl func_ov003_020d8ab0
    b L60e30
L601fc:
    bl func_ov003_020c144c
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x5f
    strneh r1, [r0, #0xc2]
    b L60e30
L60214:
    bl func_ov003_020c10c4
    b L60e30
L6021c:
    bl func_ov003_020c0fbc
    b L60e30
L60224:
    bl func_ov003_020bdcc4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x62
    strneh r1, [r0, #0xc2]
    b L60e30
L6023c:
    bl func_ov003_020bca4c
    b L60e30
L60244:
    bl func_ov003_020bc888
    b L60e30
L6024c:
    bl func_ov003_020c6660
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x4b
    strneh r1, [r0, #0xc2]
    b L60e30
L60264:
    bl func_ov003_020c5aa0
    b L60e30
L6026c:
    bl func_ov003_020c53e8
    b L60e30
L60274:
    bl func_ov003_020cc338
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x65
    strneh r1, [r0, #0xc2]
    b L60e30
L6028c:
    bl func_ov003_020cb8bc
    b L60e30
L60294:
    bl func_ov003_020cb55c
    b L60e30
L6029c:
    bl func_ov003_020d24a4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x4e
    strneh r1, [r0, #0xc2]
    b L60e30
L602b4:
    bl func_ov003_020d0f98
    b L60e30
L602bc:
    bl func_ov003_020d0e4c
    b L60e30
L602c4:
    bl func_ov003_020d6dd4
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x51
    strneh r1, [r0, #0xc2]
    b L60e30
L602dc:
    bl func_ov003_020d65d8
    b L60e30
L602e4:
    bl func_ov003_020d64b0
    b L60e30
L602ec:
    bl func_ov003_020db130
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x54
    strneh r1, [r0, #0xc2]
    b L60e30
L60304:
    bl func_ov003_020daddc
    b L60e30
L6030c:
    bl func_ov003_020dacd0
    b L60e30
L60314:
    bl func_02008c60
    cmp r0, #0
    bne L60e30
    add r0, sp, #0xc
    bl func_02008a60
    bl func_0200a904
    add r0, r5, #0x8600
    mov r1, #0x75
    strh r1, [r0, #0xc2]
    add r0, r5, #0x300
    mov r1, #0x38
    strh r1, [r0, #0x5a]
    add r1, r5, #0x8700
    ldrh r1, [r1, #0x18]
    mov r6, #0
    cmp r1, #0x1f4
    movlo r1, #1
    strloh r1, [r0, #0x5c]
    add r0, r5, #0x8600
    strh r6, [r0, #0xcc]
    strh r6, [r5, #0x12]
    str r6, [r5, #4]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    bne L60e30
    add r4, sp, #4
L60380:
    mov r0, r6
    mov r1, r4
    bl func_0200800c
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    blo L60380
    b L60e30
L603a4:
    ldr r1, [pc, #0xe8c]
    add r2, r5, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrh r0, [r0, #0xc0]
    cmp r0, #0x32
    moveq r4, #0x30
    beq L6043c
    cmp r0, #0x38
    moveq r4, #0x30
    beq L6043c
    cmp r0, #0x1f
    moveq r4, #0x30
    beq L6043c
    ldrh r1, [r5, #0x32]
    cmp r1, #0x21
    moveq r4, #0x30
    beq L6043c
    cmp r1, #0x51
    bne L60410
    add r1, r5, #0x100
    ldrh r1, [r1, #0x38]
    cmp r1, #0
    moveq r4, #0x30
    movne r4, #3
    b L6043c
L60410:
    cmp r1, #0x48
    moveq r4, #0x30
    beq L6043c
    add r1, r5, #0x8700
    ldrh r1, [r1, #0x18]
    cmp r1, #0x1f4
    movlo r4, #0x20
    blo L6043c
    cmp r1, #0x3e8
    movhs r4, #0x30
    movlo r4, #0x20
L6043c:
    add r1, r5, #0x8900
    ldrh r6, [r1, #0x98]
    cmp r6, r4
    bhs L60528
    add r1, r5, #0x8700
    ldrh r1, [r1, #0x18]
    cmp r1, #0x1f4
    bhs L604ec
    cmp r0, #0x38
    bne L60478
    ldr r0, [pc, #0xdd0]
    mov r1, #2
    add r0, r5, r0
    bl func_ov003_02051d2c
    b L604d0
L60478:
    ldrh r0, [r5, #0x32]
    cmp r0, #0x51
    beq L6048c
    cmp r0, #0x48
    bne L604c0
L6048c:
    ldr r1, [pc, #0xdac]
    ldr r2, [pc, #0xdac]
    smull r0, r3, r1, r6
    add r3, r3, r6, lsr #31
    smull r0, r1, r2, r3
    sub r3, r6, r0
    cmp r3, #1
    bne L604d0
    ldr r0, [pc, #0xd88]
    mov r1, #2
    add r0, r5, r0
    bl func_ov003_02051d2c
    b L604d0
L604c0:
    ldr r0, [pc, #0xd74]
    mov r1, #2
    add r0, r5, r0
    bl func_ov003_02051d2c
L604d0:
    add r0, r5, #0x8900
    ldrh r1, [r0, #0x98]
    sub r0, r4, #2
    cmp r1, r0
    moveq r0, #0
    streq r0, [r5, #4]
    b L60518
L604ec:
    cmp r6, #2
    bls L604f8
    bl func_ov003_0205ea08
L604f8:
    add r0, r5, #0x8900
    ldrh r0, [r0, #0x98]
    cmp r0, #1
    ldreq r1, [pc, #0xd3c]
    addeq r0, r5, #0xb600
    streq r1, [r5]
    moveq r1, #0
    streqh r1, [r0, #0x36]
L60518:
    add r0, r5, #0x8800
    mov r1, #0
    strh r1, [r0, #0x6c]
    b L60e30
L60528:
    ldr r0, [pc, #0xd1c]
    add r1, r5, #0x8700
    mov r2, #0
    add r0, r5, r0
    strh r2, [r1, #0x22]
    bl func_ov003_0205e9f4
    cmp r0, #0
    beq L60e30
    add r1, r5, #0x8600
    ldrh r0, [r1, #0xc0]
    cmp r0, #0x1f
    bne L6058c
    mov r2, #0x1f
    strh r2, [r1, #0xc2]
    mov r0, #0x70
    strh r0, [r1, #0xc2]
    mov r0, #0x77
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r2, #1
    strh r2, [r0, #0x5c]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L6058c:
    cmp r0, #0x19
    bne L605c0
    mov r2, #0x19
    strh r2, [r1, #0xc2]
    mov r0, #0x76
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r2, #1
    strh r2, [r0, #0x5c]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L605c0:
    cmp r0, #0x13
    bne L60610
    ldrh r0, [r5, #0x32]
    mov r2, #0x13
    cmp r0, #0x17
    addeq r0, r5, #0x300
    moveq r1, #0
    streqh r1, [r0, #0x5c]
    addne r0, r5, #0x300
    movne r1, #1
    strneh r1, [r0, #0x5c]
    add r1, r5, #0x8600
    strh r2, [r1, #0xc2]
    mov r0, #0x71
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L60610:
    cmp r0, #0x16
    bne L60660
    ldrh r0, [r5, #0x32]
    mov r2, #0x16
    cmp r0, #0x14
    addeq r0, r5, #0x300
    moveq r1, #0
    streqh r1, [r0, #0x5c]
    addne r0, r5, #0x300
    movne r1, #1
    strneh r1, [r0, #0x5c]
    add r1, r5, #0x8600
    strh r2, [r1, #0xc2]
    mov r0, #0x71
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L60660:
    cmp r0, #0x23
    bne L60694
    mov r2, #0x23
    strh r2, [r1, #0xc2]
    mov r0, #0x72
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r2, #1
    strh r2, [r0, #0x5c]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L60694:
    cmp r0, #0x47
    bne L606cc
    mov r0, #0x23
    strh r0, [r1, #0xc2]
    mov r0, #0x7e
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    mov r2, #0x47
    strh r2, [r0, #0x5a]
    mov r2, #1
    strh r2, [r0, #0x5c]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L606cc:
    cmp r0, #0x26
    bne L60700
    mov r2, #0x26
    strh r2, [r1, #0xc2]
    mov r0, #0x74
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r2, #1
    strh r2, [r0, #0x5c]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L60700:
    cmp r0, #0x44
    bne L60730
    mov r0, #0x79
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    mov r2, #0x44
    strh r2, [r0, #0x5a]
    mov r2, #1
    strh r2, [r0, #0x5c]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L60730:
    cmp r0, #0x29
    bne L60780
    ldrh r0, [r5, #0x32]
    mov r2, #0x29
    cmp r0, #0x2d
    addeq r0, r5, #0x300
    moveq r1, #0
    streqh r1, [r0, #0x5c]
    addne r0, r5, #0x300
    movne r1, #1
    strneh r1, [r0, #0x5c]
    add r1, r5, #0x8600
    strh r2, [r1, #0xc2]
    mov r0, #0x73
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L60780:
    cmp r0, #0x2c
    bne L607d0
    ldrh r0, [r5, #0x32]
    mov r2, #0x2c
    cmp r0, #0x2a
    addeq r0, r5, #0x300
    moveq r1, #0
    streqh r1, [r0, #0x5c]
    addne r0, r5, #0x300
    movne r1, #1
    strneh r1, [r0, #0x5c]
    add r1, r5, #0x8600
    strh r2, [r1, #0xc2]
    mov r0, #0x73
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L607d0:
    cmp r0, #0x2f
    bne L60838
    ldrh r0, [r5, #0x32]
    cmp r0, #0x39
    addeq r0, r5, #0x300
    moveq r1, #0
    streqh r1, [r0, #0x5c]
    beq L60808
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    addlo r0, r5, #0x300
    movlo r1, #1
    strloh r1, [r0, #0x5c]
L60808:
    add r1, r5, #0x8600
    mov r2, #0x2f
    strh r2, [r1, #0xc2]
    mov r0, #0x75
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r0, #0
    strh r0, [r1, #0xcc]
    strh r0, [r5, #0x12]
    str r0, [r5, #4]
    b L60b9c
L60838:
    cmp r0, #0x32
    bne L608a0
    ldrh r0, [r5, #0x32]
    cmp r0, #0x39
    beq L60854
    cmp r0, #0x30
    bne L60864
L60854:
    add r0, r5, #0x300
    mov r1, #0
    strh r1, [r0, #0x5c]
    b L60870
L60864:
    add r0, r5, #0x300
    mov r1, #1
    strh r1, [r0, #0x5c]
L60870:
    add r1, r5, #0x8600
    mov r2, #0x32
    strh r2, [r1, #0xc2]
    mov r0, #0x75
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r0, #0
    strh r0, [r1, #0xcc]
    strh r0, [r5, #0x12]
    str r0, [r5, #4]
    b L60b9c
L608a0:
    cmp r0, #0x3e
    bne L608c8
    mov r2, #0x3e
    strh r2, [r1, #0xc2]
    mov r0, #0x7a
    strh r0, [r1, #0xc2]
    strh r2, [r1, #0xc2]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L608c8:
    cmp r0, #0x41
    bne L60904
    mov r3, #0x41
    strh r3, [r1, #0xc2]
    mov r0, #0x78
    strh r0, [r1, #0xc2]
    mov r0, #0x7a
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    mov r2, #1
    strh r2, [r0, #0x5c]
    strh r3, [r0, #0x5a]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L60904:
    cmp r0, #0x53
    bne L60934
    mov r0, #0x94
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    mov r2, #1
    strh r2, [r0, #0x5c]
    mov r2, #0x53
    strh r2, [r0, #0x5a]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L60934:
    cmp r0, #0x38
    bne L60980
    mov r2, #0x38
    strh r2, [r1, #0xc2]
    mov r0, #0x75
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    add r1, r5, #0x8700
    ldrh r1, [r1, #0x18]
    cmp r1, #0x1f4
    movlo r1, #1
    strloh r1, [r0, #0x5c]
    add r0, r5, #0x8600
    mov r1, #0
    strh r1, [r0, #0xcc]
    strh r1, [r5, #0x12]
    str r1, [r5, #4]
    b L60b9c
L60980:
    cmp r0, #0x5d
    moveq r0, #0x5d
    streqh r0, [r1, #0xc2]
    beq L60b9c
    cmp r0, #0x10
    bne L609b4
    mov r2, #0x10
    strh r2, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L609b4:
    cmp r0, #0x35
    moveq r0, #0x35
    streqh r0, [r1, #0xc2]
    moveq r0, #0
    streqh r0, [r1, #0xcc]
    beq L60b9c
    cmp r0, #0x3b
    bne L609f0
    mov r2, #0x3b
    strh r2, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L609f0:
    cmp r0, #0x44
    bne L60a40
    bl func_02015574
    cmp r0, #1
    bne L60a20
    bl func_020152cc
    cmp r0, #0
    bne L60a20
L60a10:
    bl VBlankIntrWait
    bl func_020152cc
    cmp r0, #0
    beq L60a10
L60a20:
    add r1, r5, #0x8600
    mov r2, #0x44
    strh r2, [r1, #0xc2]
    add r0, r5, #0x300
    strh r2, [r0, #0x5a]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L60a40:
    cmp r0, #0x67
    moveq r0, #0x67
    streqh r0, [r1, #0xc2]
    moveq r0, #0
    streqh r0, [r1, #0xcc]
    beq L60b9c
    cmp r0, #0x9a
    bne L60a90
    mov r0, #0x9a
    strh r0, [r1, #0xc2]
    mov r0, #0x77
    strh r0, [r1, #0xc2]
    add r0, r5, #0x300
    mov r2, #0x1f
    strh r2, [r0, #0x5a]
    mov r2, #1
    strh r2, [r0, #0x5c]
    mov r0, #0
    strh r0, [r1, #0xcc]
    b L60b9c
L60a90:
    cmp r0, #0x59
    bne L60ad0
    bl func_02015574
    cmp r0, #1
    bne L60ac0
    bl func_020152cc
    cmp r0, #0
    bne L60ac0
L60ab0:
    bl VBlankIntrWait
    bl func_020152cc
    cmp r0, #0
    beq L60ab0
L60ac0:
    mov r0, #0
    mov r1, r0
    bl func_020052ec
    b L60b9c
L60ad0:
    cmp r0, #0x5a
    bne L60b10
    bl func_02015574
    cmp r0, #1
    bne L60b00
    bl func_020152cc
    cmp r0, #0
    bne L60b00
L60af0:
    bl VBlankIntrWait
    bl func_020152cc
    cmp r0, #0
    beq L60af0
L60b00:
    mov r0, #5
    mov r1, #0
    bl func_020052ec
    b L60b9c
L60b10:
    cmp r0, #0x5b
    bne L60b28
    mov r0, #3
    mov r1, #0
    bl func_020052ec
    b L60b9c
L60b28:
    cmp r0, #0x58
    bne L60b40
    mov r0, #1
    mov r1, #0
    bl func_020052ec
    b L60b9c
L60b40:
    cmp r0, #0x5c
    bne L60b58
    mov r0, #7
    mov r1, #0
    bl func_020052ec
    b L60b9c
L60b58:
    cmp r0, #0x5e
    moveq r0, #0x5e
    streqh r0, [r1, #0xc2]
    moveq r0, #0
    streqh r0, [r1, #0xcc]
    beq L60b9c
    cmp r0, #0x4a
    moveq r0, #0x4a
    streqh r0, [r1, #0xc2]
    moveq r0, #0
    streqh r0, [r1, #0xcc]
    beq L60b9c
    cmp r0, #0x64
    moveq r0, #0x64
    streqh r0, [r1, #0xc2]
    moveq r0, #0
    streqh r0, [r1, #0xcc]
L60b9c:
    ldrh r0, [r5, #0x32]
    cmp r0, #0x17
    beq L60be8
    cmp r0, #0x14
    beq L60be8
    cmp r0, #0x3f
    beq L60be8
    cmp r0, #0x4b
    beq L60bd0
    cmp r0, #0x65
    beq L60bd0
    cmp r0, #0x5f
    bne L60bdc
L60bd0:
    mov r0, #1
    strh r0, [r5, #0x36]
    b L60be8
L60bdc:
    mov r0, #0
    str r0, [r5, #4]
    strh r0, [r5, #0x36]
L60be8:
    ldrh r2, [r5, #0x48]
    add r0, r5, #0x8600
    mov r1, #0
    strh r2, [r5, #0x4a]
    strh r1, [r0, #0xc0]
    strh r1, [r0, #0xcc]
    add r0, r5, #0x8800
    strh r1, [r0, #0x6c]
    strh r1, [r5, #0x16]
    b L60e30
L60c10:
    mov r0, r1
    bl func_020051b8
    add r0, r5, #0x8900
    mov r4, #0
    strh r4, [r0, #0x94]
    mov r1, #8
    strh r1, [r0, #0x7c]
    strh r1, [r0, #0x84]
    ldr r3, [pc, #0x618]
    ldr r2, [pc, #0x618]
    ldrh r1, [r3]
    add r0, r5, #0x100
    bic r1, r1, #0x3f
    orr r1, r1, #0xa
    orr r1, r1, #0x20
    strh r1, [r3]
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0xa
    orr r1, r1, #0x20
    strh r1, [r2]
    ldrh r0, [r0, #0x38]
    cmp r0, #0
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    mvnne r4, #0xf
    cmp r0, #0x1f4
    bhs L60c90
    ldr r0, [pc, #0x5d0]
    mov r2, r4
    mov r1, #0x3f
    bl func_02021af0
L60c90:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L60cb0
    ldr r0, [pc, #0x5b4]
    mov r2, r4
    mov r1, #0x3f
    bl func_02021af0
L60cb0:
    add r0, r5, #0x100
    ldrh r0, [r0, #0x38]
    mov r2, #2
    cmp r0, #0
    addeq r0, r5, #0x8900
    moveq r1, #0
    streqh r1, [r0, #0x8c]
    addne r0, r5, #0x8900
    movne r1, #0x10
    strneh r1, [r0, #0x8c]
    add r0, sp, #0
    mov r1, #0x5000000
    bl func_020269d0
    add r0, sp, #0
    mov r1, #0x5000000
    mov r2, #2
    bl func_020269d0
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x98]
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xc2]
    bl func_ov003_0204e5bc
    add r0, r5, #0x8700
    mov r1, #1
    strh r1, [r0, #0x24]
    b L60e30
L60d20:
    mov r0, r1
    bl func_020051b8
    add r0, r5, #0x8900
    mov r1, #0xff
    strh r1, [r0, #0x94]
    mov r1, #8
    strh r1, [r0, #0x7c]
    strh r1, [r0, #0x84]
    ldr r3, [pc, #0x508]
    ldr r2, [pc, #0x508]
    ldrh r1, [r3]
    add r0, r5, #0x100
    bic r1, r1, #0x3f
    orr r1, r1, #0xa
    orr r1, r1, #0x20
    strh r1, [r3]
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0xa
    orr r1, r1, #0x20
    strh r1, [r2]
    ldrh r0, [r0, #0x38]
    cmp r0, #0
    add r0, r5, #0x8700
    movne r4, #0x10
    ldrh r0, [r0, #0x18]
    moveq r4, #0
    cmp r0, #0x1f4
    bhs L60da4
    ldr r0, [pc, #0x4bc]
    mov r2, r4
    mov r1, #0x3f
    bl func_02021af0
L60da4:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L60dc4
    ldr r0, [pc, #0x4a0]
    mov r2, r4
    mov r1, #0x3f
    bl func_02021af0
L60dc4:
    add r0, r5, #0x100
    ldrh r0, [r0, #0x38]
    mov r2, #2
    cmp r0, #0
    addeq r0, r5, #0x8900
    moveq r1, #0
    streqh r1, [r0, #0x8c]
    addne r0, r5, #0x8900
    movne r1, #0x10
    strneh r1, [r0, #0x8c]
    add r0, sp, #2
    mov r1, #0x5000000
    bl func_020269d0
    add r0, r5, #0x8900
    mov r2, #0
    strh r2, [r0, #0x98]
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xc2]
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    strlo r2, [r5]
    bl func_ov003_0204e5bc
    add r0, r5, #0x8700
    mov r1, #1
    strh r1, [r0, #0x24]
L60e30:
    add r1, r5, #0x8600
    ldrh r0, [r1, #0xc4]
    cmp r0, #5
    bne L6107c
    ldr r0, [pc, #0x418]
    add r2, r5, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0xc6]
    cmp r0, #0x50
    bhs L60e94
    ldrh r1, [r1, #0xc2]
    cmp r1, #0x30
    bne L60e94
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L6107c
    ldr r0, [pc, #0x3b4]
    mov r1, #2
    add r0, r5, r0
    bl func_ov003_02051c00
    b L6107c
L60e94:
    cmp r0, #0x50
    bhs L60ee0
    add r1, r5, #0x8600
    ldrh r1, [r1, #0xc2]
    cmp r1, #0x4e
    bne L60ee0
    ldr r2, [pc, #0x38c]
    ldr r3, [pc, #0x38c]
    smull r1, r4, r2, r0
    add r4, r4, r0, lsr #31
    smull r1, r2, r3, r4
    sub r4, r0, r1
    cmp r4, #1
    bne L6107c
    ldr r0, [pc, #0x368]
    mov r1, #1
    add r0, r5, r0
    bl func_ov003_02051c00
    b L6107c
L60ee0:
    cmp r0, #0x50
    bhs L60f2c
    add r1, r5, #0x8600
    ldrh r1, [r1, #0xc2]
    cmp r1, #0x62
    bne L60f2c
    ldr r2, [pc, #0x340]
    ldr r3, [pc, #0x340]
    smull r1, r4, r2, r0
    add r4, r4, r0, lsr #31
    smull r1, r2, r3, r4
    sub r4, r0, r1
    cmp r4, #1
    bne L6107c
    ldr r0, [pc, #0x31c]
    mov r1, #1
    add r0, r5, r0
    bl func_ov003_02051c00
    b L6107c
L60f2c:
    cmp r0, #0x50
    bhs L60f78
    add r1, r5, #0x8600
    ldrh r1, [r1, #0xc2]
    cmp r1, #0x21
    bne L60f78
    ldr r2, [pc, #0x2f4]
    ldr r3, [pc, #0x2f4]
    smull r1, r4, r2, r0
    add r4, r4, r0, lsr #31
    smull r1, r2, r3, r4
    sub r4, r0, r1
    cmp r4, #1
    bne L6107c
    ldr r0, [pc, #0x2d0]
    mov r1, #1
    add r0, r5, r0
    bl func_ov003_02051c00
    b L6107c
L60f78:
    cmp r0, #0x50
    bhs L60fc4
    add r1, r5, #0x8600
    ldrh r1, [r1, #0xc2]
    cmp r1, #0x45
    bne L60fc4
    ldr r2, [pc, #0x2a8]
    ldr r3, [pc, #0x2a8]
    smull r1, r4, r2, r0
    add r4, r4, r0, lsr #31
    smull r1, r2, r3, r4
    sub r4, r0, r1
    cmp r4, #1
    bne L6107c
    ldr r0, [pc, #0x284]
    mov r1, #1
    add r0, r5, r0
    bl func_ov003_02051c00
    b L6107c
L60fc4:
    cmp r0, #0x50
    bhs L61010
    add r1, r5, #0x8600
    ldrh r1, [r1, #0xc2]
    cmp r1, #0x51
    bne L61010
    ldr r2, [pc, #0x25c]
    ldr r3, [pc, #0x25c]
    smull r1, r4, r2, r0
    add r4, r4, r0, lsr #31
    smull r1, r2, r3, r4
    sub r4, r0, r1
    cmp r4, #1
    bne L6107c
    ldr r0, [pc, #0x238]
    mov r1, #1
    add r0, r5, r0
    bl func_ov003_02051c00
    b L6107c
L61010:
    cmp r0, #0x50
    bhs L6106c
    add r1, r5, #0x8600
    ldrh r1, [r1, #0xc2]
    cmp r1, #4
    beq L6106c
    cmp r1, #0x21
    bne L61058
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L6107c
    ldr r0, [pc, #0x1f0]
    mov r1, #2
    add r0, r5, r0
    bl func_ov003_02051c00
    b L6107c
L61058:
    ldr r0, [pc, #0x1dc]
    mov r1, #2
    add r0, r5, r0
    bl func_ov003_02051c00
    b L6107c
L6106c:
    add r0, r5, #0x8600
    mov r1, #0
    strh r1, [r0, #0xc4]
    strh r1, [r0, #0xc6]
L6107c:
    add r2, r5, #0x258
    ldrh r1, [r2]
    add r0, r5, #0x200
    add r1, r1, #1
    strh r1, [r2]
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    ldrne r0, [pc, #0x1c4]
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #1
    bne L610c8
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
L610c8:
    add r0, r5, #0x100
    ldrh r0, [r0, #0x20]
    cmp r0, #0
    bne L61180
    add r0, r5, #0x200
    ldrh r3, [r0, #0x58]
    ldr r1, [pc, #0x180]
    ldr r2, [pc, #0x180]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    addeq r1, r5, #0x124
    ldreqh r0, [r1]
    add r12, r5, #0x124
    ldr r3, [pc, #0x158]
    addeq r0, r0, #1
    streqh r0, [r1]
    ldrh r4, [r12]
    ldr r2, [pc, #0x14c]
    smull r0, r1, r3, r4
    add r1, r1, r4, lsr #31
    smull r0, r1, r2, r1
    sub r1, r4, r0
    strh r1, [r12]
    add r0, r5, #0x200
    ldrh r4, [r0, #0x58]
    ldr r2, [pc, #0x130]
    smull r0, r1, r3, r4
    mov r1, r1, asr #1
    mov r0, r4, lsr #0x1f
    add r1, r0, r1
    smull r0, r1, r2, r1
    sub r1, r4, r0
    cmp r1, #1
    ldreq r0, [pc, #0x114]
    addeq r1, r5, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, [pc, #0x100]
    add r1, r5, r0
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
L61180:
    ldr r1, [pc, #0xf0]
    add r0, r5, #0x8700
    ldrh r1, [r1]
    strh r1, [r0, #0xe]
    ldrh r0, [r5, #0x4c]
    cmp r0, #0
    beq L611d8
    bl func_02015668
    cmp r0, #0
    beq L611d0
    bl func_020152cc
    cmp r0, #0
    bne L611c4
L611b4:
    bl VBlankIntrWait
    bl func_020152cc
    cmp r0, #0
    beq L611b4
L611c4:
    mov r0, #0
    strh r0, [r5, #0x4c]
    b L611d8
L611d0:
    mov r0, #0
    strh r0, [r5, #0x4c]
L611d8:
    bl func_02015668
    add r1, r5, #0x200
    strh r0, [r1, #0x5a]
    ldrh r0, [r1, #0x5a]
    cmp r0, #0
    beq L61214
    add r0, r5, #0x100
    ldrh r0, [r0, #0x20]
    cmp r0, #0
    bne L61214
    mov r0, #1
    bl func_ov003_0204e46c
    mov r0, #1
    bl func_ov003_0204e3c8
    b L6121c
L61214:
    mov r0, #1
    bl func_ov003_0204e46c
L6121c:
    ldr r1, [pc, #0x54]
    add r0, r5, #0x8700
    ldrh r1, [r1]
    strh r1, [r0, #0xe]
    add sp, sp, #0x30
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
    dcd 0x00008998
    dcd 0x0000897c
    dcd 0x55555556
    dcd 0x00000003
    dcd func_ov003_0205ebf0
    dcd 0x0000886c
    dcd 0x04000048
    dcd 0x04001048
    dcd 0x04000050
    dcd 0x04001050
    dcd 0x000086c6
    dcd 0x00000262
    dcd 0x2aaaaaab
    dcd 0x00000006
    dcd 0x0000000c
    dcd 0x00000126
    dcd 0x04000006
}