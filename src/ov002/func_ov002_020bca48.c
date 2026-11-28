#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_020788a8();
asm void func_ov002_020bca48(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x10
    mov r12, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r12, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r4, r1, r2
    ldr r1, [r4, #0xd8]
    add r2, r3, r2
    add r3, r3, r0
    ands r0, r1, #0x10
    ldrb r5, [r2, #0x2e6]
    mov r6, #0
    beq Lbcb48
    add lr, sp, #0
    strh r6, [r4, #0x66]
    add r0, r3, #0x24
    ldmia r0, {r0, r1, r2}
    stmia lr, {r0, r1, r2}
    ldr r1, [r4, #4]
    ldr r0, [sp]
    cmp r1, r0
    movlt r0, #0x160000
    rsblt r1, r0, #0
    ldrh r0, [r3, #0xac]
    movge r1, #0x160000
    strh r0, [r4, #0x8e]
    ldrh r0, [r3, #0xac]
    sub r0, r0, #4
    strh r0, [r4, #0x8c]
    ldr r0, [r4, #4]
    str r0, [r4, #0x90]
    ldr r0, [r4, #8]
    str r0, [r4, #0x94]
    ldr r0, [sp]
    add r0, r0, r1
    str r0, [r4, #0x9c]
    ldr r0, [sp, #4]
    str r0, [r4, #0xa0]
    ldr r1, [r4, #0x90]
    ldr r0, [r4, #0x9c]
    cmp r1, r0
    ble Lbcb10
    cmp r5, #2
    movlo r6, #0x1b
    movhs r6, #0x15
    b Lbcb1c
Lbcb10:
    cmp r5, #2
    movlo r6, #0x15
    movhs r6, #0x1b
Lbcb1c:
    mov r0, r12
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    and r2, r6, #0xff
    bl func_ov002_0204d270
    mov r1, #5
    mov r0, r4
    strb r1, [r4, #0xd1]
    mov r6, #1
    bl func_ov002_020788a8
Lbcb48:
    mov r0, r6
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}