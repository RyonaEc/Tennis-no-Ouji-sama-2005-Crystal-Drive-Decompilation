#include "types.h"

extern s32 func_02033170(u32 v);
extern void func_02032db4(void);
extern void func_02030b1c(void);

asm void func_02032ecc(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, lr}
    sub sp, sp, #0x18
    mov r0, #0x20000
    bl func_02033170
    cmp r0, #0
    beq L2f24
    add r0, sp, #0x20
    bic r0, r0, #3
    mov r4, #0
    add r3, r0, #4
    ldr ip, =func_02032db4
    mvn lr, #0
    ldr r1, [sp, #0x20]
    add r0, sp, #4
    add r2, sp, #0
    str r4, [sp, #4]
    str r4, [sp, #0x10]
    str lr, [sp, #8]
    str ip, [sp, #0x14]
    str r3, [sp, #0]
    bl func_02030b1c
L2f24:
    add sp, sp, #0x18
    ldmia sp!, {r4, lr}
    add sp, sp, #0x10
    bx lr
}