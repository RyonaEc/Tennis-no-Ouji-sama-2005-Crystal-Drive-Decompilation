#include "types.h"

extern u8 data_020423e4[];
extern u8 data_0204abfc[];
extern u8 data_0204ac00[];
extern u8 data_0204ac04[];
extern u8 data_0204ac0c[];
extern u8 data_0204ac14[];
extern u32 func_02024b04();
extern u32 func_02028ce0();
extern u32 func_02028f68();
extern u32 func_02029080();
extern u32 func_02029134();
extern u32 func_02029ebc();
extern u32 func_02029f4c();
extern u32 func_02029f54();
extern u32 func_0202d564();
asm void func_02029d94(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x14
    ldr r1, =data_0204ac00
    str r0, [r1]
    bl func_02024b04
    ldr r3, =data_0204abfc
    ldr r2, =data_0204ac04
    mov r4, #0
    ldr r1, =data_0204ac0c
    str r0, [r3]
    str r4, [r2]
    str r4, [r2, #4]
    str r4, [r1]
    str r4, [r1, #4]
    bl func_0202d564
    ldr r0, =data_0204ac14
    ldr r5, =0x027ffe40
    ldr r4, =0x027ffe48
    bl func_02029134
    ldr r0, =data_0204ac14
    ldr r1, =data_020423e4
    mov r2, #3
    bl func_02029080
    ldr r1, [r5]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    cmp r1, #0
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldr r1, [r4]
    cmp r1, r0
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    cmp r1, #0
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldr r0, =data_0204ac14
    ldr r1, =func_02029ebc
    ldr r2, =0x00000602
    bl func_02028ce0
    ldr r0, [r5]
    ldr r1, =func_02029f54
    str r0, [sp]
    ldr r2, [r5, #4]
    ldr r0, =func_02029f4c
    str r2, [sp, #4]
    str r1, [sp, #8]
    str r0, [sp, #0xc]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    ldr r0, =data_0204ac14
    mov r1, #0
    bl func_02028f68
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, lr}
    bx lr
}