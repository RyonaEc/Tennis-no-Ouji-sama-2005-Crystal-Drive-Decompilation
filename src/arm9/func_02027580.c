#include "types.h"

extern u8 data_02049038[];
extern u8 data_0204903c[];
extern u8 data_02049048[];
extern u8 data_0204904c[];
extern u8 data_02049050[];
extern u8 data_02049054[];
extern u8 data_02049300[];
extern u32 func_02025c94();
extern u32 func_02027784();
extern u32 func_02027e98();
asm void func_02027580(void)
{
    stmdb sp!, {r4, lr}
    ldr r1, =data_02049038
    mov r4, r0
    ldr r0, [r1]
    cmp r0, #0
    moveq r0, #1
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldr r0, =data_0204904c
    ldr r0, [r0]
    cmp r0, #8
    blt L275d8
    cmp r4, #0
    moveq r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
L275c0:
    mov r0, #1
    bl func_02027784
    ldr r0, =data_0204904c
    ldr r0, [r0]
    cmp r0, #8
    bge L275c0
L275d8:
    ldr r0, =data_02049300
    mov r1, #0x1800
    bl func_02025c94
    ldr r1, =data_02049038
    mov r0, #7
    ldr r1, [r1]
    mov r2, #0
    bl func_02027e98
    cmp r0, #0
    bge L2762c
    cmp r4, #0
    moveq r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
L27610:
    ldr r1, =data_02049038
    mov r0, #7
    ldr r1, [r1]
    mov r2, #0
    bl func_02027e98
    cmp r0, #0
    blt L27610
L2762c:
    ldr r1, =data_02049038
    ldr r0, =data_02049048
    ldr r4, [r1]
    ldr r3, [r0]
    ldr r2, =data_02049054
    add r1, r3, #1
    str r4, [r2, r3, lsl #2]
    str r1, [r0]
    cmp r1, #8
    movgt r1, #0
    strgt r1, [r0]
    ldr r1, =data_0204904c
    ldr r0, =data_02049050
    ldr r3, [r1]
    ldr r2, [r0]
    add r12, r3, #1
    add r4, r2, #1
    str r4, [r0]
    ldr r3, =data_02049038
    mov lr, #0
    ldr r2, =data_0204903c
    str lr, [r3]
    str lr, [r2]
    str r12, [r1]
    mov r0, #1
    ldmia sp!, {r4, lr}
    bx lr
}