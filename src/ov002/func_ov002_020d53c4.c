#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020d53c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    ldr sb, =data_ov002_020fb544
    ldr r6, [r3]
    mov r3, #0x34
    add r1, r6, #0x2e4
    add r4, r6, r2
    ldrb r8, [r1, r2]
    ldrb r4, [r4, #0x2e6]
    str r0, [sp, #8]
    mla r11, r8, r3, sb
    ldr r7, =0x00001934
    add r8, r6, #0x274
    mov r3, #0x1c
    mla r3, r4, r3, r8
    ldr r5, =0x00001824
    ldr r0, =0x000036ac
    add r8, r6, r5
    str r3, [sp, #0xc]
    add sb, r1, r2
    add r7, r6, r7
    add r5, r6, r0
    bl func_ov002_0205bf64
    ldr r0, [r8, #0xb8]
    str r0, [sp, #0x20]
    mov r0, r4, lsr #1
    and r10, r0, #0xff
    ldr r0, [sp, #0x20]
    mov r4, #0
    ands r0, r0, #2
    ldr r0, [r11, #0x14]
    str r4, [sp, #0x1c]
    str r0, [sp, #0x10]
    movne r0, #1
    moveq r0, r4
    and r0, r0, #0xff
    str r0, [sp, #0x14]
    ldr r0, [sp, #0xc]
    ldrb r0, [r0, #2]
    cmp r0, #0xb
    beq Ld5484
    add r1, r0, #0xf0
    and r1, r1, #0xff
    cmp r1, #1
    bhi Ld54f0
Ld5484:
    mov r1, r10
    ldrb r2, [r6, #0x10b]
    mov r3, r2, lsr #0x1f
    rsb r2, r3, r2, lsl #31
    add r2, r3, r2, ror #31
    cmp r2, #1
    bne Ld54ac
    cmp r10, #0
    moveq r1, #1
    movne r1, #0
Ld54ac:
    cmp r1, #0
    moveq r3, #1
    add r1, r5, r1
    movne r3, #0
    ldrb r2, [r1, #5]
    add r1, r5, r3
    ldrb r1, [r1, #5]
    cmp r2, r1
    bhi Ld54f0
    add r2, sb, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld54f0:
    ldr r1, [sp, #0x14]
    cmp r10, r1
    addeq sp, sp, #0x24
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r0, #0
    beq Ld5540
    cmp r0, #0x20
    beq Ld5540
    cmp r0, #3
    beq Ld5540
    cmp r0, #4
    beq Ld5540
    cmp r0, #1
    beq Ld5540
    cmp r0, #2
    beq Ld5540
    cmp r0, #0x1f
    bne Ld576c
Ld5540:
    ldr r0, [sb, #4]
    bl func_02034148
    str r0, [sp, #0x18]
    ldr r0, [sb, #8]
    bl func_02034148
    ldrb r1, [r6, #0x10b]
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #31
    add r1, r2, r1, ror #31
    cmp r1, #1
    bne Ld5578
    cmp r10, #0
    moveq r10, #1
    movne r10, #0
Ld5578:
    ldrb r1, [r5, #9]
    cmp r1, #0
    bne Ld55c4
    ldrb r1, [r5, #2]
    cmp r1, #0
    bne Ld55b0
    cmp r10, #0
    moveq r1, #1
    movne r1, #0
    ldrb r2, [r5, r10]
    ldrb r1, [r5, r1]
    cmp r2, r1
    movls r4, #1
    b Ld55e8
Ld55b0:
    add r1, r5, r10
    ldrb r1, [r1, #3]
    cmp r1, #1
    movne r4, #1
    b Ld55e8
Ld55c4:
    cmp r10, #0
    moveq r1, #1
    movne r1, #0
    add r2, r5, r10, lsl #2
    add r1, r5, r1, lsl #2
    ldr r2, [r2, #0xc]
    ldr r1, [r1, #0xc]
    cmp r2, r1
    movle r4, #1
Ld55e8:
    cmp r0, #0x800000
    ble Ld56cc
    cmp r4, #1
    bne Ld576c
    ldrh r1, [r8, #0xaa]
    ldr r0, [r8, #0xd0]
    cmp r0, #0
    add r1, r1, #2
    beq Ld576c
    ldr r0, [sp, #0x20]
    ands r0, r0, #0x20
    beq Ld576c
    cmp r1, #0x40
    bge Ld576c
    cmp r1, #0x11
    ble Ld576c
    mov r0, #0x14
    mul r4, r1, r0
    add r0, r7, r4
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld576c
    ldr r0, [sp, #0x14]
    mov r2, #0x800000
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    add r1, r7, r4
    str r2, [sp]
    mov r5, #0xcb0000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ld576c
    add r0, r7, r4
    ldr r3, [r11, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [sb, #0xc]
    add r0, r3, r3, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Ld576c
    add r2, sb, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld56cc:
    cmp r0, #0x400000
    ble Ld576c
    ldr r0, [sp, #0x18]
    cmp r0, #0x800000
    bge Ld576c
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Ld576c
    cmp r4, #1
    bne Ld570c
    add r2, sb, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x1c]
    orr r0, r1, #4
    str r0, [r2]
Ld570c:
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne Ld575c
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Ld575c
    ldrb r1, [sb, #0x80]
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #8]
    bl func_ov002_0207976c
    cmp r0, #1
    bne Ld575c
    add r2, sb, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x1c]
    orr r0, r1, #8
    str r0, [r2]
Ld575c:
    ldr r0, [sp, #0x1c]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld576c:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}