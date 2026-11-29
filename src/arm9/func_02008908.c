#include "types.h"

extern u8 data_0203c0f0[];
extern u8 data_02042a68[];
extern u32 func_0200fdf4();
extern u32 func_0200fe38();
extern u32 func_0200fe54();
asm void func_02008908(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov sb, r1
    mov r8, #0
    strh r8, [sb]
    ldrh r1, [sb]
    mov r10, r0
    ldr r11, =data_02042a68
    strh r1, [r10]
    ldr r0, [r11, #0x10]
    ldr r0, [r0]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r4, r8
    mov r6, r8
    mov r5, #2
    mov r7, #1
L08958:
    cmp r8, #0x14
    beq L08a38
    mov r0, r8
    bl func_0200fe54
    cmp r0, #0
    beq L08a38
    ldr r0, =data_0203c0f0
    mov r1, #0xc
    mla r0, r8, r1, r0
    ldr r1, [r11, #0x10]
    ldrb r0, [r0, #1]
    ldrb r1, [r1, #0xa]
    cmp r1, r0
    bne L08a38
    ldrh r2, [r10]
    mov r0, r8
    add r1, r2, #1
    strh r1, [r10]
    add r1, r10, r2, lsl #1
    strh r8, [r1, #2]
    bl func_0200fe38
    cmp r0, #4
    bne L089cc
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r7, [r0, #2]
    b L08a38
L089cc:
    cmp r8, #0xb
    bne L089ec
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r6, [r0, #2]
    b L08a38
L089ec:
    mov r0, r8
    add r1, sp, #0
    bl func_0200fdf4
    ldrh r1, [sp, #4]
    ldrh r0, [sp, #6]
    ldrh r2, [sp, #8]
    add r0, r1, r0
    adds r0, r2, r0
    ldreqh r1, [sb]
    addeq r0, r1, #1
    streqh r0, [sb]
    addeq r0, sb, r1, lsl #1
    streqh r4, [r0, #2]
    beq L08a38
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r5, [r0, #2]
L08a38:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x24
    blo L08958
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}