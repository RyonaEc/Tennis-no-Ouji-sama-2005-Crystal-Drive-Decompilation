#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02079790();
asm void func_ov002_020cfcb8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    mov sb, r0
    mov r0, #0x158
    mul r6, sb, r0
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r3, [r0]
    mov r0, #0x1c
    add r2, r3, r6
    ldrb r5, [r2, #0x2e6]
    add r7, r3, r1
    add r2, r3, #0x274
    mov r1, r5, lsr #1
    mla r2, r5, r0, r2
    ldr r4, [r7, #0xb8]
    add r3, r3, #0x2e4
    ands r0, r4, #2
    mov r5, #0
    movne r0, #1
    moveq r0, r5
    and r1, r1, #0xff
    and r0, r0, #0xff
    cmp r1, r0
    add r8, r3, r6
    addeq sp, sp, #4
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    ldrb r0, [r2, #2]
    cmp r0, #0
    beq Lcfd68
    cmp r0, #0x20
    beq Lcfd68
    cmp r0, #3
    beq Lcfd68
    cmp r0, #4
    beq Lcfd68
    cmp r0, #1
    beq Lcfd68
    cmp r0, #2
    beq Lcfd68
    cmp r0, #0x1f
    bne Lcfe60
Lcfd68:
    ldr r0, [r8, #4]
    bl func_02034148
    mov r6, r0
    ldr r0, [r8, #8]
    bl func_02034148
    ands r1, r4, #0x40000000
    beq Lcfda0
    ldr r1, [r8, #0x4c]
    ands r1, r1, #0x20
    addne r2, r8, #0xd4
    ldrne r1, [r2]
    movne r5, #1
    orrne r1, r1, #0x10
    strne r1, [r2]
Lcfda0:
    cmp r0, #0x800000
    bge Lcfe34
    cmp r6, #0x800000
    bge Lcfe50
    cmp r0, #0x400000
    bge Lcfddc
    ldr r0, [r8, #0x4c]
    ands r0, r0, #8
    beq Lcfe50
    add r1, r8, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #1
    str r0, [r1]
    b Lcfe50
Lcfddc:
    ldr r0, [r8, #0x4c]
    ands r0, r0, #8
    beq Lcfe50
    add r1, r8, #0xd4
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    ldr r0, [r1]
    orr r0, r0, #8
    str r0, [r1]
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x60000000
    bne Lcfe2c
    mov r0, sb
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r8, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #0x20
    streq r0, [r1]
Lcfe2c:
    mov r5, #1
    b Lcfe50
Lcfe34:
    ldr r0, [r8, #0x4c]
    ands r0, r0, #8
    addne r1, r8, #0xd4
    ldrne r0, [r1]
    movne r5, #1
    orrne r0, r0, #4
    strne r0, [r1]
Lcfe50:
    add sp, sp, #4
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Lcfe60:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}