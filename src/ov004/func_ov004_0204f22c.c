#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_02063154[];
extern u8 data_ov004_02063158[];
extern u8 data_ov004_0206316c[];
extern u8 data_ov004_020631c4[];
extern u8 data_ov004_020631e4[];
extern u8 data_ov004_020631f8[];
extern u8 data_ov004_02063214[];
extern u8 data_ov004_02063228[];
extern u8 data_ov004_02063240[];
extern u8 data_ov004_0206325c[];
extern u8 data_ov004_02063278[];
extern u8 data_ov004_02063294[];
extern u8 data_ov004_020632b0[];
extern u8 data_ov004_020632cc[];
extern u8 data_ov004_020632e8[];
extern u8 data_ov004_02063304[];
extern u8 data_ov004_02063320[];
extern u8 data_ov004_02063338[];
extern u8 data_ov004_02063350[];
extern u8 data_ov004_02063368[];
extern u8 data_ov004_02063380[];
extern u8 data_ov004_0206339c[];
extern u8 data_ov004_020633b0[];
extern u8 data_ov004_020633c4[];
extern u8 data_ov004_020633d8[];
extern u8 data_ov004_020633f0[];
extern u8 data_ov004_02063404[];
extern u8 data_ov004_02063418[];
extern u8 data_ov004_02063434[];
extern u8 data_ov004_02063450[];
extern u8 data_ov004_0206346c[];
extern u8 data_ov004_02063488[];
extern u8 data_ov004_020634a4[];
extern u8 data_ov004_020634bc[];
extern u8 data_ov004_020634d4[];
extern u8 data_ov004_020634f0[];
extern u8 data_ov004_0206350c[];
extern u8 data_ov004_02063528[];
extern u8 data_ov004_02063544[];
extern u8 data_ov004_02063560[];
extern u8 data_ov004_0206357c[];
extern u8 data_ov004_02063598[];
extern u8 data_ov004_020635b4[];
extern u8 data_ov004_020635c8[];
extern u8 data_ov004_020635e0[];
extern u8 data_ov004_020635f4[];
extern u8 data_ov004_02063614[];
extern u8 data_ov004_02063634[];
extern u8 data_ov004_02063658[];
extern u8 data_ov004_0206367c[];
extern u8 data_ov004_02063698[];
extern u8 data_ov004_020636b4[];
extern u8 data_ov004_020636d0[];
extern u8 data_ov004_020636dc[];
extern u8 data_ov004_020690a8[];
extern u32 func_020048e8();
extern u32 func_02017b60();
extern u32 func_02018c70();
extern u32 func_02018f7c();
extern u32 func_0201909c();
extern u32 func_020196c8();
extern u32 func_020196f0();
extern u32 func_02019748();
extern u32 func_02019aa0();
extern u32 func_02019b1c();
extern u32 func_02019b2c();
extern u32 func_02020224();
extern u32 func_02020240();
extern u32 func_0202060c();
extern u32 func_020208b0();
extern u32 func_0202093c();
extern u32 func_020209c8(u32);
extern u32 func_02020a44();
extern u32 func_02021000();
extern u32 func_02021114();
extern u32 func_02021280();
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02026af4();
extern u32 func_ov004_0204e1a0();
extern u32 func_ov004_0204e244();
extern u32 func_ov004_0204e58c();
extern u32 func_ov004_0204e754();
extern u32 func_ov004_0204fb74();
extern u32 func_ov004_0204fbf0();
extern u32 func_ov004_0204fc18();
extern u32 func_ov004_0204fc40();
extern u32 func_ov004_0204fcf0();
extern u32 func_ov004_02052424();
extern u32 func_ov004_020527d0();
extern u32 func_ov004_020528b0();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_0205312c();
extern u32 func_ov004_02053314();
extern u32 func_ov004_020541f8();
extern u32 func_ov004_0205594c();
asm void func_ov004_0204f22c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r2, =data_ov004_020690a8
    mov r5, r0
    ldr r0, [r2]
    mov r4, r1
    cmp r0, #0
    bne L4f294
    ldr r0, =data_02042a68
    ldr r1, =0x00003934
    ldr r0, [r0]
    mov r2, #0x20
    bl func_02017b60
    movs r1, r0
    ldr r0, =data_ov004_020690a8
    str r1, [r0]
    bne L4f280
    bl func_020263cc
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4f280:
    mov r0, #0
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x18]
    ldr r2, =0x00003934
    bl func_020048e8
