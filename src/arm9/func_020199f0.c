#include "types.h"

extern u8 data_0204662c[];
extern u8 data_02046e34[];
extern u8 data_020466b4[];
extern u8 data_02046628[];
extern void func_02026a04(u32 data, void *destp, u32 size);
extern void func_0201a07c(void);

asm void func_020199f0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    ldr r1, =data_0204662c
    mov sb, #0
    str r0, [r1, #0]
    ldr r7, =data_02046e34
    mov r4, sb
    mvn r6, #0
    mov r5, #0x10
    mov r10, #0x3c
La18:
    mla r8, sb, r10, r7
    str r6, [sp, #0]
    ldr r0, [sp, #0]
    mov r2, r5
    add r1, r8, #0x2c
    bl func_02026a04
    add r0, sb, #1
    mov r0, r0, lsl #16
    mov sb, r0, lsr #16
    str r4, [r8, #0x28]
    cmp sb, #0x20
    blo La18
    str r4, [sp, #4]
    ldr r0, [sp, #4]
    ldr r1, =data_020466b4
    mov r2, #0x180
    bl func_02026a04
    ldr r0, =data_02046628
    mov r2, #0
    ldr r1, =0x04000444
    strh r2, [r0, #0]
    ldr r0, =0x04000454
    str r2, [r1, #0]
    str r2, [r0, #0]
    bl func_0201a07c
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}