#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020a012c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    mov r5, r0
    mov r0, #0x158
    mul sb, r5, r0
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r7, [r0]
    ldr r2, =0x00001934
    add r0, r7, sb
    ldrb r6, [r0, #0x2e6]
    add r4, r7, #0x2e4
    add r4, r4, sb
    add r3, r7, #0x274
    mov r0, #0x1c
    mla r8, r6, r0, r3
    add r10, r7, r1
    add sb, r7, r2
    bl func_ov002_0205bf64
    mov r2, r6, lsr #1
    mov r7, r0, lsl #0x10
    ldr r1, [r10, #0xb8]
    and r0, r2, #0xff
    ands r2, r1, #2
    ldrb r3, [r8, #2]
    mov r6, #0
    movne r2, #1
    moveq r2, r6
    and r8, r2, #0xff
    cmp r3, #0xb
    beq La01b8
    add r2, r3, #0xf0
    and r2, r2, #0xff
    cmp r2, #1
    bhi La01d8
La01b8:
    add r2, r4, #0xd4
    ldr r1, [r2]
    add sp, sp, #8
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
La01d8:
    cmp r0, r8
    addeq sp, sp, #8
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    cmp r3, #0
    beq La020c
    cmp r3, #0x20
    beq La020c
    add r0, r3, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi La0370
La020c:
    ldr r0, [r4, #0x4c]
    ands r0, r0, #8
    beq La02b4
    ldrb r0, [r4, #0x7c]
    cmp r0, #0
    bne La0288
    ands r0, r1, #0x42000000
    addne r1, r4, #0xd4
    ldrne r0, [r1]
    movne r6, #1
    orrne r0, r0, #1
    strne r0, [r1]
    ldr r0, [r10, #0xbc]
    ands r0, r0, #0x47000000
    addeq r1, r4, #0xd4
    ldreq r0, [r1]
    moveq r6, #1
    orreq r0, r0, #0x10
    streq r0, [r1]
    ldr r0, [r10, #0xb8]
    ands r0, r0, #0x20000000
    beq La02b4
    ldr r0, [r10, #0xd0]
    cmp r0, #0
    bne La02b4
    add r1, r4, #0xd4
    ldr r0, [r1]
    mov r6, #1
    orr r0, r0, #0x20
    str r0, [r1]
    b La02b4
La0288:
    ldr r0, [r10, #0xbc]
    ands r0, r0, #0x3000000
    bne La02b4
    ldr r0, [r4, #8]
    bl func_02034148
    cmp r0, #0x400000
    addgt r1, r4, #0xd4
    ldrgt r0, [r1]
    movgt r6, #1
    orrgt r0, r0, #8
    strgt r0, [r1]
La02b4:
    ldr r2, [r10, #0xb8]
    ands r0, r2, #0x1000000
    beq La0360
    ldrh r1, [r10, #0xaa]
    ands r0, r2, #0x20
    sub r1, r1, #1
    beq La0360
    cmp r1, #0x40
    bge La0360
    cmp r1, #8
    ble La0360
    mov r0, #0x14
    mul r2, r1, r0
    add r0, sb, r2
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq La0360
    cmp r8, #0
    add r1, sb, r2
    moveq r0, #1
    movne r0, #0
    str r7, [sp]
    mov r8, #0x800000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r7, #0
    mov r3, #0
    str r8, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne La0360
    add r2, r4, #0xd4
    ldr r1, [r2]
    mov r0, r5
    orr r1, r1, #2
    str r1, [r2]
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r4, #0xd4
    ldreq r0, [r1]
    mov r6, #1
    orreq r0, r0, #0x40
    streq r0, [r1]
La0360:
    add sp, sp, #8
    mov r0, r6
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
La0370:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}