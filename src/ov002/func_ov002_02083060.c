#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_0208381c(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);

asm void func_ov002_02083060(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x10
    ldr r2, =data_ov002_02102070
    cmp r0, #1
    ldr r0, [r2, #0]
    add r0, r0, #0x4000
    ldr r3, [r0, #0xf9c]
    ldr r2, [r0, #0xf98]
    ldr r6, [r0, #0xf94]
    ldr r5, [r0, #0xf90]
    addeq r3, r3, #8
    beq L3098
    cmp r1, #0
    addeq r3, r3, #4
L3098:
    ldrh r0, [r3, #0]
    mov r1, #0x14
    mov lr, #3
    mov r0, r0, lsl #2
    ldrh r0, [r2, r0]
    ldr r3, =0x06402f40
    mov ip, #0
    mov r2, r0, lsl #2
    ldrh r4, [r6, r2]
    add r0, r6, r0, lsl #2
    mov r2, #0xd0
    mla r1, r4, r1, r5
    str lr, [sp, #0]
    str r3, [sp, #4]
    str ip, [sp, #8]
    mov r3, #6
    str ip, [sp, #0xc]
    bl func_ov002_0208381c
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}