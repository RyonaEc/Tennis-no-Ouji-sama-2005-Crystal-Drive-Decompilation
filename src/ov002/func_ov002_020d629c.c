#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern void func_ov002_020788a8(u8 *a0);

asm void func_ov002_020d629c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r3, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r3, r0
    ldr r4, [r1, #0]
    ldr r0, =0x00001824
    add r1, r4, #0x2e4
    add r5, r1, r2
    ldr r1, [r5, #0xd8]
    add r2, r4, r2
    add ip, r4, r0
    ands r0, r1, #8
    ldrb r6, [r2, #0x2e6]
    mov r7, #0
    beq L6374
    add r4, sp, #0
    strh r7, [r5, #0x66]
    add r0, ip, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    ldrh r0, [ip, #0xac]
    strh r0, [r5, #0x8e]
    ldrh r0, [ip, #0xac]
    strh r0, [r5, #0x8c]
    ldr r1, [r5, #4]
    ldr r0, [sp, #0]
    sub r0, r0, r1
    cmp r0, #0
    str r1, [r5, #0x90]
    ldr r1, [r5, #8]
    movgt r0, #0x180000
    rsbgt r2, r0, #0
    str r1, [r5, #0x94]
    movgt r4, #0x2f
    ldr r1, [sp, #0]
    movle r2, #0x180000
    add r1, r1, r2
    str r1, [r5, #0x9c]
    ldr r1, [sp, #4]
    mov r0, r3
    str r1, [r5, #0xa0]
    movle r4, #0x30
    bl func_ov002_02078208
    ldrb r1, [r5, #1]
    mov r0, r6
    mov r2, r4
    bl func_ov002_0204d270
    mov r1, #4
    mov r0, r5
    strb r1, [r5, #0xd1]
    mov r7, #1
    bl func_ov002_020788a8
L6374:
    mov r0, r7
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}