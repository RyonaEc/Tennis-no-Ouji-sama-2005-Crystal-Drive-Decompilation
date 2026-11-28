#include "types.h"

extern u8 data_02049030[];
extern u8 data_02049034[];
extern u8 data_02049038[];
extern u8 data_0204903c[];
extern u8 data_02049040[];
extern u8 data_02049044[];
extern u8 data_02049048[];
extern u8 data_0204904c[];
extern u8 data_02049050[];
extern u8 data_02049080[];
extern u8 data_02049300[];
extern u8 data_0204a300[];
extern u8 data_0204aae8[];
extern u8 data_0204ab60[];
extern u32 func_02027374();
extern u32 func_02027580(u32);
extern u32 func_020276b4();
extern u32 func_020276e8();
extern u32 func_02027a64();
asm void func_02027868(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    bl func_02027374
    ldr r3, =data_02049300
    ldr r0, =data_02049030
    mov r4, #0
    str r3, [r0]
    mov r1, r3
    mov r0, #0x18
L2788c:
    add r4, r4, #1
    mla r2, r4, r0, r1
    cmp r4, #0xff
    str r2, [r3], #0x18
    blt L2788c
    ldr r7, =data_0204a300
    mov r10, #0
    ldr r5, =data_02049038
    ldr r4, =data_0204903c
    ldr lr, =data_0204904c
    ldr r12, =data_02049044
    ldr r3, =data_02049048
    ldr r1, =data_02049034
    ldr sb, =data_0204aae8
    ldr r6, =data_02049040
    ldr r2, =data_02049050
    mov r8, #1
    ldr r0, =data_02049080
    ldr r11, =data_0204ab60
    str sb, [r6]
    str r10, [r7, #0x7e8]
    str r10, [r5]
    str r10, [r4]
    str r10, [lr]
    str r10, [r12]
    str r10, [r3]
    str r8, [r2]
    str r10, [r1]
    str r0, [r11]
    bl func_02027a64
    mov r0, r8
    bl func_020276e8
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0x1a
    mov r1, r11
    str r2, [r0, #4]
    ldr r1, [r1]
    str r1, [r0, #8]
    bl func_020276b4
    mov r0, r8
    bl func_02027580
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}