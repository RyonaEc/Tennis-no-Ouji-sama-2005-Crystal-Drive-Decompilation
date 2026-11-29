#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov003_020eb720[];
asm void func_ov003_02071ca8(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    add r3, sp, #0
    ldr r12, [r1]
    ldr r1, =0x0000b8dc
    mov r2, #0
    strh r2, [r3]
    strh r2, [r3, #2]
    cmp r0, #0
    add lr, r12, r1
    bne L71de0
    ldrh r0, [lr, #0x14]
    strh r0, [sp]
    ldrh r0, [lr, #0x16]
    ldrsh r1, [sp]
    strh r0, [sp, #2]
    ldrsh r3, [sp, #2]
    cmp r1, #3
    sub r0, r1, r3
    mov r0, r0, lsl #0x10
    mov r12, r0, asr #0x10
    bne L71d10
    cmp r3, #4
    moveq r0, #3
    beq L71d60
L71d10:
    cmp r1, #4
    bne L71d24
    cmp r3, #3
    moveq r0, #3
    beq L71d60
L71d24:
    cmp r12, #1
    beq L71d38
    mvn r0, #0
    cmp r12, r0
    bne L71d40
L71d38:
    mov r0, #0
    b L71d60
L71d40:
    cmp r12, #2
    beq L71d54
    mvn r0, #1
    cmp r12, r0
    bne L71d5c
L71d54:
    mov r0, #1
    b L71d60
L71d5c:
    mov r0, #2
L71d60:
    cmp r0, #0
    moveq r2, #0x14
    cmp r0, #1
    bne L71d8c
    cmp r1, #4
    beq L71d80
    cmp r3, #4
    bne L71d88
L71d80:
    mov r2, #0x22
    b L71d8c
L71d88:
    mov r2, #0x28
L71d8c:
    cmp r0, #2
    moveq r2, #0x36
    cmp r0, #3
    moveq r2, #0xe
    cmp r1, #4
    beq L71dac
    cmp r3, #4
    bne L71db4
L71dac:
    mov r3, #0xd8
    b L71db8
L71db4:
    mov r3, #0
L71db8:
    ldrsh r0, [lr, #0xd8]
    movs r1, r2, lsl #5
    addeq sp, sp, #4
    mul r0, r2, r0
    moveq r0, #0
    ldmeqia sp!, {lr}
    bxeq lr
    mul r0, r3, r0
    bl _s32_div_f
    mov r2, r0
L71de0:
    mov r0, r2, lsl #0x10
    mov r0, r0, asr #0x10
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}