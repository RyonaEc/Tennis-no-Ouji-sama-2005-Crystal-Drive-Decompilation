#include "types.h"

extern void func_ov004_02052808(u32 a0, u8 *p);
extern s32 func_ov004_02051410(u8 *p);
extern void func_ov004_02053014(u32 a0, u32 a1, u8 *p);

asm void func_ov004_02050b70(void)
{
    stmdb sp!, {r4, lr}
    mov r4, r0
    add r1, r4, #0xa4
    ldrsh r0, [r1, #0]
    add r0, r0, #1
    strh r0, [r1, #0]
    ldrsh r3, [r4, #0xa4]
    ldrsh r0, [r4, #0xa2]
    cmp r3, r0
    ble L0bb8
    ldr r0, [r4, #0x68]
    mov r1, r4
    bl func_ov004_02052808
    mov r0, r4
    bl func_ov004_02051410
    mov r0, #1
    ldmia sp!, {r4, lr}
    bx lr
L0bb8:
    ldr r1, =0x55555556
    smull r0, r2, r1, r3
    add r2, r2, r3, lsr #31
    mov r1, r2, lsr #0x1f
    rsb r0, r1, r2, lsl #31
    adds r0, r1, r0, ror #31
    beq L0be8
    ldrsh r0, [r4, #0x9c]
    mov r2, r4
    mov r1, #1
    bl func_ov004_02053014
    b L0bf8
L0be8:
    ldrsh r0, [r4, #0x9e]
    mov r2, r4
    mov r1, #1
    bl func_ov004_02053014
L0bf8:
    mov r0, #0
    ldmia sp!, {r4, lr}
    bx lr
}