L4f294:
    ldr r0, =data_ov004_020690a8
    ldr r1, =0x00003934
    ldr r8, [r0]
    mov r0, r8
    bl func_02025c94
    str r5, [r8, #4]
    mov r0, #2
    str r4, [r8, #8]
    bl func_ov004_0204e754
    ldr r1, =data_ov004_02063158
    ldr r0, =data_ov004_02063154
    ldrh r3, [r1]
    ldrh r2, [r1, #2]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    strh r3, [sp, #0x14]
    strh r2, [sp, #0x16]
    strh r1, [sp, #0x10]
    strh r0, [sp, #0x12]
    mov r1, #0x48
    str r1, [sp]
    mov r1, #0x24
    str r1, [sp, #4]
    ldr r0, =data_ov004_020631e4
    add r3, sp, #0x14
    add r2, sp, #0x10
    mov r1, #1
    bl func_ov004_0204e58c
    ldr r0, =data_ov004_020631f8
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0xc]
    ldr r0, =data_ov004_02063214
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x14]
    ldr r0, =data_ov004_02063228
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x18]
    ldr r0, =data_ov004_02063240
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x80]
    cmp r4, #0
    beq L4f358
    cmp r4, #1
    beq L4f38c
    b L4f3bc
L4f358:
    ldr r0, =data_ov004_0206325c
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x84]
    ldr r0, =data_ov004_02063278
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x88]
    ldr r0, =data_ov004_02063294
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x8c]
    b L4f3bc
L4f38c:
    ldr r0, =data_ov004_020632b0
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x84]
    ldr r0, =data_ov004_020632cc
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x88]
    ldr r0, =data_ov004_020632e8
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x8c]
L4f3bc:
    ldr r0, =data_ov004_02063304
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x10]
    ldr r0, =data_ov004_02063320
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x1c]
    ldr r0, =data_ov004_02063338
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x20]
    ldr r0, =data_ov004_02063350
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x24]
    ldr r0, =data_ov004_02063368
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x2c]
    ldr r0, =data_ov004_02063380
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x30]
    ldr r0, =data_ov004_0206339c
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0xd8]
    ldr r0, =data_ov004_020633b0
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0xdc]
    ldr r0, =data_ov004_020633c4
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0xe0]
    ldr r0, =data_ov004_020633d8
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0xe4]
    ldr r0, =data_ov004_020633f0
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0xe8]
    ldr r0, =data_ov004_02063404
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0xec]
    ldr r0, =data_ov004_02063418
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x28]
    ldr r0, =data_ov004_02063434
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x38]
    ldr r0, =data_ov004_02063450
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x3c]
    ldr r0, =data_ov004_0206346c
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x40]
    ldr r0, =data_ov004_02063488
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x44]
    ldr r0, =data_ov004_020634a4
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x48]
    ldr r0, =data_ov004_020634bc
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x4c]
    ldr r0, =data_ov004_020634d4
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x50]
    ldr r0, =data_ov004_020634f0
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x54]
    ldr r0, =data_ov004_0206350c
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x58]
    ldr r0, =data_ov004_02063528
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x5c]
    ldr r0, =data_ov004_02063544
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x60]
    ldr r0, =data_ov004_02063560
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x64]
    ldr r0, =data_ov004_0206357c
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x68]
    mov r0, #0
    str r0, [r8, #0x6c]
    ldr r0, =data_ov004_02063598
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x70]
    ldr r0, =data_ov004_020635b4
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x74]
    ldr r0, =data_ov004_020635c8
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x78]
    ldr r0, =data_ov004_020635e0
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x7c]
    ldr r0, =data_ov004_020635f4
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x90]
    ldr r0, =data_ov004_02063614
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x98]
    cmp r4, #0
    beq L4f5d8
    cmp r4, #1
    beq L4f5ec
    b L4f5fc
