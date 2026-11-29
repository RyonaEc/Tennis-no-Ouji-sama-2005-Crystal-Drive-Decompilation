#include "types.h"

extern u8 data_ov002_020fc786[];
extern u8 data_ov002_02102070[];
extern u32 func_020064c0();
extern void func_ov002_0204c884(u32 a0, u32 a1);
extern u32 func_ov002_02068c78();
extern u32 func_ov002_020799d4();
extern u32 func_ov002_0207b5f4();
extern u32 func_ov002_0207be2c();
extern u32 func_ov002_0207ffa8();
extern u32 func_ov002_02080160();
extern u32 func_ov002_02081144();
extern u32 func_ov002_02084fd4();
asm void func_ov002_0207b648(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    mov r5, r0
    ldr r8, [r1]
    ldr r1, =0x00001744
    add r2, r8, #0x2e4
    mov r0, #0x158
    mla r4, r5, r0, r2
    ldrb r6, [r4, #2]
    ldr r12, [r8, #0x38]
    ldr r2, =0x00003654
    ldr r3, =0x00001e6c
    add r1, r8, r1
    mov r0, #0x38
    mla r1, r5, r0, r1
    add sb, r8, r2
    add r7, r8, r3
    mov r6, r6, lsr #1
    ands r0, r12, #3
    mov r0, #0
    bne L7b6b8
    ldrb r2, [r8, #0x100]
    cmp r2, #0
    bne L7b6b8
    ldr r2, [r8, #0x28]
    cmp r2, #0
    beq L7b6d8
L7b6b8:
    add r2, r1, #0x24
    ldr r1, [r2]
    add sp, sp, #4
    bic r1, r1, #0x40000
    str r1, [r2]
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L7b6d8:
    ldr r2, [r4, #0x4c]
    ands r2, r2, #4
    beq L7b710
    ldr r2, [r1, #0x24]
    ands r2, r2, #0x40000
    beq L7b730
    ldrh r2, [r8, #6]
    cmp r2, #7
    add r2, r1, #0x24
    ldr r1, [r2]
    moveq r0, #1
    bic r1, r1, #0x40000
    str r1, [r2]
    b L7b730
L7b710:
    ldrh r1, [r4, #0x52]
    ands r1, r1, #0x400
    beq L7b730
    ldrh r2, [r4, #0x50]
    ands r1, r2, #0x200
    beq L7b730
    ands r1, r2, #0x100
    movne r0, #1
L7b730:
    cmp r0, #1
    bne L7b840
    add r1, sb, r6, lsl #2
    ldr r0, [r1, #0x28]
    cmp r0, #0x640000
    bne L7b840
    ldr r0, [r1, #0x40]
    cmp r0, #0
    bne L7b840
    ldr r1, [r4, #0x124]
    mov r0, r6
    bl func_ov002_0207b5f4
    add r1, sb, r6, lsl #2
    str r0, [r1, #0x40]
    str r0, [r1, #0x48]
    add r0, sb, r6
    strb r5, [r0, #0x50]
    mov r3, #1
    strb r3, [r0, #0x52]
    add r2, sb, r5
    and r0, r6, #0xff
    mov r1, #0x640000
    strb r3, [r2, #0x54]
    bl func_ov002_02081144
    and r0, r6, #0xff
    mov r1, #0x640000
    bl func_ov002_02080160
    mov r0, r6
    mov r1, #3
    bl func_ov002_0207ffa8
    mov r0, r5
    bl func_ov002_02084fd4
    strb r5, [r8, #0x3c]
    add r2, r8, #0x38
    add r3, r8, #0x28
    ldr r1, [r2]
    mov r0, #0x1e
    orr r1, r1, #2
    str r1, [r2]
    ldr r2, [r3]
    ldr r1, =data_ov002_020fc786
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r7]
    orr r2, r2, #0x18
    str r2, [r7]
    ldrb r2, [r4]
    mul r0, r2, r0
    ldrh r1, [r1, r0]
    cmp r1, #0
    beq L7b804
    mov r0, r6
    bl func_020064c0
L7b804:
    ldrb r0, [r4, #2]
    ldrb r1, [r4, #1]
    bl func_ov002_0204c884
    mov r0, r5
    bl func_ov002_020799d4
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    bl func_ov002_0207be2c
    mov r0, r5
    bl func_ov002_02068c78
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L7b840:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}