#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_020625b0[];
extern u8 data_ov004_02063758[];
extern u32 func_02017b20();
extern u32 func_02017b60();
extern u32 func_020186a0();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_02026cc0();
extern u32 func_02029768();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
extern u32 func_ov004_02053da4();
asm void func_ov004_0205024c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x50
    mov r7, r0
    add r0, sp, #8
    mov r6, r1
    mov r5, r2
    mov r10, r3
    ldr r4, [sp, #0x74]
    bl func_02029c8c
    ldr r0, =data_ov004_02063758
    bl func_02029768
    ldr r1, [sp, #0x70]
    add r0, sp, #8
    add r1, r1, #4
    bl func_02029930
    cmp r0, #0
    addeq sp, sp, #0x50
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x2c]
    ldr r1, [sp, #0x28]
    ldr r0, [r0]
    sub sb, r2, r1
    mov r1, sb
    mov r2, #0x20
    bl func_02017b60
    mov r8, r0
    add r0, sp, #8
    mov r1, r8
    mov r2, sb
    bl func_02029828
    add r0, sp, #8
    bl func_020298e4
    mov r1, sb
    mov r0, r8
    bl func_02025c94
    ldr r1, [r8]
    ldr r0, =data_02042a68
    mov sb, r1, lsr #8
    ldr r0, [r0]
    mov r1, sb
    mov r2, #0x10
    bl func_02017b60
    str r0, [r4, #0x64]
    ldr r1, [r4, #0x64]
    mov r0, r8
    bl func_02026cc0
    ldr r0, [r4, #0x64]
    mov r1, sb
    bl func_02025c94
    ldr r0, =data_02042a68
    mov r1, r8
    ldr r0, [r0]
    bl func_02017b20
    ldr r3, [r4, #0x64]
    mov r1, #1
    str r1, [r4]
    mov r0, #0
    str r0, [r4, #4]
    str r6, [r4, #0x28]
    str r5, [r4, #0x24]
    str r10, [r4, #0x2c]
    str r7, [r4, #0x70]
    add r6, sp, #4
    strh r0, [r6]
    strh r0, [r6, #2]
    ldrh sb, [sp, #4]
    ldrh r8, [sp, #6]
    ldr r5, =data_ov004_020625b0
    mov r7, #0xa
    strh sb, [r4, #0x30]
    strh r8, [r4, #0x32]
    ldrh sb, [r5]
    ldrh r8, [r5, #2]
    mov r6, #0x800
    ldr r5, [sp, #0x70]
    strh sb, [r4, #0x34]
    strh r8, [r4, #0x36]
    str r7, [r4, #0x68]
    str r1, [r4, #0x14]
    str r1, [r4, #0x6c]
    str r0, [r4, #0x74]
    str r6, [r4, #0x1c]
    ldrh r0, [r5]
    add r2, r3, #4
    cmp r0, #8
    addls pc, pc, r0, lsl #2
    b L50444
    b L50410
    b L503d8
    b L503d8
    b L503d8
    b L503d8
    b L50410
    b L50410
    b L50410
    b L50410
L503d8:
    ldr r1, [r2, #4]
    mov r0, #0x200
    add r1, r1, r3
    str r1, [r4, #8]
    ldr r1, [r2, #0xc]
    add r1, r1, r3
    str r1, [r4, #0x10]
    ldr r1, [r2, #0x14]
    add r1, r1, r3
    str r1, [r4, #0xc]
    ldr r1, [r2]
    str r1, [r4, #0x18]
    str r0, [r4, #0x20]
    b L50444
L50410:
    ldr r1, [r2, #4]
    mov r0, #0x200
    add r1, r1, r3
    str r1, [r4, #8]
    ldr r1, [r2, #0xc]
    add r1, r1, r3
    str r1, [r4, #0x10]
    ldr r1, [r2, #0x1c]
    add r1, r1, r3
    str r1, [r4, #0xc]
    ldr r1, [r2]
    str r1, [r4, #0x18]
    str r0, [r4, #0x20]
L50444:
    ldr r0, =data_02042a68
    mov r1, #0x40
    ldr r0, [r0]
    mov r2, #0x20
    bl func_02017b60
    str r0, [r4, #0x60]
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    ldr r1, [r4, #0x60]
    mov r2, #0x40
    bl func_020269b8
    ldr r0, [r4, #0x60]
    mov r1, #0x40
    bl func_02025c94
    ldr r1, [r4, #0x18]
    mov r0, #5
    ldr r2, [r4, #0x60]
    mov r3, #0x40
    bl func_020186a0
    ldr r1, [r4, #0x18]
    ldr r0, =data_02042a68
    mov r1, r1, asr #6
    str r1, [r4, #0x70]
    ldr r0, [r0]
    mov r1, #0x1000
    mov r2, #0x20
    bl func_02017b60
    str r0, [r4, #0x5c]
    ldr r0, [r4, #0x70]
    mov r2, #0x1000
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    ldr r1, [r4, #0x5c]
    bl func_020269b8
    ldr r7, [r4, #0xc]
    ldr r6, [r4, #0x5c]
    ldrsh r2, [r4, #0x34]
    ldrsh r1, [r4, #0x36]
    mov r5, #0
    mov r0, r2, asr #2
    add r0, r2, r0, lsr #29
    mov r2, r0, asr #3
    mov r0, r1, asr #2
    add r0, r1, r0, lsr #29
    mov sb, r0, asr #3
    cmp sb, #0
    ble L5052c
    mov r8, r2, lsl #1
L50508:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    bl func_020269d0
    add r5, r5, #1
    cmp r5, sb
    add r7, r7, r8
    add r6, r6, #0x40
    blt L50508
L5052c:
    ldr r1, [r4, #0x5c]
    mov r0, #0x1000
    str r1, [r4, #0xc]
    str r0, [r4, #0x1c]
    ldr r0, [r4, #0x68]
    ldr r1, [r4, #0x1c]
    mov r0, r0, lsl #0x1c
    mov r1, r1, asr #1
    cmp r1, #0
    mov r3, r0, lsr #0x10
    ldr r5, [r4, #0xc]
    mov r2, #0
    ble L50590
    ldr r0, =0x00000fff
L50564:
    ldrh r1, [r5]
    add r2, r2, #1
    and r1, r1, r0
    strh r1, [r5]
    ldrh r1, [r5]
    orr r1, r1, r3
    strh r1, [r5]
    ldr r1, [r4, #0x1c]
    add r5, r5, #2
    cmp r2, r1, asr #1
    blt L50564
L50590:
    mov r1, #0x1f
    mov r0, r4
    str r1, [r4, #0x58]
    bl func_ov004_02053da4
    mov r0, #1
    add sp, sp, #0x50
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}