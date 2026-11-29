#include "types.h"

extern u8 data_ov003_020eade0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020297bc();
extern u32 func_02029828();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov003_0204db9c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x10c
    ldr r1, =data_ov003_020eb720
    ldr r6, =data_ov003_020eade0
    ldr r10, [r1]
    add r5, sp, #0xc
    mov r7, r0
    mov r4, #0x10
L4dbbc:
    ldmia r6!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    subs r4, r4, #1
    bne L4dbbc
    add r1, sp, #0xc
    ldr r8, [r1, r7, lsl #2]
    mov sb, #0
    add r0, r10, #0x300
    strh sb, [r0, #0x60]
    str sb, [sp]
    mov r11, sb
    str sb, [sp, #4]
    str sb, [sp, #8]
    mov r5, sb
    add r7, r10, #0x37c
    mov r6, #8
    mov r4, #0x4000
L4dc00:
    add r0, r10, #0x37c
    bl func_02029c8c
    add r0, r10, #0x37c
    mov r1, r8
    bl func_02029930
    add r1, r10, #0x300
    strh r0, [r1, #0x5e]
    ldrh r0, [r1, #0x5e]
    cmp r0, #0
    beq L4dc6c
    ldr r1, [sp]
    mov r0, r7
    mov r2, r1
    bl func_020297bc
    mov r0, r7
    mov r1, r6
    mov r2, r11
    bl func_020297bc
    ldr r1, [sp, #4]
    mov r0, r7
    mov r2, r1
    bl func_020297bc
    ldr r1, [sp, #8]
    add r0, r10, #0x37c
    mov r2, r1
    bl func_020297bc
    b L4dc7c
L4dc6c:
    add sp, sp, #0x10c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4dc7c:
    str r5, [r10, #0x374]
    str r5, [r10, #0x368]
    ldr r2, [r10, #0x3a0]
    ldr r1, [r10, #0x39c]
    add r0, r10, #0x37c
    sub r1, r2, r1
    str r1, [r10, #0x36c]
    ldr r1, =data_ov003_020eb724
    ldr r2, [r10, #0x374]
    ldr r3, [r1]
    mov r1, r2, lsl #0xc
    add r1, r1, #0x32000
    add r1, r3, r1, lsl #2
    mov r2, r4
    bl func_02029828
    add sb, sb, #1
    add r1, r10, #0x374
    str r0, [r10, #0x368]
    ldr r0, [r1]
    cmp sb, #1
    add r0, r0, #1
    str r0, [r1]
    blt L4dc00
    mov r0, #0
    add sp, sp, #0x10c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}