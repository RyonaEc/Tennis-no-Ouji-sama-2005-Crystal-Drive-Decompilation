#include "types.h"

extern u8 data_ov003_020eb030[];
extern u8 data_ov003_020eb07c[];
extern u8 data_ov003_020eb098[];
extern u8 data_ov003_020eb0b4[];
extern u8 data_ov003_020eb724[];
extern u8 data_ov003_020eb728[];
extern u32 func_020297bc();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov003_0205e87c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    mov r4, r1
    add r8, r4, #1
    cmp r4, r8
    mov r5, r0
    addge sp, sp, #0x4c
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxge lr
    mov r0, #1
    ldr r6, =data_ov003_020eb724
    add r7, sp, #4
    mov r11, #0
    str r0, [sp]
L5e8b4:
    ldr r1, =data_ov003_020eb030
    mov r0, r7
    ldr sb, [r1, r4, lsl #2]
    bl func_02029c8c
    cmp r4, #2
    bne L5e900
    cmp r5, #0
    bne L5e8e4
    ldr r1, =data_ov003_020eb07c
    mov r0, r7
    bl func_02029930
    mov r10, r0
L5e8e4:
    cmp r5, #1
    bne L5e92c
    ldr r1, =data_ov003_020eb098
    mov r0, r7
    bl func_02029930
    mov r10, r0
    b L5e92c
L5e900:
    cmp r4, #3
    bne L5e91c
    ldr r1, =data_ov003_020eb0b4
    mov r0, r7
    bl func_02029930
    mov r10, r0
    b L5e92c
L5e91c:
    mov r0, r7
    mov r1, sb
    bl func_02029930
    mov r10, r0
L5e92c:
    cmp r10, #0
    beq L5e9c4
    ldr r1, [sp, #0x28]
    cmp r4, #0
    ldr r0, [sp, #0x24]
    sub sb, r1, r0
    bne L5e958
    mov r0, r7
    ldr r1, [r6]
    mov r2, sb
    bl func_02029828
L5e958:
    cmp r4, #1
    bne L5e974
    mov r0, r7
    ldr r1, [r6]
    mov r2, sb
    add r1, r1, #0x170000
    bl func_02029828
L5e974:
    cmp r4, #2
    bne L5e990
    mov r0, r7
    ldr r1, [r6]
    mov r2, sb
    add r1, r1, #0x140000
    bl func_02029828
L5e990:
    cmp r4, #3
    bne L5e9ac
    ldr r1, =data_ov003_020eb728
    mov r2, sb
    ldr r1, [r1]
    mov r0, r7
    bl func_02029828
L5e9ac:
    ldr r2, [sp]
    mov r0, r7
    mov r1, r11
    bl func_020297bc
    mov r0, r7
    bl func_020298e4
L5e9c4:
    add r4, r4, #1
    cmp r4, r8
    blt L5e8b4
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}