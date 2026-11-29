#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006584();
extern u32 func_02006c40();
extern u32 func_0200800c();
extern u32 func_020080d0();
extern u32 func_02008a60();
extern u32 func_02008c60();
extern u32 func_02009160();
extern u32 func_0200919c();
extern u32 func_020091dc();
extern u32 func_0200fd40();
extern u32 func_ov003_0209c344();
asm void func_ov003_0209a99c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xb4
    ldr r0, =data_ov003_020eb720
    ldr r4, [r0]
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #0xa
    bhs L9a9e8
    add r0, r4, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0x20
    ldrlo r0, =0x00008808
    addlo r1, r4, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    mov r0, #0
    bl func_ov003_0209c344
    b L9aae8
L9a9e8:
    mov r0, #0x10
    bl func_02006584
    add r0, r4, #0x8600
    mov r1, #0
    strh r1, [r0, #0xc2]
    mov r1, #0x9a
    strh r1, [r0, #0xc0]
    bl func_02008c60
    cmp r0, #0
    bne L9aa44
    add r0, sp, #0x10
    add r1, sp, #0x60
    bl func_020091dc
    ldrh r1, [sp, #0x12]
    ldrh r2, [sp, #0x14]
    ldrh r3, [sp, #0x16]
    mov r0, #0
    bl func_0200919c
    ldrh r1, [sp, #0x62]
    ldrh r2, [sp, #0x64]
    ldrh r3, [sp, #0x66]
    mov r0, #1
    bl func_0200919c
L9aa44:
    bl func_02006c40
    mov r5, r0
    bl func_0200fd40
    mov r1, r0
    mov r0, r5
    bl func_02009160
    add r1, r4, #0x8600
    mov r2, #0x58
    mov r0, #0x20
    strh r2, [r1, #0xc0]
    bl func_02006584
    add r0, r4, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    bne L9aaac
    mov r7, #0
    add r5, sp, #0
    mov r6, r7
L9aa8c:
    mov r0, r6
    mov r1, r5
    bl func_020080d0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #4
    blo L9aa8c
L9aaac:
    mov r6, #0
    add r5, sp, #0
L9aab4:
    mov r0, r6
    mov r1, r5
    bl func_0200800c
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    blo L9aab4
    add r0, sp, #8
    bl func_02008a60
    add r0, r4, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
L9aae8:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r4, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #0xb4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}