#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020b42c8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    ldr r6, =data_ov002_020fb544
    ldr r5, [r3]
    mov r3, #0x34
    add r1, r5, #0x2e4
    ldrb r8, [r1, r2]
    add sb, r5, r2
    str r0, [sp, #8]
    mla r6, r8, r3, r6
    ldr r0, =0x00004bbc
    ldr r7, =0x00001934
    add r0, r5, r0
    ldrb r11, [sb, #0x2e6]
    ldr r4, =0x00001824
    add r8, r5, #0x274
    mov r3, #0x1c
    mla sb, r11, r3, r8
    add r8, r5, r4
    add r10, r1, r2
    add r7, r5, r7
    str r0, [sp, #0xc]
    bl func_ov002_0205bf64
    mov r4, #0
    mov r0, r0, lsl #0x10
    ldr r1, [r8, #0xb8]
    mov r2, r11, lsr #1
    str r0, [sp, #0x10]
    and r0, r2, #0xff
    str r0, [sp, #0x18]
    ldr r0, [r6, #0x14]
    ands r1, r1, #2
    str r0, [sp, #0x14]
    add r0, r10, #0xa8
    str r0, [sp, #0x1c]
    add r0, r10, #0xac
    str r0, [sp, #0x20]
    movne r0, #1
    moveq r0, r4
    str r4, [sp, #0x24]
    str r4, [sp, #0x28]
    and r11, r0, #0xff
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Lb4504
    ldrb r0, [sb, #2]
    cmp r0, #0xb
    beq Lb43a4
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lb43b4
Lb43a4:
    ldr r0, [sp, #0x1c]
    mov r1, #0
    str r1, [r0]
    mov r4, #1
Lb43b4:
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lb43d8
    cmp r0, #0x20
    beq Lb43d8
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lb43e4
Lb43d8:
    ldr r0, [sp, #0x1c]
    mov r4, #1
    str r4, [r0]
Lb43e4:
    cmp r4, #1
    bne Lb4504
    ldrb r0, [r5, #0x8c]
    cmp r0, #1
    bne Lb4504
    ldr r0, [sp, #8]
    add r0, r5, r0
    ldrb r0, [r0, #0x14a]
    cmp r0, #1
    beq Lb441c
    add r0, r0, #0xfd
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lb4504
Lb441c:
    ldr r1, [sp, #0xc]
    ldr r0, [sp, #8]
    add r0, r1, r0
    ldr r1, =data_ov002_02102070
    ldrb r2, [r0, #4]
    ldr r5, [r1]
    mov r0, #0x158
    add r3, r5, #0x2e4
    mla r4, r2, r0, r3
    ldrb r3, [r4, #2]
    ldrb r2, [r4, #0xd1]
    mov r1, #0x1c
    add r0, r5, #0x274
    mla r0, r3, r1, r0
    cmp r2, #0
    bne Lb44d8
    ldrb r1, [r0, #2]
    cmp r1, #0xb
    beq Lb4478
    add r1, r1, #0xf0
    and r1, r1, #0xff
    cmp r1, #1
    bhi Lb448c
Lb4478:
    ldr r1, [sp, #0x20]
    mov r2, #0
    str r2, [r1]
    mov r1, #1
    str r1, [sp, #0x24]
Lb448c:
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq Lb44c8
    cmp r0, #0x20
    beq Lb44c8
    cmp r0, #3
    beq Lb44c8
    cmp r0, #4
    beq Lb44c8
    cmp r0, #1
    beq Lb44c8
    cmp r0, #2
    beq Lb44c8
    cmp r0, #0x1f
    bne Lb44d8
Lb44c8:
    ldr r0, [sp, #0x20]
    mov r1, #1
    str r1, [sp, #0x24]
    str r1, [r0]
Lb44d8:
    ldr r0, [sp, #0x24]
    cmp r0, #1
    bne Lb4504
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x2c
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb4504:
    ldr r0, [sp, #0x18]
    cmp r0, r11
    addeq sp, sp, #0x2c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lb4540
    cmp r0, #0x20
    beq Lb4540
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lb4748
Lb4540:
    ldr r0, [r10, #4]
    bl func_02034148
    mov r4, r0
    ldr r0, [r10, #8]
    bl func_02034148
    cmp r0, #0x400000
    ble Lb4708
    cmp r4, #0x800000
    bge Lb4634
    cmp r0, #0x800000
    bge Lb4634
    ldrh r1, [r8, #0xaa]
    ldr r0, [r8, #0xbc]
    add r1, r1, #2
    ands r0, r0, #0x9000000
    bne Lb4634
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x20
    beq Lb4634
    cmp r1, #0x40
    bge Lb4634
    cmp r1, #0x11
    ble Lb4634
    mov r0, #0x14
    mul r4, r1, r0
    add r0, r7, r4
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lb4634
    cmp r11, #0
    moveq r3, #1
    mov r2, #0x800000
    add r1, r7, r4
    str r2, [sp]
    mov r0, #0xcb0000
    movne r3, #0
    str r0, [sp, #4]
    and r0, r3, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lb4634
    add r0, r7, r4
    ldr r3, [r6, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r3, r3, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    bl func_02034148
    ldr r1, [sp, #0x14]
    cmp r0, r1
    bgt Lb4634
    add r2, r10, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x28]
    orr r0, r1, #1
    str r0, [r2]
Lb4634:
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lb46f8
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne Lb46f8
    ldr r0, [r6, #8]
    ldr r1, [r8, #0xb8]
    ldr r3, [r10, #0xc]
    ldr r2, [r8, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Lb46f8
    ldrh r4, [r8, #0xac]
    cmp r4, #0x19
    bls Lb46f8
    bl func_02034148
    ldr r1, [sp, #0x14]
    cmp r0, r1
    bgt Lb46f8
    mov r0, #0x14
    mla r0, r4, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lb46f8
    cmp r11, #0
    moveq r1, #1
    ldr r0, [sp, #0x10]
    ldr r2, [sp, #0x10]
    movne r1, #0
    str r0, [sp]
    mov r4, #0x800000
    and r0, r1, #0xff
    add r1, r8, #0x24
    rsb r2, r2, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lb46f8
    add r2, r10, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x28]
    orr r0, r1, #8
    str r0, [r2]
Lb46f8:
    ldr r0, [sp, #0x28]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb4708:
    cmp r4, #0x800000
    bge Lb4748
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne Lb4748
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lb4748
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x2c
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb4748:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}