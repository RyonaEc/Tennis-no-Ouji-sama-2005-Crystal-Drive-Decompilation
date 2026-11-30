#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_0203b9f0[];
extern u8 data_0203c0f0[];
extern u8 data_0203c0f2[];
extern u8 data_0203c0f3[];
extern u8 data_02042a68[];
extern u32 func_02004e08();
extern u32 func_02007e7c();
extern u32 func_0200919c();
extern u32 func_02009e34();
extern u32 func_0200ec74();
extern u32 func_0200f0a4();
extern u32 func_020101b4();
extern u32 func_020102b8();
extern u32 func_02010328();
extern u32 func_02015630();
asm void func_02006d60(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x70
    ldr r1, [pc, #0xf58]
    mov r4, r0
    ldr r1, [r1, #0x10]
    ldrb r0, [r1, #0xa]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L06dc8
    b L06d98
    b L06da4
    b L06d98
    b L06d98
    b L06db0
L06d98:
    mov r0, #0
    strb r0, [r4]
    b L06dc8
L06da4:
    mov r0, #1
    strb r0, [r4]
    b L06dc8
L06db0:
    ldrh r0, [r1, #0xe]
    cmp r0, #0
    movne r0, #0
    strneb r0, [r4]
    moveq r0, #1
    streqb r0, [r4]
L06dc8:
    ldr r0, [pc, #0xef8]
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #0xc9]
    strb r1, [r4, #1]
    ldr r1, [r0, #0x10]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L06e5c
    ldrb r2, [r1, #0xb]
    mov r0, #0xc
    ldr r1, [pc, #0xed0]
    mul r0, r2, r0
    ldrb r0, [r1, r0]
    ldr r1, [pc, #0xec0]
    ands r0, r0, #0x40
    movne r0, #0
    strneb r0, [r4, #1]
    ldr r2, [r1, #0x10]
    mov r0, #0xc
    ldrb r2, [r2, #0xb]
    ldr r1, [pc, #0xea8]
    mul r0, r2, r0
    ldrb r0, [r1, r0]
    ands r0, r0, #0x20
    movne r0, #2
    strneb r0, [r4, #1]
    ldr r0, [pc, #0xe8c]
    ldr r0, [r0, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0xb
    moveq r0, #1
    streqb r0, [r4, #1]
    ldr r0, [pc, #0xe74]
    ldrb r1, [r4, #1]
    ldr r0, [r0, #0x10]
    strb r1, [r0, #0xc9]
L06e5c:
    ldr r1, [pc, #0xe64]
    ldr r2, [r1, #0x10]
    ldr r0, [r2]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    ldreqb r0, [r2, #0xcd]
    streqb r0, [r4, #2]
    ldreq r0, [r1, #0x10]
    ldreqb r0, [r0, #0xce]
    streqb r0, [r4, #3]
    beq L06ed0
    ldrb r3, [r2, #0xb]
    mov r0, #0xc
    ldr r2, [pc, #0xe38]
    mul r5, r3, r0
    ldrb r3, [r2, r5]
    ldr r2, [pc, #0xe30]
    strb r3, [r4, #2]
    ldrb r5, [r4, #2]
    ldr r3, [r1, #0x10]
    strb r5, [r3, #0xcd]
    ldr r3, [r1, #0x10]
    ldrb r3, [r3, #0xb]
    mul r0, r3, r0
    ldrb r0, [r2, r0]
    strb r0, [r4, #3]
    ldrb r2, [r4, #3]
    ldr r0, [r1, #0x10]
    strb r2, [r0, #0xce]
L06ed0:
    ldr r0, [pc, #0xdf0]
    ldr r1, [r0, #0x10]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L06fac
    ldrb r0, [r1, #0xb]
    cmp r0, #0x25
    beq L06fac
    cmp r0, #0xb
    bne L06f80
    mov r5, #0
    mov r3, r5
    add r1, sp, #8
L06f08:
    add r0, r3, #1
    strb r3, [r1, r5]
    add r2, r5, #1
    and r3, r0, #0xff
    cmp r3, #4
    and r5, r2, #0xff
    blo L06f08
    mov r0, #4
    bl func_020101b4
    cmp r0, #3
    addeq r0, sp, #8
    moveq r1, #4
    streqb r1, [r0, r5]
    addeq r2, r5, #1
    andeq r5, r2, #0xff
    mov r0, #5
    bl func_020101b4
    cmp r0, #3
    addeq r0, sp, #8
    moveq r1, #5
    addeq r2, r5, #1
    streqb r1, [r0, r5]
    andeq r5, r2, #0xff
    bl func_02004e08
    mov r1, r5
    bl _s32_div_f
    add r0, sp, #8
    ldrb r0, [r0, r1]
    strb r0, [r4, #4]
    b L06f98
L06f80:
    ldrb r2, [r1, #0xa]
    ldr r0, [pc, #0xd4c]
    ldrh r1, [r1, #0xc]
    add r0, r0, r2, lsl #2
    ldrb r0, [r1, r0]
    strb r0, [r4, #4]
L06f98:
    ldr r0, [pc, #0xd28]
    ldrb r1, [r4, #4]
    ldr r0, [r0, #0x10]
    strb r1, [r0, #0xcf]
    b L06fb4
L06fac:
    ldrb r0, [r1, #0xcf]
    strb r0, [r4, #4]
L06fb4:
    ldr r0, [pc, #0xd0c]
    ldr r0, [r0, #0x10]
    ldr r2, [r0]
    mov r1, r2, lsl #0x1f
    movs r1, r1, lsr #0x1f
    beq L06fd8
    ldrb r1, [r0, #0xb]
    cmp r1, #0x14
    bne L07038
L06fd8:
    ldrb r2, [r0, #0x128]
    cmp r2, #1
    beq L06ff0
    ldrb r1, [r0, #0x129]
    cmp r1, #1
    bne L07014
L06ff0:
    ldr r1, [r0]
    mov r1, r1, lsl #0x1e
    movs r1, r1, lsr #0x1f
    subne r0, r2, #1
    strneb r0, [r4, #5]
    ldreqb r0, [r0, #0x12b]
    subeq r0, r0, #1
    streqb r0, [r4, #5]
    b L07078
L07014:
    ldr r1, [r0]
    mov r1, r1, lsl #0x1e
    movs r1, r1, lsr #0x1f
    ldrneb r0, [r0, #0x12b]
    subne r0, r0, #1
    strneb r0, [r4, #5]
    subeq r0, r2, #1
    streqb r0, [r4, #5]
    b L07078
L07038:
    ldrb r0, [r0, #0xa]
    cmp r0, #1
    bne L07060
    mov r0, r2, lsl #0x1e
    movs r0, r0, lsr #0x1f
    movne r0, #0
    strneb r0, [r4, #5]
    moveq r0, #2
    streqb r0, [r4, #5]
    b L07078
L07060:
    mov r0, r2, lsl #0x1e
    movs r0, r0, lsr #0x1f
    movne r0, #0
    strneb r0, [r4, #5]
    moveq r0, #1
    streqb r0, [r4, #5]
L07078:
    bl func_02007e7c
    ldr r1, [pc, #0xc44]
    strh r0, [r4, #0x22]
    ldr r0, [r1, #0x10]
    ldrb r0, [r0, #0xca]
    strb r0, [r4, #6]
    ldr r1, [r1, #0x10]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L070fc
    ldrb r2, [r1, #0xb]
    mov r0, #0xc
    ldr r1, [pc, #0xc18]
    mul r0, r2, r0
    ldrb r0, [r1, r0]
    ldr r1, [pc, #0xc08]
    ands r0, r0, #4
    movne r0, #1
    strneb r0, [r4, #6]
    ldr r2, [r1, #0x10]
    mov r0, #0xc
    ldrb r2, [r2, #0xb]
    ldr r1, [pc, #0xbf0]
    mul r0, r2, r0
    ldrb r0, [r1, r0]
    ands r0, r0, #0x80
    movne r0, #0
    strneb r0, [r4, #6]
    ldr r0, [pc, #0xbd4]
    ldrb r1, [r4, #6]
    ldr r0, [r0, #0x10]
    strb r1, [r0, #0xca]
L070fc:
    ldr r0, [pc, #0xbc4]
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #0xcb]
    strb r1, [r4, #7]
    ldr r1, [r0, #0x10]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L071ac
    ldrb r2, [r1, #0xb]
    cmp r2, #0xb
    bne L07158
    ldrh r0, [r1, #0xc]
    cmp r0, #5
    movlo r0, #3
    strlob r0, [r4, #7]
    blo L0719c
    cmp r0, #0xa
    movlo r0, #2
    strlob r0, [r4, #7]
    movhs r0, #1
    strhsb r0, [r4, #7]
    b L0719c
L07158:
    mov r0, #0xc
    mul r1, r2, r0
    ldr r0, [pc, #0xb64]
    ldrb r0, [r0, r1]
    ldr r1, [pc, #0xb58]
    ands r0, r0, #8
    movne r0, #1
    strneb r0, [r4, #7]
    ldr r2, [r1, #0x10]
    mov r0, #0xc
    ldrb r2, [r2, #0xb]
    ldr r1, [pc, #0xb40]
    mul r0, r2, r0
    ldrb r0, [r1, r0]
    ands r0, r0, #0x10
    movne r0, #3
    strneb r0, [r4, #7]
L0719c:
    ldr r0, [pc, #0xb24]
    ldrb r1, [r4, #7]
    ldr r0, [r0, #0x10]
    strb r1, [r0, #0xcb]
L071ac:
    ldr r0, [pc, #0xb14]
    ldr r1, [r0, #0x10]
    ldrb r0, [r1, #0xa]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L07234
    b L071d8
    b L071d8
    b L071e4
    b L071f0
    b L071fc
L071d8:
    mov r0, #0
    strb r0, [r4, #8]
    b L07234
L071e4:
    mov r0, #1
    strb r0, [r4, #8]
    b L07234
L071f0:
    mov r0, #2
    strb r0, [r4, #8]
    b L07234
L071fc:
    ldrh r0, [r1, #0xe]
    cmp r0, #0
    beq L07220
    cmp r0, #1
    beq L0722c
    cmp r0, #2
    moveq r0, #3
    streqb r0, [r4, #8]
    b L07234
L07220:
    mov r0, #5
    strb r0, [r4, #8]
    b L07234
L0722c:
    mov r0, #4
    strb r0, [r4, #8]
L07234:
    ldr r0, [pc, #0xa8c]
    ldr r0, [r0, #0x10]
    ldrb r0, [r0, #9]
    cmp r0, #0
    beq L0725c
    cmp r0, #1
    beq L07268
    cmp r0, #2
    beq L07268
    b L07270
L0725c:
    mov r0, #0
    strb r0, [r4, #9]
    b L07270
L07268:
    mov r0, #1
    strb r0, [r4, #9]
L07270:
    ldr r0, [pc, #0xa50]
    ldr r1, [r0, #0x10]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L0729c
    ldrb r0, [r1, #0xb]
    cmp r0, #0xb
    moveq r0, #1
    streqb r0, [r4, #0xa]
    beq L072a4
L0729c:
    mov r0, #0
    strb r0, [r4, #0xa]
L072a4:
    ldr r0, [pc, #0xa1c]
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #9]
    cmp r1, #0
    beq L072cc
    cmp r1, #1
    beq L07304
    cmp r1, #2
    beq L07304
    b L0730c
L072cc:
    mov r1, #0
    strb r1, [r4, #0xb]
    ldr r1, [r0, #0x10]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L0730c
    ldrb r0, [r1, #0xb]
    cmp r0, #0xb
    beq L0730c
    cmp r0, #0x25
    movne r0, #1
    strneb r0, [r4, #0xb]
    b L0730c
L07304:
    mov r0, #0
    strb r0, [r4, #0xb]
L0730c:
    ldr r0, [pc, #0x9b4]
    ldr r1, [r0, #0x10]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1b
    movs r0, r0, lsr #0x1f
    beq L07364
    ldr r0, [r1, #0x15c]
    ldrb r0, [r0]
    cmp r0, #2
    moveq r0, #1
    streqb r0, [r4, #0xc]
    movne r0, #0
    strneb r0, [r4, #0xc]
    ldr r0, [pc, #0x980]
    ldr r2, [r0, #0x10]
    ldr r1, [r2]
    orr r1, r1, #8
    str r1, [r2]
    ldr r1, [r0, #0x10]
    ldr r0, [r1]
    bic r0, r0, #0x10
    str r0, [r1]
L07364:
    mov r1, #0
    ldr r0, [pc, #0x958]
    strb r1, [r4, #0xd]
    ldr r1, [r0, #0x10]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L073a4
    ldrb r0, [r1, #0xb]
    cmp r0, #0xb
    beq L07398
    cmp r0, #0x25
    bne L073b4
L07398:
    mov r0, #1
    strb r0, [r4, #0xd]
    b L073b4
L073a4:
    bl func_02015630
    cmp r0, #0
    movne r0, #1
    strneb r0, [r4, #0xd]
L073b4:
    ldr r1, [pc, #0x90c]
    ldr r0, [r1, #0x10]
    ldrb r0, [r0, #0xcc]
    strb r0, [r4, #0xe]
    ldr r2, [r1, #0x10]
    ldr r0, [r2]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L07400
    ldrb r3, [r2, #0xb]
    mov r0, #0xc
    ldr r2, [pc, #0x8e4]
    mul r0, r3, r0
    ldrb r0, [r2, r0]
    ands r0, r0, #2
    movne r2, #0
    strneb r2, [r4, #0xe]
    ldrne r0, [r1, #0x10]
    strneb r2, [r0, #0xcc]
L07400:
    ldr r0, [pc, #0x8c0]
    ldr r1, [r0, #0x10]
    ldrb r0, [r1, #9]
    cmp r0, #0
    beq L07428
    cmp r0, #1
    beq L07458
    cmp r0, #2
    beq L07458
    b L07460
L07428:
    ldr r0, [r1]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L0744c
    ldrb r0, [r1, #0xb]
    cmp r0, #0x25
    movne r0, #1
    strneb r0, [r4, #0xf]
    bne L07460
L0744c:
    mov r0, #0
    strb r0, [r4, #0xf]
    b L07460
L07458:
    mov r0, #1
    strb r0, [r4, #0xf]
L07460:
    mov r0, #0
    strb r0, [r4, #0x11]
    ldrb r1, [r4, #0x11]
    ldr r0, [pc, #0x854]
    strb r1, [r4, #0x10]
    ldr r1, [r0, #0x10]
    ldrb r0, [r1, #0xa]
    cmp r0, #3
    bne L074cc
    ldrh r0, [r1, #0xe]
    cmp r0, #0
    beq L074cc
    sub r0, r0, #1
    add r0, r1, r0
    ldrb r2, [r0, #0x12c]
    ldrb r1, [r0, #0x134]
    ands r0, r2, #0x80
    andne r0, r2, #0x7f
    strneb r0, [r4, #0x10]
    bne L074cc
    ands r0, r1, #0x80
    andne r0, r1, #0x7f
    strneb r0, [r4, #0x11]
    bne L074cc
    cmp r2, r1
    strlob r2, [r4, #0x10]
    strhsb r1, [r4, #0x11]
L074cc:
    ldr r1, [pc, #0x7f4]
    ldr r2, [r1, #0x10]
    ldr r0, [r2]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L0792c
    mov r0, #0
    strb r0, [r4, #0x1a]
    mov r0, #1
    strb r0, [r4, #0x1d]
    ldrb r3, [r4, #0x1d]
    mov r0, #0xc
    ldr r2, [pc, #0x7c8]
    strb r3, [r4, #0x1c]
    ldrb r3, [r4, #0x1c]
    strb r3, [r4, #0x1b]
    ldr r5, [r1, #0x10]
    ldrb r3, [r5, #0xb]
    mul r0, r3, r0
    ldrb r0, [r2, r0]
    ands r0, r0, #1
    beq L07554
    mov r0, #2
    strb r0, [r4, #0x21]
    ldrb r0, [r4, #0x21]
    strb r0, [r4, #0x20]
    ldrb r0, [r4, #0x20]
    strb r0, [r4, #0x1f]
    ldrb r0, [r4, #0x1f]
    strb r0, [r4, #0x1e]
    ldrb r2, [r4, #0x1e]
    ldr r0, [r1, #0x10]
    strb r2, [r0, #0xc8]
    b L07574
L07554:
    ldrb r0, [r5, #0xc8]
    strb r0, [r4, #0x21]
    ldrb r0, [r4, #0x21]
    strb r0, [r4, #0x20]
    ldrb r0, [r4, #0x20]
    strb r0, [r4, #0x1f]
    ldrb r0, [r4, #0x1f]
    strb r0, [r4, #0x1e]
L07574:
    ldr r0, [pc, #0x74c]
    ldr r1, [r0, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #0xb
    beq L0759c
    cmp r0, #0x25
    ldrneh r0, [r1, #0xc]
    addne r0, r1, r0, lsl #3
    ldrneb r0, [r0, #0xf4]
    strneb r0, [r4, #0x24]
L0759c:
    ldr r1, [pc, #0x724]
    mov r7, #3
    ldr r2, [r1, #0x10]
    mov r0, #0
    ldrb r2, [r2, #0xd4]
    mov r6, #2
    mov r3, #1
    strb r2, [r4, #0x25]
    strb r7, [r4, #0x16]
    strb r0, [r4, #0x17]
    strb r6, [r4, #0x18]
    strb r3, [r4, #0x19]
    ldr r5, [r1, #0x10]
    ldrb r2, [r5, #0xa]
    cmp r2, #4
    addls pc, pc, r2, lsl #2
    b L07be0
    b L075f4
    b L07768
    b L077c8
    b L077f8
    b L07850
L075f4:
    ldrb r2, [r5, #0xb]
    cmp r2, #0xb
    beq L0760c
    cmp r2, #0x25
    beq L07698
    b L07734
L0760c:
    ldrh r0, [r5, #0xc]
    ldr r1, [r5, #0x10]
    bl _s32_div_f
    add r0, r5, r1
    ldrb r2, [r0, #0x14]
    mov r1, #0x45
    ldr r0, [pc, #0x69c]
    strb r2, [r4, #0x13]
    ldrb r2, [r4, #0x13]
    ldr r5, [r0, #0x10]
    strb r1, [sp, #0x13]
    ldrb r0, [sp, #0x13]
    strb r2, [sp, #0x10]
    strb r0, [sp, #0x12]
    ldrb r0, [sp, #0x12]
    strb r0, [sp, #0x11]
    ldrh r0, [r5, #0xc]
    ldr r1, [r5, #0x10]
    bl _s32_div_f
    add r0, r5, r1
    ldrb r1, [r0, #0x54]
    mov r0, #0
    add r2, sp, #0x10
    strb r1, [sp, #0x14]
    ldrb r5, [sp, #0x14]
    add r3, sp, #0x20
    mov r1, r0
    strb r5, [r4, #0x24]
    bl func_02009e34
    ldrh r1, [sp, #0x22]
    ldrh r2, [sp, #0x24]
    ldrh r3, [sp, #0x26]
    mov r0, #0
    bl func_0200919c
    b L07744
L07698:
    strb r3, [r4, #0x1a]
    ldr r5, [r1, #0x10]
    ldrb r2, [r5, #0xc5]
    cmp r2, #1
    bne L07714
    ldrb r3, [r5, #0xd0]
    ldrb r2, [r5, #0xd8]
    strb r2, [r5, #0xd0]
    ldr r2, [r1, #0x10]
    strb r3, [r2, #0xd8]
    ldr r5, [r1, #0x10]
    ldrb r3, [r5, #0xd4]
    ldrb r2, [r5, #0xdc]
    strb r2, [r5, #0xd4]
    ldr r2, [r1, #0x10]
    strb r3, [r2, #0xdc]
    ldr r2, [r1, #0x10]
    ldrb r2, [r2, #0xd4]
    strb r2, [r4, #0x25]
L076e4:
    ldr r3, [r1, #0x10]
    add r2, r0, #1
    add r6, r3, r0
    ldrb r5, [r6, #0x120]
    ldrb r3, [r6, #0x124]
    strb r3, [r6, #0x120]
    ldr r3, [r1, #0x10]
    add r3, r3, r0
    and r0, r2, #0xff
    strb r5, [r3, #0x124]
    cmp r0, #3
    blo L076e4
L07714:
    ldr r0, [pc, #0x5ac]
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #0xd8]
    strb r1, [r4, #0x13]
    ldr r0, [r0, #0x10]
    ldrb r0, [r0, #0xdc]
    strb r0, [r4, #0x24]
    b L07744
L07734:
    ldrh r0, [r5, #0xc]
    add r0, r5, r0, lsl #3
    ldrb r0, [r0, #0xf0]
    strb r0, [r4, #0x13]
L07744:
    ldr r0, [pc, #0x57c]
    mov r1, #0x45
    ldr r0, [r0, #0x10]
    ldrb r0, [r0, #0xd0]
    strb r0, [r4, #0x12]
    strb r1, [r4, #0x15]
    ldrb r0, [r4, #0x15]
    strb r0, [r4, #0x14]
    b L07be0
L07768:
    strb r7, [r4, #0x16]
    strb r6, [r4, #0x17]
    strb r0, [r4, #0x18]
    strb r3, [r4, #0x19]
    ldr r0, [r1, #0x10]
    ldrb r0, [r0, #0xd0]
    strb r0, [r4, #0x12]
    ldr r0, [r1, #0x10]
    ldrb r0, [r0, #0xd8]
    strb r0, [r4, #0x13]
    ldr r2, [r1, #0x10]
    ldrh r0, [r2, #0xc]
    add r0, r2, r0, lsl #3
    ldrb r0, [r0, #0xf0]
    strb r0, [r4, #0x14]
    ldr r2, [r1, #0x10]
    ldrh r0, [r2, #0xc]
    add r0, r2, r0, lsl #3
    ldrb r0, [r0, #0xf1]
    strb r0, [r4, #0x15]
    ldr r0, [r1, #0x10]
    ldrb r0, [r0, #0xde]
    strb r0, [r4, #0x1f]
    b L07be0
L077c8:
    ldrb r2, [r5, #0xd0]
    mov r0, #0x45
    strb r2, [r4, #0x12]
    ldr r2, [r1, #0x10]
    ldrh r1, [r2, #0xc]
    add r1, r2, r1, lsl #3
    ldrb r1, [r1, #0xf0]
    strb r1, [r4, #0x13]
    strb r0, [r4, #0x15]
    ldrb r0, [r4, #0x15]
    strb r0, [r4, #0x14]
    b L07be0
L077f8:
    ldrh r0, [r5, #0xe]
    add r1, sp, #0
    add r2, sp, #4
    bl func_0200f0a4
    ldr r0, [pc, #0x4b8]
    ldr r2, [sp, #4]
    ldr r3, [r0, #0x10]
    mov r1, #0x45
    add r2, r3, r2
    ldrb r2, [r2, #0xd0]
    strb r2, [r4, #0x12]
    ldr r3, [r0, #0x10]
    ldr r2, [sp]
    ldrh r0, [r3, #0xc]
    add r0, r3, r0, lsl #3
    add r0, r2, r0
    ldrb r0, [r0, #0xf0]
    strb r0, [r4, #0x13]
    strb r1, [r4, #0x15]
    ldrb r0, [r4, #0x15]
    strb r0, [r4, #0x14]
    b L07be0
L07850:
    ldrh r0, [r5, #0xe]
    cmp r0, #0
    beq L07870
    cmp r0, #1
    beq L078bc
    cmp r0, #2
    beq L078bc
    b L07be0
L07870:
    ldrb r0, [r5, #0xd2]
    strb r0, [r4, #0x12]
    ldr r2, [r1, #0x10]
    ldrh r0, [r2, #0xc]
    add r0, r2, r0, lsl #3
    ldrb r0, [r0, #0xf2]
    strb r0, [r4, #0x13]
    ldr r0, [r1, #0x10]
    ldrb r0, [r0, #0xd3]
    strb r0, [r4, #0x14]
    ldr r2, [r1, #0x10]
    ldrh r0, [r2, #0xc]
    add r0, r2, r0, lsl #3
    ldrb r0, [r0, #0xf3]
    strb r0, [r4, #0x15]
    ldr r0, [r1, #0x10]
    ldrb r0, [r0, #0xd6]
    strb r0, [r4, #0x20]
    b L07be0
L078bc:
    cmp r0, #1
    bne L078f8
    ldrb r2, [r5, #0xd1]
    ldr r0, [pc, #0x3f8]
    mov r1, #0x45
    strb r2, [r4, #0x12]
    ldr r2, [r0, #0x10]
    ldrh r0, [r2, #0xc]
    add r0, r2, r0, lsl #3
    ldrb r0, [r0, #0xf1]
    strb r0, [r4, #0x13]
    strb r1, [r4, #0x15]
    ldrb r0, [r4, #0x15]
    strb r0, [r4, #0x14]
    b L07be0
L078f8:
    ldrb r2, [r5, #0xd0]
    ldr r0, [pc, #0x3c4]
    mov r1, #0x45
    strb r2, [r4, #0x12]
    ldr r2, [r0, #0x10]
    ldrh r0, [r2, #0xc]
    add r0, r2, r0, lsl #3
    ldrb r0, [r0, #0xf0]
    strb r0, [r4, #0x13]
    strb r1, [r4, #0x15]
    ldrb r0, [r4, #0x15]
    strb r0, [r4, #0x14]
    b L07be0
L0792c:
    ldrb r0, [r2, #0xa]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L07a98
    b L07950
    b L07950
    b L07950
    b L07978
    b L079fc
L07950:
    mov r3, #0
L07954:
    ldr r2, [r1, #0x10]
    add r0, r4, r3
    add r2, r2, r3, lsl #3
    ldrb r2, [r2, #0xd0]
    add r3, r3, #1
    cmp r3, #4
    strb r2, [r0, #0x12]
    blt L07954
    b L07a98
L07978:
    ldrh r0, [r2, #0xe]
    add r1, sp, #0
    add r2, sp, #4
    bl func_0200f0a4
    ldr r0, [pc, #0x338]
    ldr r2, [r0, #0x10]
    ldrb r1, [r2, #0x128]
    cmp r1, #1
    bne L079c4
    ldr r1, [sp]
    add r1, r2, r1
    ldrb r1, [r1, #0xd0]
    strb r1, [r4, #0x12]
    ldr r1, [r0, #0x10]
    ldr r0, [sp, #4]
    add r0, r1, r0
    ldrb r0, [r0, #0xd8]
    strb r0, [r4, #0x13]
    b L079e8
L079c4:
    ldr r1, [sp, #4]
    add r1, r2, r1
    ldrb r1, [r1, #0xd0]
    strb r1, [r4, #0x12]
    ldr r1, [r0, #0x10]
    ldr r0, [sp]
    add r0, r1, r0
    ldrb r0, [r0, #0xd8]
    strb r0, [r4, #0x13]
L079e8:
    mov r0, #0x45
    strb r0, [r4, #0x15]
    ldrb r0, [r4, #0x15]
    strb r0, [r4, #0x14]
    b L07a98
L079fc:
    ldrh r0, [r2, #0xe]
    cmp r0, #0
    beq L07a1c
    cmp r0, #1
    beq L07a4c
    cmp r0, #2
    beq L07a74
    b L07a98
L07a1c:
    ldrb r0, [r2, #0xd2]
    strb r0, [r4, #0x12]
    ldr r0, [r1, #0x10]
    ldrb r0, [r0, #0xda]
    strb r0, [r4, #0x13]
    ldr r0, [r1, #0x10]
    ldrb r0, [r0, #0xd3]
    strb r0, [r4, #0x14]
    ldr r0, [r1, #0x10]
    ldrb r0, [r0, #0xdb]
    strb r0, [r4, #0x15]
    b L07a98
L07a4c:
    ldrb r2, [r2, #0xd1]
    mov r0, #0x45
    strb r2, [r4, #0x12]
    ldr r1, [r1, #0x10]
    ldrb r1, [r1, #0xd9]
    strb r1, [r4, #0x13]
    strb r0, [r4, #0x15]
    ldrb r0, [r4, #0x15]
    strb r0, [r4, #0x14]
    b L07a98
L07a74:
    ldrb r2, [r2, #0xd0]
    mov r0, #0x45
    strb r2, [r4, #0x12]
    ldr r1, [r1, #0x10]
    ldrb r1, [r1, #0xd8]
    strb r1, [r4, #0x13]
    strb r0, [r4, #0x15]
    ldrb r0, [r4, #0x15]
    strb r0, [r4, #0x14]
L07a98:
    ldr r0, [pc, #0x228]
    mov r2, #0
L07aa0:
    ldr r1, [r0, #0x10]
    add r1, r1, r2
    ldrb r1, [r1, #0x128]
    cmp r1, #0
    beq L07ac4
    cmp r1, #4
    subls r1, r1, #1
    addls r1, r4, r1
    strlsb r2, [r1, #0x16]
L07ac4:
    add r2, r2, #1
    cmp r2, #4
    blt L07aa0
    mov r0, #1
    strb r0, [r4, #0x1d]
    ldrb r1, [r4, #0x1d]
    ldr r0, [pc, #0x1e4]
    strb r1, [r4, #0x1c]
    ldrb r1, [r4, #0x1c]
    strb r1, [r4, #0x1b]
    ldrb r1, [r4, #0x1b]
    strb r1, [r4, #0x1a]
    ldr r2, [r0, #0x10]
    ldrb r1, [r2, #9]
    cmp r1, #0
    bne L07b1c
    ldr r0, [r2]
    mov r0, r0, lsl #0x1d
    movs r0, r0, lsr #0x1f
    moveq r0, #0
    streqb r0, [r4, #0x1a]
    b L07b48
L07b1c:
    mov r3, #0
    mov r2, r3
L07b24:
    ldr r1, [r0, #0x14]
    add r1, r1, r3
    ldrb r1, [r1, #0x24]
    cmp r1, #0xff
    addne r1, r4, r3
    add r3, r3, #1
    strneb r2, [r1, #0x1a]
    cmp r3, #4
    blt L07b24
L07b48:
    ldr r0, [pc, #0x178]
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #0xd6]
    strb r1, [r4, #0x1e]
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #0xde]
    strb r1, [r4, #0x1f]
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #0xe6]
    strb r1, [r4, #0x20]
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #0xee]
    strb r1, [r4, #0x21]
    ldr r1, [r0, #0x10]
    ldrb r0, [r1, #0x128]
    sub r0, r0, #1
    add r0, r1, r0, lsl #3
    ldrb r0, [r0, #0xd4]
    cmp r0, #0x17
    strneb r0, [r4, #0x24]
    ldreqb r0, [r1, #0x129]
    subeq r0, r0, #1
    addeq r0, r1, r0, lsl #3
    ldreqb r0, [r0, #0xd4]
    streqb r0, [r4, #0x24]
    ldr r0, [pc, #0x114]
    ldr r1, [r0, #0x10]
    ldrb r0, [r1, #0x12b]
    sub r0, r0, #1
    add r0, r1, r0, lsl #3
    ldrb r0, [r0, #0xd4]
    cmp r0, #0x17
    strneb r0, [r4, #0x25]
    ldreqb r0, [r1, #0x12a]
    subeq r0, r0, #1
    addeq r0, r1, r0, lsl #3
    ldreqb r0, [r0, #0xd4]
    streqb r0, [r4, #0x25]
L07be0:
    ldr sb, [pc, #0xe0]
    ldr r0, [sb, #0x10]
    ldrb r0, [r0, #0x120]
    strb r0, [r4, #0x26]
    ldr r0, [sb, #0x10]
    ldrb r0, [r0, #0x121]
    strb r0, [r4, #0x27]
    ldr r0, [sb, #0x10]
    ldrb r0, [r0, #0x122]
    strb r0, [r4, #0x28]
    ldr r0, [sb, #0x10]
    ldrb r0, [r0, #0x124]
    strb r0, [r4, #0x29]
    ldr r0, [sb, #0x10]
    ldrb r0, [r0, #0x125]
    strb r0, [r4, #0x2a]
    ldr r0, [sb, #0x10]
    ldrb r0, [r0, #0x126]
    strb r0, [r4, #0x2b]
    ldr r0, [sb, #0x10]
    ldrb r0, [r0, #9]
    cmp r0, #0
    beq L07c4c
    cmp r0, #1
    beq L07cdc
    cmp r0, #2
    b L07dc4
L07c4c:
    mov r8, #0
    add r5, sp, #0x18
    mov r6, r8
    mov r10, #0xf
L07c5c:
    mla sb, r8, r10, r4
    mov r7, r6
L07c64:
    mov r0, r7
    mov r1, r5
    bl func_020102b8
    ldrb r0, [sp, #0x18]
    add r7, r7, #1
    cmp r7, #3
    strb r0, [sb, #0x2e]
    ldrb r0, [sp, #0x19]
    strb r0, [sb, #0x2f]
    ldrb r0, [sp, #0x1a]
    strb r0, [sb, #0x30]
    ldrb r0, [sp, #0x1b]
    strb r0, [sb, #0x31]
    ldrb r0, [sp, #0x1c]
    strb r0, [sb, #0x32]
    add sb, sb, #5
    blt L07c64
    bl func_02010328
    add r2, r4, r8
    add r1, r8, #1
    and r8, r1, #0xff
    strb r0, [r2, #0x2c]
    cmp r8, #2
    blo L07c5c
    b L07dc4
    dcd data_02042a68
    dcd data_0203c0f0
    dcd data_0203c0f3
    dcd data_0203c0f2
    dcd data_0203b9f0
L07cdc:
    mov r7, #0
    mov r1, r7
    mov r0, r7
    mov r2, #1
L07cec:
    ldr r3, [sb, #0x14]
    add r3, r3, r7
    ldrb r3, [r3, #0x24]
    cmp r3, #0xff
    beq L07db4
    add r3, r4, r7
    ldrb r3, [r3, #0x16]
    mov r5, #0x1c
    mul r5, r7, r5
    cmp r3, #2
    movhs r3, r2
    movlo r3, r1
    and r6, r3, #0xff
    mov r3, #0xf
    mla r8, r6, r3, r4
    mov r3, r0
L07d2c:
    ldr r10, [sb, #0x14]
    add r10, r5, r10
    add r10, r10, r3, lsl #3
    ldrb r10, [r10, #0x34]
    strb r10, [r8, #0x2e]
    ldr r10, [sb, #0x14]
    add r10, r5, r10
    add r10, r10, r3, lsl #3
    ldrb r10, [r10, #0x35]
    strb r10, [r8, #0x2f]
    ldr r10, [sb, #0x14]
    add r10, r5, r10
    add r10, r10, r3, lsl #3
    ldrb r10, [r10, #0x36]
    strb r10, [r8, #0x30]
    ldr r10, [sb, #0x14]
    add r10, r5, r10
    add r10, r10, r3, lsl #3
    ldrb r10, [r10, #0x37]
    strb r10, [r8, #0x31]
    ldr r10, [sb, #0x14]
    add r10, r5, r10
    add r10, r10, r3, lsl #3
    ldrb r10, [r10, #0x38]
    add r3, r3, #1
    cmp r3, #3
    strb r10, [r8, #0x32]
    add r8, r8, #5
    blt L07d2c
    ldr r8, [sb, #0x14]
    add r3, r4, r6
    add r5, r8, r5
    ldr r5, [r5, #0x30]
    strb r5, [r3, #0x2c]
L07db4:
    add r3, r7, #1
    and r7, r3, #0xff
    cmp r7, #4
    blo L07cec
L07dc4:
    ldr r0, [pc, #-0x104]
    mov r3, #0
L07dcc:
    ldr r2, [r0, #0x10]
    add r1, r4, r3, lsl #2
    add r2, r2, r3, lsl #2
    ldr r2, [r2, #0x110]
    add r3, r3, #1
    str r2, [r1, #0x4c]
    cmp r3, #4
    blt L07dcc
    ldr r0, [r0, #0x10]
    ldrb r0, [r0, #9]
    cmp r0, #0
    beq L07e18
    cmp r0, #1
    beq L07e38
    cmp r0, #2
    beq L07e58
    add sp, sp, #0x70
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L07e18:
    mov r0, #0
    bl func_0200ec74
    str r0, [r4, #0x60]
    ldr r0, [r4, #0x60]
    add sp, sp, #0x70
    str r0, [r4, #0x5c]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L07e38:
    mov r0, #1
    bl func_0200ec74
    str r0, [r4, #0x60]
    ldr r0, [r4, #0x60]
    add sp, sp, #0x70
    str r0, [r4, #0x5c]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L07e58:
    mov r0, #3
    bl func_0200ec74
    str r0, [r4, #0x5c]
    mov r0, #2
    bl func_0200ec74
    str r0, [r4, #0x60]
    add sp, sp, #0x70
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}