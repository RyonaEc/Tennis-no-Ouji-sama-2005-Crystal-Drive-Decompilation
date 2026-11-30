#include "types.h"

extern u8 data_ov003_020dfc44[];
extern u8 data_ov003_020dfc6c[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006c40();
extern u32 func_02008c60();
extern u32 func_020135fc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
asm void func_ov003_020b51bc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x6c
    ldr r0, [pc, #0xfdc]
    add r3, sp, #0x54
    ldr sb, [r0]
    mov r2, #0
    strh r2, [r3]
    strh r2, [r3, #2]
    add r1, sp, #0x5a
    strh r2, [r3, #4]
    strh r2, [r1]
    ldr r0, [pc, #0xfbc]
    strh r2, [r1, #2]
    strh r2, [r1, #4]
    add r8, sb, r0
    bl func_02008c60
    mov r1, #0
    str r1, [sp, #0xc]
    mov r1, r0, lsl #0x10
    ldr r0, [sp, #0xc]
    add r2, sp, #0x60
    strh r0, [r2]
    strh r0, [r2, #2]
    strh r0, [r2, #4]
    str r0, [sp, #0x10]
    mov r0, r1, lsr #0x10
    ldrh r2, [r8, #0x12]
    str r0, [sp, #4]
    mov r0, r2, lsl #4
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #2
    add r0, r1, r0, lsr #29
    mov r0, r0, lsl #0xd
    mov r0, r0, asr #0x10
    cmp r0, #0x100
    movgt r0, #0x100
    mov r0, r0, lsl #0x10
    add r1, sb, #0xae00
    mov r2, #0
    strh r2, [r1]
    mov r0, r0, lsr #0x10
    strh r0, [r1, #2]
    strh r0, [r1, #6]
    ldrh r0, [r8, #0x12]
    cmp r0, #0
    addne r1, r8, #0x12
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    bl func_02008c60
    cmp r0, #0
    bne Lb52c0
    mov r11, #4
    strh r11, [sp, #0x64]
    ldrh r2, [sp, #0x64]
    mov r1, #0x10
    mov r0, #0
    strh r2, [sp, #0x62]
    ldrh r2, [sp, #0x62]
    strh r2, [sp, #0x60]
    strh r1, [r8, #0x54]
    strh r0, [r8, #0x56]
    b Lb53b4
Lb52c0:
    bl func_02008c60
    cmp r0, #1
    bne Lb5344
    mov r11, #4
    bl func_02006c40
    cmp r0, #0
    bne Lb5328
    ldrh r0, [r8, #0x60]
    cmp r0, #0
    movne r1, #0xb
    movne r0, #0xa
    strneh r1, [sp, #0x60]
    strneh r1, [sp, #0x62]
    strneh r0, [sp, #0x64]
    bne Lb5314
    mov r0, #0xa
    strh r0, [sp, #0x64]
    ldrh r0, [sp, #0x64]
    strh r0, [sp, #0x62]
    ldrh r0, [sp, #0x62]
    strh r0, [sp, #0x60]
Lb5314:
    ldrh r0, [r8, #0x62]
    cmp r0, #0
    movne r0, #0xb
    strneh r0, [sp, #0x60]
    b Lb53b4
Lb5328:
    mov r0, r11
    strh r0, [sp, #0x64]
    ldrh r0, [sp, #0x64]
    strh r0, [sp, #0x62]
    ldrh r0, [sp, #0x62]
    strh r0, [sp, #0x60]
    b Lb53b4
Lb5344:
    ldrh r0, [r8, #0x7c]
    mov r11, #2
    cmp r0, #0
    beq Lb5370
    mov r0, #0xa
    strh r0, [sp, #0x64]
    ldrh r0, [sp, #0x64]
    strh r0, [sp, #0x62]
    ldrh r0, [sp, #0x62]
    strh r0, [sp, #0x60]
    b Lb5394
Lb5370:
    mov r0, #0xb
    strh r0, [sp, #0x64]
    ldrh r2, [sp, #0x64]
    add r0, sb, #0x100
    mov r1, #1
    strh r2, [sp, #0x62]
    ldrh r2, [sp, #0x62]
    strh r2, [sp, #0x60]
    strh r1, [r0, #0x90]
Lb5394:
    mov r0, #0x10
    strh r0, [r8, #0x54]
    mov r0, #0
    strh r0, [r8, #0x56]
    ldrh r0, [r8, #0x7c]
    cmp r0, #0
    moveq r0, #1
    streqb r0, [r8, #0x80]
Lb53b4:
    bl func_02008c60
    cmp r0, #0
    beq Lb5600
    add r10, r11, #0xe
    cmp r10, #0xe
    mov r6, #0xe
    ble Lb5484
    mov r5, #0
    mov r4, #0xc0
Lb53d8:
    sub r0, r6, #0xe
    mov r0, r0, lsl #0x10
    add r0, r8, r0, lsr #16
    ldrb r1, [r0, #0x58]
    ldr r0, [pc, #0xdc0]
    add r2, sb, r0
    mov r0, #0x1c
    mla r7, r6, r0, r2
    add r0, r1, #0xff
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lb544c
    ldrh r0, [r8, #0x12]
    cmp r0, #0
    bne Lb5438
    ldr r0, [r7]
    ldr r2, [r7, #4]
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    mov r0, r2, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r7, #0x10]
    bl func_ov003_02052100
    b Lb545c
Lb5438:
    ldr r0, [r7, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    b Lb545c
Lb544c:
    ldr r0, [r7, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
Lb545c:
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    mov r1, r5
    mov r2, r5
    bl func_ov003_020520a0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, r10
    blt Lb53d8
Lb5484:
    add r10, r11, #0xa
    cmp r10, #0xa
    mov r6, #0xa
    ble Lb5550
    mov r0, #4
    mov r5, #0
    mov r4, #0xc0
    str r0, [sp, #0x2c]
Lb54a4:
    sub r0, r6, #0xa
    mov r0, r0, lsl #0x10
    add r0, r8, r0, lsr #16
    ldrb r1, [r0, #0x58]
    ldr r0, [pc, #0xcf4]
    add r2, sb, r0
    mov r0, #0x1c
    mla r7, r6, r0, r2
    cmp r1, #2
    bne Lb5518
    ldrh r0, [r8, #0x12]
    cmp r0, #0
    bne Lb5504
    ldr r1, [r7]
    ldr r0, [r7, #0x10]
    sub r1, r1, #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    ldr r2, [r7, #4]
    sub r2, r2, #2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb5528
Lb5504:
    ldr r0, [r7, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    b Lb5528
Lb5518:
    ldr r0, [r7, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
Lb5528:
    ldrh r3, [r7, #0x1a]
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x2c]
    mov r2, r5
    bl func_ov003_020520a0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, r10
    blt Lb54a4
Lb5550:
    cmp r11, #0
    mov r7, #0
    bls Lb5600
    mov r4, r7
    mov r6, r7
    mov r5, #0xc0
    ldr r10, [pc, #0xc40]
Lb556c:
    add r0, r8, r7
    ldrb r1, [r0, #0x58]
    add r2, sb, r10
    mov r0, #0x1c
    mla r0, r7, r0, r2
    add r1, r1, #0xff
    and r1, r1, #0xff
    cmp r1, #1
    bhi Lb55dc
    ldrh r1, [r8, #0x12]
    cmp r1, #0
    bne Lb55c8
    ldr r1, [r0]
    ldr r2, [r0, #4]
    ldr r0, [r0, #0x10]
    sub r1, r1, #4
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    sub r2, r2, #8
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb55ec
Lb55c8:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    b Lb55ec
Lb55dc:
    ldr r0, [r0, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
Lb55ec:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, r11
    blo Lb556c
Lb5600:
    ldrh r0, [r8, #0x74]
    cmp r0, #0
    ldreq r1, [pc, #0xba4]
    ldreq r0, [r1]
    biceq r0, r0, #0x1f00
    orreq r0, r0, #0x1700
    streq r0, [r1]
    beq Lb5634
    ldr r1, [pc, #0xb8c]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1f00
    str r0, [r1]
Lb5634:
    ldr r4, [pc, #0xb7c]
    ldr r3, [pc, #0xb7c]
    ldrh r0, [r4]
    ldr r2, [pc, #0xb78]
    ldr r1, [pc, #0xb78]
    bic r0, r0, #3
    strh r0, [r4]
    ldrh r0, [r3]
    bic r0, r0, #3
    strh r0, [r3]
    ldrh r0, [r2]
    bic r0, r0, #3
    orr r0, r0, #3
    strh r0, [r2]
    ldrh r0, [r1]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    bl func_02008c60
    cmp r0, #0
    bne Lb56a8
    add r0, sb, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r8, #0x68]
    movne r0, #0
    strneh r0, [r8, #0x68]
    b Lb56c8
Lb56a8:
    bl func_02008c60
    cmp r0, #1
    movne r0, #2
    strneh r0, [r8, #0x68]
    bne Lb56c8
    bl func_02006c40
    mov r0, #5
    strh r0, [r8, #0x68]
Lb56c8:
    add r0, sb, #0x100
    mov r2, #0
    strh r2, [r0, #0x20]
    ldrh r1, [r8, #0x68]
    ldr r0, [pc, #0xae8]
    mov r1, r1, lsl #1
    ldrh r0, [r0, r1]
    cmp r0, #3
    str r0, [sp]
    streqh r2, [sp, #0x54]
    streqh r2, [sp, #0x56]
    streqh r2, [sp, #0x58]
    beq Lb5720
    cmp r0, #0
    streqh r2, [sp, #0x58]
    streqh r2, [sp, #0x54]
    movne r1, #0x10
    streqh r2, [sp, #0x56]
    movne r0, #0x30
    strneh r1, [sp, #0x54]
    strneh r0, [sp, #0x56]
    strneh r2, [sp, #0x58]
Lb5720:
    ldrh r1, [r8, #0x12]
    ldrh r3, [r8, #0x56]
    mov r5, #0x32
    mov r0, r1, lsl #4
    mov r2, r3, lsl #4
    mul r0, r1, r0
    mul r2, r3, r2
    add r1, r0, r0, lsr #31
    add r0, r2, r2, lsr #31
    mov r2, r1, asr #1
    mov r3, r0, asr #1
    mov r1, r2, asr #2
    mov r0, r3, asr #2
    add r1, r2, r1, lsr #29
    add r0, r3, r0, lsr #29
    mov r2, r1, lsl #0xd
    mov r1, r0, lsl #0xd
    mov r0, r2, asr #0x10
    str r0, [sp, #0x14]
    cmp r0, #0x60
    mov r0, r1, asr #0x10
    str r0, [sp, #8]
    movgt r0, #0x60
    strgt r0, [sp, #0x14]
    mov r0, #6
    str r0, [sp, #0x34]
    mov r0, #0xa
    add r11, sp, #0x60
    mov r4, #2
    mov r10, #0xc0
    str r0, [sp, #0x30]
Lb579c:
    ldr r0, [pc, #0xa0c]
    add r1, sb, r0
    mov r0, #0x1c
    mla r6, r5, r0, r1
    sub r0, r5, #0x32
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    ldr r0, [sp]
    cmp r7, r0
    bhs Lb5828
    ldrh r0, [r8, #0x74]
    cmp r0, #0
    bne Lb5814
    mov r3, r7, lsl #1
    add r2, sp, #0x54
    ldrsh r3, [r2, r3]
    ldr r1, [r6]
    ldr r2, [r6, #4]
    add r3, r1, r3
    ldr r1, [sp, #8]
    ldr r0, [r6, #0x10]
    sub r1, r3, r1
    ldr r3, [sp, #0x14]
    mov r1, r1, lsl #0x10
    sub r2, r2, r3
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb5838
Lb5814:
    ldr r0, [r6, #0x10]
    mov r1, r4
    mov r2, r10
    bl func_ov003_02052100
    b Lb5838
Lb5828:
    ldr r0, [r6, #0x10]
    mov r1, r4
    mov r2, r10
    bl func_ov003_02052100
Lb5838:
    ldrh r1, [r8, #0x78]
    cmp r1, #0
    bne Lb589c
    ldr r0, [r6, #0x10]
    mov r1, r7, lsl #1
    ldrh r1, [r11, r1]
    mov r2, r4
    ldrh r3, [r6, #0x1a]
    bl func_ov003_020520a0
    bl func_02008c60
    cmp r0, #0
    bne Lb5880
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x30]
    mov r2, r4
    bl func_ov003_020520a0
    b Lb5938
Lb5880:
    mov r0, r7, lsl #1
    ldrh r1, [r11, r0]
    ldr r0, [r6, #0x10]
    ldrh r3, [r6, #0x1a]
    mov r2, r4
    bl func_ov003_020520a0
    b Lb5938
Lb589c:
    ldrh r2, [r8, #0x34]
    add r0, r7, #3
    cmp r2, r0
    bne Lb5920
    cmp r1, #0x46
    bhs Lb5908
    ldr r2, [pc, #0x910]
    smull r3, r0, r2, r1
    ldr r2, [pc, #0x90c]
    add r0, r0, r1, lsr #31
    smull r0, r3, r2, r0
    sub r0, r1, r0
    cmp r0, #3
    bge Lb58ec
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x34]
    mov r2, r4
    bl func_ov003_020520a0
    b Lb5938
Lb58ec:
    mov r0, r7, lsl #1
    ldrh r1, [r11, r0]
    ldr r0, [r6, #0x10]
    ldrh r3, [r6, #0x1a]
    mov r2, r4
    bl func_ov003_020520a0
    b Lb5938
Lb5908:
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp, #0x34]
    mov r2, r4
    bl func_ov003_020520a0
    b Lb5938
Lb5920:
    mov r0, r7, lsl #1
    ldrh r1, [r11, r0]
    ldr r0, [r6, #0x10]
    ldrh r3, [r6, #0x1a]
    mov r2, r4
    bl func_ov003_020520a0
Lb5938:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x35
    blo Lb579c
    bl func_02008c60
    cmp r0, #0
    beq Lb5a20
    ldrh r0, [r8, #0x36]
    cmp r0, #0
    bne Lb5a20
    mov r0, #0
    mov r2, #1
    str r0, [sp, #0xc]
    mov r1, r2
Lb5974:
    add r0, r8, r2
    ldrb r0, [r0, #0x58]
    cmp r0, #0
    beq Lb598c
    cmp r0, #1
    streq r1, [sp, #0xc]
Lb598c:
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #4
    blo Lb5974
    ldrh r0, [r8, #0x64]
    mov r1, #0
    mov r3, #1
Lb59ac:
    add r2, r8, r3
    ldrb r4, [r2, #0x58]
    cmp r4, #0
    ldreq r2, [sp, #0x10]
    addeq r2, r2, #1
    andeq r2, r2, #0xff
    streq r2, [sp, #0x10]
    cmp r0, #0
    beq Lb59dc
    cmp r4, #0
    addne r1, r1, #1
    andne r1, r1, #0xff
Lb59dc:
    add r2, r3, #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    cmp r3, #4
    blo Lb59ac
    add r0, sb, #0x100
    mov r2, #1
    strh r2, [r0, #0x90]
    ldr r0, [sp, #0x10]
    cmp r0, #3
    streqh r2, [r8, #0x60]
    ldrh r0, [r8, #0x64]
    cmp r0, #0
    beq Lb5a20
    cmp r0, r1
    movne r0, #1
    strneh r0, [r8, #0x62]
Lb5a20:
    ldrh r0, [r8, #0x4c]
    cmp r0, #0x64
    bgt Lb5a60
    cmp r0, #0x64
    bge Lb5adc
    cmp r0, #0xb
    bgt Lb5bb0
    cmp r0, #0xa
    blt Lb5bb0
    cmp r0, #0xa
    beq Lb5a90
    cmp r0, #0xb
    addeq r0, sb, #0x100
    moveq r1, #0
    streqh r1, [r0, #0x90]
    b Lb5bb0
Lb5a60:
    sub r0, r0, #0x65
    cmp r0, #7
    addls pc, pc, r0, lsl #2
    b Lb5bb0
    b Lb5afc
    b Lb5b14
    b Lb5b38
    b Lb5b74
    b Lb5bb0
    b Lb5b80
    b Lb5b94
    b Lb5bb0
Lb5a90:
    mov r0, #0x10
    strh r0, [r8, #0x54]
    mov r0, #0
    strh r0, [r8, #0x56]
    strb r0, [r8, #0x80]
    add r0, sb, #0x100
    mov r1, #1
    strh r1, [r0, #0x90]
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq Lb5ac8
    ldr r0, [sp, #0x10]
    cmp r0, #3
    bne Lb5bb0
Lb5ac8:
    mov r0, #0xb
    strh r0, [r8, #0x4c]
    mov r0, #0
    strh r0, [r8, #0x74]
    b Lb5bb0
Lb5adc:
    mov r1, #0
    strh r1, [r8, #0x54]
    mov r0, #0x10
    strh r0, [r8, #0x56]
    strb r1, [r8, #0x80]
    add r0, sb, #0x100
    strh r1, [r0, #0x90]
    b Lb5bb0
Lb5afc:
    mov r1, #0
    strh r1, [r8, #0x54]
    mov r0, #0x10
    strh r0, [r8, #0x56]
    strb r1, [r8, #0x80]
    b Lb5bb0
Lb5b14:
    ldrh r0, [r8, #0x50]
    cmp r0, #3
    moveq r0, #0x67
    streqh r0, [r8, #0x4c]
    movne r0, #0
    strneb r0, [r8, #0x80]
    movne r0, #0x6b
    strneh r0, [r8, #0x4c]
    b Lb5bb0
Lb5b38:
    ldrh r0, [r8, #0x56]
    cmp r0, #0
    addne r1, r8, #0x56
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r8, #0x54]
    cmp r0, #0x10
    addlo r1, r8, #0x54
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    movhs r0, #0x68
    strhsh r0, [r8, #0x4c]
    b Lb5bb0
Lb5b74:
    mov r0, #1
    strb r0, [r8, #0x80]
    b Lb5bb0
Lb5b80:
    add r0, sb, #0x100
    mov r1, #1
    strh r1, [r0, #0x90]
    strb r1, [r8, #0x80]
    b Lb5bb0
Lb5b94:
    bl func_020135fc
    cmp r0, #1
    moveq r0, #0x6c
    streqh r0, [r8, #0x4c]
    addeq r0, sb, #0x8600
    moveq r1, #1
    streqh r1, [r0, #0xd6]
Lb5bb0:
    mov r2, #0x10
    mov r0, #0
    mov r1, #0x30
    strh r2, [sp, #0x5a]
    strh r0, [sp, #0x5e]
    strh r1, [sp, #0x5c]
    ldrh r1, [r8, #0x12]
    ldrh r3, [r8, #0x54]
    mov r0, r1, lsl #4
    mov r2, r3, lsl #4
    mul r0, r1, r0
    mul r2, r3, r2
    add r1, r0, r0, lsr #31
    add r0, r2, r2, lsr #31
    mov r2, r1, asr #1
    mov r3, r0, asr #1
    mov r1, r2, asr #2
    mov r0, r3, asr #2
    add r1, r2, r1, lsr #29
    add r0, r3, r0, lsr #29
    mov r2, r1, lsl #0xd
    mov r1, r0, lsl #0xd
    mov r0, r2, asr #0x10
    str r0, [sp, #0x1c]
    cmp r0, #0x60
    mov r0, r1, asr #0x10
    str r0, [sp, #0x20]
    movgt r0, #0x60
    strgt r0, [sp, #0x1c]
    ldr r1, [pc, #0x5a8]
    ldr r0, [sp, #4]
    add r0, r0, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Lb5e2c
    mov r0, #0xc0
    str r0, [sp, #0x38]
    mov r0, #0xa
    mov r7, #0x35
    mov r5, #2
    mov r11, #4
    mov r4, #6
    str r0, [sp, #0x3c]
Lb5c60:
    ldr r0, [pc, #0x548]
    add r1, sb, r0
    mov r0, #0x1c
    mla r10, r7, r0, r1
    sub r0, r7, #0x35
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    ldrh r0, [r8, #0x74]
    cmp r0, #0
    bne Lb5ccc
    mov r3, r6, lsl #1
    add r2, sp, #0x5a
    ldrsh r3, [r2, r3]
    ldr r1, [r10]
    ldr r2, [r10, #4]
    add r3, r1, r3
    ldr r1, [sp, #0x20]
    ldr r0, [r10, #0x10]
    add r1, r1, r3
    ldr r3, [sp, #0x1c]
    mov r1, r1, lsl #0x10
    sub r2, r2, r3
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb5cdc
Lb5ccc:
    ldr r0, [r10, #0x10]
    ldr r2, [sp, #0x38]
    mov r1, r5
    bl func_ov003_02052100
Lb5cdc:
    ldrh r0, [r8, #0x4e]
    cmp r0, #0
    bne Lb5d00
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r1, [sp, #0x3c]
    mov r2, r5
    bl func_ov003_020520a0
    b Lb5d94
Lb5d00:
    add r1, r6, #3
    ldrh r2, [r8, #0x50]
    cmp r2, r1
    bne Lb5d80
    cmp r0, #0x46
    bhs Lb5d68
    ldr r1, [pc, #0x4ac]
    smull r2, r3, r1, r0
    ldr r1, [pc, #0x4a8]
    add r3, r3, r0, lsr #31
    smull r2, r3, r1, r3
    sub r3, r0, r2
    cmp r3, #3
    bge Lb5d50
    ldr r0, [r10, #0x10]
    ldrh r3, [r10, #0x1a]
    mov r1, r4
    mov r2, r5
    bl func_ov003_020520a0
    b Lb5d94
Lb5d50:
    ldr r0, [r10, #0x10]
    ldrh r3, [r10, #0x1a]
    mov r1, r11
    mov r2, r5
    bl func_ov003_020520a0
    b Lb5d94
Lb5d68:
    ldr r0, [r10, #0x10]
    ldrh r3, [r10, #0x1a]
    mov r1, r4
    mov r2, r5
    bl func_ov003_020520a0
    b Lb5d94
Lb5d80:
    ldr r0, [r10, #0x10]
    ldrh r3, [r10, #0x1a]
    mov r1, r11
    mov r2, r5
    bl func_ov003_020520a0
Lb5d94:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x37
    blo Lb5c60
    ldr r0, [pc, #0x400]
    mov r10, #0x4b
    mov r6, #0
    add r7, sb, r0
    mov r11, #0xc0
    add r5, sb, #0x100
    mov r4, #0x1c
Lb5dc4:
    ldrh r1, [r5, #0x90]
    mla r0, r10, r4, r7
    cmp r1, #0
    beq Lb5e08
    ldr r12, [r0]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r12, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb5e18
Lb5e08:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r11
    bl func_ov003_02052100
Lb5e18:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x4d
    blo Lb5dc4
Lb5e2c:
    mov r6, #0x1e
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
Lb5e3c:
    mla r0, r6, r7, sb
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x2d
    blo Lb5e3c
    ldrh r0, [r8, #0x68]
    cmp r0, #0
    bne Lb6024
    ldr r0, [pc, #0x35c]
    mov r6, #0x28
    ldrsh r10, [r0, #2]
    ldrsh r7, [r0]
    ldr r0, [pc, #0x324]
    mov r4, #0
    add r5, sb, r0
    mov r11, #0xc0
Lb5e94:
    mov r0, #0x1c
    ldrh r2, [r8, #0x74]
    mla r1, r6, r0, r5
    cmp r2, #0
    bne Lb5ee0
    ldr r3, [r1, #8]
    ldr r2, [r1, #0xc]
    ldrsh r0, [sp, #0x54]
    add r3, r7, r3
    add r2, r10, r2
    add r3, r0, r3
    add r0, r2, #0xf
    mov r2, r3, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b Lb5ef0
Lb5ee0:
    ldr r0, [r1, #0x10]
    mov r1, r4
    mov r2, r11
    bl func_ov003_02052100
Lb5ef0:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x2a
    blo Lb5e94
    ldr r0, [pc, #0x2cc]
    mov r6, #0x1e
    ldrsh r10, [r0, #6]
    ldrsh r7, [r0, #4]
    ldr r0, [pc, #0x294]
    mov r4, #0
    add r5, sb, r0
    mov r11, #0xc0
Lb5f24:
    mov r0, #0x1c
    ldrh r2, [r8, #0x74]
    mla r1, r6, r0, r5
    cmp r2, #0
    bne Lb5f70
    ldr r3, [r1, #8]
    ldr r2, [r1, #0xc]
    ldrsh r0, [sp, #0x56]
    add r3, r7, r3
    add r2, r10, r2
    add r3, r0, r3
    add r0, r2, #0xf
    mov r2, r3, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b Lb5f80
Lb5f70:
    ldr r0, [r1, #0x10]
    mov r1, r4
    mov r2, r11
    bl func_ov003_02052100
Lb5f80:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x20
    blo Lb5f24
    ldr r0, [pc, #0x23c]
    mov r6, #0x22
    ldrsh r10, [r0, #0xa]
    ldrsh r7, [r0, #8]
    ldr r0, [pc, #0x204]
    mov r4, #0
    add r5, sb, r0
    mov r11, #0xc0
Lb5fb4:
    mov r0, #0x1c
    ldrh r2, [r8, #0x74]
    mla r1, r6, r0, r5
    cmp r2, #0
    bne Lb6000
    ldr r3, [r1, #8]
    ldr r2, [r1, #0xc]
    ldrsh r0, [sp, #0x58]
    add r3, r7, r3
    add r2, r10, r2
    add r3, r0, r3
    add r0, r2, #0xf
    mov r2, r3, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b Lb6010
Lb6000:
    ldr r0, [r1, #0x10]
    mov r1, r4
    mov r2, r11
    bl func_ov003_02052100
Lb6010:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x24
    blo Lb5fb4
Lb6024:
    ldrh r0, [r8, #0x68]
    cmp r0, #1
    bne Lb6114
    ldrh r1, [r8, #0x12]
    mov r5, #0x25
    mov r11, #0x1c
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #2
    add r0, r1, r0, lsr #29
    mov r0, r0, lsl #0xd
    mov r6, r0, asr #0x10
    ldr r0, [pc, #0x174]
    cmp r6, #0x60
    ldrsh r10, [r0, #2]
    ldrsh r7, [r0]
    ldr r0, [pc, #0x13c]
    movgt r6, #0x60
    add r4, sb, r0
Lb6078:
    mla r3, r5, r11, r4
    ldr r1, [r3, #0xc]
    ldr r0, [r3, #8]
    add r1, r10, r1
    add r1, r1, #0x13
    sub r1, r1, r6
    mov r2, r1, lsl #0x10
    ldrsh r1, [sp, #0x54]
    add r12, r7, r0
    ldr r0, [r3, #0x10]
    add r1, r1, r12
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x27
    blo Lb6078
    ldr r1, [pc, #0x108]
    ldr r0, [pc, #0x108]
    ldrsh r2, [r1, #6]
    add r4, sb, r0
    ldr r0, [r4, #0xc]
    ldrsh r5, [r1, #4]
    ldr r1, [r4, #8]
    add r0, r2, r0
    add r0, r0, #0x13
    sub r0, r0, r6
    mov r2, r0, lsl #0x10
    ldrsh r3, [sp, #0x56]
    add r1, r5, r1
    ldr r0, [r4, #0x10]
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
Lb6114:
    ldrh r0, [r8, #0x68]
    cmp r0, #2
    bne Lb6324
    ldrh r1, [r8, #0x12]
    ldrh r2, [r8, #0x74]
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #2
    add r0, r1, r0, lsr #29
    mov r0, r0, lsl #0xd
    mov r6, r0, asr #0x10
    ldr r1, [pc, #0x88]
    ldr r0, [pc, #0x8c]
    cmp r6, #0x60
    movgt r6, #0x60
    cmp r2, #0
    add r0, sb, r0
    ldrsh r5, [r1, #2]
    ldrsh r4, [r1]
    bne Lb61e4
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    ldrsh r3, [sp, #0x54]
    add r2, r4, r2
    add r1, r5, r1
    add r2, r3, r2
    sub r3, r2, r6
    add r2, r1, #0xf
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb61f4
    dcd data_ov003_020eb720
    dcd 0x0000b8dc
    dcd 0x00009fe8
    dcd 0x04001000
    dcd 0x04001008
    dcd 0x0400100a
    dcd 0x0400100c
    dcd 0x0400100e
    dcd data_ov003_020dfc6c
    dcd 0x2aaaaaab
    dcd 0x00000006
    dcd 0x0000ffff
    dcd data_ov003_020dfc44
    dcd 0x0000a42c
    dcd 0x0000a3d8
Lb61e4:
    ldr r0, [r0, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Lb61f4:
    ldr r0, [pc, #-0x24]
    mov r5, #0x2a
    ldrsh r10, [r0, #6]
    ldrsh r7, [r0, #4]
    ldr r0, [pc, #-0x5c]
    mov r11, #0
    add r4, sb, r0
    mov r0, #0xc0
    str r0, [sp, #0x40]
Lb6218:
    mov r0, #0x1c
    ldrh r1, [r8, #0x74]
    mla r3, r5, r0, r4
    cmp r1, #0
    bne Lb6268
    ldr r1, [r3, #0xc]
    ldr r0, [r3, #8]
    add r1, r10, r1
    add r1, r1, #0xf
    sub r1, r1, r6
    mov r2, r1, lsl #0x10
    ldrsh r1, [sp, #0x56]
    add r12, r7, r0
    ldr r0, [r3, #0x10]
    add r1, r1, r12
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb6278
Lb6268:
    ldr r0, [r3, #0x10]
    ldr r2, [sp, #0x40]
    mov r1, r11
    bl func_ov003_02052100
Lb6278:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x2c
    blo Lb6218
    ldr r0, [pc, #-0xbc]
    mov r5, #0x22
    ldrsh r10, [r0, #0xa]
    ldrsh r7, [r0, #8]
    ldr r0, [pc, #-0xf4]
    mov r11, #0
    add r4, sb, r0
    mov r0, #0xc0
    str r0, [sp, #0x44]
Lb62b0:
    mov r0, #0x1c
    ldrh r1, [r8, #0x74]
    mla r3, r5, r0, r4
    cmp r1, #0
    bne Lb6300
    ldr r1, [r3, #0xc]
    ldr r0, [r3, #8]
    add r1, r10, r1
    add r1, r1, #0xf
    sub r1, r1, r6
    mov r2, r1, lsl #0x10
    ldrsh r1, [sp, #0x58]
    add r12, r7, r0
    ldr r0, [r3, #0x10]
    add r1, r1, r12
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb6310
Lb6300:
    ldr r0, [r3, #0x10]
    ldr r2, [sp, #0x44]
    mov r1, r11
    bl func_ov003_02052100
Lb6310:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x24
    blo Lb62b0
Lb6324:
    ldrh r0, [r8, #0x68]
    cmp r0, #4
    bne Lb63e0
    ldr r0, [pc, #-0x160]
    mov r4, #0x25
    ldrsh r6, [r0, #2]
    ldrsh r5, [r0]
    ldr r0, [pc, #-0x198]
    add r10, sb, r0
    mov r7, #0x1c
Lb634c:
    mla r0, r4, r7, r10
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    ldrsh r3, [sp, #0x54]
    add r2, r5, r2
    add r1, r6, r1
    add r3, r3, r2
    add r2, r1, #0xf
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x27
    blo Lb634c
    ldr r1, [pc, #-0x1c8]
    ldr r0, [pc, #-0x1c8]
    ldrsh r2, [r1, #6]
    add r4, sb, r0
    ldr r0, [r4, #0xc]
    ldrsh r5, [r1, #4]
    ldr r1, [r4, #8]
    add r0, r2, r0
    add r0, r0, #0xf
    mov r2, r0, lsl #0x10
    ldrsh r3, [sp, #0x56]
    add r1, r5, r1
    ldr r0, [r4, #0x10]
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
Lb63e0:
    ldrh r0, [r8, #0x68]
    cmp r0, #5
    bne Lb66dc
    ldrh r1, [r8, #0x12]
    ldrh r3, [r8, #0x56]
    mov r0, r1, lsl #4
    mov r2, r3, lsl #4
    mul r0, r1, r0
    mul r2, r3, r2
    add r1, r0, r0, lsr #31
    add r0, r2, r2, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #2
    add r1, r2, r1, lsr #29
    mov r1, r1, lsl #0xd
    mov r10, r1, asr #0x10
    mov r3, r0, asr #1
    cmp r10, #0x60
    mov r0, r3, asr #2
    add r0, r3, r0, lsr #29
    mov r0, r0, lsl #0xd
    mov r7, r0, asr #0x10
    ldr r0, [pc, #-0x260]
    ldrh r1, [r8, #0x74]
    movgt r10, #0x60
    ldr r2, [pc, #-0x274]
    cmp r1, #0
    ldrsh r1, [r2, #2]
    add r0, sb, r0
    str r1, [sp, #0x28]
    ldrsh r1, [r2]
    str r1, [sp, #0x24]
    bne Lb64a8
    ldr r3, [r0, #8]
    ldr r2, [r0, #0xc]
    add r3, r1, r3
    ldr r1, [sp, #0x28]
    ldrsh r4, [sp, #0x54]
    add r1, r1, r2
    add r1, r1, #0x11
    add r2, r4, r3
    sub r3, r2, r7
    sub r2, r1, r10
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb64b8
Lb64a8:
    ldr r0, [r0, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Lb64b8:
    ldr r0, [pc, #-0x2e8]
    mov r4, #0x1e
    ldrsh r6, [r0, #6]
    ldrsh r5, [r0, #4]
    mov r11, #0
    mov r0, #0xc0
    str r0, [sp, #0x48]
Lb64d4:
    ldr r0, [pc, #-0x32c]
    add r1, sb, r0
    mov r0, #0x1c
    mla r2, r4, r0, r1
    ldrh r0, [r8, #0x74]
    cmp r0, #0
    bne Lb6530
    ldr r1, [r2, #8]
    ldr r0, [r2, #0x10]
    add r1, r5, r1
    ldr r2, [r2, #0xc]
    ldrsh r3, [sp, #0x56]
    add r2, r6, r2
    add r2, r2, #0xf
    add r1, r3, r1
    sub r1, r1, r7
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    sub r2, r2, r10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb6540
Lb6530:
    ldr r0, [r2, #0x10]
    ldr r2, [sp, #0x48]
    mov r1, r11
    bl func_ov003_02052100
Lb6540:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x20
    blo Lb64d4
    ldr r0, [pc, #-0x384]
    mov r4, #0x20
    ldrsh r11, [r0, #0xa]
    ldrsh r0, [r0, #8]
    str r0, [sp, #0x18]
    mov r0, #0
    str r0, [sp, #0x4c]
    mov r0, #0xc0
    str r0, [sp, #0x50]
Lb6578:
    ldr r0, [pc, #-0x3d0]
    add r1, sb, r0
    mov r0, #0x1c
    mla r2, r4, r0, r1
    ldrh r0, [r8, #0x74]
    cmp r0, #0
    bne Lb65d8
    ldr r0, [r2, #0x10]
    ldr r12, [r2, #8]
    ldr r2, [r2, #0xc]
    ldr r3, [sp, #0x18]
    add r2, r11, r2
    add r2, r2, #0xf
    sub r2, r2, r10
    mov r2, r2, lsl #0x10
    ldrsh r1, [sp, #0x58]
    add r3, r3, r12
    mov r2, r2, lsr #0x10
    add r1, r1, r3
    sub r1, r1, r7
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b Lb65e8
Lb65d8:
    ldr r0, [r2, #0x10]
    ldr r1, [sp, #0x4c]
    ldr r2, [sp, #0x50]
    bl func_ov003_02052100
Lb65e8:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x22
    blo Lb6578
    ldrh r1, [r8, #0x54]
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #2
    add r0, r1, r0, lsr #29
    mov r0, r0, lsl #0xd
    mov r8, r0, asr #0x10
    bl func_02006c40
    cmp r0, #0
    beq Lb66dc
    ldr r1, [pc, #0xf0]
    ldr r2, [sp, #0x24]
    add r1, sb, r1
    ldr r4, [r1, #8]
    ldrsh r0, [sp, #0x5a]
    add r4, r2, r4
    ldr r3, [r1, #0xc]
    ldr r2, [sp, #0x28]
    add r2, r2, r3
    add r3, r0, r4
    add r0, r2, #0x11
    add r2, r8, r3
    sub r0, r0, r10
    mov r3, r0, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    ldr r0, [pc, #-0x4d0]
    mov r7, #0x3e
    add r4, sb, r0
    mov r11, #0x1c
Lb6688:
    mla r1, r7, r11, r4
    ldr r3, [r1, #8]
    ldr r2, [r1, #0xc]
    ldrsh r0, [sp, #0x5c]
    add r3, r5, r3
    add r2, r6, r2
    add r3, r0, r3
    add r0, r2, #0xf
    add r2, r8, r3
    sub r0, r0, r10
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x40
    blo Lb6688
Lb66dc:
    ldr r0, [pc, #0x44]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0xad00
Lb66ec:
    ldrh r0, [r1, #0xfe]
    cmp r0, #0x90
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo Lb66ec
    mov r0, #0
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x0000a720
    dcd 0x0000adfe
}