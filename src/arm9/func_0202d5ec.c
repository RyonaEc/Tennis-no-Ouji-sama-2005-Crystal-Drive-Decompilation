#include "types.h"

extern u8 data_02048d3c[];
extern u8 data_0204aec0[];
extern u8 data_0204b4c0[];
extern u32 func_020251c0();
extern u32 func_02026350();
extern u32 func_02026364();
extern u32 func_020266c0();
extern u32 func_0202cf10();
extern u32 func_0202d5e0();
extern u32 func_0202d704();
extern u32 func_0202d838();
asm void func_0202d5ec(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r6, =data_0204aec0
    mov r10, r0
    mov sb, r1
    mov r8, r2
    mov r7, r3
    ldr r11, =data_0204b4c0
    bl func_02026350
    ldr r1, [r6, #0x34]
    mov r5, r0
    ands r0, r1, #4
    beq L2d638
    add r4, r6, #0xd4
L2d624:
    mov r0, r4
    bl func_020251c0
    ldr r0, [r6, #0x34]
    ands r0, r0, #4
    bne L2d624
L2d638:
    add r2, r6, #0x34
    ldr r1, [r2]
    mov r0, r5
    orr r1, r1, #4
    str r1, [r2]
    bl func_02026364
    str r10, [r6, #0x24]
    str sb, [r6, #0x18]
    str r8, [r6, #0x1c]
    ldr r1, [sp, #0x28]
    str r7, [r6, #0x20]
    ldr r0, [sp, #0x2c]
    str r1, [r6, #0x28]
    str r0, [r6, #0x2c]
    cmp r10, #3
    bhi L2d680
    mov r0, r10
    bl func_020266c0
L2d680:
    mov r0, r11
    bl func_0202d838
    cmp r0, #0
    beq L2d6b4
    ldr r0, [sp, #0x30]
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    bl func_0202d5e0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L2d6b4:
    ldr r0, [sp, #0x30]
    cmp r0, #0
    beq L2d6d4
    ldr r0, =func_0202d704
    bl func_0202cf10
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L2d6d4:
    ldr r1, =data_02048d3c
    mov r0, r6
    ldr r1, [r1, #8]
    str r1, [r6, #0xd0]
    bl func_0202d704
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}