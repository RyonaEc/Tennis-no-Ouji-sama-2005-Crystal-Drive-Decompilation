#include "types.h"

extern u8 data_ov001_02051cc0[];
extern u8 data_027c0000[];
extern void func_ov001_0204f348(void);
extern void func_02025c94(u32 a0, u32 a1);
extern void func_02023eb8(u32 a0, u32 a1, u32 a2);

asm void func_ov001_0204d884(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    bl func_ov001_0204f348
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x0000134c
    ldr r2, [r1, #0]
    mov r1, #0x400
    add r0, r2, r0
    bl func_02025c94
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x0000134c
    ldr r2, [r1, #0]
    mov r1, #0
    add r0, r2, r0
    mov r2, #0x400
    bl func_02023eb8
    ldr r1, =data_027c0000
    ldr r0, =0x00003ff8
    ldr r0, [r1, r0]!
    orr r0, r0, #1
    str r0, [r1, #0]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}