#include "types.h"

extern u32 func_020048e8();
extern u32 func_020180a0();
extern u32 func_020180d0();
extern u32 func_02018100();
extern u32 func_02018128();
asm void func_02017e80(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x20
    mov r7, r0
    add r0, sp, #0
    mov r8, r1
    mov r6, r2
    mov r5, r3
    bl func_02018128
    ldr r3, [sp, #4]
    sub r4, r6, #0x10
    add r2, r5, r6
    mov r0, r7
    mov r1, r8
    str r4, [sp, #4]
    str r3, [sp, #0xc]
    str r2, [sp, #8]
    bl func_02018100
    ldr r2, [sp]
    ldr r1, [sp, #4]
    mov r5, r0
    sub r0, r1, r2
    cmp r0, #0x10
    strlo r2, [sp, #4]
    blo L17f00
    ldr r1, =0x00004652
    add r0, sp, #0
    bl func_020180a0
    mov r1, r0
    mov r0, r7
    mov r2, r5
    bl func_020180d0
    mov r5, r0
L17f00:
    ldr r1, [sp, #0xc]
    ldr r0, [sp, #8]
    sub r0, r1, r0
    cmp r0, #0x10
    strlo r1, [sp, #8]
    blo L17f34
    ldr r1, =0x00004652
    add r0, sp, #8
    bl func_020180a0
    mov r1, r0
    mov r0, r7
    mov r2, r5
    bl func_020180d0
L17f34:
    ldr r0, [r7, #-4]
    ldr r1, [sp, #4]
    and r0, r0, #0xff
    mov r0, r0, lsl #0x10
    ldr r2, [sp, #8]
    mov r0, r0, lsr #0x10
    sub r2, r2, r1
    ands r0, r0, #1
    beq L17f68
    mov r0, #0
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x18]
    bl func_020048e8
L17f68:
    ldr r2, [sp, #8]
    ldr r1, =0x00005544
    add r0, sp, #0x10
    str r4, [sp, #0x10]
    str r2, [sp, #0x14]
    bl func_020180a0
    mov r1, r0
    add r2, r1, #2
    ldrh r4, [r2]
    ldrh r3, [sp, #0x38]
    add r0, r7, #8
    bic r4, r4, #0x8000
    strh r4, [r2]
    ldrh r4, [r2]
    and r3, r3, #1
    orr r3, r4, r3, lsl #15
    strh r3, [r2]
    ldrh r3, [r2]
    ldr r4, [sp, #4]
    bic r3, r3, #0x7f00
    strh r3, [r2]
    sub r3, r1, r4
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    ldrh r4, [r2]
    and r3, r3, #0x7f
    orr r3, r4, r3, lsl #8
    strh r3, [r2]
    ldrh r3, [r2]
    ldrh r4, [r7, #0x10]
    bic r3, r3, #0xff
    strh r3, [r2]
    ldrh r3, [r2]
    and r4, r4, #0xff
    orr r3, r3, r4
    strh r3, [r2]
    ldr r2, [r7, #0xc]
    bl func_020180d0
    mov r0, r6
    add sp, sp, #0x20
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}