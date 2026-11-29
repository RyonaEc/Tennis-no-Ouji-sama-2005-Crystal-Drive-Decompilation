#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020c9c48(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    str r0, [sp, #8]
    ldr r1, [sp, #8]
    mov r0, #0x158
    mul r0, r1, r0
    ldr r1, =data_ov002_02102070
    ldr r2, =0x00001824
    ldr r7, [r1]
    mov r1, #0x1c
    add r3, r7, r0
    ldrb r8, [r3, #0x2e6]
    add r5, r7, #0x274
    add sb, r7, r2
    mla r1, r8, r1, r5
    add r6, r7, #0x2e4
    ldr r4, [sb, #0xb8]
    add r10, r6, r0
    ands r0, r4, #2
    ldrb r1, [r1, #2]
    ldr r2, =0x00001934
    mov r3, r8, lsr #1
    add r8, r7, r2
    mov r5, #0
    movne r0, #1
    moveq r0, r5
    and r2, r3, #0xff
    and r6, r0, #0xff
    cmp r1, #0xb
    beq Lc9cd0
    add r0, r1, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lc9cf0
Lc9cd0:
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0xc
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc9cf0:
    cmp r2, r6
    addeq sp, sp, #0xc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r1, #0
    beq Lc9d24
    cmp r1, #0x20
    beq Lc9d24
    add r0, r1, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lc9e50
Lc9d24:
    ldr r0, [r10, #8]
    bl func_02034148
    mov r11, r0
    ands r0, r4, #0x20000000
    beq Lc9dd8
    ldrh r1, [sb, #0xaa]
    ands r0, r4, #0x20
    add r1, r1, #4
    beq Lc9dc8
    cmp r1, #0x40
    bge Lc9dc8
    cmp r1, #8
    ble Lc9dc8
    mov r0, #0x14
    mul r2, r1, r0
    add r0, r8, r2
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lc9dc8
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    mov r4, #0x800000
    add r1, r8, r2
    str r4, [sp]
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r4, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc9dc8
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0xc
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc9dc8:
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc9dd8:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lc9e40
    ldrb r0, [r7, #0x8c]
    cmp r0, #0
    bne Lc9e0c
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x61000000
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #4
    streq r0, [r1]
Lc9e0c:
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lc9e40
    cmp r11, #0x800000
    ble Lc9e40
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x60000000
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #8
    streq r0, [r1]
Lc9e40:
    add sp, sp, #0xc
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc9e50:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}