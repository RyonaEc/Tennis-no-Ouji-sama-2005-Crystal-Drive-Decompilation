#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_0209bcc4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r1, #0x158
    mul r1, r0, r1
    ldr r2, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r6, [r2]
    ldr r8, =data_ov002_020fb544
    add r0, r6, #0x2e4
    add r4, r6, r1
    ldr r7, =0x00001934
    ldrb r5, [r0, r1]
    mov r2, #0x34
    ldrb r4, [r4, #0x2e6]
    mla sb, r5, r2, r8
    ldr r3, =0x00001824
    add r5, r6, #0x274
    mov r2, #0x1c
    mla r5, r4, r2, r5
    add r8, r6, r3
    add r10, r0, r1
    add r7, r6, r7
    bl func_ov002_0205bf64
    mov r2, r4, lsr #1
    mov r4, r0, lsl #0x10
    and r0, r2, #0xff
    ldr r1, [r8, #0xb8]
    str r0, [sp, #0xc]
    ands r0, r1, #2
    ldr r0, [sb, #0x14]
    mov r11, #0
    str r0, [sp, #0x10]
    movne r1, #1
    ldrb r0, [r5, #2]
    moveq r1, r11
    and r5, r1, #0xff
    cmp r0, #0
    beq L9bd8c
    cmp r0, #0x20
    beq L9bd8c
    cmp r0, #3
    beq L9bd8c
    cmp r0, #4
    beq L9bd8c
    cmp r0, #1
    beq L9bd8c
    cmp r0, #2
    beq L9bd8c
    cmp r0, #0x1f
    bne L9c1e0
L9bd8c:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x14]
    ldr r0, [r10, #8]
    bl func_02034148
    cmp r0, #0x400000
    bge L9bfd8
    bl func_ov002_0207a93c
    cmp r0, #0
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r11, #1
    orreq r0, r0, #8
    streq r0, [r1]
    ldr r0, [sp, #0xc]
    cmp r0, r5
    addeq sp, sp, #0x1c
    moveq r0, r11
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne L9be90
    ldr r0, [sb, #8]
    ldr r1, [r8, #0xb8]
    ldr r3, [r10, #0xc]
    ldr r2, [r8, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq L9be90
    ldrh r6, [r8, #0xac]
    cmp r6, #0xc
    bls L9be90
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt L9be90
    mov r0, #0x14
    mla r0, r6, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L9be90
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x24
    rsb r2, r4, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L9be90
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9be90:
    ldr r1, [r8, #0xb8]
    ands r0, r1, #0x40000000
    beq L9bfc8
    ands r0, r1, #0x100
    beq L9bf30
    ldrh r1, [r8, #0xb0]
    cmp r1, #0x16
    bls L9bf30
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L9bf30
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x3c
    rsb r2, r4, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L9bf30
    ldrh r1, [r8, #0xb0]
    add r0, r8, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9bf30:
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x200
    beq L9bfc8
    ldrh r1, [r8, #0xb2]
    cmp r1, #0x16
    bls L9bfc8
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L9bfc8
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r5, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x48
    rsb r2, r4, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L9bfc8
    ldrh r1, [r8, #0xb2]
    add r0, r8, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9bfc8:
    add sp, sp, #0x1c
    mov r0, r11
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9bfd8:
    ldr r1, [sp, #0x14]
    cmp r1, #0x800000
    bge L9c104
    cmp r0, #0x800000
    bge L9c104
    ldrb r0, [r6, #0x8c]
    cmp r0, #1
    bne L9c028
    bl func_ov002_0207a93c
    cmp r0, #0
    bne L9c028
    ldr r0, [sp, #8]
    add r0, r6, r0, lsl #2
    ldr r0, [r0, #0x54]
    ands r0, r0, #8
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r11, #1
    orreq r0, r0, #0x10
    streq r0, [r1]
L9c028:
    ldr r0, [sp, #0xc]
    cmp r0, r5
    beq L9c104
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne L9c104
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x60000000
    bne L9c104
    ldrh r1, [r8, #0xaa]
    ldr r0, [r8, #0xb8]
    add r1, r1, #0xa
    ands r0, r0, #0x20
    beq L9c104
    cmp r1, #0x40
    bge L9c104
    cmp r1, #0x1a
    ble L9c104
    mov r0, #0x14
    mul r6, r1, r0
    add r0, r7, r6
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L9c104
    cmp r5, #0
    moveq r3, #1
    mov r2, #0x800000
    add r1, r7, r6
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
    bne L9c104
    add r0, r7, r6
    ldr r3, [sb, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r3, r3, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    addle r1, r10, #0xd4
    ldrle r0, [r1]
    movle r11, #1
    orrle r0, r0, #0x20
    strle r0, [r1]
L9c104:
    ldr r0, [sp, #0xc]
    cmp r0, r5
    addeq sp, sp, #0x1c
    moveq r0, r11
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x48000000
    bne L9c1d0
    ldr r0, [sb, #8]
    ldr r1, [r8, #0xb8]
    ldr r3, [r10, #0xc]
    ldr r2, [r8, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq L9c1d0
    ldrh r6, [r8, #0xac]
    cmp r6, #0xc
    bls L9c1d0
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt L9c1d0
    mov r0, #0x14
    mla r0, r6, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L9c1d0
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r5, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x24
    rsb r2, r4, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L9c1d0
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9c1d0:
    add sp, sp, #0x1c
    mov r0, r11
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9c1e0:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}