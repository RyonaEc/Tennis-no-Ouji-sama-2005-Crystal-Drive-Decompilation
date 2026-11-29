#include "types.h"

extern u8 data_ov004_02064964[];
extern u8 data_ov004_020690a8[];
extern u32 func_02026af4();
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528b0();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_02052bd8();
extern u32 func_ov004_0205312c();
extern u32 func_ov004_02053264();
extern u32 func_ov004_02053314();
asm void func_ov004_0205d634(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    ldr r3, =data_ov004_020690a8
    mov r5, #0
    ldr sb, [r3]
    ldr r3, =0x000030dc
    str r0, [sp, #0x10]
    add r7, sb, r3
    mov r0, r7
    mov r10, r2
    mov r4, r5
    add r6, r1, #1
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5d6b4
    mov r2, r5
    str r2, [sp]
    str r7, [sp, #4]
    ldr r1, [sb, #0xd4]
    ldr r0, =data_ov004_02064964
    mov r3, #3
    bl func_ov004_02053314
    mov r1, r5
    str r1, [sp]
    str r1, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r2, r1
    mov r3, r1
    mov r0, #5
    str r7, [sp, #0xc]
    bl func_ov004_02052a00
L5d6b4:
    mov r0, r7
    bl func_ov004_0205312c
    mov r0, r7
    mov r1, #0
    bl func_ov004_020528b0
    ldr r0, =0x66666667
    mov r8, #0
    smull r1, r7, r0, r6
    mov r3, #2
    mov r2, #0x20
    mov r7, r7, asr #2
    str r8, [sp, #0x38]
    mov r1, r6, lsr #0x1f
    str r3, [sp, #0x24]
    str r2, [sp, #0x3c]
    adds r7, r1, r7
    beq L5d754
    smull r2, r3, r0, r7
    smull r8, r2, r0, r6
    mov r0, #0x30
    str r0, [sp, #0x40]
    mov r2, r2, asr #2
    mov r3, r3, asr #2
    mov r8, r7, lsr #0x1f
    ldr r0, =0x0000000a
    add r3, r8, r3
    add r2, r1, r2
    smull r1, r3, r0, r3
    sub r3, r7, r1
    add r1, r3, #5
    str r1, [sp, #0x28]
    smull r1, r2, r0, r2
    sub r2, r6, r1
    add r1, r2, #5
    add r0, sp, #0x38
    str r1, [sp, #0x2c]
    add r4, r4, #3
    add r5, r5, #0x40
    str r5, [r0, r4, lsl #2]
    b L5d784
L5d754:
    smull r2, r3, r0, r6
    mov r3, r3, asr #2
    ldr r2, =0x0000000a
    add r3, r1, r3
    smull r0, r1, r2, r3
    sub r3, r6, r0
    add r1, r3, #5
    add r0, sp, #0x38
    str r1, [sp, #0x28]
    add r4, r4, #2
    add r5, r5, #0x30
    str r5, [r0, r4, lsl #2]
L5d784:
    add r3, sp, #0x24
    mov r0, #3
    str r0, [r3, r4, lsl #2]
    adds r2, r4, #1
    add r1, sp, #0x38
    add r0, r5, #0x20
    str r0, [r1, r2, lsl #2]
    mov r0, #4
    str r0, [r3, r2, lsl #2]
    ldr r0, [r1, r2, lsl #2]
    mov r4, #0
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    bmi L5d7d8
    rsb r3, r0, #0x70
L5d7c0:
    ldr r0, [r1, r4, lsl #2]
    add r0, r0, r3
    str r0, [r1, r4, lsl #2]
    add r4, r4, #1
    cmp r4, r2
    ble L5d7c0
L5d7d8:
    add r7, r7, #4
    cmp r7, #0
    mov r5, #0
    addle sp, sp, #0x4c
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    mov r0, #0xac
    str r0, [sp, #0x18]
    mov r0, #1
    mov r8, r5
    str r5, [sp, #0x14]
    str r5, [sp, #0x1c]
    str r0, [sp, #0x20]
    mov r4, #0x20
    mov r11, #2
L5d814:
    ldr r0, =0x00001a34
    add r1, sb, #0x530
    add r0, r8, r0
    add r6, r1, r0
    mov r0, r6
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5d8a4
    ldr r1, [sp, #0x14]
    ldr r2, [sp, #0x18]
    mov r0, r6
    bl func_02026af4
    ldr r1, =0x000030dc
    mov r0, r6
    add r1, sb, r1
    bl func_ov004_02053264
    ldr r0, [sp, #0x1c]
    ldr r2, [sp, #0x1c]
    str r0, [sp]
    ldr r0, [sp, #0x20]
    add r1, sp, #0x24
    str r0, [sp, #4]
    str r4, [sp, #8]
    str r6, [sp, #0xc]
    ldr r1, [r1, r5, lsl #2]
    mov r3, r2
    bl func_ov004_02052a00
    add r1, sp, #0x38
    ldr r1, [r1, r5, lsl #2]
    ldr r2, [sp, #0x10]
    mov r0, r6
    bl func_ov004_0205289c
    mov r0, r6
    mov r1, r10
    str r11, [r6, #0x84]
    bl func_ov004_02052bd8
L5d8a4:
    add r8, r8, #0xac
    add r10, r10, #8
    add r5, r5, #1
    cmp r5, r7
    blt L5d814
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}