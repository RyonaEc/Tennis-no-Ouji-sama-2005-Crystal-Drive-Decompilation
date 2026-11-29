#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_0203bca8[];
extern u32 func_02004e08();
extern u32 func_0200ff30();
extern u32 func_02010150();
asm void func_0200e444(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    mov sb, r1
    mov r8, #0
    mov r10, r0
    strh r8, [sb]
    ldr r6, =data_0203bca8
    mov r11, #0x3b
    mov r4, #0x3a
    mov r5, #0x11
L0e46c:
    add r0, r6, r8, lsl #2
    ldrb r0, [r0, #2]
    cmp r0, #0x11
    bne L0e48c
    mov r0, r5
    bl func_0200ff30
    cmp r0, #0
    beq L0e504
L0e48c:
    ldrb r7, [r6, r8, lsl #2]
    mov r0, r8, lsl #2
    cmp r7, #0x3a
    beq L0e4ac
    add r0, r6, r0
    ldrb r0, [r0, #1]
    cmp r0, #0x3a
    bne L0e4bc
L0e4ac:
    mov r0, r4
    bl func_02010150
    cmp r0, #0
    beq L0e504
L0e4bc:
    cmp r7, #0x3b
    beq L0e4d4
    add r0, r6, r8, lsl #2
    ldrb r0, [r0, #1]
    cmp r0, #0x3b
    bne L0e4e4
L0e4d4:
    mov r0, r11
    bl func_02010150
    cmp r0, #0
    beq L0e504
L0e4e4:
    add r0, r6, r8, lsl #2
    ldrb r0, [r0, #3]
    cmp r10, r0
    ldreqh r1, [sb]
    addeq r0, r1, #1
    streqh r0, [sb]
    addeq r0, sb, r1, lsl #1
    streqh r8, [r0, #2]
L0e504:
    add r0, r8, #1
    and r8, r0, #0xff
    cmp r8, #0x56
    blo L0e46c
    ldrh r0, [sb]
    mov r4, #0
    cmp r0, #0
    addle sp, sp, #4
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
L0e52c:
    bl func_02004e08
    ldrh r1, [sb]
    bl _s32_div_f
    and r0, r1, #0xff
    add r5, sb, r4, lsl #1
    add r2, sb, r0, lsl #1
    ldrh r3, [r5, #2]
    ldrh r0, [r2, #2]
    add r1, r4, #1
    and r3, r3, #0xff
    strh r0, [r5, #2]
    strh r3, [r2, #2]
    ldrh r0, [sb]
    and r4, r1, #0xff
    cmp r4, r0
    blt L0e52c
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}