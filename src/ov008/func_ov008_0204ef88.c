#include "types.h"

extern u8 data_ov008_0204f27c[];
extern u8 data_ov008_0204f3ec[];
extern u8 data_ov008_0204f440[];
extern u32 func_02026a50();
extern u32 func_ov008_0204f144();
asm void func_ov008_0204ef88(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov008_0204f440
    ldr r0, =0x00001114
    ldr r2, [r1]
    ldr r1, =0x0000a040
    add r4, r2, r0
    ldr r0, =data_ov008_0204f3ec
    add r1, r4, r1
    mov r2, #0x19000
    bl func_ov008_0204f144
    ldr r0, =0x0000a040
    ldr r1, =0x06204000
    add r4, r4, r0
    add r5, r4, #4
    ldr r0, [r5, #4]
    ldr r2, [r5]
    add r0, r4, r0
    bl func_02026a50
    ldr r0, [r5, #0xc]
    ldr r2, [r5, #8]
    add r0, r4, r0
    mov r1, #0x6200000
    bl func_02026a50
    ldr r0, [r5, #0x14]
    ldr r2, [r5, #0x10]
    ldr r1, =0x05000400
    add r0, r4, r0
    bl func_02026a50
    ldr r0, [r5, #0x1c]
    ldr r2, [r5, #0x18]
    add r0, r4, r0
    mov r1, #0x6400000
    bl func_02026a50
    ldr r0, [r5, #0x24]
    ldr r2, [r5, #0x20]
    add r0, r4, r0
    ldr r1, =0x05000200
    bl func_02026a50
    ldr r0, =data_ov008_0204f27c
    ldr r1, =0x05000220
    mov r2, #0x20
    bl func_02026a50
    ldr r0, [r5, #0x2c]
    ldr r2, [r5, #0x28]
    add r0, r4, r0
    mov r1, #0x6000000
    bl func_02026a50
    ldr r0, [r5, #0x34]
    ldr r1, =0x0601d000
    add r0, r4, r0
    ldr r2, [r5, #0x30]
    bl func_02026a50
    ldr r0, [r5, #0x3c]
    ldr r2, [r5, #0x38]
    add r0, r4, r0
    mov r1, #0x5000000
    bl func_02026a50
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}