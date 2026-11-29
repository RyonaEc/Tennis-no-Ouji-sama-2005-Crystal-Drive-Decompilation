#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_020639e8[];
extern u8 data_ov004_020639ec[];
extern u8 data_ov004_020639f0[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_02006504();
extern u8 *func_ov004_0204e8a4(s32, s32);
extern u32 func_ov004_0205101c();
extern u32 func_ov004_0205107c();
extern u32 func_ov004_0205245c();
extern u32 func_ov004_02052504();
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020534cc();
extern u32 func_ov004_020534f4();
extern u32 func_ov004_02053518();
extern u32 func_ov004_02053a00();
extern u32 func_ov004_0205671c();
extern u32 func_ov004_02061fc4();
asm void func_ov004_0205599c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x30
    ldr r0, =data_ov004_020690a0
    ldr r2, =data_ov004_020690a8
    ldr r3, [r0]
    ldr r0, =0x00000814
    ldr r1, =data_02042a68
    add r4, r3, r0
    ldr r5, [r2]
    ldr r7, [r1, #0xc]
    bl func_ov004_02061fc4
    ldr r1, [r4, #0x10]
    cmp r1, #0
    beq L559e8
    cmp r1, #1
    beq L55b60
    cmp r1, #2
    beq L55be0
    b L55cc8
L559e8:
    ldrh r2, [r7, #0xc]
    ands r1, r2, #2
    beq L55a58
    ldrh r1, [r7, #0x18]
    ldrsh r0, [r4, #0x28]
    cmp r1, r0
    blt L55cc8
    ldrsh r0, [r4, #0x2c]
    cmp r1, r0
    bge L55cc8
    ldrh r1, [r7, #0x1a]
    ldrsh r0, [r4, #0x2a]
    cmp r1, r0
    blt L55cc8
    ldrsh r0, [r4, #0x2e]
    cmp r1, r0
    bge L55cc8
    ldr r0, =0x000005dc
    mov r1, #0
    add r0, r5, r0
    ldrsh r2, [r0, #0x38]
    mov r3, #5
    bl func_ov004_0205101c
    mov r0, #2
    str r0, [r4, #0x10]
    ldrh r0, [r7, #0x18]
    str r0, [r4, #0x14]
    b L55cc8
L55a58:
    ands r1, r2, #8
    beq L55a84
    ldr r1, [r7, #0x14]
    cmp r1, #0
    blt L55a84
    add r0, r4, r1, lsl #2
    ldr r1, [r0, #0xb0]
    mov r0, #1
    str r1, [r4, #0xf8]
    str r0, [r4, #0x10]
    b L55cc8
L55a84:
    ands r1, r2, #4
    beq L55ab0
    ldr r1, [r7, #0x14]
    cmp r1, #0
    blt L55ab0
    add r0, r4, r1, lsl #2
    ldr r1, [r0, #0xb0]
    mov r0, #1
    str r1, [r4, #0xf8]
    str r0, [r4, #0x10]
    b L55cc8
L55ab0:
    ldr r1, [r7, #0x14]
    cmp r1, #0
    bge L55ad8
    ldr r0, [r4, #4]
    cmp r0, #3
    moveq r0, #4
    streq r0, [r4, #4]
    mvneq r0, #0
    streq r0, [r4, #0x1c]
    b L55cc8
L55ad8:
    add r1, r4, r1, lsl #2
    ldr r1, [r1, #0xb0]
    cmp r1, #8
    bne L55b0c
    cmp r0, #0
    bne L55b0c
    ldr r0, [r4, #4]
    cmp r0, #3
    moveq r0, #4
    streq r0, [r4, #4]
    mvneq r0, #0
    streq r0, [r4, #0x1c]
    b L55cc8
L55b0c:
    ldr r0, [r4, #0x1c]
    cmp r0, r1
    beq L55cc8
    ldr r0, [r4, #4]
    cmp r0, #0
    bne L55b48
    cmp r1, #0
    blt L55b48
    ldr r0, =data_ov004_020639e8
    ldr r0, [r0, r1, lsl #4]
    cmp r0, #0
    strne r1, [r4, #0x1c]
    movne r0, #1
    strne r0, [r4, #4]
    b L55cc8
L55b48:
    cmp r0, #3
    moveq r0, #4
    streq r0, [r4, #4]
    mvneq r0, #0
    streq r0, [r4, #0x1c]
    b L55cc8
L55b60:
    ldr r2, [r4, #0xf8]
    cmp r2, #8
    bne L55b8c
    cmp r0, #0
    mvneq r0, #0
    streq r0, [r4, #0xf8]
    moveq r0, #0
    addeq sp, sp, #0x30
    streq r0, [r4, #0x10]
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
L55b8c:
    ldr r1, [r4, #0x1c]
    cmp r1, r2
    bne L55bb8
    ldr r0, [r4, #4]
    cmp r0, #3
    bne L55cc8
    add sp, sp, #0x30
    str r1, [r4, #0xf0]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L55bb8:
    ldr r0, [r4, #4]
    cmp r0, #3
    moveq r0, #4
    streq r0, [r4, #4]
    beq L55cc8
    cmp r0, #0
    streq r2, [r4, #0x1c]
    moveq r0, #1
    streq r0, [r4, #4]
    b L55cc8
L55be0:
    ldrh r0, [r7, #0xc]
    ands r0, r0, #1
    bne L55c08
    ldr r0, =0x000005dc
    add r0, r5, r0
    bl func_ov004_0205107c
    mov r0, #0
    str r0, [r4, #0x10]
    bl func_ov004_0205671c
    b L55cc8
L55c08:
    mov r0, #0
    mov r1, #1
    bl func_ov004_0204e8a4
    ldrh r2, [r7, #0x18]
    ldr r1, [r4, #0x14]
    mov r6, r0
    subs r8, r2, r1
    rsbmi r0, r8, #0
    movpl r0, r8
    cmp r0, #0xa
    ble L55c40
    cmp r8, #0
    movgt r8, #0xa
    mvnle r8, #9
L55c40:
    add r1, sp, #0x28
    cmp r8, #0xa
    add r2, sp, #0x2a
    mov r0, r6
    movge r8, #0xa
    bl func_ov004_020534f4
    ldrsh r0, [sp, #0x28]
    ldrsh r2, [sp, #0x2a]
    add r0, r0, r8
    strh r0, [sp, #0x28]
    ldrsh r0, [sp, #0x28]
    cmp r0, #0x80
    movge r0, #0x80
    strh r0, [sp, #0x28]
    ldrsh r0, [sp, #0x28]
    cmp r0, #0
    movlt r0, #0
    strh r0, [sp, #0x28]
    ldrsh r1, [sp, #0x28]
    mov r0, r6
    bl func_ov004_020534cc
    ldrsh r1, [sp, #0x28]
    ldr r0, =0x00000688
    strh r1, [r4, #8]
    ldrsh r1, [sp, #0x2a]
    add r0, r5, r0
    strh r1, [r4, #0xa]
    ldrsh r3, [r4, #0xc]
    ldrsh r1, [r4, #8]
    ldrsh r2, [r4, #0xe]
    sub r1, r3, r1
    bl func_ov004_0205289c
    ldrh r0, [r7, #0x18]
    str r0, [r4, #0x14]
L55cc8:
    ldr r0, [r4, #4]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b L55e9c
    b L55e9c
    b L55cf0
    b L55e14
    b L55e9c
    b L55e30
    b L55e64
L55cf0:
    ldr r0, [r4, #0x1c]
    ldr r1, =data_ov004_020639e8
    ldr r0, [r1, r0, lsl #4]
    cmp r0, #0
    moveq r0, #0
    streq r0, [r4, #4]
    beq L55e9c
    ldr r7, =0x04000008
    ldr r2, =0x0000441c
    ldrh r3, [r7]
    ldr r6, =data_ov004_020639f0
    add r0, sp, #0x2c
    and r3, r3, #0x43
    orr r2, r3, r2
    strh r2, [r7]
    ldrh r3, [r7]
    mov lr, #0
    mov r2, #1
    bic r3, r3, #0x40
    strh r3, [r7]
    ldr r3, [r4, #0x1c]
    mov r12, #2
    mov r7, r3, lsl #4
    add r3, r6, r3, lsl #4
    ldrh r6, [r6, r7]
    ldrh r3, [r3, #2]
    add r7, r5, #0xf0
    strh r6, [sp, #0x2c]
    strh r3, [sp, #0x2e]
    ldrsh r8, [sp, #0x2c]
    ldrsh r3, [r4, #8]
    ldr r6, =data_ov004_020639ec
    add r3, r8, r3
    strh r3, [sp, #0x2c]
    ldr r3, [r4, #0x1c]
    add r8, r1, r3, lsl #4
    str r0, [sp]
    add r0, r8, #0xc
    str r0, [sp, #4]
    str lr, [sp, #8]
    str lr, [sp, #0xc]
    str r2, [sp, #0x10]
    str lr, [sp, #0x14]
    str lr, [sp, #0x18]
    str r12, [sp, #0x1c]
    str r2, [sp, #0x20]
    str r7, [sp, #0x24]
    add r7, r5, r3, lsl #2
    ldr r0, [r1, r3, lsl #4]
    ldr r1, [r7, #0x34]
    ldr r3, [r6, r3, lsl #4]
    bl func_ov004_02053a00
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r0, =0x000035f0
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1f00
    str r1, [r2]
    mov r1, #0x10
    str r1, [sp]
    mov r6, #5
    add r0, r5, r0
    mov r1, #1
    mov r2, #0x1e
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov004_02052504
    mov r0, #0
    mov r2, #2
    mov r1, r0
    str r2, [r4, #4]
    bl func_02006504
    b L55e9c
L55e14:
    ldr r0, =0x000035f0
    add r0, r5, r0
    bl func_ov004_0205245c
    cmp r0, #0
    moveq r0, #3
    streq r0, [r4, #4]
    b L55e9c
L55e30:
    ldr r0, =0x000035f0
    mov r1, #0
    str r1, [sp]
    mov r6, #5
    add r0, r5, r0
    mov r1, #1
    mov r2, #0x1e
    mov r3, #0x10
    str r6, [sp, #4]
    bl func_ov004_02052504
    mov r0, r6
    str r0, [r4, #4]
    b L55e9c
L55e64:
    ldr r0, =0x000035f0
    add r0, r5, r0
    bl func_ov004_0205245c
    cmp r0, #0
    bne L55e9c
    add r0, r5, #0xf0
    bl func_ov004_02053518
    mov r2, #0x4000000
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1e00
    str r1, [r2]
    str r0, [r4, #4]
L55e9c:
    mov r0, #0
    add sp, sp, #0x30
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}