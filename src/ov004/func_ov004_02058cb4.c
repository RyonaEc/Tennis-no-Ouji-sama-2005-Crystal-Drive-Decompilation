#include "types.h"

extern u8 data_ov004_02063aec[];
extern u8 data_ov004_02063afc[];
extern u8 data_ov004_02063b00[];
extern u8 data_ov004_020690a0[];
extern u32 func_02017880();
extern void func_020178e8(u8 *a0, u8 *a1);
extern u32 func_02026af4();
extern u32 func_ov004_0204ccc4();
extern u32 func_ov004_0205148c();
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_02052bd8();
extern u32 func_ov004_02052ef0();
extern u32 func_ov004_02053264();
extern u32 func_ov004_0205a220();
asm void func_ov004_02058cb4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r2, =data_ov004_020690a0
    mov sb, #0
    ldr r11, [r2]
    ldr r2, =0x00000944
    str r0, [sp, #0x10]
    add r10, r11, r2
    str r1, [sp, #0x14]
    mov r7, sb
    mov r6, sb
    mov r5, r10
    add r4, r10, #0x2e4
    b L58d10
L58cec:
    ldr r8, [r5, #0x2ec]
    mov r0, r8
    bl func_ov004_020528c0
    cmp r0, #0
    moveq r7, r4
    moveq sb, r8
    addne r5, r5, #0xc
    addne r4, r4, #0xc
    addne r6, r6, #1
L58d10:
    cmp sb, #0
    bne L58d20
    cmp r6, #6
    blt L58cec
L58d20:
    cmp sb, #0
    addeq sp, sp, #0x2c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, [r10, #0x2dc]
    mov r0, sb
    bl func_ov004_02053264
    mov r1, #0
    str r1, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r0, #3
    mov r2, r1
    mov r3, r1
    str sb, [sp, #0xc]
    bl func_ov004_02052a00
    ldr r2, =0x00000117
    mov r1, #0x30
    mla r1, r6, r1, r2
    mov r0, sb
    bl func_ov004_02052bd8
    add r3, sp, #0x1c
    mov r0, #0
    strh r0, [r3]
    strh r0, [r3, #2]
    ldr r0, =data_ov004_02063afc
    mov r1, #8
    ldrh r6, [r0]
    ldrh r5, [r0, #2]
    add r4, r11, #0x1000
    strh r6, [sp, #0x18]
    strh r5, [sp, #0x1a]
    str r1, [sp]
    ldr r1, [sp, #0x14]
    add r2, sp, #0x18
    ldr r1, [r1]
    mov r0, sb
    str r1, [sp, #4]
    ldr r1, [r4, #0x434]
    bl func_ov004_0204ccc4
    ldr r0, [r10, #0x3cc]
    cmp r0, #0
    beq L58e28
    ldr r1, =data_ov004_02063b00
    ldr r0, =data_ov004_02063aec
    ldrh r3, [r1]
    ldrh r2, [r1, #2]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    strh r2, [sp, #0x26]
    strh r1, [sp, #0x20]
    strh r0, [sp, #0x22]
    ldr r0, [sp, #0x14]
    strh r3, [sp, #0x24]
    ldr r3, [r0, #4]
    add r2, sp, #0x24
    add r1, sp, #0x20
    mov r0, sb
    bl func_ov004_0205148c
L58e28:
    mov r0, sb
    bl func_ov004_02052ef0
    ldr r0, [sp, #0x10]
    cmp r0, #0
    beq L58e68
    mov r1, r7
    add r0, r10, #0x32c
    bl func_020178e8
    bl func_ov004_0205a220
    mov r1, #0x24
    mul r1, r0, r1
    add r2, r1, #0xa
    mov r0, sb
    mov r1, #0x10
    bl func_ov004_0205289c
    b L58e84
L58e68:
    mov r1, r7
    add r0, r10, #0x32c
    bl func_02017880
    mov r0, sb
    mov r1, #0x10
    mov r2, #0xa
    bl func_ov004_0205289c
L58e84:
    mov r0, #1
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}