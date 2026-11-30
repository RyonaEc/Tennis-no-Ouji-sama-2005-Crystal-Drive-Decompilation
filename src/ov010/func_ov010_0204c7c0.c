#include "types.h"

extern u8 data_0203d908[];
extern u8 data_02042a68[];
extern u8 data_ov010_0205e500[];
extern u32 func_020052ec();
extern u32 func_020064c0();
extern u32 func_02006504();
extern u32 func_02006584();
extern u32 func_020065b0();
extern u32 func_02006c40();
extern u32 func_02013fa0();
extern u32 func_02014d34();
extern u32 func_02014d50();
extern u32 func_02014e64();
extern u32 func_02014ed8();
extern u32 func_0201502c();
extern u32 func_02015040();
extern u32 func_02015068();
extern u32 func_0201508c();
extern u32 func_020150d8();
extern u32 func_0201518c();
extern u32 func_020151a8();
extern u32 func_02015250();
extern u32 func_02015368();
extern u32 func_020153ec();
extern u32 func_020155e8();
extern u32 func_02015fe8();
extern u32 func_020160b8();
extern u32 func_020160cc();
extern u32 func_020160dc();
extern u32 func_020160f0();
extern u32 func_02017360();
extern u32 func_0201745c();
extern u32 func_0201746c();
extern u32 func_02017544();
extern u32 func_0201c50c();
extern u32 func_02021af0();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_020269d0();
extern u32 func_ov010_0204ee94();
extern u32 func_ov010_0204ef6c();
extern u32 func_ov010_0204f130();
extern u32 func_ov010_0204f514();
extern u32 func_ov010_0204f5a0();
extern u32 func_ov010_0204f5f8();
extern u32 func_ov010_0204f8ec();
extern u32 func_ov010_0204fbbc();
extern u32 func_ov010_0204fe24();
extern u32 func_ov010_02050030();
extern u32 func_ov010_020501d0();
extern u32 func_ov010_020505d4();
extern u32 func_ov010_02050800();
extern u32 func_ov010_02050aa8();
extern u32 func_ov010_02051120();
extern u32 func_ov010_020514c8();
extern u32 func_ov010_02051574();
extern u32 func_ov010_02051ae4();
extern u32 func_ov010_02051cd0();
extern u32 func_ov010_02051f1c();
extern u32 func_ov010_02052220();
extern u32 func_ov010_02052258();
extern u32 func_ov010_02052344();
extern u32 func_ov010_020524a0();
extern u32 func_ov010_020524cc();
extern u32 func_ov010_0205270c();
asm void func_ov010_0204c7c0(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    bl func_ov010_0204ee94
    ldr r0, [pc, #0xfe8]
    ldr r1, [pc, #0xfe8]
    ldr r3, [r0]
    ldrh r4, [r1, #0x32]
    add r0, r3, #0x100
    ldrh r2, [r0, #0x54]
    and r0, r4, #0x30
    mov r0, r0, lsl #0x10
    cmp r2, #0
    addne r1, r3, #0x154
    mov r2, r0, lsr #0x10
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldreqh r0, [r1, #0x30]
    andeq r0, r0, #0x30
    moveq r0, r0, lsl #0x10
    orreq r2, r2, r0, lsr #16
    cmp r2, #0
    ldrne r0, [pc, #0xf9c]
    movne r1, #9
    ldrne r0, [r0]
    addne r0, r0, #0x100
    strneh r1, [r0, #0x54]
    ldr r0, [pc, #0xf88]
    ldr r1, [pc, #0xf88]
    ldr r3, [r0]
    ldrh r4, [r1, #0x32]
    add r0, r3, #0x100
    ldrh r2, [r0, #0x56]
    and r0, r4, #0xc0
    mov r0, r0, lsl #0x10
    cmp r2, #0
    mov r6, r0, lsr #0x10
    ldreqh r0, [r1, #0x30]
    andeq r0, r0, #0xc0
    moveq r0, r0, lsl #0x10
    orreq r6, r6, r0, lsr #16
    beq L4c87c
    ldr r0, [pc, #0xf54]
    add r1, r3, r0
    ldrh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
L4c87c:
    cmp r6, #0
    ldrne r0, [pc, #0xf34]
    movne r1, #9
    ldrne r0, [r0]
    ldr r3, [pc, #0xf28]
    addne r0, r0, #0x100
    strneh r1, [r0, #0x56]
    ldr r2, [r3]
    ldr r0, [r2, #0x140]
    cmp r0, #0x19
    addls pc, pc, r0, lsl #2
    b L4e740
    b L4c914
    b L4cab0
    b L4cbc0
    b L4cc68
    b L4cfcc
    b L4d098
    b L4d2ec
    b L4d430
    b L4d254
    b L4d76c
    b L4d7fc
    b L4d964
    b L4da00
    b L4db0c
    b L4dd48
    b L4de88
    b L4dfb4
    b L4e100
    b L4e1d0
    b L4e1f4
    b L4e258
    b L4e28c
    b L4e3d8
    b L4e4c0
    b L4e630
    b L4e6d8
L4c914:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4c988
    cmp r0, #1
    beq L4c964
    cmp r0, #2
    bne L4e740
    mov r0, #0x20
    str r0, [r2, #0x600]
    ldr r0, [r3]
    mov r1, #0x6e
    str r1, [r0, #0x60c]
    bl func_ov010_0204ef6c
    ldr r0, [pc, #0xe6c]
    ldr r0, [r0]
    add r1, r0, #0x14c
    ldr r0, [r1]
    sub r0, r0, #1
    str r0, [r1]
    b L4e740
L4c964:
    bl func_ov010_02050030
    bl func_ov010_0205270c
    ldr r0, [pc, #0xe48]
    ldr r0, [r0]
    add r1, r0, #0x14c
    ldr r0, [r1]
    sub r0, r0, #1
    str r0, [r1]
    b L4e740
L4c988:
    bl func_ov010_0204f130
    bl func_ov010_0204f8ec
    mov r0, #0
    bl func_ov010_0204fe24
    mov r0, #0
    bl func_ov010_0204fbbc
    mov r0, #0
    bl func_ov010_0204f5f8
    ldr r1, [pc, #0xe0c]
    mov r4, #0x1f
    ldr r0, [r1]
    mov r2, #0x17
    str r4, [r0, #0xfa8]
    ldr r0, [r1]
    mov r3, #0x3f
    str r2, [r0, #0xfac]
    ldr r2, [r1]
    mov r4, #0x37
    str r3, [r2, #0xfb0]
    ldr r3, [r1]
    ldr r0, [pc, #0xde8]
    str r4, [r3, #0xfb4]
    ldr r1, [r1]
    mvn r2, #0xf
    ldr r1, [r1, #0xfb0]
    bl func_02021af0
    ldr r1, [pc, #0xdc4]
    ldr r0, [pc, #0xdd0]
    ldr r1, [r1]
    mvn r2, #0xf
    ldr r1, [r1, #0xfb4]
    bl func_02021af0
    mov r2, #0x4000000
    ldr r0, [r2]
    ldr r1, [pc, #0xda4]
    bic r3, r0, #0x1f00
    ldr r0, [r1]
    ldr r5, [pc, #0xdac]
    ldr r0, [r0, #0xfa8]
    mov r4, #0x20
    orr r0, r3, r0, lsl #8
    str r0, [r2]
    ldr r0, [r1]
    ldr r2, [r5]
    ldr r0, [r0, #0xfac]
    bic r2, r2, #0x1f00
    orr r0, r2, r0, lsl #8
    str r0, [r5]
    ldr r2, [r1]
    mov r3, #1
    str r4, [r2, #0x14c]
    ldr r2, [r1]
    ldr r0, [pc, #0xd74]
    str r3, [r2, #0x140]
    ldr r2, [r1]
    add r3, r2, r0
    ldr r2, [r3]
    bic r2, r2, #1
    orr r2, r2, #1
    str r2, [r3]
    ldr r2, [r1]
    add r3, r2, r0
    ldr r2, [r3]
    bic r2, r2, #2
    str r2, [r3]
    ldr r2, [r1]
    ldr r0, [r2, r0]!
    bic r0, r0, #4
    str r0, [r2]
    ldr r1, [r1]
    ldr r0, [r1]
    bic r0, r0, #2
    str r0, [r1]
    b L4e740
L4cab0:
    ldr r0, [r2, #0x14c]
    cmp r0, #0x10
    bge L4cb14
    rsb r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r0, r0, asr #4
    ldr r4, [pc, #0xd08]
    mov r0, r0, lsl #2
    ldrsh r1, [r4, r0]
    mov r0, #0x6e
    mov r1, r1, lsl #5
    mov r1, r1, asr #0xc
    rsb r1, r1, #0x20
    str r1, [r2, #0x600]
    ldr r2, [r3]
    ldr r1, [r2, #0x14c]
    rsb r1, r1, #0x10
    mov r1, r1, lsl #0xa
    mov r1, r1, asr #4
    mov r1, r1, lsl #2
    ldrsh r1, [r4, r1]
    smulbb r0, r1, r0
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x6e
    str r0, [r2, #0x60c]
L4cb14:
    ldr r1, [pc, #0xca0]
    ldr r2, [r1]
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4cb74
    add r3, r2, #0x14c
    ldr r2, [r3]
    ldr r0, [pc, #0xc90]
    sub r2, r2, #1
    str r2, [r3]
    ldr r1, [r1]
    ldr r2, [r1, #0x14c]
    ldr r1, [r1, #0xfb0]
    mov r2, r2, asr #1
    rsb r4, r2, #0
    mov r2, r4
    bl func_02021af0
    ldr r1, [pc, #0xc5c]
    ldr r0, [pc, #0xc68]
    ldr r1, [r1]
    mov r2, r4
    ldr r1, [r1, #0xfb4]
    bl func_02021af0
    b L4e740
L4cb74:
    ldr r1, [r2, #0xfb0]
    ldr r0, [pc, #0xc48]
    mov r2, #0
    bl func_02021af0
    ldr r1, [pc, #0xc30]
    ldr r0, [pc, #0xc3c]
    ldr r1, [r1]
    mov r2, #0
    ldr r1, [r1, #0xfb4]
    bl func_02021af0
    ldr r1, [pc, #0xc38]
    mov r0, #1
    bl func_020065b0
    bl func_02015368
    ldr r0, [pc, #0xc08]
    mov r1, #2
    ldr r0, [r0]
    str r1, [r0, #0x140]
    b L4e740
L4cbc0:
    bl func_02015250
    cmp r0, #0
    beq L4e740
    ldr r2, [pc, #0xbe8]
    ldr r0, [pc, #0xbfc]
    ldr r1, [r2]
    mov r3, #1
    add r4, r1, r0
    ldr r1, [r4]
    mov r0, #0
    bic r1, r1, #2
    str r1, [r4]
    ldr r1, [r2]
    add r1, r1, #0x100
    strh r3, [r1, #0x5c]
    ldr r1, [r2]
    add r1, r1, #0x600
    strh r0, [r1, #0x16]
    ldr r1, [r2]
    add r1, r1, #0x100
    strh r0, [r1, #0x60]
    ldr r1, [r2]
    add r1, r1, #0x100
    strh r0, [r1, #0x62]
    ldr r1, [r2]
    str r0, [r1, #0x5f8]
    ldr r3, [r2]
    ldr r1, [r3, #0x5f8]
    str r1, [r3, #0x5f4]
    ldr r3, [r2]
    ldr r1, [r3, #0x5f4]
    str r1, [r3, #0x5f0]
    ldr r1, [r2]
    str r0, [r1, #0x618]
    ldr r1, [r2]
    str r0, [r1, #0x61c]
    bl func_ov010_02052258
    ldr r0, [pc, #0xb60]
    mov r1, #3
    ldr r0, [r0]
    str r1, [r0, #0x140]
    b L4e740
L4cc68:
    bl func_020151a8
    bl func_020160cc
    ldr r1, [pc, #0xb44]
    mov r4, r0
    ldr r1, [r1]
    add r0, r1, #0x100
    ldrh r0, [r0, #0x60]
    cmp r0, r4
    beq L4ccbc
    mov r0, #0
    mov r1, #0xf
    bl func_02006504
    ldr r1, [pc, #0xb1c]
    ldr r0, [r1]
    add r0, r0, #0x100
    strh r4, [r0, #0x60]
    ldr r1, [r1]
    ldr r0, [r1, #0x5f0]
    cmp r0, r4
    strgt r4, [r1, #0x5f0]
    b L4e740
L4ccbc:
    ldr r0, [pc, #0xafc]
    ldrh r2, [r0, #0x32]
    ands r0, r2, #2
    beq L4cd24
    mov r0, #0
    mov r1, #2
    bl func_02006504
    bl func_0201745c
    cmp r0, #2
    beq L4ccf0
    cmp r0, #7
    beq L4ccf8
    b L4ccfc
L4ccf0:
    bl func_020160f0
    b L4ccfc
L4ccf8:
    bl func_02017544
L4ccfc:
    ldr r1, [pc, #0xab8]
    mov r0, #0x20
    ldr r1, [r1]
    str r0, [r1, #0x14c]
    bl func_02006584
    ldr r0, [pc, #0xaa4]
    mov r1, #0x11
    ldr r0, [r0]
    str r1, [r0, #0x140]
    b L4e740
L4cd24:
    ands r0, r2, #1
    beq L4ceb8
    bl func_0201745c
    cmp r0, #2
    beq L4cd44
    cmp r0, #7
    beq L4cd4c
    b L4cd50
L4cd44:
    bl func_020160f0
    b L4cd50
L4cd4c:
    bl func_02017544
L4cd50:
    ldr r0, [pc, #0xa64]
    ldr r3, [r0]
    ldr r2, [r3, #0x5f0]
    cmp r2, #0
    bne L4cde4
    mov r0, #0
    mov r1, #1
    bl func_02006504
    ldr r2, [pc, #0xa44]
    mov r5, #0
    ldr r3, [r2]
    ldr r1, [pc, #0xa50]
    ldr r0, [r3]
    mov r4, #0x20
    orr r0, r0, #2
    str r0, [r3]
    ldr r0, [r2]
    mov r3, #4
    add r0, r0, #0x100
    strh r5, [r0, #0xa8]
    ldr r0, [r2]
    add r1, r0, r1
    ldr r0, [r1]
    bic r0, r0, #2
    str r0, [r1]
    ldr r0, [r2]
    str r5, [r0, #0x13c]
    ldr r0, [r2]
    str r5, [r0, #0x5f8]
    ldr r1, [r2]
    ldr r0, [r1, #0x5f8]
    str r0, [r1, #0x5f4]
    ldr r0, [r2]
    str r4, [r0, #0x14c]
    ldr r0, [r2]
    str r3, [r0, #0x140]
    b L4e740
L4cde4:
    ldr r1, [r3, #0x618]
    add r1, r1, r2
    sub r1, r1, #1
    str r1, [r3, #0x1a4]
    ldr r0, [r0]
    ldr r0, [r0, #0x1a4]
    bl func_020160dc
    add r4, r0, #0x50
    ldrh r0, [r4, #2]
    cmp r0, #0
    bne L4ce20
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4ce20:
    mov r0, #0
    mov r1, #1
    bl func_02006504
    ldr r2, [pc, #0x988]
    ldrh r3, [r4, #2]
    ldr r0, [r2]
    ldr r1, [pc, #0x9a0]
    add r0, r0, #0x100
    strh r3, [r0, #0xa8]
    ldr r2, [r2]
    add r0, r4, #4
    add r1, r2, r1
    mov r2, #0x14
    bl func_020269d0
    ldrh r3, [r4]
    ldr r1, [pc, #0x958]
    ldr r0, [pc, #0x96c]
    ldr r2, [r1]
    and r3, r3, #7
    str r3, [r2, #0x13c]
    ldr r5, [r1]
    mov r4, #0
    ldr r2, [r5]
    mov r3, #0x20
    bic r2, r2, #2
    str r2, [r5]
    ldr r5, [r1]
    mov r2, #0xa
    ldr r0, [r5, r0]!
    orr r0, r0, #2
    str r0, [r5]
    ldr r0, [r1]
    str r4, [r0, #0x5f4]
    ldr r0, [r1]
    str r3, [r0, #0x14c]
    ldr r0, [r1]
    str r2, [r0, #0x140]
    b L4e740
L4ceb8:
    cmp r6, #0
    beq L4e740
    ands r0, r6, #0x40
    beq L4cf34
    ldr r0, [r1, #0x5f0]
    cmp r0, #0
    bne L4cf14
    ldr r0, [r1, #0x618]
    cmp r0, #0
    beq L4cf04
    ldr r2, [pc, #0x8fc]
    mov r0, #0
    add r3, r1, r2
    ldr r2, [r3]
    mov r1, r0
    sub r2, r2, #1
    str r2, [r3]
    bl func_02006504
    b L4e740
L4cf04:
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4cf14:
    add r3, r1, #0x5f0
    ldr r1, [r3]
    mov r0, #0
    sub r2, r1, #1
    mov r1, r0
    str r2, [r3]
    bl func_02006504
    b L4e740
L4cf34:
    ands r0, r6, #0x80
    beq L4e740
    ldr r2, [r1, #0x5f0]
    cmp r2, #6
    bne L4cf8c
    ldr r0, [r1, #0x618]
    add r0, r0, #6
    cmp r0, r4
    bge L4cf7c
    ldr r2, [pc, #0x884]
    mov r0, #0
    add r3, r1, r2
    ldr r2, [r3]
    mov r1, r0
    add r2, r2, #1
    str r2, [r3]
    bl func_02006504
    b L4e740
L4cf7c:
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4cf8c:
    ldr r0, [r1, #0x618]
    add r0, r2, r0
    cmp r0, r4
    bge L4cfbc
    add r3, r1, #0x5f0
    ldr r1, [r3]
    mov r0, #0
    add r2, r1, #1
    mov r1, r0
    str r2, [r3]
    bl func_02006504
    b L4e740
L4cfbc:
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4cfcc:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4d054
    add r2, r2, #0x14c
    ldr r0, [r2]
    ldr r1, [pc, #0x7f0]
    sub r0, r0, #1
    str r0, [r2]
    ldr r2, [r3]
    ldr r0, [r2, #0x14c]
    rsb r0, r0, #0x20
    mov r0, r0, lsl #9
    mov r0, r0, asr #4
    mov r0, r0, lsl #2
    ldrsh r0, [r1, r0]
    mov r0, r0, lsl #8
    mov r0, r0, asr #0xc
    str r0, [r2, #0x604]
    ldr r2, [r3]
    ldr r0, [r2, #0x14c]
    cmp r0, #0x10
    blt L4d08c
    sub r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r0, r0, asr #4
    mov r0, r0, lsl #2
    ldrsh r1, [r1, r0]
    mov r0, #1
    mov r1, r1, lsl #5
    mov r1, r1, asr #0xc
    rsb r1, r1, #0x20
    str r1, [r2, #0x600]
    bl func_ov010_0204f5a0
    b L4d08c
L4d054:
    mov r3, #5
    mov r0, #0
    mov r1, #0x2ec
    str r3, [r2, #0x140]
    bl func_020064c0
    ldr r1, [pc, #0x74c]
    mov r2, #0
    ldr r0, [r1]
    add r0, r0, #0x100
    strh r2, [r0, #0x60]
    ldr r0, [r1]
    str r2, [r0, #0x5f0]
    ldr r0, [r1]
    str r2, [r0, #0x618]
L4d08c:
    mov r0, #0
    bl func_ov010_02051cd0
    b L4e740
L4d098:
    ldr r0, [pc, #0x720]
    ldrh r0, [r0, #0x32]
    ands r0, r0, #2
    beq L4d108
    mov r0, #0
    mov r1, #2
    bl func_02006504
    ldr r0, [pc, #0x700]
    mov r2, #8
    ldr r1, [r0]
    mov r3, #0x20
    str r2, [r1, #0x140]
    ldr r2, [r0]
    ldr r1, [pc, #0x700]
    str r3, [r2, #0x14c]
    ldr r2, [r0]
    mov r0, #0
    ldr r1, [r2, r1]!
    bic r1, r1, #4
    str r1, [r2]
    bl func_ov010_0204f5a0
    ldr r0, [pc, #0x6c8]
    mov r2, #0
    ldr r1, [r0]
    str r2, [r1, #0x5f0]
    ldr r0, [r0]
    str r2, [r0, #0x608]
    b L4e740
L4d108:
    mov r0, #1
    bl func_ov010_02051cd0
    cmp r0, #0
    beq L4e740
    ldr r2, [pc, #0x69c]
    ldr r0, [pc, #0x6b0]
    ldr r3, [r2]
    ldr r1, [pc, #0x694]
    ldr r0, [r3, r0]!
    orr r0, r0, #4
    str r0, [r3]
    ldrh r0, [r1, #0x32]
    ands r0, r0, #1
    beq L4d1a8
    ldr r4, [r2]
    ldr r1, [pc, #0x69c]
    ldr r3, [r4, #0x5f8]
    mov r0, #0
    str r3, [r4, #0x13c]
    ldr r2, [r2]
    ldr r2, [r2, #0x13c]
    add r1, r2, r1
    bl func_020064c0
    ldr r1, [pc, #0x650]
    ldr r0, [pc, #0x664]
    ldr r2, [r1]
    ldr r0, [r2, r0]!
    bic r0, r0, #4
    str r0, [r2]
    ldr r0, [r1]
    ldr r0, [r0, #0x13c]
    bl func_0201518c
    ldr r0, [pc, #0x62c]
    mov r3, #6
    ldr r2, [r0]
    mov r1, #0x20
    str r3, [r2, #0x140]
    ldr r0, [r0]
    str r1, [r0, #0x14c]
    b L4e740
L4d1a8:
    ands r0, r6, #0x40
    beq L4d1fc
    ldr r0, [r2]
    ldr r0, [r0, #0x5f8]
    cmp r0, #0
    ble L4d1fc
    mov r0, #0
    mov r1, r0
    bl func_02006504
    ldr r1, [pc, #0x5e8]
    ldr r0, [pc, #0x614]
    ldr r2, [r1]
    ldr r0, [r2, r0]!
    sub r0, r0, #1
    str r0, [r2]
    ldr r0, [r1]
    ldr r0, [r0, #0x5f8]
    add r0, r0, #1
    and r0, r0, #0xff
    bl func_ov010_0204f5a0
    b L4e740
L4d1fc:
    ands r0, r6, #0x80
    beq L4e740
    ldr r0, [pc, #0x5b0]
    ldr r0, [r0]
    ldr r0, [r0, #0x5f8]
    cmp r0, #4
    bge L4e740
    mov r0, #0
    mov r1, r0
    bl func_02006504
    ldr r1, [pc, #0x590]
    ldr r0, [pc, #0x5bc]
    ldr r2, [r1]
    ldr r0, [r2, r0]!
    add r0, r0, #1
    str r0, [r2]
    ldr r0, [r1]
    ldr r0, [r0, #0x5f8]
    add r0, r0, #1
    and r0, r0, #0xff
    bl func_ov010_0204f5a0
    b L4e740
L4d254:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4d2d8
    add r1, r2, #0x14c
    ldr r0, [r1]
    ldr r2, [pc, #0x568]
    sub r0, r0, #1
    str r0, [r1]
    ldr r1, [r3]
    ldr r0, [r1, #0x14c]
    rsb r0, r0, #0x20
    mov r0, r0, lsl #9
    mov r0, r0, asr #4
    mov r0, r0, lsl #2
    ldrsh r0, [r2, r0]
    mov r0, r0, lsl #8
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x100
    str r0, [r1, #0x604]
    ldr r1, [r3]
    ldr r0, [r1, #0x14c]
    cmp r0, #0x10
    bge L4d2e0
    rsb r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r0, r0, asr #4
    mov r0, r0, lsl #2
    ldrsh r0, [r2, r0]
    mov r0, r0, lsl #5
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x20
    str r0, [r1, #0x600]
    b L4d2e0
L4d2d8:
    mov r0, #2
    str r0, [r2, #0x140]
L4d2e0:
    mov r0, #0
    bl func_ov010_02051cd0
    b L4e740
L4d2ec:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4d3a8
    add r1, r2, #0x14c
    ldr r0, [r1]
    sub r0, r0, #1
    str r0, [r1]
    ldr r2, [r3]
    ldr r0, [r2, #0x14c]
    cmp r0, #0x10
    blt L4d344
    sub r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r1, r0, asr #4
    ldr r0, [pc, #0x4ac]
    mov r1, r1, lsl #2
    ldrsh r1, [r0, r1]
    mov r0, #0x6e
    smulbb r0, r1, r0
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x6e
    str r0, [r2, #0x60c]
L4d344:
    ldr r0, [pc, #0x470]
    ldr r0, [r0]
    ldr r0, [r0, #0x14c]
    cmp r0, #0x10
    bne L4d368
    mov r0, #1
    bl func_ov010_0204fe24
    mov r0, #2
    bl func_ov010_0204fbbc
L4d368:
    ldr r0, [pc, #0x44c]
    ldr r2, [r0]
    ldr r0, [r2, #0x14c]
    cmp r0, #0x10
    bge L4d424
    rsb r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r1, r0, asr #4
    ldr r0, [pc, #0x448]
    mov r1, r1, lsl #2
    ldrsh r0, [r0, r1]
    mov r0, r0, lsl #5
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x20
    str r0, [r2, #0x600]
    b L4d424
L4d3a8:
    add r0, r2, #0xf00
    ldrh r4, [r0, #0x68]
    add r0, r2, #0x100
    ldr r1, [pc, #0x434]
    strh r4, [r0, #0xa8]
    ldr r3, [r3]
    ldr r2, [pc, #0x418]
    add r0, r3, r1
    add r1, r3, r2
    mov r2, #0x14
    bl func_020269d0
    ldr r1, [pc, #0x3e0]
    mov r0, #0
    ldr r1, [r1]
    add r1, r1, #0x1a8
    bl func_ov010_02052220
    ldr r1, [pc, #0x3cc]
    mov r4, #1
    ldr r2, [r1]
    ldr r0, [pc, #0x3d8]
    str r4, [r2, #0x5f4]
    ldr r3, [r1]
    mov r2, #7
    ldr r0, [r3, r0]!
    orr r0, r0, #2
    str r0, [r3]
    ldr r0, [r1]
    str r2, [r0, #0x140]
    ldr r0, [r1]
    add r0, r0, #0x600
    strh r4, [r0, #0x16]
L4d424:
    mov r0, #0
    bl func_ov010_02051cd0
    b L4e740
L4d430:
    bl func_020150d8
    bl func_02017360
    mov r4, r0
    bl func_ov010_020524a0
    ldr r2, [pc, #0x374]
    ldr r1, [r2]
    add r1, r1, #0x100
    strh r0, [r1, #0x62]
    ldr r0, [r2]
    ldr r0, [r0, #0x13c]
    cmp r0, #1
    moveq r7, #3
    movne r7, #1
    bl func_0201502c
    bl func_ov010_020524a0
    ldr r1, [pc, #0x348]
    mov r5, r0
    ldr r2, [r1]
    add r0, r2, #0x100
    ldrh r1, [r0, #0x5c]
    cmp r1, r4
    beq L4d4a8
    mov r0, #0
    mov r1, #0xf
    bl func_02006504
    ldr r0, [pc, #0x320]
    ldr r0, [r0]
    add r0, r0, #0x100
    strh r4, [r0, #0x5c]
    b L4e740
L4d4a8:
    ldr r1, [pc, #0x310]
    ldrh r3, [r1, #0x32]
    ands r1, r3, #1
    beq L4d5ec
    ldr r1, [r2, #0x5f4]
    cmp r1, #0
    beq L4d4d0
    cmp r1, #5
    beq L4d51c
    b L4d54c
L4d4d0:
    mov r0, #0
    mov r1, #2
    bl func_02006504
    bl func_0201746c
    ldr r2, [pc, #0x2d4]
    mov r0, #0
    ldr r1, [r2]
    mov r4, #0x20
    add r1, r1, #0x100
    strh r0, [r1, #0x60]
    ldr r1, [r2]
    mov r3, #0xe
    str r0, [r1, #0x5f0]
    ldr r1, [r2]
    str r4, [r1, #0x14c]
    ldr r1, [r2]
    str r3, [r1, #0x140]
    bl func_ov010_0204f5a0
    b L4e740
L4d51c:
    cmp r5, #0
    bne L4d534
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4d534:
    bl func_02015fe8
    ldr r0, [pc, #0x27c]
    mov r1, #0xb
    ldr r0, [r0]
    str r1, [r0, #0x140]
    b L4e740
L4d54c:
    ldr r0, [r2, #0x61c]
    add r6, r0, r1
    mov r0, r6
    bl func_ov010_020524cc
    ldr r1, [pc, #0x258]
    mov r4, r0
    ldr r0, [r1]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x62]
    cmp r0, r6
    blt L4d580
    cmp r4, #0
    bne L4d590
L4d580:
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4d590:
    bl func_0201502c
    mov r1, #1
    mov r1, r1, lsl r4
    ands r0, r1, r0
    bne L4d5d4
    cmp r5, r7
    bne L4d5bc
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4d5bc:
    mov r0, #0
    mov r1, #0x10
    bl func_02006504
    mov r0, r4
    bl func_02015068
    b L4e740
L4d5d4:
    mov r0, #0
    mov r1, #2
    bl func_02006504
    mov r0, r4
    bl func_02015040
    b L4e740
L4d5ec:
    cmp r6, #0
    beq L4d6ec
    ands r1, r6, #0x40
    beq L4d66c
    ldr r0, [r2, #0x5f4]
    cmp r0, #0
    bne L4d648
    ldr r0, [r2, #0x61c]
    cmp r0, #0
    beq L4d638
    ldr r1, [pc, #0x1d8]
    mov r0, #0
    add r3, r2, r1
    ldr r2, [r3]
    mov r1, r0
    sub r2, r2, #1
    str r2, [r3]
    bl func_02006504
    b L4e740
L4d638:
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4d648:
    ldr r1, [pc, #0x1a8]
    mov r0, #0
    add r3, r2, r1
    ldr r2, [r3]
    mov r1, r0
    sub r2, r2, #1
    str r2, [r3]
    bl func_02006504
    b L4e740
L4d66c:
    ands r1, r6, #0x80
    beq L4e740
    ldr r1, [r2, #0x5f4]
    cmp r1, #5
    bne L4d6c8
    ldr r1, [r2, #0x61c]
    ldrh r0, [r0, #0x62]
    add r1, r1, #4
    cmp r1, r0
    bge L4d6b8
    ldr r1, [pc, #0x158]
    mov r0, #0
    add r3, r2, r1
    ldr r2, [r3]
    mov r1, r0
    add r2, r2, #1
    str r2, [r3]
    bl func_02006504
    b L4e740
L4d6b8:
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4d6c8:
    ldr r1, [pc, #0x128]
    mov r0, #0
    add r3, r2, r1
    ldr r2, [r3]
    mov r1, r0
    add r2, r2, #1
    str r2, [r3]
    bl func_02006504
    b L4e740
L4d6ec:
    ands r1, r3, #0x200
    beq L4d724
    ldr r0, [r2, #0x61c]
    cmp r0, #0
    beq L4d714
    mov r0, #0
    mov r1, #0x13
    str r0, [r2, #0x61c]
    bl func_02006504
    b L4e740
L4d714:
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4d724:
    ands r1, r3, #0x100
    beq L4e740
    ldrh r0, [r0, #0x62]
    cmp r0, #4
    blo L4d75c
    ldr r0, [r2, #0x61c]
    cmp r0, #4
    bge L4d75c
    mov r3, #4
    mov r0, #0
    mov r1, #0x13
    str r3, [r2, #0x61c]
    bl func_02006504
    b L4e740
L4d75c:
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4d76c:
    bl func_0201508c
    cmp r0, #0
    beq L4e740
    cmp r0, #1
    bne L4e740
    ldr r2, [pc, #0x34]
    mov r0, #0
    ldr r1, [r2]
    mov r4, #0x20
    add r1, r1, #0x100
    strh r0, [r1, #0x60]
    ldr r1, [r2]
    mov r3, #0xe
    str r0, [r1, #0x5f0]
    ldr r1, [r2]
    str r4, [r1, #0x14c]
    ldr r1, [r2]
    str r3, [r1, #0x140]
    bl func_ov010_0204f5a0
    b L4e740
    dcd data_ov010_0205e500
    dcd data_02042a68
    dcd 0x00000156
    dcd 0x04000050
    dcd 0x04001050
    dcd 0x04001000
    dcd 0x000005ec
    dcd data_0203d908
    dcd 0x0000030b
    dcd 0x000001aa
    dcd 0x00000618
    dcd 0x000002e7
    dcd 0x000005f8
    dcd 0x00000f54
    dcd 0x0000061c
    dcd 0x000005f4
L4d7fc:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4d928
    add r2, r2, #0x14c
    ldr r1, [r2]
    ldr r0, [pc, #-0x40]
    sub r1, r1, #1
    str r1, [r2]
    ldr r2, [r3]
    ldr r1, [r2, #0x14c]
    rsb r1, r1, #0x20
    mov r1, r1, lsl #9
    mov r1, r1, asr #4
    mov r1, r1, lsl #2
    ldrsh r1, [r0, r1]
    mov r1, r1, lsl #8
    mov r1, r1, asr #0xc
    str r1, [r2, #0x604]
    ldr r4, [r3]
    ldr r1, [r4, #0x14c]
    cmp r1, #0x10
    blt L4d8a8
    sub r1, r1, #0x10
    mov r1, r1, lsl #0xa
    mov r1, r1, asr #4
    mov r1, r1, lsl #2
    ldrsh r2, [r0, r1]
    mov r1, #0x6e
    mov r2, r2, lsl #5
    mov r2, r2, asr #0xc
    rsb r2, r2, #0x20
    str r2, [r4, #0x600]
    ldr r3, [r3]
    ldr r2, [r3, #0x14c]
    sub r2, r2, #0x10
    mov r2, r2, lsl #0xa
    mov r2, r2, asr #4
    mov r2, r2, lsl #2
    ldrsh r0, [r0, r2]
    smulbb r0, r0, r1
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x6e
    str r0, [r3, #0x60c]
L4d8a8:
    ldr r0, [pc, #-0xf4]
    ldr r0, [r0]
    ldr r0, [r0, #0x14c]
    cmp r0, #0x10
    bne L4d8e8
    mov r0, #1
    bl func_ov010_0204fe24
    mov r0, #1
    bl func_ov010_0204fbbc
    ldr r1, [pc, #-0x118]
    mov r0, #0
    ldr r2, [r1]
    str r0, [r2, #0x608]
    ldr r1, [r1]
    add r1, r1, #0x1a8
    bl func_ov010_02052220
L4d8e8:
    ldr r0, [pc, #-0x134]
    ldr r2, [r0]
    ldr r0, [r2, #0x14c]
    cmp r0, #0x10
    bge L4e740
    rsb r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r1, r0, asr #4
    ldr r0, [pc, #-0x138]
    mov r1, r1, lsl #2
    ldrsh r0, [r0, r1]
    mov r0, r0, lsl #5
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x20
    str r0, [r2, #0x600]
    b L4e740
L4d928:
    mov r0, #0xc
    str r0, [r2, #0x140]
    ldr r0, [r3]
    mov r1, #2
    add r0, r0, #0x600
    strh r1, [r0, #0x16]
    ldr r0, [r3]
    mov r1, #0
    add r0, r0, #0x100
    strh r1, [r0, #0x60]
    ldr r0, [r3]
    str r1, [r0, #0x5f0]
    ldr r0, [r3]
    str r1, [r0, #0x618]
    b L4e740
L4d964:
    bl func_02014ed8
    cmp r0, #0
    beq L4e740
    cmp r0, #1
    beq L4d984
    cmp r0, #2
    beq L4d9b4
    b L4e740
L4d984:
    mov r0, #0
    mov r1, #1
    bl func_02006504
    bl func_020155e8
    ldr r0, [pc, #-0x1e0]
    mov r3, #0x13
    ldr r2, [r0]
    mov r1, #8
    str r3, [r2, #0x140]
    ldr r0, [r0]
    str r1, [r0, #0x14c]
    b L4e740
L4d9b4:
    mov r0, #0
    mov r1, #2
    bl func_02006504
    bl func_0201746c
    ldr r2, [pc, #-0x210]
    mov r0, #0
    ldr r1, [r2]
    mov r4, #0x20
    add r1, r1, #0x100
    strh r0, [r1, #0x60]
    ldr r1, [r2]
    mov r3, #0xe
    str r0, [r1, #0x5f0]
    ldr r1, [r2]
    str r4, [r1, #0x14c]
    ldr r1, [r2]
    str r3, [r1, #0x140]
    bl func_ov010_0204f5a0
    b L4e740
L4da00:
    ldr r0, [pc, #-0x248]
    ldrh r0, [r0, #0x32]
    ands r0, r0, #1
    beq L4da58
    mov r0, #0
    mov r1, #2
    bl func_02006504
    bl func_02017544
    ldr r1, [pc, #-0x26c]
    mov r4, #0
    ldr r0, [r1]
    mov r3, #0x20
    add r0, r0, #0x100
    strh r4, [r0, #0x60]
    ldr r0, [r1]
    mov r2, #0xe
    str r4, [r0, #0x5f0]
    ldr r0, [r1]
    str r3, [r0, #0x14c]
    ldr r0, [r1]
    str r2, [r0, #0x140]
    b L4e740
L4da58:
    ldr r0, [r2, #0x1a4]
    bl func_02014e64
    cmp r0, #0
    beq L4e740
    cmp r0, #1
    beq L4da7c
    cmp r0, #2
    beq L4da90
    b L4e740
L4da7c:
    ldr r0, [pc, #-0x2c8]
    mov r1, #0xd
    ldr r0, [r0]
    str r1, [r0, #0x140]
    b L4e740
L4da90:
    ldr r1, [pc, #0xd18]
    mov r0, #0
    bl func_02006504
    ldr r5, [pc, #-0x2e8]
    mov r4, #0
    ldr r0, [r5]
    add r0, r0, #0x100
    strh r4, [r0, #0xa8]
    ldr r0, [r5]
    add r0, r0, #0x100
    strh r4, [r0, #0x60]
    ldr r0, [r5]
    str r4, [r0, #0x5f0]
    ldr r0, [r5]
    add r0, r0, #0x100
    strh r4, [r0, #4]
L4dad0:
    ldr r1, [r5]
    mov r0, r4
    add r1, r1, #0x104
    bl func_ov010_02052220
    add r4, r4, #1
    cmp r4, #4
    blt L4dad0
    ldr r0, [pc, #-0x338]
    mov r3, #0xf
    ldr r2, [r0]
    mov r1, #0x20
    str r3, [r2, #0x140]
    ldr r0, [r0]
    str r1, [r0, #0x14c]
    b L4e740
L4db0c:
    mov r4, #0
    bl func_0201745c
    cmp r0, #5
    bne L4db80
    mov r0, r4
    bl func_02014d34
    movs r4, r0
    beq L4db68
    ldr r0, [pc, #-0x378]
    ldrh r1, [r4, #4]
    ldr r0, [r0]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x5c]
    cmp r0, r1
    beq L4db68
    mov r0, #0
    mov r1, #0xf
    bl func_02006504
    ldr r0, [pc, #-0x3a0]
    ldrh r1, [r4, #4]
    ldr r0, [r0]
    add r0, r0, #0x100
    strh r1, [r0, #0x5c]
L4db68:
    ldr r0, [pc, #-0x3b4]
    ldr r0, [r0]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x5c]
    bl func_ov010_020524a0
    mov r4, r0
L4db80:
    ldr r2, [pc, #-0x3cc]
    ldr r1, [pc, #-0x3cc]
    ldr r0, [r2]
    add r0, r0, #0x100
    strh r4, [r0, #0x62]
    ldrh r1, [r1, #0x32]
    ands r0, r1, #1
    beq L4dbe8
    mov r0, #0
    mov r1, #2
    bl func_02006504
    bl func_0201746c
    ldr r1, [pc, #-0x3fc]
    mov r4, #0
    ldr r0, [r1]
    mov r3, #0x20
    add r0, r0, #0x100
    strh r4, [r0, #0x60]
    ldr r0, [r1]
    mov r2, #0xe
    str r4, [r0, #0x5f0]
    ldr r0, [r1]
    str r3, [r0, #0x14c]
    ldr r0, [r1]
    str r2, [r0, #0x140]
    b L4e740
L4dbe8:
    ands r0, r1, #0x200
    beq L4dc24
    ldr r2, [r2]
    ldr r0, [r2, #0x61c]
    cmp r0, #0
    beq L4dc14
    mov r0, #0
    mov r1, #0x13
    str r0, [r2, #0x61c]
    bl func_02006504
    b L4e740
L4dc14:
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4dc24:
    ands r0, r1, #0x100
    beq L4dc74
    ldr r3, [r2]
    add r0, r3, #0x100
    ldrh r0, [r0, #0x62]
    cmp r0, #4
    bls L4dc64
    ldr r0, [r3, #0x61c]
    cmp r0, #4
    bge L4dc64
    mov r2, #4
    mov r0, #0
    mov r1, #0x13
    str r2, [r3, #0x61c]
    bl func_02006504
    b L4e740
L4dc64:
    mov r0, #0
    mov r1, #3
    bl func_02006504
    b L4e740
L4dc74:
    ldr r0, [r2]
    ldr r0, [r0, #0x1a4]
    bl func_02014d50
    cmp r0, #0
    beq L4e740
    cmp r0, #1
    beq L4dc9c
    cmp r0, #2
    beq L4dccc
    b L4e740
L4dc9c:
    mov r0, #0
    mov r1, #1
    bl func_02006504
    ldr r0, [pc, #-0x4f4]
    mov r3, #0x13
    ldr r2, [r0]
    mov r1, #8
    str r3, [r2, #0x140]
    ldr r0, [r0]
    str r1, [r0, #0x14c]
    bl func_020155e8
    b L4e740
L4dccc:
    ldr r1, [pc, #0xadc]
    mov r0, #0
    bl func_02006504
    ldr r5, [pc, #-0x524]
    mov r4, #0
    ldr r0, [r5]
    add r0, r0, #0x100
    strh r4, [r0, #0xa8]
    ldr r0, [r5]
    add r0, r0, #0x100
    strh r4, [r0, #0x60]
    ldr r0, [r5]
    str r4, [r0, #0x5f0]
    ldr r0, [r5]
    add r0, r0, #0x100
    strh r4, [r0, #4]
L4dd0c:
    ldr r1, [r5]
    mov r0, r4
    add r1, r1, #0x104
    bl func_ov010_02052220
    add r4, r4, #1
    cmp r4, #4
    blt L4dd0c
    ldr r0, [pc, #-0x574]
    mov r3, #0xf
    ldr r2, [r0]
    mov r1, #0x20
    str r3, [r2, #0x140]
    ldr r0, [r0]
    str r1, [r0, #0x14c]
    b L4e740
L4dd48:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4de6c
    add r1, r2, #0x14c
    ldr r0, [r1]
    ldr r2, [pc, #-0x58c]
    sub r0, r0, #1
    str r0, [r1]
    ldr r1, [r3]
    ldr r0, [r1, #0x14c]
    rsb r0, r0, #0x20
    mov r0, r0, lsl #9
    mov r0, r0, asr #4
    mov r0, r0, lsl #2
    ldrsh r0, [r2, r0]
    mov r0, r0, lsl #8
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x100
    str r0, [r1, #0x604]
    ldr r1, [r3]
    ldr r0, [r1, #0x14c]
    cmp r0, #0x10
    blt L4ddc8
    sub r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r0, r0, asr #4
    mov r0, r0, lsl #2
    ldrsh r0, [r2, r0]
    mov r0, r0, lsl #5
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x20
    str r0, [r1, #0x600]
L4ddc8:
    ldr r0, [pc, #-0x614]
    ldr r0, [r0]
    ldr r0, [r0, #0x14c]
    cmp r0, #0x10
    bne L4ddfc
    mov r0, #0
    bl func_ov010_0204fe24
    mov r0, #0
    bl func_ov010_0204fbbc
    ldr r0, [pc, #-0x638]
    mov r1, #0
    ldr r0, [r0]
    str r1, [r0, #0x608]
L4ddfc:
    ldr r1, [pc, #-0x648]
    ldr r4, [r1]
    ldr r0, [r4, #0x14c]
    cmp r0, #0x10
    bge L4e740
    rsb r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r0, r0, asr #4
    ldr r3, [pc, #-0x64c]
    mov r0, r0, lsl #2
    ldrsh r2, [r3, r0]
    mov r0, #0x6e
    mov r2, r2, lsl #5
    mov r2, r2, asr #0xc
    rsb r2, r2, #0x20
    str r2, [r4, #0x600]
    ldr r2, [r1]
    ldr r1, [r2, #0x14c]
    rsb r1, r1, #0x10
    mov r1, r1, lsl #0xa
    mov r1, r1, asr #4
    mov r1, r1, lsl #2
    ldrsh r1, [r3, r1]
    smulbb r0, r1, r0
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x6e
    str r0, [r2, #0x60c]
    b L4e740
L4de6c:
    mov r0, #2
    str r0, [r2, #0x140]
    ldr r0, [r3]
    mov r1, #1
    add r0, r0, #0x100
    strh r1, [r0, #0x5c]
    b L4e740
L4de88:
    bl func_0201745c
    cmp r0, #2
    beq L4deb0
    cmp r0, #5
    beq L4dea8
    cmp r0, #7
    beq L4deb8
    b L4debc
L4dea8:
    bl func_0201746c
    b L4debc
L4deb0:
    bl func_020160f0
    b L4debc
L4deb8:
    bl func_02017544
L4debc:
    ldr r0, [pc, #-0x708]
    ldr r2, [r0]
    ldr r1, [r2, #0x14c]
    cmp r1, #0
    beq L4df78
    add r2, r2, #0x14c
    ldr r1, [r2]
    sub r1, r1, #1
    str r1, [r2]
    ldr r2, [r0]
    ldr r0, [r2, #0x14c]
    cmp r0, #0x10
    blt L4df18
    sub r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r1, r0, asr #4
    ldr r0, [pc, #-0x72c]
    mov r1, r1, lsl #2
    ldrsh r0, [r0, r1]
    mov r0, r0, lsl #5
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x20
    str r0, [r2, #0x600]
L4df18:
    ldr r0, [pc, #-0x764]
    ldr r0, [r0]
    ldr r0, [r0, #0x14c]
    cmp r0, #0x10
    bne L4df34
    mov r0, #6
    bl func_ov010_0204f5f8
L4df34:
    ldr r0, [pc, #-0x780]
    ldr r2, [r0]
    ldr r0, [r2, #0x14c]
    cmp r0, #0x10
    bge L4e740
    rsb r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r1, r0, asr #4
    ldr r0, [pc, #-0x784]
    mov r1, r1, lsl #2
    ldrsh r1, [r0, r1]
    mov r0, #0x6e
    smulbb r0, r1, r0
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x6e
    str r0, [r2, #0x60c]
    b L4e740
L4df78:
    ldr r0, [pc, #-0x7c0]
    ldrh r0, [r0, #0x32]
    ands r0, r0, #1
    beq L4e740
    mov r0, #0
    mov r1, #2
    bl func_02006504
    ldr r0, [pc, #-0x7e0]
    mov r3, #0x10
    ldr r2, [r0]
    mov r1, #0x20
    str r3, [r2, #0x140]
    ldr r0, [r0]
    str r1, [r0, #0x14c]
    b L4e740
L4dfb4:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4e0e4
    add r2, r2, #0x14c
    ldr r0, [r2]
    ldr r1, [pc, #-0x7f8]
    sub r0, r0, #1
    str r0, [r2]
    ldr r2, [r3]
    ldr r0, [r2, #0x14c]
    rsb r0, r0, #0x20
    mov r0, r0, lsl #9
    mov r0, r0, asr #4
    mov r0, r0, lsl #2
    ldrsh r0, [r1, r0]
    mov r0, r0, lsl #8
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x100
    str r0, [r2, #0x604]
    ldr r2, [r3]
    ldr r0, [r2, #0x14c]
    cmp r0, #0x10
    blt L4e038
    sub r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r0, r0, asr #4
    mov r0, r0, lsl #2
    ldrsh r1, [r1, r0]
    mov r0, #0x6e
    smulbb r0, r1, r0
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x6e
    str r0, [r2, #0x60c]
L4e038:
    ldr r0, [pc, #-0x884]
    ldr r0, [r0]
    ldr r0, [r0, #0x14c]
    cmp r0, #0x10
    bne L4e074
    mov r0, #0
    bl func_ov010_0204fe24
    mov r0, #0
    bl func_ov010_0204fbbc
    mov r0, #0
    bl func_ov010_0204f5f8
    ldr r0, [pc, #-0x8b0]
    mov r1, #0
    ldr r0, [r0]
    str r1, [r0, #0x608]
L4e074:
    ldr r1, [pc, #-0x8c0]
    ldr r4, [r1]
    ldr r0, [r4, #0x14c]
    cmp r0, #0x10
    bge L4e740
    rsb r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r0, r0, asr #4
    ldr r3, [pc, #-0x8c4]
    mov r0, r0, lsl #2
    ldrsh r2, [r3, r0]
    mov r0, #0x6e
    mov r2, r2, lsl #5
    mov r2, r2, asr #0xc
    rsb r2, r2, #0x20
    str r2, [r4, #0x600]
    ldr r2, [r1]
    ldr r1, [r2, #0x14c]
    rsb r1, r1, #0x10
    mov r1, r1, lsl #0xa
    mov r1, r1, asr #4
    mov r1, r1, lsl #2
    ldrsh r1, [r3, r1]
    smulbb r0, r1, r0
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x6e
    str r0, [r2, #0x60c]
    b L4e740
L4e0e4:
    mov r0, #2
    str r0, [r2, #0x140]
    ldr r0, [r3]
    mov r1, #1
    add r0, r0, #0x100
    strh r1, [r0, #0x5c]
    b L4e740
L4e100:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4e1c4
    mov r0, r0, asr #1
    rsb r0, r0, #0x10
    rsb r4, r0, #0
    ldr r1, [r2, #0xfb0]
    ldr r0, [pc, #-0x95c]
    mov r2, r4
    bl func_02021af0
    ldr r1, [pc, #-0x974]
    ldr r0, [pc, #-0x968]
    ldr r1, [r1]
    mov r2, r4
    ldr r1, [r1, #0xfb4]
    bl func_02021af0
    ldr r1, [pc, #-0x98c]
    ldr r0, [r1]
    add r2, r0, #0x14c
    ldr r0, [r2]
    sub r0, r0, #1
    str r0, [r2]
    ldr r4, [r1]
    ldr r0, [r4, #0x14c]
    cmp r0, #0x10
    blt L4e740
    sub r0, r0, #0x10
    mov r0, r0, lsl #0xa
    mov r0, r0, asr #4
    ldr r3, [pc, #-0x9a4]
    mov r0, r0, lsl #2
    ldrsh r2, [r3, r0]
    mov r0, #0x6e
    mov r2, r2, lsl #5
    mov r2, r2, asr #0xc
    rsb r2, r2, #0x20
    str r2, [r4, #0x600]
    ldr r2, [r1]
    ldr r1, [r2, #0x14c]
    sub r1, r1, #0x10
    mov r1, r1, lsl #0xa
    mov r1, r1, asr #4
    mov r1, r1, lsl #2
    ldrsh r1, [r3, r1]
    smulbb r0, r1, r0
    mov r0, r0, asr #0xc
    rsb r0, r0, #0x6e
    str r0, [r2, #0x60c]
    b L4e740
L4e1c4:
    mov r0, #0x12
    str r0, [r2, #0x140]
    b L4e740
L4e1d0:
    bl func_020153ec
    cmp r0, #0
    beq L4e740
    mov r0, #0
    mov r1, r0
    bl func_020052ec
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L4e1f4:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    moveq r0, #0x14
    streq r0, [r2, #0x140]
    beq L4e740
    add r2, r2, #0x14c
    ldr r1, [r2]
    ldr r0, [pc, #-0xa50]
    sub r1, r1, #1
    str r1, [r2]
    ldr r1, [r3]
    ldr r2, [r1, #0x14c]
    ldr r1, [r1, #0xfb0]
    rsb r2, r2, #8
    rsb r2, r2, #0
    mov r4, r2, lsl #1
    mov r2, r4
    bl func_02021af0
    ldr r1, [pc, #-0xa88]
    ldr r0, [pc, #-0xa7c]
    ldr r1, [r1]
    mov r2, r4
    ldr r1, [r1, #0xfb4]
    bl func_02021af0
    b L4e740
L4e258:
    bl func_02013fa0
    cmp r0, #0
    beq L4e740
    cmp r0, #1
    beq L4e274
    cmp r0, #2
    b L4e740
L4e274:
    mov r0, #2
    mov r1, #0xe
    bl func_020052ec
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L4e28c:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4e2fc
    cmp r0, #1
    beq L4e2c8
    cmp r0, #2
    bne L4e740
    bl func_ov010_0204ef6c
    ldr r0, [pc, #-0xaf8]
    ldr r0, [r0]
    add r1, r0, #0x14c
    ldr r0, [r1]
    sub r0, r0, #1
    str r0, [r1]
    b L4e740
L4e2c8:
    bl func_ov010_02050030
    bl func_ov010_02050800
    ldr r1, [pc, #-0xb1c]
    ldr r2, [pc, #0x4d8]
    ldr r0, [r1]
    add r0, r0, #0x300
    strh r2, [r0, #0xb4]
    ldr r0, [r1]
    add r1, r0, #0x14c
    ldr r0, [r1]
    sub r0, r0, #1
    str r0, [r1]
    b L4e740
L4e2fc:
    bl func_ov010_0204f130
    ldr r1, [pc, #0x4b0]
    mov r2, #0x7c0000
    mov r0, #7
    str r2, [r1]
    bl func_ov010_0204f5f8
    ldr r1, [pc, #0x4a0]
    mov r2, #0x8e0000
    ldr r0, [pc, #-0xb68]
    str r2, [r1]
    ldr r1, [r0]
    mov r2, #0x18
    str r2, [r1, #0xfa8]
    ldr r1, [r0]
    mov r2, #0x17
    str r2, [r1, #0xfac]
    ldr r1, [r0]
    mov r2, #0x38
    str r2, [r1, #0xfb0]
    ldr r1, [r0]
    mov r2, #0x37
    str r2, [r1, #0xfb4]
    ldr r1, [r0]
    ldr r0, [pc, #-0xb98]
    ldr r1, [r1, #0xfb0]
    mvn r2, #0xf
    bl func_02021af0
    ldr r1, [pc, #-0xbb4]
    ldr r0, [pc, #-0xba8]
    ldr r1, [r1]
    mvn r2, #0xf
    ldr r1, [r1, #0xfb4]
    bl func_02021af0
    ldr r0, [pc, #-0xbcc]
    mov r3, #0x4000000
    ldr r1, [r0]
    ldr r2, [r3]
    ldr r1, [r1, #0xfa8]
    bic r2, r2, #0x1f00
    orr r1, r2, r1, lsl #8
    str r1, [r3]
    ldr r3, [pc, #-0xbd8]
    ldr r1, [r0]
    ldr r2, [r3]
    ldr r1, [r1, #0xfac]
    bic r2, r2, #0x1f00
    orr r1, r2, r1, lsl #8
    str r1, [r3]
    ldr r1, [r0]
    mov r2, #0x10
    str r2, [r1, #0x14c]
    ldr r0, [r0]
    mov r1, #0x16
    str r1, [r0, #0x140]
    b L4e740
L4e3d8:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4e42c
    add r2, r2, #0x14c
    ldr r1, [r2]
    ldr r0, [pc, #-0xc2c]
    sub r1, r1, #1
    str r1, [r2]
    ldr r1, [r3]
    ldr r2, [r1, #0x14c]
    ldr r1, [r1, #0xfb0]
    rsb r4, r2, #0
    mov r2, r4
    bl func_02021af0
    ldr r1, [pc, #-0xc5c]
    ldr r0, [pc, #-0xc50]
    ldr r1, [r1]
    mov r2, r4
    ldr r1, [r1, #0xfb4]
    bl func_02021af0
    b L4e740
L4e42c:
    ldr r1, [r2, #0xfb0]
    ldr r0, [pc, #-0xc70]
    mov r2, #0
    bl func_02021af0
    ldr r1, [pc, #-0xc88]
    ldr r0, [pc, #-0xc7c]
    ldr r1, [r1]
    mov r2, #0
    ldr r1, [r1, #0xfb4]
    bl func_02021af0
    ldr r1, [pc, #-0xca0]
    mov r3, #0
    ldr r0, [r1]
    mov r2, #0x17
    mov r4, r3
    str r2, [r0, #0x140]
    mov r2, #0xa
L4e470:
    ldr r0, [r1]
    add r0, r0, r3, lsl #2
    add r0, r0, #0x300
    strh r4, [r0, #0xb4]
    ldr r0, [r1]
    add r4, r4, #6
    add r0, r0, r3, lsl #2
    add r0, r0, #0x300
    add r3, r3, #1
    strh r2, [r0, #0xb6]
    cmp r3, #0xe
    blt L4e470
    ldr r1, [pc, #0x318]
    mov r0, #0
    bl func_020065b0
    ldr r0, [pc, #-0xcf8]
    mov r1, #0x50
    ldr r0, [r0]
    str r1, [r0, #0x14c]
    b L4e740
L4e4c0:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    addne r1, r2, #0x14c
    ldrne r0, [r1]
    subne r0, r0, #1
    strne r0, [r1]
    bne L4e740
    bl func_02006c40
    cmp r0, #0
    bne L4e57c
    ldr r4, [pc, #-0xd34]
    ldr r1, [pc, #-0xd04]
    ldr r2, [r4]
    ldr r3, [pc, #-0xd1c]
    add r0, r2, #0xf00
    ldrh r5, [r0, #0x68]
    add r0, r2, #0x100
    mov r2, #0x14
    strh r5, [r0, #0xa8]
    ldr r4, [r4]
    add r0, r4, r1
    add r1, r4, r3
    bl func_020269d0
    ldr r1, [pc, #-0xd68]
    mov r0, #0
    ldr r1, [r1]
    add r1, r1, #0x1a8
    bl func_ov010_02052220
    mov r0, #1
    bl func_020160b8
    ldr r3, [pc, #-0xd84]
    ldrh r4, [r0, #2]
    ldr r1, [r3]
    ldr r2, [pc, #-0xd6c]
    add r1, r1, #0x100
    strh r4, [r1, #0xa8]
    ldr r1, [r3]
    add r0, r0, #4
    add r1, r1, r2
    mov r2, #0x14
    bl func_020269d0
    ldr r1, [pc, #-0xdb0]
    mov r0, #1
    ldr r1, [r1]
    add r1, r1, #0x1a8
    bl func_ov010_02052220
    b L4e610
L4e57c:
    mov r0, #9
    bl func_020160dc
    add r4, r0, #0x50
    ldr r2, [pc, #-0xdd4]
    ldrh r3, [r4, #2]
    ldr r0, [r2]
    ldr r1, [pc, #-0xdbc]
    add r0, r0, #0x100
    strh r3, [r0, #0xa8]
    ldr r2, [r2]
    add r0, r4, #4
    add r1, r2, r1
    mov r2, #0x14
    bl func_020269d0
    ldr r1, [pc, #-0xe00]
    mov r0, #0
    ldr r1, [r1]
    add r1, r1, #0x1a8
    bl func_ov010_02052220
    ldr r4, [pc, #-0xe14]
    ldr r1, [pc, #-0xde4]
    ldr r2, [r4]
    ldr r3, [pc, #-0xdfc]
    add r0, r2, #0xf00
    ldrh r5, [r0, #0x68]
    add r0, r2, #0x100
    mov r2, #0x14
    strh r5, [r0, #0xa8]
    ldr r4, [r4]
    add r0, r4, r1
    add r1, r4, r3
    bl func_020269d0
    ldr r1, [pc, #-0xe48]
    mov r0, #1
    ldr r1, [r1]
    add r1, r1, #0x1a8
    bl func_ov010_02052220
L4e610:
    ldr r0, [pc, #-0xe5c]
    mov r3, #0x18
    ldr r2, [r0]
    mov r1, #0x48
    str r3, [r2, #0x140]
    ldr r0, [r0]
    str r1, [r0, #0x14c]
    b L4e740
L4e630:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4e6a8
    add r1, r2, #0x14c
    ldr r0, [r1]
    sub r0, r0, #1
    str r0, [r1]
    ldr r0, [r3]
    ldr r4, [r0, #0x14c]
    cmp r4, #0x30
    bge L4e740
    ldr r1, [pc, #0x160]
    add r3, r0, #0x3ec
    smull r0, r2, r1, r4
    add r2, r2, r4, lsr #31
    add r0, r3, r2, lsl #5
    mov r1, #0x20
    bl func_02025c94
    ldr r0, [pc, #-0xec4]
    ldr r2, [pc, #0x140]
    ldr r0, [r0]
    mov r1, #0x40
    ldr r3, [r0, #0x14c]
    add r5, r0, #0x3ec
    smull r0, r4, r2, r3
    add r4, r4, r3, lsr #31
    add r0, r5, r4, lsl #5
    mov r2, #0x20
    bl func_02023fe4
    b L4e740
L4e6a8:
    mov r0, #0
    bl func_0201c50c
    cmp r0, #0
    bne L4e740
    ldr r0, [pc, #-0xf04]
    mov r3, #0x19
    ldr r2, [r0]
    mov r1, #0x20
    str r3, [r2, #0x140]
    ldr r0, [r0]
    str r1, [r0, #0x14c]
    b L4e740
L4e6d8:
    ldr r0, [r2, #0x14c]
    cmp r0, #0
    beq L4e734
    mov r0, r0, asr #1
    rsb r0, r0, #0x10
    rsb r4, r0, #0
    ldr r1, [r2, #0xfb0]
    ldr r0, [pc, #-0xf34]
    mov r2, r4
    bl func_02021af0
    ldr r1, [pc, #-0xf4c]
    ldr r0, [pc, #-0xf40]
    ldr r1, [r1]
    mov r2, r4
    ldr r1, [r1, #0xfb4]
    bl func_02021af0
    ldr r0, [pc, #-0xf64]
    ldr r0, [r0]
    add r1, r0, #0x14c
    ldr r0, [r1]
    sub r0, r0, #1
    str r0, [r1]
    b L4e740
L4e734:
    mov r0, #2
    mov r1, #0xb
    bl func_020052ec
L4e740:
    ldr r0, [pc, #-0xf8c]
    ldr r0, [r0]
    ldr r0, [r0]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L4e764
    bl func_ov010_020505d4
    bl func_ov010_020501d0
    b L4e77c
L4e764:
    bl func_ov010_02051120
    bl func_ov010_02050aa8
    bl func_ov010_020514c8
    bl func_ov010_02051ae4
    bl func_ov010_02051574
    bl func_ov010_02051f1c
L4e77c:
    bl func_ov010_0204f514
    mov r0, #0
    mov r1, #8
    bl func_ov010_02052344
    ldr r1, [pc, #-0xfd8]
    ldr r0, [pc, #0x30]
    ldr r1, [r1]
    ldr r0, [r1, r0]!
    eor r0, r0, #1
    str r0, [r1]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
    dcd 0x00000305
    dcd 0x000003e7
    dcd 0x04001014
    dcd 0x04001018
    dcd 0x00000323
    dcd 0x55555556
    dcd 0x00001fb8
}