#include "types.h"

extern u8 data_ov004_02063118[];
extern u8 data_ov004_02063718[];
extern u8 data_ov004_02063738[];
extern u8 data_ov004_020690a4[];
extern u32 func_020186a0();
extern u32 func_02025c94();
asm void func_ov004_0204df04(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r0, =data_ov004_020690a4
    ldr r1, [r0]
    cmp r1, #0
    addeq sp, sp, #4
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r1, #4]
    mov r10, #0
    cmp r0, #0
    ble L4e014
    ldr r11, =data_ov004_02063718
    mov r7, r10
    mov r6, r10
    mov r5, r10
    mov r4, r10
L4df4c:
    ldr r0, [r1, #0x9c]
    add r8, r0, r7
    ldr r0, [r8, #0x30]
    ldr r2, [r8, #4]
    ldr r1, [r8, #8]
    ands r0, r0, #1
    add sb, r2, r1, lsl #2
    beq L4df8c
    ldr r0, [r8, #0x24]
    ldr r1, [r8, #0x14]
    bl func_02025c94
    ldr r0, [r11, sb, lsl #2]
    mov r1, r6
    ldr r2, [r8, #0x24]
    ldr r3, [r8, #0x14]
    bl func_020186a0
L4df8c:
    ldr r0, [r8, #0x30]
    ands r0, r0, #2
    beq L4dfbc
    ldr r0, [r8, #0x20]
    ldr r1, [r8, #0x10]
    bl func_02025c94
    ldr r0, =data_ov004_02063738
    ldr r2, [r8, #0x20]
    ldr r0, [r0, sb, lsl #2]
    ldr r3, [r8, #0x10]
    mov r1, r5
    bl func_020186a0
L4dfbc:
    ldr r0, [r8, #0x30]
    ands r0, r0, #4
    beq L4dff4
    ldr r0, [r8, #0x28]
    ldr r1, [r8, #0x18]
    bl func_02025c94
    ldr r1, [r8, #0x1c]
    ldr r2, [r8, #8]
    ldr r0, =data_ov004_02063118
    ldr r3, [r8, #0x18]
    ldr r0, [r0, r2, lsl #2]
    ldr r2, [r8, #0x28]
    mov r1, r1, lsl #5
    bl func_020186a0
L4dff4:
    ldr r0, =data_ov004_020690a4
    str r4, [r8, #0x30]
    ldr r1, [r0]
    add r10, r10, #1
    ldr r0, [r1, #4]
    add r7, r7, #0x1c0
    cmp r10, r0
    blt L4df4c
L4e014:
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}