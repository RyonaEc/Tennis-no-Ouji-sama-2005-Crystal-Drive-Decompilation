#include "types.h"

extern u8 data_ov008_0204f2a0[];
extern u8 data_ov008_0204f440[];
extern void func_01ff854c(u32 a0, u32 a1);

asm void func_ov008_0204c810(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r0, =data_ov008_0204f2a0
    ldr r1, =data_ov008_0204f440
    ldr r3, [r0, #0]
    ldr r2, [r0, #4]
    ldr r1, [r1, #0]
    ldr r0, =0x0002576c
    ldr r4, =0x00010018
    add r6, sp, #0
    str r3, [sp, #0]
    str r2, [sp, #4]
    add r8, r1, r0
    mov r7, #0
    mov r5, #2
Lc84c:
    ldr r0, [r6, r7, lsl #2]
    mla r1, r0, r4, r8
    ldr r2, [r1, #0x14]
    cmp r2, #0
    beq Lc86c
    mov r0, r5
    add r1, r1, #0x18
    bl func_01ff854c
Lc86c:
    add r7, r7, #1
    cmp r7, #2
    blt Lc84c
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}