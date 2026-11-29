#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020cdc44(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r1, [r3]
    ldr r7, =data_ov002_020fb544
    add r0, r1, #0x2e4
    add r4, r1, r2
    ldrb r8, [r0, r2]
    mov r3, #0x34
    ldr r5, =0x00001824
    mla r7, r8, r3, r7
    add sb, r1, r5
    ldrb r4, [r4, #0x2e6]
    add r8, r1, #0x274
    mov r3, #0x1c
    mla r3, r4, r3, r8
    ldr r6, =0x00001934
    str r3, [sp, #0xc]
    add r10, r0, r2
    add r8, r1, r6
    mov r5, #0
    bl func_ov002_0205bf64
    mov r1, r4, lsr #1
    ldr r11, [sb, #0xb8]
    mov r4, r0, lsl #0x10
    ands r0, r11, #2
    ldr r0, [r7, #0x14]
    and r1, r1, #0xff
    str r0, [sp, #0x10]
    movne r0, #1
    moveq r0, r5
    and r6, r0, #0xff
    cmp r1, r6
    addeq sp, sp, #0x1c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0xc]
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq Lcdd0c
    cmp r0, #0x20
    beq Lcdd0c
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lcdf70
Lcdd0c:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x14]
    ldr r0, [r10, #8]
    bl func_02034148
    cmp r0, #0x800000
    bge Lcde6c
    cmp r0, #0x400000
    bge Lcdd68
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lcdf70
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Lcdf70
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcdd68:
    ldr r0, [sp, #0x14]
    cmp r0, #0x800000
    bge Lcdf70
    ldrh r1, [sb, #0xaa]
    ands r0, r11, #0x20
    add r1, r1, #8
    beq Lcddf8
    cmp r1, #0x40
    bge Lcddf8
    cmp r1, #0x18
    ble Lcddf8
    mov r0, #0x14
    mul r3, r1, r0
    add r0, r8, r3
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lcddf8
    cmp r6, #0
    add r1, r8, r3
    moveq r0, #1
    movne r0, #0
    mov r2, #0x800000
    str r2, [sp]
    mov r4, #0xcb0000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #1
    streq r0, [r1]
Lcddf8:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lcde5c
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Lcde5c
    add r2, r10, #0xd4
    ldr r1, [r2]
    ldr r0, [sp, #8]
    orr r1, r1, #4
    str r1, [r2]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lcde58
    ldrb r1, [r10, #0x80]
    mov r0, #0x14
    mla r0, r1, r0, r8
    ldr r0, [r0, #8]
    bl func_ov002_0207976c
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #0x40
    streq r0, [r1]
Lcde58:
    mov r5, #1
Lcde5c:
    add sp, sp, #0x1c
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcde6c:
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Lcdf38
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lcdea0
    ldrb r0, [r10, #0x7c]
    cmp r0, #0
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #8
    streq r0, [r1]
Lcdea0:
    ldr r0, [r7, #8]
    ldr r1, [sb, #0xb8]
    ldr r3, [r10, #0xc]
    ldr r2, [sb, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Lcdf38
    ldrh r7, [sb, #0xac]
    cmp r7, #0x15
    bls Lcdf38
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Lcdf38
    mov r0, #0x14
    mla r0, r7, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lcdf38
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r6, #0x400000
    and r0, r0, #0xff
    add r1, sb, #0x24
    rsb r2, r4, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #0x10
    streq r0, [r1]
Lcdf38:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lcdf60
    ldrb r0, [r10, #0x7c]
    cmp r0, #0
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #0x20
    streq r0, [r1]
Lcdf60:
    add sp, sp, #0x1c
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcdf70:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}