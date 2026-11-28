#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_020701a8(void);
extern u8 *func_ov002_02077974(void *a0, u32 a1, u32 a2, u32 a3, u32 a4);

asm void func_ov002_0207064c(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r2, =data_ov002_02102070
    mov r6, r0
    ldr r3, [r2, #0]
    mov r0, #0x158
    mla r0, r6, r0, r3
    ldrb r2, [r0, #0x2e6]
    mov r5, r1
    add r1, r3, #0x274
    mov r0, #0x1c
    mla r4, r2, r0, r1
    mov r3, #0
    ldr r0, =func_ov002_020701a8
    mov r1, #8
    mov r2, #1
    str r3, [sp, #0]
    bl func_ov002_02077974
    cmp r0, #0
    addeq sp, sp, #8
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldrh r1, [r0, #0]
    add r2, r0, #0x10
    orr r1, r1, #2
    strh r1, [r0, #0]
    strb r6, [r0, #5]
    ldrb r1, [r4, #1]
    strb r1, [r0, #7]
    ldrh r1, [r4, #4]
    strh r1, [r2, #0]
    str r5, [r2, #4]
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}