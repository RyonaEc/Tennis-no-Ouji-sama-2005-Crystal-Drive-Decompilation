#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_0208381c(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);

asm void func_ov002_0208322c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r2, =data_ov002_02102070
    mov ip, #0x14
    ldr r2, [r2, #0]
    mov r3, r1
    add r2, r2, #0x4000
    ldr r1, [r2, #0xf6c]
    ldr r5, [r2, #0xf68]
    ldrh r4, [r1, #0x88]
    ldr r1, [r2, #0xf64]
    ldr r7, [r2, #0xf60]
    mov r2, r4, lsl #2
    ldrh r6, [r5, r2]
    mov r2, r0
    mov r4, #0
    mov r0, r6, lsl #2
    ldrh r5, [r1, r0]
    mov lr, #0x6400000
    add r0, r1, r6, lsl #2
    mla r1, r5, ip, r7
    str r4, [sp, #0]
    str lr, [sp, #4]
    str r4, [sp, #8]
    str r4, [sp, #0xc]
    bl func_ov002_0208381c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}