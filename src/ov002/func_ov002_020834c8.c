#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_0208381c(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);

asm void func_ov002_020834c8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    ldr r0, =data_ov002_02102070
    mov r2, #0x30
    ldr r0, [r0, #0]
    mov ip, #0x14
    add r1, r0, #0x4000
    ldr r0, [r1, #0xfbc]
    ldr r4, [r1, #0xfb8]
    ldrh r3, [r0, #0]
    ldr r0, [r1, #0xfb4]
    ldr r8, [r1, #0xfb0]
    mov r1, r3, lsl #2
    ldrh r7, [r4, r1]
    mov r5, #4
    ldr r4, =0x06403b40
    mov r1, r7, lsl #2
    ldrh r6, [r0, r1]
    mov lr, #0
    mov r3, r2
    mla r1, r6, ip, r8
    str r5, [sp, #0]
    str r4, [sp, #4]
    str lr, [sp, #8]
    add r0, r0, r7, lsl #2
    str lr, [sp, #0xc]
    bl func_ov002_0208381c
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}