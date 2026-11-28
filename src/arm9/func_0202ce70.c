#include "types.h"

extern u8 data_0204aec0[];
extern u32 func_02026350(void);
extern void func_02026364(u32 a0);
extern void func_020263cc(void);
extern void func_020251c0(u16 *p);

asm void func_0202ce70(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r5, =data_0204aec0
    mov r7, r0
    mov r6, r1
    bl func_02026350
    ldr r1, [r5, #8]
    mov r4, r0
    cmp r1, r7
    bne Lother
    ldr r0, [r5, #0x14]
    cmp r0, r6
    beq Ldone
    bl func_020263cc
    b Ldone
Lother:
    ldr r0, [r5, #8]
    mvn r8, #2
    cmp r0, r8
    beq Lset
    add sb, r5, #0x10
Lwait:
    mov r0, sb
    bl func_020251c0
    ldr r0, [r5, #8]
    cmp r0, r8
    bne Lwait
Lset:
    str r7, [r5, #8]
    str r6, [r5, #0x14]
Ldone:
    add r2, r5, #0xc
    ldr r1, [r2, #0]
    mov r0, r4
    add r1, r1, #1
    str r1, [r2, #0]
    ldr r1, [r5, #0]
    mov r2, #0
    str r2, [r1, #0]
    bl func_02026364
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}