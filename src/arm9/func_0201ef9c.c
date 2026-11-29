#include "types.h"

extern u8 data_02047f14[];
extern u8 data_02047f20[];
extern u32 func_02017784();
extern u32 func_0201779c();
extern void func_020178e8(u8 *a0, u8 *a1);
extern u32 func_0201f138();
extern u32 func_0201f170();
extern u32 func_02025914();
extern u32 func_02026af4();
asm void func_0201ef9c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r7, [sp, #0x2c]
    mov r10, r0
    ldr r0, [r7, #0x114]
    mov sb, r1
    mov r8, r2
    mov r11, r3
    cmp r0, #2
    blt L1f058
    ldr r0, =data_02047f14
    mov r1, #0
    bl func_02017784
    movs r6, r0
    beq L1effc
    ldr r4, =data_02047f14
L1efdc:
    ldr r0, [r6, #8]
    cmp r0, r7
    beq L1effc
    mov r0, r4
    mov r1, r6
    bl func_02017784
    movs r6, r0
    bne L1efdc
L1effc:
    ldr r0, [r6, #0x10]
    mov r5, #0
    cmp r0, #0
    ble L1f034
    mov r4, r5
L1f010:
    add r0, r6, r5, lsl #2
    ldr r0, [r0, #0x14]
    ldr r2, [r6, #0x2c]
    mov r1, r4
    bl func_02026af4
    ldr r0, [r6, #0x10]
    add r5, r5, #1
    cmp r5, r0
    blt L1f010
L1f034:
    ldr r0, =data_02047f14
    mov r1, r6
    bl func_0201779c
    add r2, r7, #0x114
    ldr r1, [r2]
    mov r0, r6
    sub r1, r1, #1
    str r1, [r2]
    bl func_0201f138
L1f058:
    bl func_0201f170
    mov r1, r0
    str r7, [r1, #8]
    str r10, [r1, #0xc]
    str sb, [r1, #0x10]
    cmp sb, #0
    mov r3, #0
    ble L1f090
L1f078:
    ldr r2, [r8, r3, lsl #2]
    add r0, r1, r3, lsl #2
    add r3, r3, #1
    str r2, [r0, #0x14]
    cmp r3, sb
    blt L1f078
L1f090:
    str r11, [r1, #0x2c]
    add r3, r7, #0x114
    ldr r2, [r3]
    ldr r0, =data_02047f14
    add r2, r2, #1
    str r2, [r3]
    bl func_020178e8
    mov r1, #0
    ldr r0, =data_02047f20
    mov r2, r1
    bl func_02025914
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}