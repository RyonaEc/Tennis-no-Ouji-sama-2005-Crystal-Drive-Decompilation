#include "types.h"

extern u8 data_ov009_02054144[];
extern u8 data_ov009_0205415c[];
extern u8 data_ov009_0205417c[];
extern u8 data_ov009_0205457c[];
extern u8 data_ov009_02054f84[];
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov009_0204da04();
extern u32 func_ov009_0204daf0();
asm void func_ov009_0205223c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x1c
    ldr r1, =data_ov009_02054f84
    mov r2, #0
    ldr r4, [r1]
    ldr r5, =data_ov009_02054144
    add r1, r4, #0xa20
    str r1, [sp, #0xc]
    str r5, [sp, #0x10]
    strh r2, [sp]
    strh r2, [sp, #2]
    cmp r0, #0
    bne L52338
    mov r0, #8
    bl func_020209c8
    mov r0, #0x100
    bl func_020208b0
    ldr r3, =0x04001000
    ldr r0, =0xffcfffef
    ldr r2, [r3]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov lr, #0
    mov r12, lr
    mov r3, #0x200
L522a8:
    add r5, r4, lr, lsl #1
    mov r2, lr, lsr #0x1f
    add r0, r5, #0xa00
    rsb r1, r2, lr, lsl #30
    strh r12, [r0, #0x20]
    adds r0, r2, r1, ror #30
    add r0, lr, #1
    mov r0, r0, lsl #0x10
    mov lr, r0, lsr #0x10
    streq r3, [r5, #0xa20]
    cmp lr, #0x200
    blo L522a8
    add r0, r4, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0x1f4
    bhs L52304
    add r0, r4, #0x620
    mov r1, #0x400
    bl func_02025c94
    add r0, r4, #0x620
    mov r1, #0x7000000
    mov r2, #0x400
    bl func_02026a50
L52304:
    ldr r0, =data_ov009_0205415c
    mov r1, #0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =data_ov009_0205457c
    mov r1, #0
    mov r2, #0x800
    bl func_02023df8
    ldr r0, =data_ov009_0205417c
    mov r1, #0x800
    mov r2, #0x400
    bl func_02023df8
    b L52418
L52338:
    add r3, sp, #0
    mov r0, #0x50
    mov r1, #0x8c
    str r5, [sp, #0x10]
    strh r2, [sp]
    strh r2, [sp, #2]
    strh r2, [sp, #0x14]
    strh r2, [sp, #0x16]
    bl func_ov009_0204da04
    add r12, r4, #0x1000
    str r0, [r12, #0xc30]
    ldrsh r3, [sp, #4]
    mov r1, #0
    add lr, r4, #0x1c00
    str r3, [r12, #0xc28]
    ldrsh r5, [sp, #6]
    mov r2, r1
    mov r3, r1
    str r5, [r12, #0xc2c]
    str r1, [r12, #0xc20]
    str r1, [r12, #0xc24]
    strh r1, [lr, #0x3a]
    bl func_ov009_0204daf0
    mov r12, #0
    ldrh r0, [sp, #0x14]
    ldr lr, =data_ov009_02054144
    add r3, sp, #0
    add r0, r0, #1
    strh r0, [sp, #0x14]
    mov r2, #1
    mov r0, #0x50
    mov r1, #0x8c
    str lr, [sp, #0x10]
    strh r12, [sp]
    strh r12, [sp, #2]
    strh r2, [sp, #0x14]
    strh r12, [sp, #0x16]
    bl func_ov009_0204da04
    add r1, r4, #0x1c
    add r4, r1, #0x1000
    str r0, [r4, #0xc30]
    ldrsh r2, [sp, #4]
    add r12, r1, #0x1c00
    mov r1, #0
    str r2, [r4, #0xc28]
    ldrsh lr, [sp, #6]
    mov r3, #0x20
    mov r2, r1
    str lr, [r4, #0xc2c]
    str r1, [r4, #0xc20]
    str r1, [r4, #0xc24]
    strh r3, [r12, #0x3a]
    bl func_ov009_0204daf0
    ldrh r0, [sp, #0x14]
    add r0, r0, #1
    strh r0, [sp, #0x14]
L52418:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, lr}
    bx lr
}