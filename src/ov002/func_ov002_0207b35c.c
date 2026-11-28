#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_02080160(u32 a0, s32 a1);
extern u32 func_ov002_02084fd4(u32 a0);
extern u32 func_ov002_0207b3f0(u32 a0);
extern void func_ov002_02068c4c(u32 a0);
extern void func_ov002_02081144(s32 a0, s32 a1);
extern void func_ov002_0207ffa8(s32 a0, s32 a1);

asm void func_ov002_0207b35c(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00003654
    ldr r2, [r2, #0]
    mov r5, r0
    add r4, r2, r1
    add r0, r4, r5
    ldrb r0, [r0, #0x52]
    cmp r0, #0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    and r0, r5, #0xff
    mov r1, #0
    bl func_ov002_02080160
    add r0, r4, r5, lsl #2
    mov r1, #0
    str r1, [r0, #0x40]
    add r6, r4, #0x50
    ldrb r0, [r6, r5]
    add r0, r4, r0
    strb r1, [r0, #0x54]
    ldrb r0, [r6, r5]
    bl func_ov002_02084fd4
    ldrb r0, [r6, r5]
    bl func_ov002_0207b3f0
    ldrb r0, [r6, r5]
    bl func_ov002_02068c4c
    and r0, r5, #0xff
    mov r1, #0
    bl func_ov002_02081144
    mov r0, r5
    mov r1, #0
    bl func_ov002_0207ffa8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}