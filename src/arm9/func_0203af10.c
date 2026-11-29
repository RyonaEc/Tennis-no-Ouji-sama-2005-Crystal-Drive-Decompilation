#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
asm void func_0203af10(void)
{
    stmdb sp!, {r4, r5, r6, r7, r11, ip, lr}
    eor r4, r1, r3
    mov r4, r4, asr #1
    mov r4, r4, lsl #1
    orrs r5, r3, r2
    bne L3af30
    ldmia sp!, {r4, r5, r6, r7, r11, ip, lr}
    bx lr
L3af30:
    mov r5, r0, lsr #0x1f
    add r5, r5, r1
    mov r6, r2, lsr #0x1f
    add r6, r6, r3
    orrs r6, r5, r6
    bne L3af64
    mov r1, r2
    bl _s32_div_f
    ands r4, r4, #1
    movne r0, r1
    mov r1, r0, asr #0x1f
    ldmia sp!, {r4, r5, r6, r7, r11, ip, lr}
    bx lr
L3af64:
    cmp r1, #0
    bge L3af74
    rsbs r0, r0, #0
    rsc r1, r1, #0
L3af74:
    cmp r3, #0
    bge L3af84
    rsbs r2, r2, #0
    rsc r3, r3, #0
L3af84:
    orrs r5, r1, r0
    beq L3b0a8
    mov r5, #0
    mov r6, #1
    cmp r3, #0
    bmi L3afb0
L3af9c:
    add r5, r5, #1
    adds r2, r2, r2
    adcs r3, r3, r3
    bpl L3af9c
    add r6, r6, r5
L3afb0:
    cmp r1, #0
    blt L3afd0
L3afb8:
    cmp r6, #1
    beq L3afd0
    sub r6, r6, #1
    adds r0, r0, r0
    adcs r1, r1, r1
    bpl L3afb8
L3afd0:
    mov r7, #0
    mov r12, #0
    mov r11, #0
    b L3aff8
L3afe0:
    orr r12, r12, #1
    subs r6, r6, #1
    beq L3b050
    adds r0, r0, r0
    adcs r1, r1, r1
    adcs r7, r7, r7
L3aff8:
    subs r0, r0, r2
    sbcs r1, r1, r3
    sbcs r7, r7, #0
    adds r12, r12, r12
    adc r11, r11, r11
    cmp r7, #0
    bge L3afe0
L3b014:
    subs r6, r6, #1
    beq L3b048
    adds r0, r0, r0
    adcs r1, r1, r1
    adc r7, r7, r7
    adds r0, r0, r2
    adcs r1, r1, r3
    adc r7, r7, #0
    adds r12, r12, r12
    adc r11, r11, r11
    cmp r7, #0
    bge L3afe0
    b L3b014
L3b048:
    adds r0, r0, r2
    adc r1, r1, r3
L3b050:
    ands r7, r4, #1
    moveq r0, r12
    moveq r1, r11
    beq L3b088
    subs r7, r5, #0x20
    movge r0, r1, lsr r7
    bge L3b0ac
    rsb r7, r5, #0x20
    mov r0, r0, lsr r5
    orr r0, r0, r1, lsl r7
    mov r1, r1, lsr r5
    b L3b088
    mov r0, r1, lsr r7
    mov r1, #0
L3b088:
    cmp r4, #0
    blt L3b098
    ldmia sp!, {r4, r5, r6, r7, r11, ip, lr}
    bx lr
L3b098:
    rsbs r0, r0, #0
    rsc r1, r1, #0
    ldmia sp!, {r4, r5, r6, r7, r11, ip, lr}
    bx lr
L3b0a8:
    mov r0, #0
L3b0ac:
    mov r1, #0
    cmp r4, #0
    blt L3b098
    ldmia sp!, {r4, r5, r6, r7, r11, ip, lr}
    bx lr
}