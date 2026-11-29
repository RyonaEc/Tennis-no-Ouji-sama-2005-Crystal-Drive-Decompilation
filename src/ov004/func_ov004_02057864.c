#include "types.h"

extern u8 data_ov004_02063ab4[];
extern u8 data_ov004_020690a8[];
extern u32 func_020186a0();
extern u32 func_02025c94();
extern u32 func_02026af4();
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_0205312c();
extern u32 func_ov004_02053264();
extern u32 func_ov004_02053314();
asm void func_ov004_02057864(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xbc
    ldr r3, =data_ov004_020690a8
    mov r10, r0
    mov sb, r1
    add r0, sp, #0x10
    mov r1, #0
    mov r2, #0xac
    ldr r11, [r3]
    bl func_02026af4
    ldr r1, =0x00002570
    add r0, sp, #0x10
    add r1, r11, r1
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r1, #0x20
    str r1, [sp, #8]
    add r3, sp, #0x10
    str r3, [sp, #0xc]
    mov r1, #3
    mov r3, r2
    bl func_ov004_02052a00
    ldr r1, [sp, #0xa4]
    ldr r0, =0x000003ff
    ldrh r3, [r1, #4]
    ldr r2, [sp, #0x74]
    ldr r1, [sp, #0x18]
    and r0, r3, r0
    sub r0, r0, r2
    add r8, r1, r0, lsl #6
    mov r0, r8
    mov r1, #0x180
    bl func_02025c94
    mov r7, #0
    mov r6, r10, lsl #6
    mov r5, #0x13
    mov r4, #0x40
L57904:
    mov r0, r5
    mov r1, r6
    mov r2, r8
    mov r3, r4
    bl func_020186a0
    add r7, r7, #1
    cmp r7, #0xc
    add r8, r8, #0x20
    add r6, r6, #0x40
    add r10, r10, #1
    blt L57904
    add r0, sp, #0x10
    bl func_ov004_0205312c
    add r0, sp, #0x10
    bl func_ov004_020528c8
    mov r0, #1
    str r0, [sb, #0x84]
    str r0, [sp]
    str sb, [sp, #4]
    ldr r1, [r11, #0x90]
    ldr r0, =data_ov004_02063ab4
    mov r2, r10
    mov r3, #4
    bl func_ov004_02053314
    mov r1, #0
    str r1, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r0, #2
    mov r2, r1
    mov r3, r1
    str sb, [sp, #0xc]
    bl func_ov004_02052a00
    mov r0, sb
    mov r1, #0x80
    mov r2, #8
    bl func_ov004_0205289c
    mov r0, #1
    add sp, sp, #0xbc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}