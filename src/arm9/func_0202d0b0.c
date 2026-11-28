#include "types.h"

extern u8 data_0204aec0[];
extern u8 data_02048d3c[];
extern u32 func_02026350(void);
extern void func_02026364(u32 a0);
extern void func_020251c0(u16 *p);
extern void func_0202d04c(u32 a0);
extern u32 func_0202d4bc(u32 a0);

asm void func_0202d0b0(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r5, =data_0204aec0
    mov r6, r0
    bl func_02026350
    ldr r1, [r5, #0x34]
    mov r4, r0
    ands r0, r1, #4
    beq Lskip
    add r7, r5, #0xd4
Lwait:
    mov r0, r7
    bl func_020251c0
    ldr r0, [r5, #0x34]
    ands r0, r0, #4
    bne Lwait
Lskip:
    add r2, r5, #0x34
    ldr r1, [r2, #0]
    mov r0, r4
    orr r1, r1, #4
    str r1, [r2, #0]
    bl func_02026364
    mov r0, r6
    bl func_0202d04c
    mov r1, #0
    str r1, [r5, #0x28]
    ldr r0, =data_02048d3c
    str r1, [r5, #0x2c]
    ldr r2, [r0, #8]
    ldr r1, =data_0204aec0
    mov r0, r5
    str r2, [r1, #0xd0]
    bl func_0202d4bc
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}