#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_02059150(void);
extern void func_ov002_02059070(void);

asm void func_ov002_02081c60(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00003654
    ldr r1, [r1, #0]
    mov r4, #0
    strb r4, [r1, #0x140]
    strb r4, [r1, #0x141]
    add r0, r1, r0
    add r5, r1, #0x2e4
    add r6, r0, #0x10
L1c88:
    ldrb r0, [r5, #0]
    cmp r0, #0
    beq L1cd8
    ldr r0, [r5, #0x4c]
    ands r0, r0, #1
    beq L1cd8
    ldrb r0, [r5, #0xd1]
    cmp r0, #0
    beq L1cd0
    ldrb r0, [r5, #2]
    cmp r0, #2
    ldrlo r0, [r6, #0]
    orrlo r0, r0, #8
    strlo r0, [r6, #0]
    ldrhs r0, [r6, #0]
    orrhs r0, r0, #0x10
    strhs r0, [r6, #0]
    b L1cd8
L1cd0:
    and r0, r4, #0xff
    bl func_ov002_02059150
L1cd8:
    add r4, r4, #1
    cmp r4, #4
    add r5, r5, #0x158
    blt L1c88
    bl func_ov002_02059070
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}