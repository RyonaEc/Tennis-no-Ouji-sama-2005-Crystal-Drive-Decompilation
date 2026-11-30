#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_02063120[];
extern u8 data_ov004_02063130[];
extern u8 data_ov004_02063b08[];
extern u8 data_ov004_02063b10[];
extern u8 data_ov004_02063b90[];
extern u8 data_ov004_02063be0[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_02017994();
extern u32 func_02017b60();
extern u32 func_020186a0();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_02026af4();
extern u32 func_ov004_020501bc();
extern u32 func_ov004_020501e8();
extern u32 func_ov004_02050c08();
extern u32 func_ov004_02050c98();
extern void func_ov004_02050cbc(void);
extern u32 func_ov004_02051a24();
extern u32 func_ov004_02051cbc();
extern u32 func_ov004_02052464();
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528b0();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_02053014();
extern u32 func_ov004_02053264();
extern u32 func_ov004_02053510();
extern u32 func_ov004_02053a00();
extern u32 func_ov004_02058cb4();
extern u32 func_ov004_02059fc4();
extern u32 func_ov004_0205a4d0();
asm void func_ov004_0205863c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r0, =data_ov004_020690a0
    ldr r1, =data_ov004_020690a8
    ldr r2, [r0]
    ldr r0, =0x00000944
    ldr r4, [r1]
    add r6, r2, r0
    add r0, r6, #0x32c
    mov r1, #0
    bl func_02017994
    mov r1, #0
    str r1, [r6, #0x3c0]
    ldr r0, [r6, #0x3c8]
    add r5, r4, #0x178
    cmp r0, #0
    streq r1, [r6, #0x3c8]
    mov r0, r5
    streq r1, [r6, #0x3c4]
    bl func_ov004_02053510
    cmp r0, #0
    bne L5871c
    ldr r8, =0x0400000a
    ldr r0, =data_ov004_02063b08
    ldrh r1, [r8]
    mov r2, #0
    add r3, sp, #0x2c
    and r1, r1, #0x43
    orr r1, r1, #0x18c
    strh r1, [r8]
    ldrh r7, [r8]
    add sb, sp, #0x30
    mov r1, #1
    bic r7, r7, #0x40
    strh r7, [r8]
    ldrh r8, [r0]
    ldrh r7, [r0, #2]
    mov r0, #3
    strh r8, [sp, #0x30]
    strh r7, [sp, #0x32]
    strh r2, [r3]
    strh r2, [r3, #2]
    str r3, [sp]
    str sb, [sp, #4]
    str r1, [sp, #8]
    str r2, [sp, #0xc]
    str r0, [sp, #0x10]
    str r1, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str r1, [sp, #0x20]
    str r5, [sp, #0x24]
    ldr r1, [r4, #0x2c]
    ldr r0, =data_ov004_02063be0
    mov r3, r2
    bl func_ov004_02053a00
L5871c:
    add r5, r4, #0x200
    mov r0, r5
    bl func_ov004_02053510
    cmp r0, #0
    bne L587fc
    ldr r7, =0x0400000c
    mov r0, #0
    ldrh r3, [r7]
    add r1, r6, #0x10
    mov r2, #0x20
    and r3, r3, #0x43
    orr r3, r3, #0x318
    strh r3, [r7]
    ldrh r3, [r7]
    bic r3, r3, #0x40
    strh r3, [r7]
    strh r0, [sp, #0x28]
    ldrh r0, [sp, #0x28]
    bl func_020269b8
    add r0, r6, #0x10
    mov r1, #0x20
    bl func_02025c94
    add r2, r6, #0x10
    mov r0, #6
    mov r1, #0x800
    mov r3, #0x20
    bl func_020186a0
    ldr r0, =data_ov004_02063b10
    add r1, sp, #0x34
    ldrh r3, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r3, [sp, #0x38]
    strh r0, [sp, #0x3a]
    strh r2, [r1]
    strh r2, [r1, #2]
    ldr r3, [r6]
    add r7, sp, #0x38
    str r1, [sp]
    mov r0, #2
    str r7, [sp, #4]
    str r0, [sp, #8]
    str r2, [sp, #0xc]
    str r0, [sp, #0x10]
    str r2, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    mov r0, #1
    str r0, [sp, #0x20]
    ldr r0, =data_ov004_02063b90
    str r5, [sp, #0x24]
    add r1, r4, r3, lsl #2
    ldr r0, [r0, r3, lsl #2]
    ldr r1, [r1, #0x58]
    mov r3, #0x40
    bl func_ov004_02053a00
L587fc:
    ldr r0, =0x00002418
    add r0, r4, r0
    str r0, [r6, #0x2dc]
    ldr r5, [r6, #0x2dc]
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L58824
    mov r0, r5
    bl func_ov004_020528c8
L58824:
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, =0x00002570
    mov r0, r5
    add r1, r4, r1
    bl func_ov004_02053264
    ldr r0, =data_02042a68
    mov r1, #0x40
    ldr r0, [r0]
    mov r2, #0x20
    bl func_02017b60
    str r0, [r5, #0x88]
    mov r0, #0
    strh r0, [sp, #0x2a]
    ldrh r0, [sp, #0x2a]
    ldr r1, [r5, #0x88]
    mov r2, #0x40
    bl func_020269b8
    ldr r0, [r5, #0x30]
    ldr r1, [r5, #0x88]
    mov r2, #0x40
    bl func_020269d0
    ldr r0, [r5, #0x88]
    ldr r7, =data_ov004_02063120
    str r0, [r5, #0x30]
    ldr r12, [r5, #0x30]
    ldrh r0, [r7, #0xe]
    ldr lr, =data_ov004_02063130
    ldr r11, =0x000023e8
    strh r0, [r12, #0x1e]
    ldrh r0, [r7, #0xc]
    mov r8, #0xe
    mov r2, #0
    strh r0, [r12, #0x1c]
    ldrh r1, [r7, #0xa]
    mov r0, #1
    mov r10, #0x20
    strh r1, [r12, #0x1a]
    ldrh sb, [r7, #8]
    mov r1, #0x10
    mov r3, r2
    strh sb, [r12, #0x18]
    ldrh sb, [r7, #6]
    strh sb, [r12, #0x16]
    ldrh sb, [r7, #4]
    strh sb, [r12, #0x14]
    ldrh sb, [r7, #2]
    strh sb, [r12, #0x12]
    ldrh r7, [r7]
    strh r7, [r12, #0x10]
    ldrh r7, [lr, #0xe]
    strh r7, [r12, #0x3e]
    ldrh r7, [lr, #0xc]
    strh r7, [r12, #0x3c]
    ldrh r7, [lr, #0xa]
    strh r7, [r12, #0x3a]
    ldrh r7, [lr, #8]
    strh r7, [r12, #0x38]
    ldrh r7, [lr, #6]
    strh r7, [r12, #0x36]
    ldrh r7, [lr, #4]
    strh r7, [r12, #0x34]
    ldrh r7, [lr, #2]
    strh r7, [r12, #0x32]
    ldrh r7, [lr]
    strh r7, [r12, #0x30]
    strh r11, [r12, #0x2a]
    str r8, [r5, #0x68]
    strh r8, [r5, #0x3a]
    str r2, [sp]
    str r0, [sp, #4]
    str r10, [sp, #8]
    str r5, [sp, #0xc]
    bl func_ov004_02052a00
    mov r0, r5
    mov r1, #0
    bl func_ov004_020528b0
    mov r0, #0
    mov r1, #2
    mov r2, r5
    bl func_ov004_02053014
    ldr r0, =0x00000734
    add r7, r4, r0
    mov r0, r7
    bl func_ov004_020528c0
    cmp r0, #0
    bne L589e0
    mov r0, r7
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r0, r7
    mov r1, r5
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, r10
    str r0, [sp, #8]
    mov r3, r2
    mov r0, #2
    mov r1, #0x11
    str r7, [sp, #0xc]
    bl func_ov004_02052a00
    mov r0, r7
    mov r1, #0xd8
    mov r2, #0x5e
    bl func_ov004_0205289c
L589e0:
    add r7, r4, #0x7e0
    mov r0, r7
    bl func_ov004_020528c0
    cmp r0, #0
    bne L58a48
    mov r0, r7
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r0, r7
    mov r1, r5
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r1, #0x20
    str r1, [sp, #8]
    str r7, [sp, #0xc]
    mov r1, #0xf
    mov r3, r2
    bl func_ov004_02052a00
    mov r0, r7
    mov r1, #0xd0
    mov r2, #0x29
    bl func_ov004_0205289c
L58a48:
    ldr r0, =0x0000088c
    add r7, r4, r0
    mov r0, r7
    bl func_ov004_020528c0
    cmp r0, #0
    bne L58ab4
    mov r0, r7
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r0, r7
    mov r1, r5
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r1, #0x20
    str r1, [sp, #8]
    str r7, [sp, #0xc]
    mov r1, #0x10
    mov r3, r2
    bl func_ov004_02052a00
    mov r0, r7
    mov r1, #0xd0
    mov r2, #0xa1
    bl func_ov004_0205289c
L58ab4:
    bl func_ov004_02051cbc
    mov r0, r5
    mov r1, #0xc
    mov r2, #3
    mov r3, #1
    bl func_ov004_02051a24
    mov r7, r6
    mov r8, #0
    add r2, r4, #0x530
    mov r0, #0xac
L58adc:
    add r1, r8, #6
    mla r3, r1, r0, r2
    add r8, r8, #1
    str r3, [r7, #0x2ec]
    cmp r8, #6
    add r7, r7, #0xc
    blt L58adc
    str r5, [r6, #0x2d8]
    mov r0, #0
    str r0, [r6, #0xd4]
    ldr r7, [r6, #0xd4]
    mov r5, #1
    b L58b24
L58b10:
    add r0, r6, r7, lsl #3
    ldr r1, [r0, #0xdc]
    mov r0, r5
    bl func_ov004_02058cb4
    add r7, r7, #1
L58b24:
    ldr r1, [r6, #0xd4]
    ldr r0, [r6, #0xd0]
    add r0, r0, r1
    cmp r7, r0
    bge L58b44
    add r0, r1, #4
    cmp r7, r0
    blt L58b10
L58b44:
    bl func_ov004_0205a4d0
    bl func_ov004_02059fc4
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r0, =0x000035f0
    bic r1, r1, #0x1f00
    orr r3, r1, #0x1e00
    add r0, r4, r0
    mvn r1, #0xf
    str r3, [r2]
    mov r2, #0
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0xa
    str r0, [sp]
    ldr r1, =func_ov004_02050c08
    ldr r0, =func_ov004_02050c98
    str r1, [sp, #4]
    str r0, [sp, #8]
    ldr r1, =func_ov004_02050cbc
    ldr r0, =0x000038b4
    str r1, [sp, #0xc]
    add r0, r4, r0
    mov r1, #0xf
    mov r2, #0
    mov r3, #1
    bl func_ov004_020501e8
    ldr r0, =0x000038b4
    ldr r1, =0x00000734
    add r0, r4, r0
    add r1, r4, r1
    bl func_ov004_020501bc
    ldr r0, =0x000038b4
    add r1, r4, #0x7e0
    add r0, r4, r0
    bl func_ov004_020501bc
    ldr r0, =0x000038b4
    ldr r1, =0x0000088c
    add r0, r4, r0
    add r1, r4, r1
    bl func_ov004_020501bc
    mov r7, #0
    mov r8, r6
    ldr r0, =0x000038b4
    add r5, r4, r0
L58bf8:
    ldr r1, [r8, #0x2ec]
    mov r0, r5
    bl func_ov004_020501bc
    add r7, r7, #1
    cmp r7, #6
    add r8, r8, #0xc
    blt L58bf8
    ldr r0, [r6]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b L58c4c
    b L58c4c
    b L58c4c
    b L58c3c
    b L58c4c
    b L58c4c
    b L58c4c
L58c3c:
    ldr r0, =0x00000734
    mov r1, #0
    add r0, r4, r0
    bl func_ov004_020528b0
L58c4c:
    mov r0, #1
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}