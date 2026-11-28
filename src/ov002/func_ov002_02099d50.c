#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern void func_ov002_020788a8(u8 *a0);

asm void func_ov002_02099d50(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x10
    mov r3, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r3, r0
    ldr r5, [r1, #0]
    ldr r0, =0x00001824
    add r1, r5, #0x2e4
    add r4, r1, r2
    ldr r1, [r4, #0xd8]
    add r2, r5, r2
    add lr, r5, r0
    ands r0, r1, #8
    ldrb r5, [r2, #0x2e6]
    mov r6, #0
    beq L9e20
    add ip, sp, #0
    strh r6, [r4, #0x66]
    add r0, lr, #0x24
    ldmia r0, {r0, r1, r2}
    stmia ip, {r0, r1, r2}
    ldrh r0, [lr, #0xac]
    strh r0, [r4, #0x8e]
    ldrh r0, [lr, #0xac]
    sub r0, r0, #4
    strh r0, [r4, #0x8c]
    ldrb r0, [r4, #2]
    ldr r1, [r4, #4]
    cmp r0, #2
    str r1, [r4, #0x90]
    ldr r1, [r4, #8]
    movlo r2, #0x120000
    movhs r0, #0x120000
    str r1, [r4, #0x94]
    rsbhs r2, r0, #0
    ldr r1, [sp, #0]
    mov r0, r3
    add r1, r1, r2
    str r1, [r4, #0x9c]
    ldr r1, [sp, #4]
    str r1, [r4, #0xa0]
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, #0x2f
    bl func_ov002_0204d270
    mov r1, #4
    mov r0, r4
    strb r1, [r4, #0xd1]
    mov r6, #1
    bl func_ov002_020788a8
L9e20:
    mov r0, r6
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}