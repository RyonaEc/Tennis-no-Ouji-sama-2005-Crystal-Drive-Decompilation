#include "types.h"

extern u32 func_ov004_02051410();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_02052bd8();
extern u32 func_ov004_02053264();
asm void func_ov004_020511c0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x10
    mov r4, r0
    ldr r1, [r4, #0x9c]
    cmp r1, #0
    bne L511ec
    bl func_ov004_02051410
    add sp, sp, #0x10
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L511ec:
    add r3, r4, #0xa0
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrsh r2, [r4, #0xa2]
    ldrsh r3, [r4, #0xa0]
    mov r2, r2, lsl #3
    ldrsh r2, [r1, r2]
    cmp r3, r2
    ble L512d8
    ldr r6, [r4, #0x64]
    mov r5, #0
    strh r5, [r4, #0xa0]
    add r3, r4, #0xa2
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrsh r3, [r4, #0xa2]
    ldrsh r2, [r4, #0xa6]
    cmp r3, r2
    blt L51264
    ldrsh r2, [r4, #0xa4]
    cmp r2, #0
    bne L51260
    bl func_ov004_02051410
    add sp, sp, #0x10
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L51260:
    strh r5, [r4, #0xa2]
L51264:
    ldrsh r3, [r4, #0xa2]
    ldrh r2, [r4, #0x92]
    mov r0, r4
    add r10, r1, r3, lsl #3
    mov r7, r2, lsl #2
    ldr sb, [r4, #0x74]
    ldr r8, [r4, #0x78]
    ldr r5, [r4, #0x98]
    bl func_ov004_020528c8
    ldr r1, [r4, #0xa8]
    mov r0, r4
    bl func_ov004_02053264
    ldr r0, [r4, #0x14]
    str r0, [sp]
    ldr r0, [r4, #0x6c]
    str r0, [sp, #4]
    str r7, [sp, #8]
    str r4, [sp, #0xc]
    ldrsh r0, [r10, #4]
    ldrsh r1, [r10, #2]
    ldr r2, [r4, #0x1c]
    ldr r3, [r4, #0x18]
    bl func_ov004_02052a00
    mov r1, r6
    mov r0, r4
    bl func_ov004_02052bd8
    str sb, [r4, #0x74]
    str r8, [r4, #0x78]
    str r5, [r4, #0x98]
L512d8:
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}