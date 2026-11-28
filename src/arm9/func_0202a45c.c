#include "types.h"

extern u32 func_02029c8c(u32 a0);
extern void func_0202a570(void *a0, u32 a1);
extern u32 func_02029980(u8 *a0, u32 a1, u32 a2);
extern s32 func_020298e4(u8 *a0);
extern void func_02033520(void);

asm void func_0202a45c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x4c
    mov r5, r0
    cmp r1, #0
    bne La4b4
    add r0, sp, #8
    bl func_02029c8c
    add r0, sp, #0
    mov r1, r5
    bl func_0202a570
    add r1, sp, #0
    add r0, sp, #8
    ldmia r1, {r1, r2}
    bl func_02029980
    cmp r0, #0
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    add r0, sp, #8
    ldr r4, [sp, #0x28]
    bl func_020298e4
    b La4b8
La4b4:
    ldr r4, [r1, #0x20]
La4b8:
    ldr r0, [r5, #0x20]
    ldr r3, [r5, #8]
    cmp r0, #0
    moveq r0, #0
    ldr r1, [r5, #4]
    movne r0, #1
    mov r2, r4
    bl func_02033520
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
}