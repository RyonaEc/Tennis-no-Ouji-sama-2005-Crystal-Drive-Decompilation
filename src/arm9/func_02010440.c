#include "types.h"

extern u8 data_02042a68[];
extern void func_02005958(u32, u32);
extern u32 func_0200fd58();
extern u32 func_02010198();
extern u32 func_020101b4();
asm void func_02010440(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    ldr r7, =data_02042a68
    ldr r10, =0x000697bb
    ldr r5, =0x0062e080
    ldr r6, =0x00107ac0
    ldr r4, =0x000010a3
    mov sb, #0x12
    mov r8, #1
L10460:
    mov r0, sb
    bl func_020101b4
    cmp r0, #0
    bne L10590
    sub r0, sb, #0x12
    cmp r0, #8
    addls pc, pc, r0, lsl #2
    b L10590
    b L10590
    b L10590
    b L10554
    b L10570
    b L104c8
    b L10590
    b L104a4
    b L104ec
    b L10510
L104a4:
    ldr r0, [r7, #0x10]
    ldr r0, [r0, #0x154]
    ldr r0, [r0, #0x10]
    cmp r0, r6
    blo L10590
    mov r0, sb
    mov r1, r8
    bl func_02010198
    b L10590
L104c8:
    ldr r0, [r7, #0x10]
    ldr r0, [r0, #0x154]
    ldr r0, [r0, #0x10]
    cmp r0, r5
    blo L10590
    mov r0, sb
    mov r1, r8
    bl func_02010198
    b L10590
L104ec:
    ldr r0, [r7, #0x10]
    ldr r0, [r0, #0x154]
    ldrh r0, [r0, #2]
    cmp r0, #0x3e8
    blo L10590
    mov r0, sb
    mov r1, r8
    bl func_02010198
    b L10590
L10510:
    ldr r1, [r7, #0x10]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L10590
    ldrb r0, [r1, #0xb]
    cmp r0, #0xb
    beq L10590
    cmp r0, #0x25
    beq L10590
    ldr r0, [r1, #0x13c]
    cmp r0, r4
    bhi L10590
    mov r0, sb
    mov r1, r8
    bl func_02010198
    b L10590
L10554:
    bl func_0200fd58
    cmp r0, r10
    bhi L10590
    mov r0, sb
    mov r1, r8
    bl func_02010198
    b L10590
L10570:
    ldr r0, [r7, #0x10]
    ldr r0, [r0, #0x154]
    ldrh r0, [r0, #4]
    cmp r0, #0xa
    blo L10590
    mov r0, sb
    mov r1, r8
    bl func_02010198
L10590:
    add sb, sb, #1
    cmp sb, #0x1b
    blt L10460
    mov r0, #0
    mov r1, r0
    bl func_02005958
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}