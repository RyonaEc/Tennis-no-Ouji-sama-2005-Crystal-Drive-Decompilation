#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02021b14();
extern u32 func_ov003_02052100();
asm void func_ov003_02070494(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r0, =data_ov003_020eb720
    ldr r4, [r0]
    add r0, r4, #0x8900
    ldrh r0, [r0, #0x86]
    add r2, r4, #0x8900
    cmp r0, #0x10
    ldrlo r0, =0x00008986
    addlo r1, r4, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r4, #0x8900
    ldrh r0, [r0, #0x7e]
    cmp r0, #0
    ldrne r0, =0x0000897e
    addne r1, r4, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r3, [r2, #0x86]
    ldr r0, =0x04001050
    mov r1, #0xe
    str r3, [sp]
    ldrh r3, [r2, #0x7e]
    mov r2, #0x24
    bl func_02021b14
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #1
    beq L7058c
    mov r8, #0
    mov r7, r8
    mov r6, #0xc0
    mov r5, #0x1c
L70524:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x1b
    blo L70524
    mov r8, #0x1e
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L70560:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x20
    blo L70560
L7058c:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}