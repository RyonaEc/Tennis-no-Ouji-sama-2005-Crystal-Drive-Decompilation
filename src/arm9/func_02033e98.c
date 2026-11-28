#include "types.h"

extern void func_02033fd8(void);

asm void func_02033e98(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #0x24
    ldr ip, [sp, #0x28]
    str r2, [sp, #0x10]
    str r0, [sp, #8]
    str r1, [sp, #0xc]
    str r3, [sp, #0x14]
    str ip, [sp, #4]
    ldr r1, [sp, #0x10]
    ldr r0, [sp, #0x14]
    sub r2, sp, #4
    str r1, [r2, #0]
    str r0, [r2, #4]
    add r1, sp, #8
    ldmia r2, {r3}
    add r0, sp, #0x18
    ldmia r1, {r1, r2}
    bl func_02033fd8
    ldr r0, [sp, #0x18]
    ldr r1, [sp, #0x1c]
    add sp, sp, #0x24
    ldmia sp!, {lr}
    bx lr
}