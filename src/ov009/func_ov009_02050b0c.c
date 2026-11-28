#include "types.h"

extern u8 data_ov009_02054f84[];
extern u32 func_020209c8(u32 sel);
extern void func_020208b0(u32 sel);
extern void func_02025c94(u32 a0, u32 a1);
extern void func_02026a50(const void *srcp, void *destp, u32 size);

asm void func_ov009_02050b0c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov009_02054f84
    cmp r0, #0
    ldr r4, [r1, #0]
    bne L0bb8
    mov r0, #8
    bl func_020209c8
    mov r0, #0x100
    bl func_020208b0
    ldr r3, =0x04001000
    ldr r0, =0xffcfffef
    ldr r2, [r3, #0]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3, #0]
    mov r5, #0
    mov lr, r5
    mov r3, #0x200
L0b5c:
    add ip, r4, r5, lsl #1
    mov r2, r5, lsr #0x1f
    add r0, ip, #0xa00
    rsb r1, r2, r5, lsl #30
    strh lr, [r0, #0x20]
    adds r0, r2, r1, ror #30
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    streq r3, [ip, #0xa20]
    cmp r5, #0x200
    blo L0b5c
    add r0, r4, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0x1f4
    bhs L0bb8
    add r0, r4, #0x620
    mov r1, #0x400
    bl func_02025c94
    add r0, r4, #0x620
    mov r1, #0x7000000
    mov r2, #0x400
    bl func_02026a50
L0bb8:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}