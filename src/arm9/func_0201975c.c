#include "types.h"

extern u8 data_02042360[];
extern u8 data_02042358[];
extern u8 data_02042364[];
extern void func_0201a100(void);

asm void func_0201975c(void)
{
    stmdb sp!, {r4, lr}
    sub sp, sp, #0x18
    ldr r3, =data_02042360
    mov lr, #0x1000
    str r1, [sp, #0x14]
    ldr r1, [r3, #0]
    mov ip, #0
    str r0, [sp, #0x10]
    mov r4, r2
    add r0, sp, #0
    mov r2, r1
    str lr, [sp, #0]
    str ip, [sp, #4]
    str ip, [sp, #8]
    str lr, [sp, #0xc]
    bl func_0201a100
    ldr r1, =data_02042358
    add r0, sp, #0
    ldr r1, [r1, #0]
    mov r2, r1
    bl func_0201a100
    ldr r0, =data_02042364
    ldr r1, [r0, #0]
    ldr r0, [r1, #0]
    add r0, r0, r4
    str r0, [r1, #0]
    add sp, sp, #0x18
    ldmia sp!, {r4, lr}
    bx lr
}