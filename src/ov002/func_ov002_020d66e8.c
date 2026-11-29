#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020d66e8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    ldr sb, =data_ov002_020fb544
    ldr r7, [r3]
    mov r3, #0x34
    add r1, r7, #0x2e4
    add r4, r7, r2
    ldrb r8, [r1, r2]
    str r0, [sp, #8]
    ldr r0, =0x00004bbc
    mla r11, r8, r3, sb
    ldr r5, =0x00001824
    add r0, r7, r0
    str r0, [sp, #0x10]
    mov r0, #0
    ldrb r4, [r4, #0x2e6]
    add r8, r7, #0x274
    mov r3, #0x1c
    mla r3, r4, r3, r8
    ldr r6, =0x00001934
    add sb, r7, r5
    str r3, [sp, #0xc]
    add r10, r1, r2
    add r8, r7, r6
    str r0, [sp, #0x18]
    bl func_ov002_0205bf64
    ldr r1, [sb, #0xb8]
    mov r5, r0, lsl #0x10
    str r1, [sp, #0x20]
    mov r1, r4, lsr #1
    and r0, r1, #0xff
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x20]
    mov r4, #0
    ands r0, r0, #2
    ldr r0, [r11, #0x14]
    str r0, [sp, #0x1c]
    movne r0, #1
    moveq r0, r4
    and r6, r0, #0xff
    ldr r0, [sp, #0xc]
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq Ld67bc
    cmp r0, #0x20
    beq Ld67bc
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Ld6ad0
Ld67bc:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x24]
    ldr r0, [r10, #8]
    bl func_02034148
    ldr r1, [sp, #0x24]
    cmp r1, #0x800000
    bge Ld6ad0
    cmp r0, #0x400000
    bge Ld69ec
    ldrb r0, [r7, #0x8c]
    cmp r0, #1
    bne Ld6818
    ldr r0, [sp, #0x20]
    ands r0, r0, #1
    beq Ld6818
    ldr r0, [sp, #0x20]
    ands r0, r0, #0x10000000
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #1
    streq r0, [r1]
Ld6818:
    ldr r0, [sp, #0x14]
    cmp r0, r6
    beq Ld69dc
    ldrb r0, [r7, #0x8c]
    cmp r0, #1
    bne Ld6930
    ldr r1, [sp, #0x10]
    ldr r0, [sp, #8]
    ldr r2, =data_ov002_02102070
    add r1, r1, r0
    ldr r0, [r2]
    ldrb r2, [r1, #4]
    add r3, r0, #0x2e4
    mov r1, #0x158
    mla r1, r2, r1, r3
    ldrb r2, [r1, #2]
    add r3, r0, #0x274
    mov r0, #0x1c
    ldrb r1, [r1, #0xd1]
    mla r0, r2, r0, r3
    cmp r1, #0
    bne Ld689c
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq Ld6894
    cmp r0, #0x20
    beq Ld6894
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Ld689c
Ld6894:
    mov r0, #1
    str r0, [sp, #0x18]
Ld689c:
    ldrh r1, [sb, #0xaa]
    ldr r0, [sp, #0x18]
    cmp r0, #1
    add r1, r1, #8
    bne Ld6930
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x20
    beq Ld6930
    cmp r1, #0x40
    bge Ld6930
    cmp r1, #0x18
    ble Ld6930
    mov r0, #0x14
    mul r3, r1, r0
    add r0, r8, r3
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld6930
    cmp r6, #0
    add r1, r8, r3
    moveq r0, #1
    movne r0, #0
    mov r2, #0x800000
    str r2, [sp]
    mov r7, #0xcb0000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r7, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #2
    streq r0, [r1]
Ld6930:
    ldr r1, [sb, #0xb8]
    ands r0, r1, #0x1000
    bne Ld69dc
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Ld69dc
    ldr r0, [r11, #8]
    ldr r3, [r10, #0xc]
    ldr r2, [sb, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Ld69dc
    ldrh r7, [sb, #0xac]
    cmp r7, #0xc
    bls Ld69dc
    bl func_02034148
    ldr r1, [sp, #0x1c]
    cmp r0, r1
    bgt Ld69dc
    mov r0, #0x14
    mla r0, r7, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld69dc
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x24
    rsb r2, r5, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #4
    streq r0, [r1]
Ld69dc:
    add sp, sp, #0x2c
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld69ec:
    cmp r0, #0x800000
    bge Ld6ac0
    ldr r0, [sp, #0x14]
    cmp r0, r6
    addeq sp, sp, #0x2c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Ld6ac0
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x60000000
    bne Ld6ac0
    ldr r0, [r11, #8]
    ldr r1, [sb, #0xb8]
    ldr r3, [r10, #0xc]
    ldr r2, [sb, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Ld6ac0
    ldrh r7, [sb, #0xac]
    cmp r7, #0xc
    bls Ld6ac0
    bl func_02034148
    ldr r1, [sp, #0x1c]
    cmp r0, r1
    bgt Ld6ac0
    mov r0, #0x14
    mla r0, r7, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld6ac0
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x24
    rsb r2, r5, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #8
    streq r0, [r1]
Ld6ac0:
    add sp, sp, #0x2c
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld6ad0:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}