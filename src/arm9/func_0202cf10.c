#include "types.h"

extern u8 data_0204aec0[];
extern u8 data_02048d3c[];
extern u32 func_02024f68(u32 a0);
extern s32 func_02024f70(u32 *thread, u32 prio);
extern u32 func_02025118(u32 a0);

asm void func_0202cf10(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r4, =data_0204aec0
    mov r5, r0
    ldr r1, [r4, #0x38]
    cmp r1, #0x20
    beq Lcase0
    cmp r1, #0x21
    beq Lcase1
    b Ljoin
Lcase0:
    ldr r0, =data_02048d3c
    ldr r0, [r0, #8]
    bl func_02024f68
    movs r1, r0
    subne r1, r1, #1
    b Ljoin
Lcase1:
    ldr r0, =data_02048d3c
    ldr r0, [r0, #8]
    bl func_02024f68
    mov r1, r0
    cmp r1, #0x1f
    addlo r1, r1, #1
Ljoin:
    add r0, r4, #0x3c
    bl func_02024f70
    add r0, r4, #0x3c
    str r0, [r4, #0xd0]
    str r5, [r4, #0x30]
    add r2, r4, #0x34
    ldr r1, [r2, #0]
    orr r1, r1, #8
    str r1, [r2, #0]
    bl func_02025118
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}