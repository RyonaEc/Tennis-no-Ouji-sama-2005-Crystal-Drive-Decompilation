#include "types.h"

extern u8 data_02042300[];
extern u8 data_02042afc[];
extern u8 data_02042b04[];
extern u8 data_02043720[];
extern u32 func_02016b7c();
extern u32 func_02017544();
extern u32 func_020176f0();
extern u32 func_02017710();
extern u32 func_0202ffe4(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
asm void func_02016bd4(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldrh r1, [r0, #2]
    cmp r1, #0
    beq L16c00
    mov r0, r1
    bl func_020176f0
    bl func_02017544
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L16c00:
    ldrh r0, [r0, #4]
    sub r0, r0, #0xa
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L16d00
    b L16c24
    b L16d00
    b L16d00
    b L16d00
L16c24:
    ldr r0, =data_02042afc
    ldr r0, [r0]
    cmp r0, #2
    bne L16c84
    ldr r0, =data_02042b04
    ldr r0, [r0]
    cmp r0, #4
    bne L16c70
    bl func_02016b7c
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {lr}
    bxne lr
    mov r0, #7
    bl func_02017710
    bl func_02017544
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L16c70:
    cmp r0, #6
    bne L16cf8
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L16c84:
    cmp r0, #4
    bne L16cf8
    mov r3, #1
    ldr r0, =data_02042300
    str r3, [sp]
    ldrh r2, [r0, #0x10]
    ldr r0, =data_02043720
    mov r1, #0xd
    add r2, r2, #1
    mov r2, r3, lsl r2
    sub r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    mov r3, #0x18
    bl func_0202ffe4
    cmp r0, #0
    beq L16ce4
    bl func_020176f0
    mov r0, #7
    bl func_02017710
    bl func_02017544
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L16ce4:
    mov r0, #5
    bl func_02017710
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L16cf8:
    mov r0, #4
    bl func_02017710
L16d00:
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}