#include "types.h"

extern u8 data_ov003_020eb720[];
extern void func_ov003_0205e228(void);
extern void func_ov003_020556b8(void);
extern void func_ov003_0205e0d4(u32 a0);

asm void func_ov003_0205e770(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_ov003_020eb720
    ldr r1, =0x04000006
    ldr r4, [r0, #0]
    ldrh r2, [r1, #0]
    add r0, r4, #0x8700
    add r1, r4, #0x200
    strh r2, [r0, #0xe]
    mov r0, #0
    strh r0, [r1, #0x40]
    ldrh r1, [r4, #0x12]
    cmp r1, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    add r2, r4, #0x1c
    ldrh r1, [r2, #0]
    add r1, r1, #0x80
    strh r1, [r2, #0]
    ldr r1, [r4, #4]
    cmp r1, #0
    beq Le7cc
    blx r1
    b Le7d0
Le7cc:
    bl func_ov003_0205e228
Le7d0:
    ldrh r0, [r4, #0x12]
    ands r0, r0, #2
    beq Le7e8
    bl func_ov003_020556b8
    mov r0, #0
    bl func_ov003_0205e0d4
Le7e8:
    add r1, r4, #0x100
    mov r0, #1
    strh r0, [r1, #0x1c]
    ldmia sp!, {r4, lr}
    bx lr
}