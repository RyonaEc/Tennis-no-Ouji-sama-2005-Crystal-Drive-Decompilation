#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
asm void func_ov002_020f4728(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov r10, r0
    mov r0, #0x158
    mul r8, r10, r0
    ldr r0, =data_ov002_02102070
    ldr r2, =0x00001824
    ldr r6, [r0]
    mov r1, #0x1c
    add r7, r6, r2
    add r0, r6, r8
    ldrb r0, [r0, #0x2e6]
    add r4, r6, #0x2e4
    add sb, r4, r8
    add r5, r6, #0x274
    mla r8, r0, r1, r5
    mov r12, r0, lsr #1
    and r0, r12, #0xff
    mov r4, #0
    ldr r2, =0x00003654
    ldr r3, [r7, #0xb8]
    str r0, [sp]
    ands r0, r3, #2
    movne r0, #1
    moveq r0, r4
    and r0, r0, #0xff
    str r4, [sp, #8]
    add r11, r6, r2
    add r5, sb, #0x90
    str r0, [sp, #4]
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Lf4870
    ldrb r0, [r8, #2]
    cmp r0, #0xb
    beq Lf47c8
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lf47d4
Lf47c8:
    mov r0, #0
    str r0, [r5]
    mov r4, #1
Lf47d4:
    ldrb r0, [r8, #2]
    cmp r0, #0
    beq Lf4810
    cmp r0, #0x20
    beq Lf4810
    cmp r0, #3
    beq Lf4810
    cmp r0, #4
    beq Lf4810
    cmp r0, #1
    beq Lf4810
    cmp r0, #2
    beq Lf4810
    cmp r0, #0x1f
    bne Lf4818
Lf4810:
    mov r4, #1
    str r4, [r5]
Lf4818:
    cmp r4, #1
    bne Lf4870
    add r0, r11, r10
    ldrb r0, [r0, #0x54]
    cmp r0, #0
    bne Lf4870
    add r0, r6, r10
    ldrb r0, [r0, #0x14a]
    cmp r0, #1
    beq Lf4850
    add r0, r0, #0xfd
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lf4870
Lf4850:
    add r2, sb, #0xd4
    ldr r1, [r2]
    add sp, sp, #0xc
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf4870:
    ldrb r0, [r8, #2]
    cmp r0, #0
    beq Lf48ac
    cmp r0, #0x20
    beq Lf48ac
    cmp r0, #3
    beq Lf48ac
    cmp r0, #4
    beq Lf48ac
    cmp r0, #1
    beq Lf48ac
    cmp r0, #2
    beq Lf48ac
    cmp r0, #0x1f
    bne Lf49c4
Lf48ac:
    bl func_ov002_0207a93c
    cmp r0, #0
    bne Lf48e0
    add r0, r6, r10
    ldrb r0, [r0, #0x152]
    cmp r0, #2
    bne Lf48e0
    add r2, sb, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #8]
    orr r0, r1, #8
    str r0, [r2]
Lf48e0:
    ldr r1, [sp]
    ldr r0, [sp, #4]
    cmp r1, r0
    ldreq r0, [sp, #8]
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sb, #4]
    bl func_02034148
    mov r4, r0
    ldr r0, [sb, #8]
    bl func_02034148
    cmp r0, #0x400000
    bge Lf4974
    cmp r4, #0x800000
    bge Lf49b4
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Lf49b4
    ldrb r0, [sb, #0x7c]
    cmp r0, #0
    bne Lf49b4
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x40000000
    bne Lf49b4
    mov r0, r10
    bl func_ov002_02079790
    cmp r0, #1
    bne Lf49b4
    add r2, sb, #0xd4
    ldr r1, [r2]
    add sp, sp, #0xc
    orr r1, r1, #0x10
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf4974:
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Lf49b4
    add r1, sb, #0xd4
    ldr r0, [r1]
    add sp, sp, #0xc
    orr r0, r0, #1
    str r0, [r1]
    ldrb r0, [sb, #0x7c]
    cmp r0, #0
    ldreq r0, [r1]
    orreq r0, r0, #2
    streq r0, [r1]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf49b4:
    ldr r0, [sp, #8]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf49c4:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}