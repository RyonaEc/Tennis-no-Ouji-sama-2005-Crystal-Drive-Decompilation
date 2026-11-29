#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020ac9c0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r11, r0
    mov r0, #0x158
    mul r0, r11, r0
    ldr r1, =data_ov002_02102070
    ldr r3, =0x00001934
    ldr r7, [r1]
    ldr r2, =0x00001824
    add r1, r7, r0
    add r10, r7, #0x2e4
    ldrb r5, [r1, #0x2e6]
    add r10, r10, r0
    add r0, r7, r3
    ldr r4, =0x00004bbc
    str r0, [sp, #8]
    add r0, r7, r4
    add r6, r7, #0x274
    mov r1, #0x1c
    mla sb, r5, r1, r6
    add r8, r7, r2
    str r0, [sp, #0xc]
    bl func_ov002_0205bf64
    mov r4, #0
    mov r6, r0, lsl #0x10
    add r0, r10, #0xa8
    ldr r1, [r8, #0xb8]
    mov r2, r5, lsr #1
    str r0, [sp, #0x14]
    and r0, r2, #0xff
    str r0, [sp, #0x10]
    add r0, r10, #0xac
    ands r1, r1, #2
    str r0, [sp, #0x18]
    movne r0, #1
    moveq r0, r4
    str r4, [sp, #0x1c]
    str r4, [sp, #0x20]
    and r5, r0, #0xff
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Lacbdc
    ldrb r0, [sb, #2]
    cmp r0, #0xb
    beq Laca84
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Laca94
Laca84:
    ldr r0, [sp, #0x14]
    mov r1, #0
    str r1, [r0]
    mov r4, #1
Laca94:
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lacab8
    cmp r0, #0x20
    beq Lacab8
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lacac4
Lacab8:
    ldr r0, [sp, #0x14]
    mov r4, #1
    str r4, [r0]
Lacac4:
    cmp r4, #1
    bne Lacbdc
    ldrb r0, [r7, #0x8c]
    cmp r0, #1
    bne Lacbdc
    add r0, r7, r11
    ldrb r0, [r0, #0x14a]
    cmp r0, #1
    beq Lacaf8
    add r0, r0, #0xfd
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lacbdc
Lacaf8:
    ldr r0, [sp, #0xc]
    ldr r1, =data_ov002_02102070
    add r0, r0, r11
    ldr r3, [r1]
    ldrb r1, [r0, #4]
    add r2, r3, #0x2e4
    mov r0, #0x158
    mla r0, r1, r0, r2
    ldrb r2, [r0, #2]
    ldrb r1, [r0, #0xd1]
    add r3, r3, #0x274
    mov r0, #0x1c
    mla r0, r2, r0, r3
    cmp r1, #0
    bne Lacbb0
    ldrb r1, [r0, #2]
    cmp r1, #0xb
    beq Lacb50
    add r1, r1, #0xf0
    and r1, r1, #0xff
    cmp r1, #1
    bhi Lacb64
Lacb50:
    ldr r1, [sp, #0x18]
    mov r2, #0
    str r2, [r1]
    mov r1, #1
    str r1, [sp, #0x1c]
Lacb64:
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq Lacba0
    cmp r0, #0x20
    beq Lacba0
    cmp r0, #3
    beq Lacba0
    cmp r0, #4
    beq Lacba0
    cmp r0, #1
    beq Lacba0
    cmp r0, #2
    beq Lacba0
    cmp r0, #0x1f
    bne Lacbb0
Lacba0:
    ldr r0, [sp, #0x18]
    mov r1, #1
    str r1, [sp, #0x1c]
    str r1, [r0]
Lacbb0:
    ldr r0, [sp, #0x1c]
    cmp r0, #1
    bne Lacbdc
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #8
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lacbdc:
    ldr r0, [sp, #0x10]
    cmp r0, r5
    addeq sp, sp, #0x24
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lacc18
    cmp r0, #0x20
    beq Lacc18
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lace50
Lacc18:
    ldr r0, [r10, #4]
    bl func_02034148
    mov sb, r0
    ldr r0, [r10, #8]
    bl func_02034148
    ldr r1, [r10, #0x4c]
    mov r4, r0
    ands r0, r1, #8
    beq Lacc80
    ldr r0, [sp, #0x10]
    add r2, r10, #0xd4
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    add r0, r7, r0
    ldrb r0, [r0, #0x50]
    cmp r0, #0
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    orrne r0, r0, #1
    strne r0, [r1]
    mov r0, #1
    ldr r1, [r2]
    str r0, [sp, #0x20]
    orr r0, r1, #2
    str r0, [r2]
Lacc80:
    cmp r4, #0x400000
    ble Lace40
    cmp r4, #0x800000
    bge Lace40
    cmp sb, #0x800000
    bge Lace40
    ldr r1, [r8, #0xb8]
    ands r0, r1, #0x40000000
    beq Lacdf8
    ands r0, r1, #0x100
    beq Lacd4c
    ldrh r7, [r8, #0xb0]
    cmp r7, #0x18
    bls Lacd4c
    ldr r0, [r8, #0x40]
    bl func_02034148
    cmp r4, r0
    ble Lacd4c
    ldr r0, [sp, #8]
    mov r1, #0x14
    mla r0, r7, r1, r0
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lacd4c
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r7, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x3c
    rsb r2, r6, #0
    mov r3, #0
    str r7, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lacd4c
    ldrh r1, [r8, #0xb0]
    add r0, r8, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #0x10
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lacd4c:
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x200
    beq Lace40
    ldrh r7, [r8, #0xb2]
    cmp r7, #0x18
    bls Lace40
    ldr r0, [r8, #0x4c]
    bl func_02034148
    cmp r4, r0
    ble Lace40
    ldr r0, [sp, #8]
    mov r1, #0x14
    mla r0, r7, r1, r0
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lace40
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x48
    rsb r2, r6, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lace40
    ldrh r1, [r8, #0xb2]
    add r0, r8, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #0x10
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lacdf8:
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x60000000
    bne Lace40
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lace40
    mov r0, r11
    bl func_ov002_02079790
    cmp r0, #1
    bne Lace40
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #0x20
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lace40:
    ldr r0, [sp, #0x20]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lace50:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}