#include "types.h"

extern u8 data_ov003_020eaee0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020297bc();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov003_0204d9e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x11c
    ldr r1, =data_ov003_020eb720
    ldr r6, =data_ov003_020eaee0
    ldr r4, [r1]
    add lr, sp, #0
    mov r5, r0
    mov r7, r2
    mov r12, #0x11
L4da08:
    ldmia r6!, {r0, r1, r2, r3}
    stmia lr!, {r0, r1, r2, r3}
    subs r12, r12, #1
    bne L4da08
    ldmia r6, {r0, r1}
    stmia lr, {r0, r1}
    add r0, sp, #0
    ldr r6, [r0, r7, lsl #2]
    add r1, r4, #0x300
    mov r2, #0
    add r0, r4, #0x37c
    strh r2, [r1, #0x60]
    bl func_02029c8c
    mov r1, r6
    add r0, r4, #0x37c
    bl func_02029930
    add r1, r4, #0x300
    strh r0, [r1, #0x5e]
    ldrh r0, [r1, #0x5e]
    cmp r0, #0
    beq L4daa0
    mov r1, #0
    mov r2, r1
    add r0, r4, #0x37c
    bl func_020297bc
    add r0, r4, #0x37c
    mov r1, #8
    mov r2, #0
    bl func_020297bc
    mov r1, #0
    mov r2, r1
    add r0, r4, #0x37c
    bl func_020297bc
    mov r1, #0
    mov r2, r1
    add r0, r4, #0x37c
    bl func_020297bc
    b L4dab0
L4daa0:
    add sp, sp, #0x11c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L4dab0:
    mov r0, #0
    str r0, [r4, #0x368]
    ldr r1, [r4, #0x3a0]
    ldr r0, [r4, #0x39c]
    cmp r5, #0
    sub r2, r1, r0
    bne L4dae8
    ldr r1, =data_ov003_020eb724
    add r0, r4, #0x37c
    ldr r1, [r1]
    add r1, r1, #0x124000
    bl func_02029828
    str r0, [r4, #0x368]
    b L4db00
L4dae8:
    ldr r1, =data_ov003_020eb724
    add r0, r4, #0x37c
    ldr r1, [r1]
    add r1, r1, #0x12c000
    bl func_02029828
    str r0, [r4, #0x368]
L4db00:
    add r0, r4, #0x37c
    bl func_020298e4
    add r0, r4, #0x300
    mov r1, #0
    strh r1, [r0, #0x60]
    mov r0, #1
    add sp, sp, #0x11c
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}