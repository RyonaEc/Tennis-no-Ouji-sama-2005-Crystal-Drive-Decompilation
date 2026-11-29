#include "types.h"

extern u8 data_ov004_020690a8[];
extern u32 func_02026af4();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_02053264();
asm void func_ov004_02051a24(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xdc
    ldr r4, =data_ov004_020690a8
    str r1, [sp, #0x14]
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x14]
    ldr r4, [r4]
    ldr r1, =0x00003824
    str r2, [sp, #0x18]
    mov r11, r3
    cmp r0, #0
    add r10, r4, r1
    mov sb, #0
    ble L51c4c
    mov r0, #0xac
    str r0, [sp, #0x20]
    mov r0, #1
    mov r8, sb
    str sb, [sp, #0x1c]
    str sb, [sp, #0x24]
    mov r4, #0x40
    mov r5, #0x20
    mov r6, #0x10
    mov r7, #8
    str r0, [sp, #0x28]
L51a88:
    ldr r1, [sp, #0x1c]
    ldr r2, [sp, #0x20]
    add r0, sp, #0x2c
    bl func_02026af4
    ldr r1, [sp, #0x10]
    add r0, sp, #0x2c
    bl func_ov004_02053264
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x18]
    str r0, [sp]
    ldr r0, [sp, #0x28]
    ldr r2, [sp, #0x24]
    str r0, [sp, #4]
    str r7, [sp, #8]
    add r0, sp, #0x2c
    str r0, [sp, #0xc]
    mov r0, r11
    add r1, r1, r8
    mov r3, r2
    bl func_ov004_02052a00
    cmp r0, #0
    addeq sp, sp, #0xdc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r12, [sp, #0xc0]
    ldr r2, [r10, #4]
    add r1, r10, #8
    add r2, r2, sb
    add r3, r1, r2, lsl #3
    ldrh r0, [r12, #4]
    ldr r1, =0x000003ff
    and r2, r0, r1
    ldr r1, [sp, #0x90]
    ldr r0, [sp, #0x34]
    sub r1, r2, r1
    add r0, r0, r1, lsl #6
    str r0, [r3, #4]
    ldrh r0, [r12, #2]
    ldrh r1, [r12]
    and r0, r0, #0xc000
    and r1, r1, #0xc000
    mov r0, r0, asr #0xe
    movs r1, r1, asr #0xe
    beq L51b50
    cmp r1, #1
    beq L51b9c
    cmp r1, #2
    beq L51be8
    b L51c30
L51b50:
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L51c30
    b L51b6c
    b L51b78
    b L51b84
    b L51b90
L51b6c:
    strh r7, [r3]
    strh r7, [r3, #2]
    b L51c30
L51b78:
    strh r6, [r3]
    strh r6, [r3, #2]
    b L51c30
L51b84:
    strh r5, [r3]
    strh r5, [r3, #2]
    b L51c30
L51b90:
    strh r4, [r3]
    strh r4, [r3, #2]
    b L51c30
L51b9c:
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L51c30
    b L51bb8
    b L51bc4
    b L51bd0
    b L51bdc
L51bb8:
    strh r6, [r3]
    strh r7, [r3, #2]
    b L51c30
L51bc4:
    strh r5, [r3]
    strh r7, [r3, #2]
    b L51c30
L51bd0:
    strh r5, [r3]
    strh r6, [r3, #2]
    b L51c30
L51bdc:
    strh r4, [r3]
    strh r5, [r3, #2]
    b L51c30
L51be8:
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L51c30
    b L51c04
    b L51c10
    b L51c1c
    b L51c28
L51c04:
    strh r6, [r3, #2]
    strh r7, [r3]
    b L51c30
L51c10:
    strh r5, [r3, #2]
    strh r7, [r3]
    b L51c30
L51c1c:
    strh r5, [r3, #2]
    strh r6, [r3]
    b L51c30
L51c28:
    strh r4, [r3, #2]
    strh r5, [r3]
L51c30:
    add r0, sp, #0x2c
    bl func_ov004_020528c8
    ldr r0, [sp, #0x14]
    add sb, sb, #1
    add r8, r8, r11
    cmp sb, r0
    blt L51a88
L51c4c:
    ldr r1, [r10, #0x1c]
    ldr r0, [r10, #0xc]
    mov r2, #0
    sub r0, r1, r0
    mov r3, r0, asr #1
L51c60:
    mov r1, r2, lsr #0x1f
    rsb r0, r1, r2, lsl #31
    adds r0, r1, r0, ror #31
    addne r1, r10, r2, lsl #3
    ldrne r0, [r1, #0xc]
    add r2, r2, #1
    addne r0, r3, r0
    strne r0, [r1, #0xc]
    cmp r2, #0xc
    blt L51c60
    add r3, r10, #4
    ldr r2, [r3]
    ldr r1, [sp, #0x14]
    mov r0, #1
    add r1, r2, r1
    str r1, [r3]
    str r0, [r10]
    add sp, sp, #0xdc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}