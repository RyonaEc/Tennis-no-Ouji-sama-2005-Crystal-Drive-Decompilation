#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_0208381c(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);

asm void func_ov002_02082b98(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    ldr r3, =data_ov002_02102070
    cmp r0, #0x1f
    ldr r4, [r3, #0]
    mov r3, r2
    add r2, r4, #0x4000
    ldr r4, [r2, #0xf5c]
    ldr r5, [r2, #0xf58]
    ldr lr, [r2, #0xf54]
    addhi sp, sp, #0x10
    ldr ip, [r2, #0xf50]
    ldmhiia sp!, {r4, r5, r6, r7, r8, lr}
    bxhi lr
    mov r0, r0, lsl #2
    ldrh r0, [r4, r0]
    mov r4, #0x14
    mov r7, #7
    mov r0, r0, lsl #2
    ldrh r0, [r5, r0]
    ldr r6, =0x06405940
    mov r5, #0
    mov r2, r0, lsl #2
    ldrh r8, [lr, r2]
    mov r2, r1
    add r0, lr, r0, lsl #2
    mla r1, r8, r4, ip
    str r7, [sp, #0]
    str r6, [sp, #4]
    str r5, [sp, #8]
    mov r4, #1
    str r4, [sp, #0xc]
    bl func_ov002_0208381c
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}