#include "types.h"

extern u8 data_ov003_020dc8ec[];
extern u8 data_ov003_020dc904[];
extern u8 data_ov003_020eb720[];
extern u32 func_020064c0();
extern u32 func_02006504();
extern u32 func_0200e9cc();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_02050460();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_02067020();
extern u8 func_ov003_02067120[];
extern u32 func_ov003_020685f4();
extern u32 func_ov003_0206c3f4();
asm void func_ov003_02069e64(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, [pc, #0xed8]
    add r1, sp, #4
    ldr r6, [r0]
    mov r4, #0
    strh r4, [r1]
    add r0, r6, #0x8600
    strh r4, [r1, #2]
    ldrh r1, [r0, #0xc2]
    ldr r3, [pc, #0xebc]
    ldr r0, [pc, #0xebc]
    strh r1, [r6, #0x32]
    ldrh r1, [r3]
    add r5, r6, r0
    ldr r2, [pc, #0xeb0]
    bic r0, r1, #3
    orr r0, r0, #2
    strh r0, [r3]
    ldrh r1, [r2]
    ldr r3, [pc, #0xea0]
    add r0, r6, #0xad00
    bic r1, r1, #3
    strh r1, [r2]
    ldrh r2, [r3]
    add r1, r5, #0x300
    bic r2, r2, #3
    orr r2, r2, #3
    strh r2, [r3]
    strh r4, [r0, #0xf4]
    ldrh r0, [r1, #0x48]
    cmp r0, #0
    bne L69f28
    ldrh r0, [r1, #0xc]
    mov r2, #0x24
    ldrh r1, [r1, #8]
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0x20]
    add r0, r5, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x48]
    add r0, r0, #1
    mla r2, r0, r2, r5
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0x50]
    add r0, r2, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x48]
    bl func_ov003_02067020
L69f28:
    add r1, r5, #0x300
    ldrh r0, [r1, #0x48]
    cmp r0, #1
    bne L69f60
    ldrh r3, [r1, #0xc]
    mov r0, #0x24
    ldrh r1, [r1, #8]
    mla r2, r3, r0, r5
    add r0, r5, r3, lsl #1
    ldrh r0, [r0, #0x50]
    add r0, r2, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x48]
    bl func_ov003_02067020
L69f60:
    add r0, r5, #0x300
    ldrh r0, [r0, #0x40]
    cmp r0, #0x23
    bne L69f7c
    mov r0, #0
    mov r1, #0x2ec
    bl func_020064c0
L69f7c:
    add r0, r5, #0x300
    ldrh r0, [r0, #0x40]
    cmp r0, #0x64
    addlo r1, r5, #0x340
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x42]
    cmp r0, #1
    bne L69fb4
    ldr r1, [pc, #0xdb0]
    mov r0, #0
    bl func_020064c0
L69fb4:
    add r0, r5, #0x300
    ldrh r0, [r0, #0x42]
    cmp r0, #0
    ldrne r0, [pc, #0xd9c]
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L6a038
    add r0, r6, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne L6a038
    add r0, r5, #0x300
    ldrh r0, [r0, #0x48]
    cmp r0, #0
    beq L6a034
    cmp r0, #1
    beq L6a034
    cmp r0, #2
    beq L6a034
    cmp r0, #3
    beq L6a034
    cmp r0, #4
    beq L6a034
    cmp r0, #5
    beq L6a034
    cmp r0, #7
    bne L6a038
L6a034:
    bl func_ov003_020685f4
L6a038:
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L6a160
    mov r0, #3
    bl func_ov003_0204c8a0
    add r1, r6, #0x100
    strh r0, [r1, #0xae]
    ldrh r2, [r1, #0xae]
    cmp r2, #0
    beq L6a160
    cmp r2, #1
    bne L6a0d0
    add r0, r6, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne L6a160
    ldrh r1, [r0, #0x5e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x5e]
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    ldr r1, [pc, #0xcbc]
    bl func_02026a04
    bl func_ov003_0204f2b0
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r6, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b L6a160
L6a0d0:
    cmp r2, #2
    bne L6a140
    add r0, r6, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne L6a160
    ldrh r0, [r6, #0x48]
    cmp r0, #0
    beq L6a124
    mov r2, #0
    mov r0, #1
    mov r1, #0xd
    strh r2, [r6, #0x48]
    bl func_02006504
    mov r0, #1
    strh r0, [r6, #0x4c]
    add r0, r6, #0x200
    mov r1, #4
    strh r1, [r0, #0x64]
    strh r1, [r0, #0x62]
    b L6a160
L6a124:
    ldrh r0, [r6, #0x4a]
    cmp r0, #0
    beq L6a160
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b L6a160
L6a140:
    cmp r2, #0xb
    addeq r0, r6, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    cmp r2, #0xc
    addeq r0, r6, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
L6a160:
    add r0, r6, #0x8600
    add r2, r6, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r6, #0x48]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    mov r0, #0
    bl func_ov003_0204eeb8
    ldr r0, [pc, #0xbe4]
    bl func_ov003_02053ccc
    add r1, r5, #0x300
    ldrh r0, [r1, #0x48]
    cmp r0, #0x2a
    addls pc, pc, r0, lsl #2
    b L6a9a0
    b L6a3a0
    b L6a3c8
    b L6a400
    b L6a410
    b L6a420
    b L6a430
    b L6a9a0
    b L6a2d0
    b L6a2e8
    b L6a324
    b L6a35c
    b L6a7a8
    b L6a91c
    b L6a948
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a5c4
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a6b8
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a9a0
    b L6a440
    b L6a9a0
    b L6a9a0
    b L6a538
    b L6a9a0
    b L6a974
    b L6a9a0
    b L6a248
L6a248:
    mov r0, #0
    mov r1, r0
L6a250:
    add r3, r5, r1, lsl #1
    add r2, r3, #0x300
    ldrh r2, [r2, #0x14]
    mov r7, r1, lsl #1
    cmp r2, #0
    beq L6a28c
    add r2, r6, r7
    add r2, r2, #0x8800
    ldrh r2, [r2, #8]
    cmp r2, #0
    addeq r3, r3, #0x314
    ldreqh r2, [r3]
    subeq r2, r2, #1
    streqh r2, [r3]
    b L6a298
L6a28c:
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
L6a298:
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #9
    blo L6a250
    cmp r0, #9
    addeq r0, r5, #0x300
    moveq r1, #0
    streqh r1, [r0, #0x48]
    add r0, r5, #0x300
    mov r1, #0
    strh r1, [r0, #0x4a]
    strh r1, [r0, #0x58]
    b L6a9a0
L6a2d0:
    mov r0, #0
    strh r0, [r1, #0x26]
    strh r0, [r1, #0x4a]
    strh r0, [r1, #0x58]
    strh r0, [r1, #0x74]
    b L6a9a0
L6a2e8:
    ldrh r0, [r1, #0x4a]
    cmp r0, #0x44
    bhs L6a30c
    ldr r0, [pc, #0xa74]
    add r1, r5, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L6a9a0
L6a30c:
    mov r0, #0
    strh r0, [r1, #0x4a]
    strh r0, [r1, #0x26]
    mov r0, #0x28
    strh r0, [r1, #0x48]
    b L6a9a0
L6a324:
    ldrh r0, [r1, #0x26]
    cmp r0, #0
    moveq r0, #7
    streqh r0, [r1, #0x48]
    beq L6a34c
    ldr r0, [pc, #0xa34]
    add r1, r5, r0
    ldrh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
L6a34c:
    add r0, r5, #0x300
    mov r1, #0
    strh r1, [r0, #0x74]
    b L6a9a0
L6a35c:
    ldrh r0, [r1, #0x26]
    cmp r0, #0x20
    bhs L6a388
    ldr r0, [pc, #0xa04]
    mov r2, #0
    add r3, r5, r0
    ldrh r0, [r3]
    add r0, r0, #1
    strh r0, [r3]
    strh r2, [r1, #0x74]
    b L6a9a0
L6a388:
    mov r0, #1
    strh r0, [r1, #0x48]
    add r0, r6, #0xb600
    mov r1, #0xa
    strh r1, [r0, #0xc]
    b L6a9a0
L6a3a0:
    mov r2, #0
    strh r2, [r1, #0x4a]
    strh r2, [r1, #0x58]
    strh r2, [r1, #0x4c]
    ldrh r0, [r1, #0xc]
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0x60]
    strh r0, [r1, #0x50]
    strh r2, [r1, #0x52]
    b L6a9a0
L6a3c8:
    mov r0, #0
    strh r0, [r1, #0x4a]
    strh r0, [r1, #0x58]
    mov r0, #0x20
    strh r0, [r1, #0x26]
    mov r2, #1
    strh r2, [r1, #0x4c]
    strh r2, [r1, #0x4e]
    ldrh r0, [r1, #0xc]
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0x60]
    strh r0, [r1, #0x50]
    strh r2, [r1, #0x52]
    b L6a9a0
L6a400:
    mov r0, #0
    strh r0, [r1, #0x4a]
    strh r0, [r1, #0x58]
    b L6a9a0
L6a410:
    mov r0, #0
    strh r0, [r1, #0x4a]
    strh r0, [r1, #0x58]
    b L6a9a0
L6a420:
    mov r0, #0
    strh r0, [r1, #0x4a]
    strh r0, [r1, #0x58]
    b L6a9a0
L6a430:
    mov r0, #0
    strh r0, [r1, #0x4a]
    strh r0, [r1, #0x58]
    b L6a9a0
L6a440:
    ldrh r0, [r1, #0x58]
    cmp r0, #0x20
    bhs L6a514
    add r3, r5, #0x358
    ldrh r0, [r3]
    mov r2, #0
    add r0, r0, #1
    strh r0, [r3]
    strh r2, [r1, #0x4e]
    strh r2, [r1, #0x52]
    ldrh r0, [r1, #0x58]
    cmp r0, #0xa
    strhih r2, [r1, #0x4c]
    mov r2, #1
L6a478:
    add r1, r5, r2, lsl #1
    add r0, r1, #0x300
    ldrh r0, [r0, #0x14]
    cmp r0, #0x10
    addlo r1, r1, #0x314
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #7
    blo L6a478
    add r0, r5, #0x300
    ldrh r0, [r0, #0x5a]
    cmp r0, #0
    ldrne r0, [pc, #0x8b8]
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r6, #0x8900
    ldrh r0, [r0, #0x7e]
    cmp r0, #0
    ldrne r0, [pc, #0x89c]
    addne r1, r6, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r6, #0x8900
    ldrh r0, [r0, #0x86]
    cmp r0, #0x10
    bhs L6a9a0
    ldr r0, [pc, #0x87c]
    add r1, r6, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L6a9a0
L6a514:
    mov r0, #0x26
    strh r0, [r1, #0x48]
    ldrh r2, [r5, #0x60]
    mov r0, #0
    strh r2, [r1, #0x50]
    strh r0, [r1, #0xc]
    strh r0, [r1, #0x4a]
    strh r0, [r1, #0x58]
    b L6a9a0
L6a538:
    ldrh r0, [r1, #0x58]
    cmp r0, #0x20
    bhs L6a5b0
    cmp r0, #0x14
    bne L6a558
    mov r0, #0
    mov r1, #0x2ec
    bl func_020064c0
L6a558:
    add r1, r5, #0x358
    ldrh r0, [r1]
    mov r2, #1
    add r0, r0, #1
    strh r0, [r1]
L6a56c:
    add r1, r5, r2, lsl #1
    add r0, r1, #0x300
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    addne r1, r1, #0x314
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #7
    blo L6a56c
    ldrh r1, [r5, #0x60]
    add r0, r5, #0x300
    strh r1, [r0, #0x50]
    b L6a9a0
L6a5b0:
    mov r0, #0
    strh r0, [r1, #0x48]
    strh r0, [r1, #0xc]
    strh r0, [r1, #0x58]
    b L6a9a0
L6a5c4:
    ldrh r0, [r1, #0x4a]
    cmp r0, #0x48
    bhs L6a684
    ldr r0, [pc, #0x798]
    add r2, r5, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x4a]
    cmp r0, #0x32
    moveq r0, #0x1e
    streqh r0, [r1, #0x42]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x4a]
    cmp r0, #0x28
    blo L6a9a0
    mov r2, #1
L6a608:
    add r1, r5, r2, lsl #1
    add r0, r1, #0x300
    ldrh r0, [r0, #0x14]
    cmp r0, #0x10
    addlo r1, r1, #0x314
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #7
    blo L6a608
    add r0, r6, #0x8900
    ldrh r0, [r0, #0x7e]
    cmp r0, #0
    ldrne r0, [pc, #0x72c]
    addne r1, r6, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r6, #0x8900
    ldrh r0, [r0, #0x86]
    cmp r0, #0x10
    bhs L6a9a0
    ldr r0, [pc, #0x70c]
    add r1, r6, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L6a9a0
L6a684:
    ldrh r3, [r5, #0x20]
    mov r2, #0x1b
    mov r0, #0
    add r3, r5, r3, lsl #1
    ldrh r3, [r3, #0x70]
    strh r3, [r1, #0xc]
    ldrh r3, [r1, #0xc]
    add r3, r5, r3, lsl #1
    ldrh r3, [r3, #0x60]
    strh r3, [r1, #0x50]
    strh r2, [r1, #0x48]
    strh r0, [r1, #0x4a]
    b L6a9a0
L6a6b8:
    ldrh r0, [r1, #0x4a]
    cmp r0, #0x20
    bhs L6a788
    ldr r1, [pc, #0x6a4]
    mov r0, #1
    add r2, r5, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
L6a6dc:
    add r2, r5, r0, lsl #1
    add r1, r2, #0x300
    ldrh r1, [r1, #0x14]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0
    addne r2, r2, #0x314
    ldrneh r1, [r2]
    mov r0, r0, lsr #0x10
    subne r1, r1, #1
    strneh r1, [r2]
    cmp r0, #7
    blo L6a6dc
    add r0, r5, #0x300
    ldrh r0, [r0, #0x5a]
    cmp r0, #0x1f
    ldrlo r0, [pc, #0x654]
    addlo r1, r5, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r6, #0x8900
    ldrh r0, [r0, #0x7e]
    cmp r0, #0
    ldrne r0, [pc, #0x638]
    addne r1, r6, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r6, #0x8900
    ldrh r0, [r0, #0x86]
    cmp r0, #0x10
    ldrlo r0, [pc, #0x61c]
    addlo r1, r6, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r5, #0x300
    ldrh r1, [r0, #0xc]
    add r1, r5, r1, lsl #1
    ldrh r1, [r1, #0x60]
    strh r1, [r0, #0x50]
    b L6a9a0
L6a788:
    mov r0, #1
    strh r0, [r1, #0x48]
    mov r0, #0
    strh r0, [r1, #0x4a]
    add r0, r6, #0xb600
    mov r1, #0x12
    strh r1, [r0, #0xc]
    b L6a9a0
L6a7a8:
    ldrh r3, [r1, #0x4a]
    cmp r3, #0x28
    bhs L6a8cc
    ldrh r2, [r5, #0x50]
    add r0, r6, #0x300
    ldrh r1, [r0, #0x50]
    add r0, r5, r2, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x48]
    cmp r1, #0
    and r7, r0, #0xff
    beq L6a848
    cmp r3, #1
    bne L6a8b4
    cmp r7, #0
    bne L6a7f4
    ldr r1, [pc, #0x594]
    mov r0, #0
    bl func_020064c0
L6a7f4:
    cmp r7, #1
    bne L6a808
    mov r0, #0
    mov r1, #0x2e8
    bl func_020064c0
L6a808:
    cmp r7, #2
    bne L6a81c
    ldr r1, [pc, #0x570]
    mov r0, #0
    bl func_020064c0
L6a81c:
    cmp r7, #3
    bne L6a830
    ldr r1, [pc, #0x560]
    mov r0, #0
    bl func_020064c0
L6a830:
    cmp r7, #4
    bne L6a8b4
    ldr r1, [pc, #0x550]
    mov r0, #0
    bl func_020064c0
    b L6a8b4
L6a848:
    cmp r3, #1
    bne L6a8b4
    cmp r7, #0
    bne L6a864
    ldr r1, [pc, #0x534]
    mov r0, #0
    bl func_020064c0
L6a864:
    cmp r7, #1
    bne L6a878
    ldr r1, [pc, #0x524]
    mov r0, #0
    bl func_020064c0
L6a878:
    cmp r7, #2
    bne L6a88c
    mov r0, #0
    mov r1, #0x2e4
    bl func_020064c0
L6a88c:
    cmp r7, #3
    bne L6a8a0
    ldr r1, [pc, #0x500]
    mov r0, #0
    bl func_020064c0
L6a8a0:
    cmp r7, #4
    bne L6a8b4
    ldr r1, [pc, #0x4f0]
    mov r0, #0
    bl func_020064c0
L6a8b4:
    ldr r0, [pc, #0x4b4]
    add r1, r5, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L6a9a0
L6a8cc:
    mov r0, #0
    strh r0, [r1, #0x4a]
    ldrh r0, [r1, #0xe]
    cmp r0, #0
    movne r0, #0x28
    strneh r0, [r1, #0x48]
    bne L6a90c
    ldrh r0, [r5, #0x50]
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0x70]
    sub r0, r0, #1
    and r0, r0, #0xff
    bl func_0200e9cc
    add r0, r5, #0x300
    mov r1, #0x13
    strh r1, [r0, #0x48]
L6a90c:
    add r0, r6, #0xb600
    mov r1, #0xa
    strh r1, [r0, #0xc]
    b L6a9a0
L6a91c:
    ldrh r0, [r1, #0x4a]
    cmp r0, #0x30
    movhs r0, #0x28
    strhsh r0, [r1, #0x48]
    bhs L6a9a0
    ldr r0, [pc, #0x438]
    add r1, r5, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L6a9a0
L6a948:
    ldrh r0, [r1, #0x4a]
    cmp r0, #0x20
    movhs r0, #0x2a
    strhsh r0, [r1, #0x48]
    bhs L6a9a0
    ldr r0, [pc, #0x40c]
    add r1, r5, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L6a9a0
L6a974:
    add r0, r6, #0x8600
    mov r2, #1
    strh r2, [r0, #0xce]
    strh r2, [r0, #0xd6]
    add r0, r6, #0xb600
    mov r2, #0xa
    strh r2, [r0, #0xc]
    mov r0, #0
    strh r0, [r1, #0x26]
    mov r0, #0x29
    strh r0, [r1, #0x48]
L6a9a0:
    ldr r2, [pc, #0x3fc]
    add r0, r5, #0x300
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x1b
    orr r1, r1, #0x20
    strh r1, [r2]
    ldrh r0, [r0, #0x20]
    cmp r0, #0
    bne L6aa24
    ldr r0, [pc, #0x3d8]
    mov r8, #0
    add r7, r6, r0
    mov sb, #0x1c
L6a9d8:
    mul r1, r8, sb
    add r0, r7, r1
    ldr r10, [r7, r1]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r10, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #8
    blo L6a9d8
L6aa24:
    add r0, r5, #0x300
    ldrh r0, [r0, #0xc]
    ldr r11, [pc, #0x378]
    mov sb, #8
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0x10]
    mov r8, #0
    mov r7, #0xc0
    cmp r0, #0
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r0, r0, lsr #0x10
    cmp r0, #4
    movhi r0, #4
    mov r10, r0, lsl #1
L6aa60:
    add r0, r5, #0x300
    ldrh r2, [r0, #0x48]
    ldr r0, [pc, #0x338]
    add r1, r6, r0
    mov r0, #0x1c
    mla r0, sb, r0, r1
    cmp r2, #0
    beq L6aaa0
    cmp r2, #1
    beq L6aaa0
    ldr r1, [pc, #0x320]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L6aba4
L6aaa0:
    add r1, r5, #0x300
    ldrh r1, [r1, #0xc]
    add r2, r5, r1, lsl #1
    ldrh r3, [r2, #0x60]
    cmp r3, #0
    bne L6aae0
    ldrh r2, [r2, #0x30]
    cmp r2, #0
    bne L6aae0
    cmp sb, #8
    bne L6aae0
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    b L6abb4
L6aae0:
    cmp r1, #0
    bne L6ab0c
    cmp r3, #4
    bne L6ab0c
    cmp sb, #9
    bne L6ab0c
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    b L6abb4
L6ab0c:
    add r2, r5, r1, lsl #1
    ldrh r2, [r2, #0x10]
    sub r12, r2, #1
    cmp r3, r12
    blt L6ab3c
    cmp sb, #9
    bne L6ab3c
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    b L6abb4
L6ab3c:
    cmp r3, #4
    bne L6ab74
    add r1, r5, r1, lsl #1
    ldrh r3, [r1, #0x30]
    sub r1, r2, #5
    cmp r3, r1
    blt L6ab74
    cmp sb, #9
    bne L6ab74
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    b L6abb4
L6ab74:
    sub r1, sb, #8
    add r1, r1, r10
    mov r2, r1, lsl #1
    ldr r3, [r0]
    ldr r1, [r0, #8]
    ldr r0, [r0, #0x10]
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    ldrh r2, [r11, r2]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b L6abb4
L6aba4:
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
L6abb4:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0xa
    blo L6aa60
    add r0, r5, #0x300
    ldrh r1, [r0, #0x70]
    cmp r1, #0
    beq L6ac44
    ldrh r0, [r0, #0xe]
    cmp r0, #0
    bne L6ac80
    ldr r0, [pc, #0x1bc]
    mov r8, #0x3c
    add r7, r6, r0
    mov sb, #0x1c
L6abf4:
    mul r1, r8, sb
    add r0, r7, r1
    ldr r10, [r7, r1]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r10, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x43
    blo L6abf4
    b L6ac80
L6ac44:
    mov sb, #0x3c
    mov r8, #0
    mov r7, #0xc0
    mov r10, #0x1c
L6ac54:
    mla r0, sb, r10, r6
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x43
    blo L6ac54
L6ac80:
    add r0, r5, #0x300
    ldrh r1, [r0, #0x4e]
    cmp r1, #0
    beq L6adbc
    ldrh r0, [r0, #0xc]
    mov r8, #0x32
    add r0, r5, r0, lsl #1
    ldrh r2, [r0, #0x10]
    cmp r2, #5
    movhs r2, #5
    cmp r2, #0
    subne r0, r2, #1
    mov r1, r2
    movne r0, r0, lsl #0x10
    add sb, r2, #0x32
    movne r1, r0, lsr #0x10
    cmp sb, #0x32
    ble L6adf8
    ldr r0, [pc, #0xe4]
    mov r1, r1, lsl #1
    ldrh r10, [r0, r1]
    ldr r1, [pc, #0xcc]
    mov r0, #8
    str r0, [sp]
    add r7, r6, r1
    mov r11, #0
L6ace8:
    add r2, r5, #0x300
    sub r1, r8, #0x32
    mov r1, r1, lsl #0x10
    mov r0, #0x1c
    mov r3, r1, lsr #0x10
    ldrh r2, [r2, #0x50]
    mla r0, r8, r0, r7
    cmp r2, r3
    mov r1, #0x12
    mla r2, r3, r1, r10
    moveq r4, r11
    ldrne r4, [sp]
    mov r2, r2, lsl #0x10
    add r1, r4, #0x68
    mov r1, r1, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, sb
    blt L6ace8
    b L6adf8
    dcd data_ov003_020eb720
    dcd 0x04000008
    dcd 0x0000b8dc
    dcd 0x0400000a
    dcd 0x0400000e
    dcd 0x000002ed
    dcd 0x00000342
    dcd 0x0660c800
    dcd 0x000001f9
    dcd 0x0000034a
    dcd 0x00000326
    dcd 0x0000035a
    dcd 0x0000897e
    dcd 0x00008986
    dcd 0x000002e7
    dcd 0x000002e9
    dcd 0x000002ea
    dcd 0x000002eb
    dcd 0x000002e2
    dcd 0x000002e3
    dcd 0x000002e5
    dcd 0x000002e6
    dcd 0x04000048
    dcd 0x000091e8
    dcd data_ov003_020dc904
    dcd 0x0000fff5
    dcd data_ov003_020dc8ec
    dcd 0x0000fff9
L6adbc:
    mov sb, #0x32
    mov r8, #0
    mov r7, #0xc0
    mov r10, #0x1c
L6adcc:
    mla r0, sb, r10, r6
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x37
    blo L6adcc
L6adf8:
    add r8, r5, #0x300
    ldrh r1, [r8, #0x48]
    cmp r1, #0
    beq L6ae70
    cmp r1, #1
    beq L6ae70
    cmp r1, #0x2a
    beq L6ae70
    cmp r1, #0xb
    beq L6ae70
    cmp r1, #0xc
    beq L6ae70
    cmp r1, #0x13
    beq L6ae70
    cmp r1, #0x1b
    beq L6ae70
    cmp r1, #0x23
    beq L6ae70
    cmp r1, #0x26
    beq L6ae70
    cmp r1, #0x28
    beq L6ae70
    cmp r1, #0x29
    beq L6ae70
    ldr r0, [pc, #-0xa8]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #3
    bhi L6af74
L6ae70:
    add r0, r5, #0x300
    ldrh r0, [r0, #0xc]
    mov r8, #0x14
    add r0, r5, r0, lsl #1
    ldrh r2, [r0, #0x10]
    cmp r2, #5
    movhs r2, #5
    cmp r2, #0
    subne r0, r2, #1
    mov r1, r2
    movne r0, r0, lsl #0x10
    movne r1, r0, lsr #0x10
    mov r0, r2, lsl #2
    add sb, r0, #0x14
    cmp sb, #0x14
    ble L6afe8
    ldr r0, [pc, #-0x104]
    mov r1, r1, lsl #1
    ldrh r10, [r0, r1]
    mov r4, #8
    mov r7, #0
L6aec4:
    sub r0, r8, #0x14
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x12
    ldr r0, [pc, #-0x130]
    add r1, r5, #0x300
    add r2, r6, r0
    mov r0, #0x1c
    mla r0, r8, r0, r2
    ldrh r2, [r1, #0x50]
    mov r1, r3, lsl #0x10
    ldr r11, [r0, #0xc]
    cmp r2, r1, lsr #16
    add r2, r5, #0x300
    ldrh r2, [r2, #0x20]
    moveq r1, r7
    mov r3, r3, lsl #0x10
    mov r12, r2, lsl #6
    mul r12, r2, r12
    add r2, r12, r12, lsr #31
    mov r12, r2, asr #1
    mov r2, r12, asr #4
    add r2, r12, r2, lsr #27
    mov r12, r3, lsr #0x10
    add r11, r11, r10
    mov r3, #0x12
    mla r3, r12, r3, r11
    ldr r12, [r0]
    ldr r11, [r0, #8]
    movne r1, r4
    add r11, r12, r11
    add r2, r11, r2, asr #5
    add r1, r1, r2
    mov r3, r3, lsl #0x10
    mov r1, r1, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, sb
    blt L6aec4
    b L6afe8
L6af74:
    ldr r0, [pc, #-0x1d4]
    mov r10, #0x14
    mov r11, #0xc0
    add sb, r6, r0
    mov r7, #0x1c
L6af88:
    ldrh r2, [r8, #0x20]
    mul r3, r10, r7
    mov r0, r2, lsl #6
    mul r1, r2, r0
    add r0, sb, r3
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    ldr r12, [sb, r3]
    ldr r3, [r0, #8]
    add r1, r2, r1, lsr #27
    add r2, r12, r3
    add r1, r2, r1, asr #5
    add r1, r4, r1
    mov r1, r1, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r2, r11
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x28
    blo L6af88
L6afe8:
    mov r0, #0
    bl func_ov003_0206c3f4
    add r0, r6, #0xad00
    ldrh r0, [r0, #0xee]
    cmp r0, #0
    ldrne r0, [pc, #0x1e0]
    addne r1, r6, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r6, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, [pc, #0x1b4]
    addne r1, r6, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r6, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0x20
    movhi r1, #0
    strhih r1, [r0, #0xd6]
    movhi r1, #0x18
    strhih r1, [r0, #0xc2]
    ldr r0, [pc, #0x188]
    add r1, r5, #0x300
    add r2, r6, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x48]
    cmp r0, #1
    bhi L6b098
    ldrh r0, [r1, #8]
    cmp r0, #0
    addne r1, r5, #0x308
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L6b098:
    add r0, r6, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #0x148]
    ldr r2, [pc, #0x148]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, [pc, #0x134]
    ldr r4, [pc, #0x128]
    addeq r1, r6, r0
    ldreqh r0, [r1]
    ldr r3, [pc, #0x120]
    add r2, r6, #0xb600
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, [pc, #0x114]
    add r7, r6, r0
    ldrh r5, [r7]
    smull r0, r1, r4, r5
    add r1, r1, r5, lsr #31
    smull r0, r1, r3, r1
    sub r1, r5, r0
    strh r1, [r7]
    ldrh r2, [r2, #0x36]
    smull r0, r1, r4, r2
    add r1, r1, r2, lsr #31
    smull r0, r1, r3, r1
    sub r1, r2, r0
    cmp r1, #1
    ldreq r0, [pc, #0xe0]
    mov r3, #0
    addeq r1, r6, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, [pc, #0xc8]
    add r1, r6, #0xb600
    add r2, r6, r0
    ldrh r0, [r2]
    and r0, r0, #3
    strh r0, [r2]
    ldrh r0, [r1, #0xc]
    cmp r0, #0
    ldrne r0, [pc, #0xac]
    addne r1, r6, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r1, [pc, #0x9c]
L6b164:
    add r2, r6, r3, lsl #1
    add r0, r2, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrneh r0, [r2, r1]!
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo L6b164
    add r0, r6, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    beq L6b1b4
    add r1, r6, #0x100
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    bl func_ov003_02050460
L6b1b4:
    add r0, r6, #0x200
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, r6, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, [pc, #0x30]
    str r0, [r6, #4]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x0000adee
    dcd 0x000086d6
    dcd 0x0000b636
    dcd 0x2aaaaaab
    dcd 0x00000006
    dcd 0x0000b65e
    dcd 0x0000b660
    dcd 0x0000b60c
    dcd 0x00008808
    dcd func_ov003_02067120
}