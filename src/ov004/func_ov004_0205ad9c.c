#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_02064680[];
extern u8 data_ov004_02064690[];
extern u8 data_ov004_02064694[];
extern u8 data_ov004_02064698[];
extern u8 data_ov004_020646a0[];
extern u8 data_ov004_0206471c[];
extern u8 data_ov004_02064728[];
extern u8 data_ov004_02064748[];
extern u8 data_ov004_02064788[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_0200fd40();
extern u32 func_02010150();
extern u32 func_02017994();
extern u32 func_02017af8();
extern u32 func_02026af4();
extern u32 func_ov004_0204d1d8();
extern u8 *func_ov004_0204e8a4(s32, s32);
extern u32 func_ov004_020501bc();
extern u32 func_ov004_020501e8();
extern u32 func_ov004_02050c08();
extern u32 func_ov004_02050c98();
extern void func_ov004_02050cbc(void);
extern u32 func_ov004_02051a24();
extern u32 func_ov004_02051cbc();
extern u32 func_ov004_02052464();
extern void func_ov004_02052808(u32 a0, u8 *p);
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528b0();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_02052bd8();
extern u32 func_ov004_02052f8c();
extern u32 func_ov004_02053014();
extern u32 func_ov004_0205312c();
extern u32 func_ov004_02053264();
extern u32 func_ov004_02053314();
extern u32 func_ov004_02053510();
extern u32 func_ov004_02053518();
extern u32 func_ov004_02053a00();
extern u32 func_ov004_0205b608();
extern u32 func_ov004_0205c604();
extern u32 func_ov004_0205c858();
asm void func_ov004_0205ad9c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r1, =data_ov004_020690a0
    ldr r0, =data_02042a68
    ldr r3, [r1]
    ldr r1, =0x00000d24
    ldr r2, =data_ov004_020690a8
    ldr r0, [r0]
    add r10, r3, r1
    ldr r7, [r2]
    bl func_02017af8
    add r0, r10, #0x3d8
    mov r1, #0
    bl func_02017994
    mov r4, #0
    str r4, [r10, #0x468]
    str r4, [r10, #0x474]
    str r4, [r10, #0x8c]
    str r4, [r10, #0x88]
    add r5, r10, #0x88
L5adec:
    mov r0, r4
    bl func_02010150
    cmp r0, #0
    beq L5ae14
    ldr r0, [r10, #0x88]
    add r0, r10, r0, lsl #2
    str r4, [r0, #0x90]
    ldr r0, [r5]
    add r0, r0, #1
    str r0, [r5]
L5ae14:
    add r4, r4, #1
    cmp r4, #0x3c
    blt L5adec
    add r4, r7, #0x178
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    bne L5aebc
    ldr r6, =0x0400000a
    ldr r0, =data_ov004_02064698
    ldrh r1, [r6]
    mov r2, #0
    add r3, sp, #0x2c
    and r1, r1, #0x43
    orr r1, r1, #0x18c
    strh r1, [r6]
    ldrh r5, [r6]
    add r8, sp, #0x30
    mov r1, #1
    bic r5, r5, #0x40
    strh r5, [r6]
    ldrh r6, [r0]
    ldrh r5, [r0, #2]
    mov r0, #3
    strh r6, [sp, #0x30]
    strh r5, [sp, #0x32]
    strh r2, [r3]
    strh r2, [r3, #2]
    str r3, [sp]
    str r8, [sp, #4]
    str r1, [sp, #8]
    str r2, [sp, #0xc]
    str r0, [sp, #0x10]
    str r1, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str r1, [sp, #0x20]
    str r4, [sp, #0x24]
    ldr r1, [r7, #0x70]
    ldr r0, =data_ov004_02064788
    mov r3, r2
    bl func_ov004_02053a00
L5aebc:
    mov r0, #0
    mov r1, #2
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L5aed4
    bl func_ov004_02053518
L5aed4:
    ldr r2, =0x0400000c
    add r0, r10, #0x1b4
    ldrh r1, [r2]
    add sb, r0, #0x110
    mov r6, #2
    and r0, r1, #0x43
    orr r0, r0, #0x318
    strh r0, [r2]
    ldrh r0, [r2]
    mov r8, #0xa00
    bic r0, r0, #0x40
    strh r0, [r2]
    mov r11, r6
    mov r5, #0
    mov r4, #1
L5af10:
    ldr r0, =data_ov004_02064694
    mov r3, r5
    ldrh r2, [r0]
    ldrh r1, [r0, #2]
    ldr r0, =data_ov004_020646a0
    strh r2, [sp, #0x38]
    ldrh r0, [r0]
    strh r1, [sp, #0x3a]
    add r1, r7, r6, lsl #2
    strh r0, [sp, #0x34]
    ldr r0, =data_ov004_020646a0
    mov r2, r5
    ldrh r0, [r0, #2]
    strh r0, [sp, #0x36]
    add r0, sp, #0x34
    str r0, [sp]
    add r0, sp, #0x38
    str r0, [sp, #4]
    str r11, [sp, #8]
    str r5, [sp, #0xc]
    str r11, [sp, #0x10]
    str r5, [sp, #0x14]
    str r8, [sp, #0x18]
    str r5, [sp, #0x1c]
    str r4, [sp, #0x20]
    str sb, [sp, #0x24]
    ldr r0, =data_ov004_0206471c
    ldr r1, [r1, #0x74]
    ldr r0, [r0, r6, lsl #2]
    bl func_ov004_02053a00
    sub sb, sb, #0x88
    sub r8, r8, #0x500
    subs r6, r6, #1
    bpl L5af10
    ldr r0, =0x00002418
    add r0, r7, r0
    str r0, [r10, #0x1a4]
    ldr r4, [r10, #0x1a4]
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5afc0
    mov r0, r4
    bl func_ov004_020528c8
L5afc0:
    mov r0, r4
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, =0x00002570
    mov r0, r4
    add r1, r7, r1
    bl func_ov004_02053264
    mov r2, #0
    ldr r3, [r4, #0x30]
    ldr r0, =0x00003def
    strh r2, [r3, #2]
    strh r0, [r3, #4]
    ldr r1, =0x00006318
    ldr r0, =0x00007fff
    strh r1, [r3, #6]
    strh r0, [r3, #8]
    ldr r0, =0x000021e8
    strh r2, [r3, #0x22]
    strh r0, [r3, #0x24]
    ldr r1, =0x00002308
    ldr r0, =0x000023e8
    strh r1, [r3, #0x26]
    strh r0, [r3, #0x28]
    strh r0, [r3, #0x2a]
    mov r0, #0xe
    str r0, [r4, #0x68]
    strh r0, [r4, #0x3a]
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r1, #0x20
    str r1, [sp, #8]
    mov r3, r2
    str r4, [sp, #0xc]
    mov r1, #0x10
    bl func_ov004_02052a00
    mov r0, r4
    mov r1, #0
    bl func_ov004_020528b0
    mov r0, #0
    mov r1, #2
    mov r2, r4
    bl func_ov004_02053014
    ldr r0, =0x00000734
    add r5, r7, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5b0d8
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r0, r5
    mov r1, r4
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r1, #0x20
    str r1, [sp, #8]
    str r5, [sp, #0xc]
    mov r3, r2
    bl func_ov004_02052a00
    mov r0, r5
    mov r1, #0x6f
    mov r2, #0x53
    bl func_ov004_0205289c
L5b0d8:
    add r5, r7, #0x7e0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5b140
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r0, r5
    mov r1, r4
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r1, #0x20
    str r1, [sp, #8]
    str r5, [sp, #0xc]
    mov r1, #0xf
    mov r3, r2
    bl func_ov004_02052a00
    mov r0, r5
    mov r1, #0x6f
    mov r2, #8
    bl func_ov004_0205289c
L5b140:
    ldr r0, =0x0000088c
    add r5, r7, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5b1ac
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r0, r5
    mov r1, r4
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r1, #0x20
    str r1, [sp, #8]
    mov r3, r2
    str r5, [sp, #0xc]
    mov r1, #0x10
    bl func_ov004_02052a00
    mov r0, r5
    mov r1, #0x6f
    mov r2, #0xa0
    bl func_ov004_0205289c
L5b1ac:
    bl func_ov004_02051cbc
    ldr r0, =0x00002570
    mov r1, #0xc
    add r0, r7, r0
    mov r2, #3
    mov r3, #1
    bl func_ov004_02051a24
    mov r6, r10
    mov r5, #0
    add r4, r7, #0x530
    mov r8, #0xac
L5b1d8:
    add r0, r5, #0xd
    mla r2, r0, r8, r4
    add r0, r5, #6
    mla r1, r0, r8, r4
    str r2, [r6, #0x354]
    str r1, [r6, #0x358]
    ldr r0, [r6, #0x354]
    cmp r0, #0
    beq L5b200
    bl func_ov004_020528c8
L5b200:
    ldr r0, [r6, #0x358]
    cmp r0, #0
    beq L5b210
    bl func_ov004_020528c8
L5b210:
    add r5, r5, #1
    cmp r5, #7
    add r6, r6, #0x14
    blt L5b1d8
    ldr r0, =0x00002820
    mov r8, #0
    add sb, r7, r0
    mov r6, r8
    str r8, [sp, #0x28]
    mov r11, #0xe
    mov r5, #1
    mov r4, #0x20
L5b240:
    mov r0, sb
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5b258
    mov r0, sb
    bl func_ov004_020528c8
L5b258:
    str r6, [sp]
    str sb, [sp, #4]
    ldr r0, =data_ov004_02064728
    ldr r2, =data_ov004_02064748
    ldr r0, [r0, r8, lsl #2]
    ldr r1, [r7, #0x98]
    ldr r2, [r2, r8, lsl #2]
    mov r3, r11
    bl func_ov004_02053314
    ldr r0, [sp, #0x28]
    str r0, [sp]
    str r5, [sp, #4]
    str r4, [sp, #8]
    mov r1, r0
    mov r2, r0
    mov r3, r0
    str sb, [sp, #0xc]
    bl func_ov004_02052a00
    mov r0, sb
    bl func_ov004_02052f8c
    add r8, r8, #1
    add sb, sb, #0xac
    cmp r8, #8
    blt L5b240
    ldr r5, [r10, #0x8c]
    mov r4, #1
    b L5b2d8
L5b2c4:
    add r0, r10, r5, lsl #2
    ldr r1, [r0, #0x90]
    mov r0, r4
    bl func_ov004_0205b608
    add r5, r5, #1
L5b2d8:
    ldr r1, [r10, #0x8c]
    ldr r0, [r10, #0x88]
    add r0, r0, r1
    cmp r5, r0
    bge L5b2f8
    add r0, r1, #5
    cmp r5, r0
    blt L5b2c4
L5b2f8:
    ldr r0, =0x0000261c
    add r4, r7, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5b318
    mov r0, r4
    bl func_ov004_0205312c
L5b318:
    ldr r0, =0x0000134c
    add r4, r7, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5b3b8
    mov r0, r4
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, =0x0000261c
    mov r0, r4
    add r1, r7, r1
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    str r2, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r3, r2
    mov r0, #8
    str r4, [sp, #0xc]
    mov r1, #0x11
    bl func_ov004_02052a00
    mov r0, r4
    mov r1, #0x99
    mov r2, #0x26
    bl func_ov004_0205289c
    mov r0, #1
    str r0, [r4, #0x84]
    mov r0, r4
    mov r1, #0x320
    bl func_ov004_02052bd8
    mov r0, #0
    mov r1, #2
    mov r2, r4
    bl func_ov004_02053014
    mov r0, r4
    mov r1, #0
    bl func_ov004_020528b0
L5b3b8:
    ldr r0, =0x000013f8
    add r4, r7, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5b454
    mov r0, r4
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, =0x0000261c
    mov r0, r4
    add r1, r7, r1
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    str r2, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r3, r2
    mov r0, #9
    str r4, [sp, #0xc]
    mov r1, #0x19
    bl func_ov004_02052a00
    mov r0, r4
    mov r1, #0x99
    mov r2, #0x26
    bl func_ov004_0205289c
    mov r0, #1
    str r0, [r4, #0x84]
    mov r0, r4
    mov r1, #0x340
    bl func_ov004_02052bd8
    mov r0, #0xc
    mov r1, r4
    bl func_ov004_02052808
    mov r0, r4
    mov r1, #0
    bl func_ov004_020528b0
L5b454:
    ldr r1, =data_ov004_02064680
    ldr r0, =data_ov004_02064690
    ldrh r3, [r1]
    ldrh r2, [r1, #2]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    strh r3, [sp, #0x40]
    strh r2, [sp, #0x42]
    strh r1, [sp, #0x3c]
    strh r0, [sp, #0x3e]
    bl func_0200fd40
    str r0, [sp]
    mov r4, #1
    add r2, sp, #0x3c
    add r3, sp, #0x40
    mov r0, #0
    mov r1, #3
    str r4, [sp, #4]
    bl func_ov004_0204d1d8
    mov r0, #0
    bl func_ov004_0205c858
    bl func_ov004_0205c604
    mov r0, #0xa
    str r0, [sp]
    ldr r1, =func_ov004_02050c08
    ldr r0, =func_ov004_02050c98
    str r1, [sp, #4]
    str r0, [sp, #8]
    ldr r1, =func_ov004_02050cbc
    ldr r0, =0x000038b4
    str r1, [sp, #0xc]
    add r0, r7, r0
    mov r1, #0xf
    mov r2, #0
    mov r3, r4
    bl func_ov004_020501e8
    ldr r0, =0x000038b4
    ldr r1, =0x00000734
    add r0, r7, r0
    add r1, r7, r1
    bl func_ov004_020501bc
    ldr r0, =0x000038b4
    add r1, r7, #0x7e0
    add r0, r7, r0
    bl func_ov004_020501bc
    ldr r0, =0x000038b4
    ldr r1, =0x0000088c
    add r0, r7, r0
    add r1, r7, r1
    bl func_ov004_020501bc
    ldr r0, =0x000038b4
    mov r5, #0
    add r4, r7, r0
L5b528:
    ldr r1, [r10, #0x354]
    mov r0, r4
    bl func_ov004_020501bc
    add r5, r5, #1
    cmp r5, #7
    add r10, r10, #0x14
    blt L5b528
    mov r4, #0x4000000
    ldr r1, [r4]
    ldr r0, =0x000035f0
    bic r1, r1, #0x1f00
    orr r5, r1, #0x1e00
    add r0, r7, r0
    mvn r1, #0xf
    mov r2, #0
    mov r3, #0x1e
    str r5, [r4]
    bl func_ov004_02052464
    mov r0, #1
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}