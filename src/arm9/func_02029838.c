#include "types.h"

extern u32 func_02026350(void);
extern void func_02026364(u32 a0);
extern void func_020251c0(u16 *p);
extern u32 func_0202935c(u8 *a0);

asm void func_02029838(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r6, r0
    mov r5, #0
    bl func_02026350
    ldr r1, [r6, #0xc]
    mov r4, r0
    ands r0, r1, #1
    movne r0, #1
    moveq r0, r5
    cmp r0, #0
    beq Ldone
    ldr r0, [r6, #8]
    ldr r0, [r0, #0x18]
    cmp r0, r6
    movne r5, #1
    moveq r5, #0
    cmp r5, #0
    addne r1, r6, #0xc
    ldrne r0, [r1, #0]
    orrne r0, r0, #4
    strne r0, [r1, #0]
Lloop:
    add r0, r6, #0x18
    bl func_020251c0
    ldr r0, [r6, #0xc]
    ands r0, r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne Lloop
Ldone:
    mov r0, r4
    bl func_02026364
    cmp r5, #0
    beq Lret0
    mov r0, r6
    bl func_0202935c
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lret0:
    ldr r0, [r6, #0x14]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}