#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_0208381c(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);

asm void func_ov002_02082f38(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x14
    ldr r0, =data_ov002_02102070
    mov r4, #0
    ldr r0, [r0, #0]
    mov lr, #0x6400000
    add r1, r0, #0x4000
    ldr r0, [r1, #0xf6c]
    ldr r3, [r1, #0xf68]
    ldrh r2, [r0, #0x3c]
    ldr r0, [r1, #0xf64]
    mov ip, #0x14
    mov r2, r2, lsl #2
    ldrh r5, [r3, r2]
    mov r2, #0xd3
    mov r3, #0xa
    str r4, [sp, #0]
    str lr, [sp, #4]
    str r4, [sp, #8]
    str r4, [sp, #0xc]
    mov r4, r5, lsl #2
    ldrh lr, [r0, r4]
    ldr r1, [r1, #0xf60]
    add r0, r0, r5, lsl #2
    mla r1, lr, ip, r1
    bl func_ov002_0208381c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, lr}
    bx lr
}