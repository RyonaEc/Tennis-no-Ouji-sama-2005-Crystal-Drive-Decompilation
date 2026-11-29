#include "types.h"

extern u8 data_ov005_020c95bc[];
extern u8 data_ov005_020c95e8[];
extern u8 data_ov005_020c9604[];
extern u8 data_ov005_020c9744[];
extern u32 func_020297bc();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov005_0204f5a8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov r5, r0
    mov r4, #0
    add r8, sp, #0
    ldr r6, =data_ov005_020c9744
    mov r11, r4
    mov r7, #1
L4f5c8:
    ldr r1, =data_ov005_020c95bc
    mov r0, r8
    ldr sb, [r1, r4, lsl #2]
    bl func_02029c8c
    cmp r4, #2
    bne L4f614
    cmp r5, #0
    bne L4f5f8
    ldr r1, =data_ov005_020c9604
    mov r0, r8
    bl func_02029930
    mov r10, r0
L4f5f8:
    cmp r5, #1
    bne L4f624
    ldr r1, =data_ov005_020c95e8
    mov r0, r8
    bl func_02029930
    mov r10, r0
    b L4f624
L4f614:
    mov r0, r8
    mov r1, sb
    bl func_02029930
    mov r10, r0
L4f624:
    cmp r10, #0
    beq L4f6a0
    ldr r1, [sp, #0x24]
    ldr r0, [sp, #0x20]
    cmp r4, #0
    sub sb, r1, r0
    bne L4f650
    ldr r1, [r6]
    mov r0, r8
    mov r2, sb
    bl func_02029828
L4f650:
    cmp r4, #1
    bne L4f66c
    ldr r1, [r6]
    mov r0, r8
    mov r2, sb
    add r1, r1, #0x170000
    bl func_02029828
L4f66c:
    cmp r4, #2
    bne L4f688
    ldr r1, [r6]
    mov r0, r8
    mov r2, sb
    add r1, r1, #0xc0000
    bl func_02029828
L4f688:
    mov r0, r8
    mov r1, r11
    mov r2, r7
    bl func_020297bc
    mov r0, r8
    bl func_020298e4
L4f6a0:
    add r4, r4, #1
    cmp r4, #3
    blt L4f5c8
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}