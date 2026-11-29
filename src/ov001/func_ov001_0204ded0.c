#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov001_02051cc0[];
asm void func_ov001_0204ded0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    mov r8, #0
    mov sb, r8
    ldr r11, =0x04000018
    ldr r12, =0x04000014
    ldr r3, =0x04001014
    ldr r4, =0x04000010
    ldr lr, =0x04001010
    ldr r5, =data_0203d908
    ldr r2, =data_ov001_02051cc0
    ldr r1, =0x000001ff
L4df00:
    ldr r6, [r2]
    mov r7, sb, lsl #3
    add r6, r6, sb, lsl #3
    ldr r10, [r6, #0x2c]
    cmp r10, #0
    ldrne r7, [r6, #0x2c]!
    subne r7, r7, #1
    strne r7, [r6]
    bne L4e0b0
    ldr r10, [r6, #0x30]
    cmp r10, #0
    beq L4e0a0
    ldr r10, [r6, #0x30]!
    cmp r0, #0
    sub r10, r10, #1
    str r10, [r6]
    ldr r6, [r2]
    add r6, r6, r7
    ldr r6, [r6, #0x30]
    bne L4dff4
    rsb r6, r6, #0x20
    mov r6, r6, lsl #9
    mov r6, r6, asr #4
    mov r6, r6, lsl #2
    ldrsh r6, [r5, r6]
    cmp sb, #3
    mov r6, r6, lsl #8
    mov r10, r6, asr #0xc
    addls pc, pc, sb, lsl #2
    b L4e0a0
    b L4dfd4
    b L4dfb8
    b L4dfa0
    b L4df88
L4df88:
    and r6, r10, r1
    str r6, [r4]
    rsb r6, r10, #0x100
    and r6, r6, r1
    str r6, [lr]
    b L4e0a0
L4dfa0:
    and r6, r10, r1
    str r6, [r12]
    rsb r6, r10, #0x100
    and r6, r6, r1
    str r6, [r3]
    b L4e0a0
L4dfb8:
    and r6, r10, r1
    str r6, [r11]
    rsb r6, r10, #0x100
    and r7, r6, r1
    ldr r6, =0x04001018
    str r7, [r6]
    b L4e0a0
L4dfd4:
    ldr r6, =0x0400001c
    and r7, r10, r1
    str r7, [r6]
    rsb r6, r10, #0x100
    and r7, r6, r1
    ldr r6, =0x0400101c
    str r7, [r6]
    b L4e0a0
L4dff4:
    mov r6, r6, lsl #9
    mov r6, r6, asr #4
    mov r6, r6, lsl #2
    ldrsh r6, [r5, r6]
    cmp sb, #3
    mov r6, r6, lsl #8
    mov r10, r6, asr #0xc
    addls pc, pc, sb, lsl #2
    b L4e0a0
    b L4e028
    b L4e044
    b L4e060
    b L4e080
L4e028:
    rsb r6, r10, #0x200
    and r6, r6, r1
    str r6, [r4]
    add r6, r10, #0x100
    and r6, r6, r1
    str r6, [lr]
    b L4e0a0
L4e044:
    rsb r6, r10, #0x200
    and r6, r6, r1
    str r6, [r12]
    add r6, r10, #0x100
    and r6, r6, r1
    str r6, [r3]
    b L4e0a0
L4e060:
    rsb r6, r10, #0x200
    and r6, r6, r1
    str r6, [r11]
    add r6, r10, #0x100
    and r7, r6, r1
    ldr r6, =0x04001018
    str r7, [r6]
    b L4e0a0
L4e080:
    rsb r6, r10, #0x200
    and r7, r6, r1
    ldr r6, =0x0400001c
    str r7, [r6]
    add r6, r10, #0x100
    and r7, r6, r1
    ldr r6, =0x0400101c
    str r7, [r6]
L4e0a0:
    ldr r6, [r2]
    add r6, r6, sb, lsl #3
    ldr r6, [r6, #0x30]
    add r8, r8, r6
L4e0b0:
    add sb, sb, #1
    cmp sb, #4
    blt L4df00
    cmp r8, #0
    moveq r0, #1
    movne r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}