L4f5d8:
    ldr r0, =data_ov004_02063634
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x94]
    b L4f5fc
L4f5ec:
    ldr r0, =data_ov004_02063658
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x94]
L4f5fc:
    ldr r0, =data_ov004_0206367c
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0x9c]
    ldr r0, =data_ov004_02063698
    mov r1, #0x20
    bl func_ov004_020541f8
    str r0, [r8, #0xa0]
    ldr r0, =data_ov004_020636b4
    mov r1, #0x20
    bl func_ov004_020541f8
    mov r2, #0x4000000
    str r0, [r8, #0xa4]
    ldr r0, [r2]
    ldr r1, =0x04001000
    bic r0, r0, #0x1f00
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    str r0, [r1]
    bl func_0202060c
    ldr r2, =0x04000304
    mov r0, #1
    ldrh r1, [r2]
    bic r1, r1, #0x8000
    strh r1, [r2]
    bl func_02021280
    mov r0, #0x20
    bl func_02021000
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r0, #4
    bl func_02020a44
    mov r0, #8
    bl func_020209c8
    mov r0, #0x80
    bl func_0202093c
    ldr r3, =0x04001000
    ldr r0, =0xffcfffef
    ldr r2, [r3]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r0, #0x100
    bl func_020208b0
    mov r3, #0x4000000
    ldr r1, [r3]
    mov r0, #1
    bic r1, r1, #0x38000000
    str r1, [r3]
    ldr r2, [r3]
    mov r1, #0
    bic r2, r2, #0x7000000
    str r2, [r3]
    mov r2, r1
    bl func_02020240
    mov r0, #0
    bl func_02020224
    ldr r6, =0x0400000e
    mov r0, #0
    ldrh r2, [r6]
    mov r4, #0xf
    mov r1, #3
    and r2, r2, #0x43
    orr r2, r2, #4
    strh r2, [r6]
    ldrh r5, [r6]
    mov r2, r0
    mov r3, r0
    bic r5, r5, #3
    strh r5, [r6]
    ldrh r5, [r6]
    bic r5, r5, #0x40
    strh r5, [r6]
    str r4, [sp]
    bl func_ov004_0204e244
    ldr r3, =0x00007fff
    mov r0, #0
    mov r1, #3
    mov r2, #5
    bl func_ov004_0204e1a0
    ldr r6, =0x0400100e
    mov r0, #1
    ldrh r2, [r6]
    mov r1, #3
    and r2, r2, #0x43
    orr r2, r2, #4
    strh r2, [r6]
    ldrh r5, [r6]
    mov r2, #0
    mov r3, r2
    bic r5, r5, #3
    strh r5, [r6]
    ldrh r5, [r6]
    bic r5, r5, #0x40
    strh r5, [r6]
    str r4, [sp]
    bl func_ov004_0204e244
    bl func_02018c70
    ldr r0, =0x000034d4
    add r0, r8, r0
    bl func_02019b2c
    ldr r0, =0x00003520
    mov r10, #0
    ldr r6, =func_ov004_0204fcf0
    ldr r11, =func_ov004_0204fc18
    ldr r7, =data_ov004_020631c4
    add sb, r8, r0
    mov r5, r10
    mov r4, #1
L4f7d4:
    mov r0, sb
    bl func_02019aa0
    cmp r10, #0
    add r0, r7, r10, lsl #4
    ldmia r0, {r0, r1, r2, r3}
    stmia sb, {r0, r1, r2, r3}
    beq L4f808
    cmp r10, #1
    ldreq r0, =func_ov004_0204fc40
    streq r0, [sb, #0x2c]
    ldreq r0, =func_ov004_0204fbf0
    streq r0, [sb, #0x30]
    b L4f810
L4f808:
    str r6, [sb, #0x2c]
    str r11, [sb, #0x30]
L4f810:
    ldr r0, =func_ov004_0204fb74
    str r5, [sb, #0x30]
    str r0, [sb, #0x38]
    ldr r0, =data_ov004_0206316c
    ldr r1, [r0, r10, lsl #2]
    ldr r0, =0x000034d4
    str r1, [sb, #0x14]
    add r0, r8, r0
    mov r1, sb
    str r4, [sb, #0x10]
    bl func_02019b1c
    add r10, r10, #1
    cmp r10, #2
    add sb, sb, #0x4c
    blt L4f7d4
    ldr r0, =0x000034d4
    ldr r1, =0x0000349c
    add r0, r8, r0
    add r1, r8, r1
    add r2, r8, #0x34c0
    bl func_02019748
    ldr r0, =0x0000349c
    add r0, r8, r0
    bl func_020196f0
    add r0, r8, #0x34c0
    bl func_020196c8
    bl func_0201909c
    mov r0, #0x20
    str r0, [sp]
    mov r0, #1
    str r0, [sp, #4]
    ldr r0, =0x000035b8
    mov r1, #0
    add r0, r8, r0
    mov r2, #0x80
    mov r3, r1
    bl func_02018f7c
    mov r0, #0x20
    str r0, [sp]
    mov r0, #2
    str r0, [sp, #4]
    ldr r0, =0x000035d4
    mov r1, #0
    add r0, r8, r0
    mov r2, #0x80
    mov r3, r1
    bl func_02018f7c
    mov r0, #1
    str r0, [r8]
    ldr r0, =0x000035f0
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020527d0
    ldr r0, =0x00003610
    mov r1, #1
    add r0, r8, r0
    bl func_ov004_020527d0
    ldr r0, =0x00003630
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_02052424
    ldr r0, =0x000036a0
    mov r1, #1
    add r0, r8, r0
    bl func_ov004_02052424
    ldr r0, =0x00003710
    add r0, r8, r0
    bl func_ov004_0205594c
    ldr r0, =0x00002570
    mov r1, #0
    add r0, r8, r0
    mov r2, #0xac
    bl func_02026af4
    mov r0, #1
    str r0, [sp]
    ldr r1, =0x00002570
    ldr r0, =data_ov004_020636d0
    add r1, r8, r1
    str r1, [sp, #4]
    ldr r1, [r8, #0x90]
    mov r2, #0x83
    mov r3, #3
    bl func_ov004_02053314
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r1, #0x20
    str r1, [sp, #8]
    ldr r3, =0x00002570
    mov r1, #8
    add r3, r8, r3
    str r3, [sp, #0xc]
    mov r3, r2
    bl func_ov004_02052a00
    ldr r0, =0x00002570
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020528b0
    ldr r0, =0x0000261c
    mov r1, #0
    add r0, r8, r0
    mov r2, #0xac
    bl func_02026af4
    mov r2, #0
    str r2, [sp]
    ldr r1, =0x0000261c
    ldr r0, =data_ov004_020636dc
    add r1, r8, r1
    str r1, [sp, #4]
    ldr r1, [r8, #0x90]
    mov r3, #0xb
    bl func_ov004_02053314
    mov r1, #0
    str r1, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    ldr r2, =0x0000261c
    mov r0, #2
    add r2, r8, r2
    str r2, [sp, #0xc]
    mov r2, r1
    mov r3, r1
    bl func_ov004_02052a00
    ldr r0, =0x0000261c
    add r0, r8, r0
    bl func_ov004_0205312c
    ldr r0, =0x0000261c
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020528b0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}