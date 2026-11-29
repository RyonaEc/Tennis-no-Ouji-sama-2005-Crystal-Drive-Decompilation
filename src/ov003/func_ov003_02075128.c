#include "types.h"

extern u8 data_ov003_020dcca0[];
extern u8 data_ov003_020dcd04[];
extern u8 data_ov003_020dcd28[];
extern u8 data_ov003_020dcf3c[];
extern u8 data_ov003_020dcfcc[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023e58();
extern u32 func_02023eb8();
extern u32 func_02023fe4();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_02051510();
extern void func_ov003_020540fc(void);
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
extern u32 func_ov003_0207181c();
extern u32 func_ov003_02071940();
extern u32 func_ov003_02072064();
asm void func_ov003_02075128(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r10, [r1]
    ldr r3, [r0]
    add r0, r10, #0x8600
    ldrh r2, [r0, #0xc2]
    ldr r1, =0x0000ffd3
    ldr r0, =0x0000b8dc
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    add sb, r10, r0
    add r7, r3, #0x50000
    mov r4, #0
    bhi L75d58
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, r4
    add r0, r10, r0
    mov r2, #0x400
    bl func_02023eb8
    add r1, r10, #0xad00
    ldrh r2, [r1, #0xec]
    ldr r0, =0x000001ff
    ldrh r5, [r1, #0xee]
    and r6, r2, r0
    ldr r2, =0x01ff0000
    ldr r3, =0x04000014
    and r5, r2, r5, lsl #16
    orr r5, r6, r5
    str r5, [r3]
    ldrh r5, [r1, #0xf4]
    ldrh r3, [r1, #0xf6]
    ldr r1, =0x0400001c
    and r5, r5, r0
    and r0, r2, r3, lsl #16
    orr r0, r5, r0
    str r0, [r1]
    ldrh r0, [sb, #0xe6]
    cmp r0, #1
    bne L75214
    ldrh r0, [sb, #0xe8]
    mov r1, r4
    bl func_ov003_02071940
L75214:
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xc2]
    cmp r0, #0x2d
    bne L759c4
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x00000018
    smull r0, r5, r1, r3
    mov r5, r5, asr #2
    mov r0, r3, lsr #0x1f
    add r5, r0, r5
    smull r0, r1, r2, r5
    sub r5, r3, r0
    cmp r5, #6
    bge L7527c
    ldr r0, =0x000158c0
    mov r1, #0x20
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x000158c0
    mov r1, #0
    add r0, r7, r0
    mov r2, #0x20
    bl func_02023fe4
    b L75300
L7527c:
    cmp r5, #0xc
    bge L752ac
    ldr r0, =0x000158e0
    mov r1, #0x20
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x000158e0
    mov r1, #0
    add r0, r7, r0
    mov r2, #0x20
    bl func_02023fe4
    b L75300
L752ac:
    cmp r5, #0x12
    bge L752dc
    ldr r0, =0x00015900
    mov r1, #0x20
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x00015900
    mov r1, #0
    add r0, r7, r0
    mov r2, #0x20
    bl func_02023fe4
    b L75300
L752dc:
    ldr r0, =0x00015920
    mov r1, #0x20
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x00015920
    mov r1, #0
    add r0, r7, r0
    mov r2, #0x20
    bl func_02023fe4
L75300:
    ldrh r0, [sb, #0xc6]
    mov r1, #0
    bl func_ov003_02072064
    ldrh r0, [sb, #0xa4]
    cmp r0, #0
    bne L75328
    ldrh r1, [sb, #0xe0]
    mov r0, #0
    bl func_ov003_0207181c
    b L7533c
L75328:
    cmp r0, #1
    bne L7533c
    ldrh r1, [sb, #0xe0]
    mov r0, #1
    bl func_ov003_0207181c
L7533c:
    ldrh r0, [sb, #0xa4]
    cmp r0, #1
    bhi L75430
    add r0, r10, #0x300
    ldrh r1, [sb, #0xa2]
    ldrh r0, [r0, #0x52]
    add r1, sb, r1, lsl #1
    cmp r0, #4
    ldrh r0, [r1, #0x14]
    bne L753cc
    cmp r0, #5
    blo L753ac
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x5e]
    mov r1, #0x800
    mov r0, r0, lsl #0xb
    add r0, r0, #0x1b400
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x5e]
    mov r1, #0x2800
    mov r2, #0x800
    mov r0, r0, lsl #0xb
    add r0, r0, #0x1b400
    add r0, r7, r0
    bl func_02023e58
    b L75430
L753ac:
    add r0, r7, #0x1ac00
    mov r1, #0x800
    bl func_02025c94
    add r0, r7, #0x1ac00
    mov r1, #0x2800
    mov r2, #0x800
    bl func_02023e58
    b L75430
L753cc:
    cmp r0, #4
    blo L75414
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x5e]
    mov r1, #0x800
    mov r0, r0, lsl #0xb
    add r0, r0, #0x1b400
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x5e]
    mov r1, #0x2800
    mov r2, #0x800
    mov r0, r0, lsl #0xb
    add r0, r0, #0x1b400
    add r0, r7, r0
    bl func_02023e58
    b L75430
L75414:
    add r0, r7, #0x1ac00
    mov r1, #0x800
    bl func_02025c94
    add r0, r7, #0x1ac00
    mov r1, #0x2800
    mov r2, #0x800
    bl func_02023e58
L75430:
    ldrh r0, [sb, #0xbc]
    cmp r0, #1
    bne L754c8
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L754bc
    bl func_020245f4
    add r0, r7, #0x4300
    mov r1, #0x1000
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #0xa
    add r1, r10, r1
    bl func_ov003_0205578c
    mov r1, r0
    add r0, r7, #0x4300
    mov r2, #0x1000
    bl func_02024498
    bl func_02024428
    bl func_020243e0
    ldr r0, =0x000042e0
    mov r1, #0x20
    add r0, r7, r0
    bl func_02025c94
    mov r0, #0xa
    ldr r1, =0x0000b7dc
    add r1, r10, r1
    bl func_ov003_02055744
    mov r1, r0
    ldr r0, =0x000042e0
    mov r2, #0x20
    add r0, r7, r0
    bl func_0202436c
    bl func_02024314
L754bc:
    mov r0, #0
    strh r0, [sb, #0xbc]
    b L75560
L754c8:
    cmp r0, #2
    bne L75560
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L75558
    bl func_020245f4
    ldr r0, =0x000238a0
    mov r1, #0x1000
    add r0, r7, r0
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #0xa
    add r1, r10, r1
    bl func_ov003_0205578c
    ldr r2, =0x000238a0
    mov r1, r0
    add r0, r7, r2
    mov r2, #0x1000
    bl func_02024498
    bl func_02024428
    bl func_020243e0
    ldr r0, =0x00020220
    mov r1, #0x20
    add r0, r7, r0
    bl func_02025c94
    mov r0, #0xa
    ldr r1, =0x0000b7dc
    add r1, r10, r1
    bl func_ov003_02055744
    mov r1, r0
    ldr r0, =0x00020220
    mov r2, #0x20
    add r0, r7, r0
    bl func_0202436c
    bl func_02024314
L75558:
    mov r0, #0
    strh r0, [sb, #0xbc]
L75560:
    ldrh r0, [sb, #0xc6]
    cmp r0, #0
    bne L755ac
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x000163c0
    mov r1, #0x300
    mla r0, r2, r1, r0
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =0x000163c0
    mov r2, #0x300
    mla r0, r1, r2, r0
    add r0, r7, r0
    mov r1, #0xc80
    bl func_02023e58
    b L75830
L755ac:
    cmp r0, #1
    bne L755f4
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x00016cc0
    mov r1, #0x280
    mla r0, r2, r1, r0
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =0x00016cc0
    mov r2, #0x280
    mla r0, r1, r2, r0
    add r0, r7, r0
    mov r1, #0xc80
    bl func_02023e58
    b L75830
L755f4:
    cmp r0, #2
    bne L7563c
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x00017440
    mov r1, #0x280
    mla r0, r2, r1, r0
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =0x00017440
    mov r2, #0x280
    mla r0, r1, r2, r0
    add r0, r7, r0
    mov r1, #0xc80
    bl func_02023e58
    b L75830
L7563c:
    cmp r0, #3
    bne L75684
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x00017bc0
    mov r1, #0x200
    add r0, r0, r2, lsl #9
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x00017bc0
    mov r1, #0xc80
    add r0, r0, r2, lsl #9
    add r0, r7, r0
    mov r2, #0x200
    bl func_02023e58
    b L75830
L75684:
    cmp r0, #4
    bne L756cc
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x000181c0
    mov r1, #0x180
    mla r0, r2, r1, r0
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =0x000181c0
    mov r2, #0x180
    mla r0, r1, r2, r0
    add r0, r7, r0
    mov r1, #0xc80
    bl func_02023e58
    b L75830
L756cc:
    cmp r0, #5
    bne L75714
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x00018640
    mov r1, #0x300
    mla r0, r2, r1, r0
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =0x00018640
    mov r2, #0x300
    mla r0, r1, r2, r0
    add r0, r7, r0
    mov r1, #0xc80
    bl func_02023e58
    b L75830
L75714:
    cmp r0, #6
    bne L7575c
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x00018f40
    mov r1, #0x280
    mla r0, r2, r1, r0
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =0x00018f40
    mov r2, #0x280
    mla r0, r1, r2, r0
    add r0, r7, r0
    mov r1, #0xc80
    bl func_02023e58
    b L75830
L7575c:
    cmp r0, #7
    bne L757a4
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x000196c0
    mov r1, #0x280
    mla r0, r2, r1, r0
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =0x000196c0
    mov r2, #0x280
    mla r0, r1, r2, r0
    add r0, r7, r0
    mov r1, #0xc80
    bl func_02023e58
    b L75830
L757a4:
    cmp r0, #8
    bne L757ec
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x00019e40
    mov r1, #0x200
    add r0, r0, r2, lsl #9
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x00019e40
    mov r1, #0xc80
    add r0, r0, r2, lsl #9
    add r0, r7, r0
    mov r2, #0x200
    bl func_02023e58
    b L75830
L757ec:
    cmp r0, #9
    bne L75830
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x0001a440
    mov r1, #0x180
    mla r0, r2, r1, r0
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =0x0001a440
    mov r2, #0x180
    mla r0, r1, r2, r0
    add r0, r7, r0
    mov r1, #0xc80
    bl func_02023e58
L75830:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L7590c
    ldrh r1, [sb, #0x14]
    ldr r0, =0x0000ffff
    cmp r1, #1
    moveq r4, #0
    add r0, r1, r0
    cmp r1, #2
    moveq r4, #1
    mov r0, r0, lsl #0x10
    cmp r1, #3
    moveq r4, #3
    cmp r1, #4
    mov r0, r0, lsr #0x10
    moveq r4, #4
    cmp r0, #3
    bhi L758a4
    ldr r0, =0x00015940
    mov r1, #0x100
    add r0, r0, r4, lsl #8
    add r5, r7, r0
    mov r0, r5
    bl func_02025c94
    mov r0, r5
    mov r1, #0x1900
    mov r2, #0x100
    bl func_02023e58
L758a4:
    ldrh r1, [sb, #0x16]
    ldr r0, =0x0000ffff
    cmp r1, #1
    moveq r4, #5
    add r0, r1, r0
    cmp r1, #2
    moveq r4, #6
    mov r0, r0, lsl #0x10
    cmp r1, #3
    moveq r4, #8
    cmp r1, #4
    mov r0, r0, lsr #0x10
    moveq r4, #9
    cmp r0, #3
    bhi L759c4
    ldr r0, =0x00015940
    mov r1, #0x100
    add r0, r0, r4, lsl #8
    add r4, r7, r0
    mov r0, r4
    bl func_02025c94
    mov r0, r4
    mov r1, #0x1a00
    mov r2, #0x100
    bl func_02023e58
    b L759c4
L7590c:
    ldrh r1, [sb, #0x14]
    ldr r0, =0x0000ffff
    add r0, r1, r0
    cmp r1, #1
    moveq r4, #2
    mov r0, r0, lsl #0x10
    cmp r1, #2
    moveq r4, #1
    cmp r1, #3
    mov r0, r0, lsr #0x10
    moveq r4, #0
    cmp r0, #2
    bhi L75968
    ldr r0, =0x00015940
    mov r1, #0x100
    add r0, r0, r4, lsl #8
    add r5, r7, r0
    mov r0, r5
    bl func_02025c94
    mov r0, r5
    mov r1, #0x1900
    mov r2, #0x100
    bl func_02023e58
L75968:
    ldrh r1, [sb, #0x16]
    ldr r0, =0x0000ffff
    add r0, r1, r0
    cmp r1, #1
    moveq r4, #7
    mov r0, r0, lsl #0x10
    cmp r1, #2
    moveq r4, #6
    cmp r1, #3
    mov r0, r0, lsr #0x10
    moveq r4, #5
    cmp r0, #2
    bhi L759c4
    ldr r0, =0x00015940
    mov r1, #0x100
    add r0, r0, r4, lsl #8
    add r4, r7, r0
    mov r0, r4
    bl func_02025c94
    mov r0, r4
    mov r1, #0x1a00
    mov r2, #0x100
    bl func_02023e58
L759c4:
    ldr r0, =0x00016340
    mov r1, #0x80
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x00016340
    mov r1, #0x1b00
    add r0, r7, r0
    mov r2, #0x80
    bl func_02023e58
    bl func_020245f4
    ldrh r0, [sb, #0x14]
    cmp r0, #4
    moveq r4, #6
    beq L75a20
    cmp r0, #3
    bne L75a1c
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    moveq r4, #3
    movne r4, #0
    b L75a20
L75a1c:
    mov r4, #0
L75a20:
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =data_ov003_020dcfcc
    mov r1, #0x400
    add r2, r4, r2
    ldr r0, [r0, r2, lsl #2]
    add r0, r7, r0
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #5
    add r1, r10, r1
    bl func_ov003_0205578c
    add r1, r10, #0xb600
    ldrh r3, [r1, #0x5c]
    mov r1, r0
    ldr r2, =data_ov003_020dcfcc
    add r0, r4, r3
    ldr r0, [r2, r0, lsl #2]
    mov r2, #0x400
    add r0, r7, r0
    bl func_02024498
    ldrh r0, [sb, #0x16]
    cmp r0, #4
    moveq r4, #6
    beq L75aa8
    cmp r0, #3
    bne L75aa4
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    moveq r4, #3
    movne r4, #0
    b L75aa8
L75aa4:
    mov r4, #0
L75aa8:
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =data_ov003_020dcd04
    mov r1, #0x400
    add r2, r4, r2
    ldr r0, [r0, r2, lsl #2]
    add r0, r7, r0
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #6
    add r1, r10, r1
    bl func_ov003_0205578c
    add r1, r10, #0xb600
    ldrh r3, [r1, #0x5c]
    mov r1, r0
    ldr r2, =data_ov003_020dcd04
    add r0, r4, r3
    ldr r0, [r2, r0, lsl #2]
    mov r2, #0x400
    add r0, r7, r0
    bl func_02024498
    bl func_02024428
    bl func_020243e0
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =data_ov003_020dcf3c
    mov r1, #0x20
    ldr r0, [r0, r2, lsl #2]
    add r0, r7, r0
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, #5
    add r1, r10, r1
    bl func_ov003_02055744
    mov r1, r0
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x5c]
    ldr r0, =data_ov003_020dcf3c
    mov r2, #0x20
    ldr r0, [r0, r3, lsl #2]
    add r0, r7, r0
    bl func_0202436c
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =data_ov003_020dcca0
    mov r1, #0x20
    ldr r0, [r0, r2, lsl #2]
    add r0, r7, r0
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, #6
    add r1, r10, r1
    bl func_ov003_02055744
    mov r1, r0
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x5c]
    ldr r0, =data_ov003_020dcca0
    mov r2, #0x20
    ldr r0, [r0, r3, lsl #2]
    add r0, r7, r0
    bl func_0202436c
    ldr r0, =data_ov003_020dcd28
    ldr r4, =0x0000b7dc
    ldr r1, [r0, #0x24]
    ldr r0, [r0, #0x38]
    mov r8, #0
    add r11, r7, r0
    mov r0, #0xa
    add r6, r7, r1
    mov r5, #0x20
    str r0, [sp, #0xc]
L75bc4:
    ldrh r0, [sb, #0xa2]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x14]
    cmp r8, r0
    bne L75c1c
    ldr r0, =data_ov003_020dcd28
    add r1, r8, #5
    ldr r0, [r0, r1, lsl #2]
    mov r1, r5
    add r0, r7, r0
    str r0, [sp]
    bl func_02025c94
    add r0, r8, #7
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r10, r4
    bl func_ov003_02055744
    mov r1, r0
    ldr r0, [sp]
    mov r2, r5
    bl func_0202436c
    b L75c94
L75c1c:
    cmp r8, #3
    bne L75c58
    cmp r0, #4
    bne L75c58
    mov r0, r6
    mov r1, r5
    bl func_02025c94
    ldr r0, [sp, #0xc]
    add r1, r10, r4
    bl func_ov003_02055744
    mov r1, r0
    mov r0, r6
    mov r2, r5
    bl func_0202436c
    b L75c94
L75c58:
    ldr r0, =data_ov003_020dcd28
    mov r1, r5
    ldr r0, [r0, r8, lsl #2]
    add r0, r7, r0
    str r0, [sp, #4]
    bl func_02025c94
    add r0, r8, #7
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r10, r4
    bl func_ov003_02055744
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, r5
    bl func_0202436c
L75c94:
    ldrh r0, [sb, #0xa2]
    cmp r0, #0
    beq L75d38
    ldrh r0, [sb, #0x16]
    cmp r0, r8
    bne L75cf0
    ldr r0, =data_ov003_020dcd28
    add r1, r8, #0xa
    ldr r0, [r0, r1, lsl #2]
    mov r1, r5
    add r0, r7, r0
    str r0, [sp, #8]
    bl func_02025c94
    add r0, r8, #7
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r10, r4
    bl func_ov003_02055744
    mov r1, r0
    ldr r0, [sp, #8]
    mov r2, r5
    bl func_0202436c
    b L75d38
L75cf0:
    cmp r8, #3
    bne L75d38
    cmp r0, #4
    bne L75d38
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L75d38
    mov r0, r11
    mov r1, r5
    bl func_02025c94
    ldr r0, [sp, #0xc]
    add r1, r10, r4
    bl func_ov003_02055744
    mov r1, r0
    mov r0, r11
    mov r2, r5
    bl func_0202436c
L75d38:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #4
    blo L75bc4
    bl func_02024314
    mov r0, #0
    bl func_ov003_02051510
L75d58:
    bl func_ov003_020540fc
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}