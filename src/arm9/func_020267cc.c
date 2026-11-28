#include "types.h"

extern void func_02026710(u32 a0);
extern void func_0202497c(u32 a, void *cb, u32 arg);
extern u32 func_02026350(void);
extern void func_02026364(u32 a0);
extern void func_01ff8484(void);

asm void func_020267cc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    movs r8, r3
    mov r6, r0
    mov r5, r1
    mov r4, r2
    ldr r7, [sp, #0x18]
    bne Lslow
    cmp r7, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    ldr r0, [sp, #0x1c]
    blx r7
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lslow:
    bl func_02026710
    cmp r7, #0
    beq Lplain
    ldr r2, [sp, #0x1c]
    mov r0, r6
    mov r1, r7
    bl func_0202497c
    bl func_02026350
    ldr r1, =0x040000e0
    mov r3, r8, lsr #2
    mov r7, r0
    mov r0, r6
    mov r2, r5
    orr r3, r3, #0xc5000000
    str r4, [r1, r6, lsl #2]!
    bl func_01ff8484
    mov r0, r7
    bl func_02026364
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lplain:
    bl func_02026350
    ldr r1, =0x040000e0
    mov r3, r8, lsr #2
    mov r7, r0
    mov r0, r6
    mov r2, r5
    orr r3, r3, #0x85000000
    str r4, [r1, r6, lsl #2]!
    bl func_01ff8484
    mov r0, r7
    bl func_02026364
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}