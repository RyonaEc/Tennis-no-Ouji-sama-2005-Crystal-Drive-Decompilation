#include "types.h"

extern u8 data_ov006_02077c44[];
extern u8 data_ov006_02077e44[];
extern void func_02025c94(u32 a0, u32 a1);
extern void func_02023fe4(s32 a0, s32 a1, s32 a2);
extern void func_02023f7c(s32 a0, s32 a1, s32 a2);

asm void func_ov006_0204de34(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #0xc
    ldr ip, =data_ov006_02077c44
    add r3, sp, #0
    mov r2, #4
Lde48:
    ldrb r1, [ip], #1
    ldrb r0, [ip], #1
    subs r2, r2, #1
    strb r1, [r3], #1
    strb r0, [r3], #1
    bne Lde48
    ldr r0, =data_ov006_02077e44
    add ip, sp, #0
    mov lr, #0
Lde6c:
    ldrb r3, [ip, #0]
    mov r1, lr, lsl #1
    add lr, lr, #1
    mov r2, r3, lsl #10
    add r2, r2, r3, lsl #5
    add r2, r3, r2
    strh r2, [r0, r1]
    cmp lr, #8
    add ip, ip, #1
    blt Lde6c
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov006_02077e44
    mov r1, #0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =data_ov006_02077e44
    mov r1, #0
    mov r2, #0x20
    bl func_02023f7c
    add sp, sp, #0xc
    ldmia sp!, {lr}
    bx lr
}