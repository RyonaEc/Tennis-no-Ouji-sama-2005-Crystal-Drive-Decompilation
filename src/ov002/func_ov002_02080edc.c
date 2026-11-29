#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_020882b8();
extern u32 func_ov002_02089a6c();
asm void func_ov002_02080edc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r3, =data_ov002_02102070
    ldr r2, =0x00003654
    ldr r7, [r3]
    mov sb, r0
    add r6, r7, r2
    add r0, r6, sb, lsl #2
    ldr r4, [r6, sb, lsl #2]
    ldr r0, [r0, #0x40]
    mov r8, r1
    cmp r0, #0
    mov r5, r4
    addgt sp, sp, #4
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxgt lr
    cmp r8, #0
    ble L80fa8
    cmp sb, #0
    moveq r0, #1
    movne r0, #0
    bl func_ov002_02089a6c
    cmp r0, #0xd
    mov r0, sb
    moveq r8, #0
    bl func_ov002_02089a6c
    cmp r0, #0xb
    addls pc, pc, r0, lsl #2
    b L80fa8
    b L80fa8
    b L80fa8
    b L80fa8
    b L80fa8
    b L80fa8
    b L80fa8
    b L80f80
    b L80f98
    b L80fa8
    b L80fa8
    b L80f80
    b L80f98
L80f80:
    mov r0, #5
    mul r1, r8, r0
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r8, r0, asr #2
    b L80fa8
L80f98:
    mov r0, #3
    mul r0, r8, r0
    add r0, r0, r0, lsr #31
    mov r8, r0, asr #1
L80fa8:
    ldrb r0, [r7, #0x8d]
    add r5, r5, r8
    cmp r0, #2
    moveq r5, #0x640000
    cmp r5, #0x640000
    movgt r5, #0x640000
    cmp r5, #0
    movlt r5, #0
    str r5, [r6, sb, lsl #2]
    ldrb r0, [r7, #0x8d]
    cmp r0, #2
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    cmp r5, #0x640000
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxne lr
    cmp r4, #0x640000
    addge sp, sp, #4
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxge lr
    mov r0, #6
    mov r1, #0
    bl func_ov002_020882b8
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}