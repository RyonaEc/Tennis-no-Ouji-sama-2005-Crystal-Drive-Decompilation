#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
extern u32 func_ov002_020f2dc0();
asm void func_ov002_020f2e90(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r11, r0
    mov r0, #0x158
    mul r3, r11, r0
    ldr r1, =data_ov002_02102070
    ldr r8, =data_ov002_020fb544
    ldr r7, [r1]
    ldr r0, =0x00004bbc
    add r2, r7, #0x2e4
    add sb, r7, r3
    add r10, r2, r3
    ldrb r6, [r2, r3]
    ldrb r2, [sb, #0x2e6]
    add r0, r7, r0
    mov r5, #0
    mov r3, #0x34
    str r2, [sp, #8]
    mla r2, r6, r3, r8
    ldr r4, =0x00001824
    str r2, [sp, #0x14]
    add r8, r7, r4
    ldr r1, =0x00001934
    str r0, [sp, #0xc]
    add r0, r7, r1
    str r0, [sp, #0x10]
    add r0, r10, #0xb0
    ldr r2, [sp, #8]
    add r6, r7, #0x274
    mov r3, #0x1c
    mla sb, r2, r3, r6
    str r5, [sp, #0x1c]
    mov r4, r5
    add r6, r10, #0xa8
    str r0, [sp, #0x18]
    bl func_ov002_0205bf64
    mov r0, r0, lsl #0x10
    str r0, [sp, #0x20]
    ldr r0, [sp, #0x14]
    ldr r1, [r8, #0xb8]
    ldr r0, [r0, #0x14]
    str r0, [sp, #0x24]
    ands r0, r1, #1
    beq Lf30ac
    ands r0, r1, #0x10000000
    bne Lf30ac
    ldr r0, [sp, #8]
    mov r0, r0, lsr #1
    and r2, r0, #0xff
    ands r0, r1, #2
    movne r0, #1
    moveq r0, r5
    and r5, r0, #0xff
    cmp r2, r5
    addeq sp, sp, #0x2c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lf2f9c
    cmp r0, #0x20
    beq Lf2f9c
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lf309c
Lf2f9c:
    ldr r0, [r10, #4]
    bl func_02034148
    mov r4, r0
    ldr r0, [r10, #8]
    bl func_02034148
    cmp r4, #0x800000
    bge Lf309c
    cmp r0, #0x400000
    ble Lf309c
    cmp r0, #0x800000
    bge Lf309c
    mov r0, r11
    bl func_ov002_02079790
    cmp r0, #1
    bne Lf309c
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x60000000
    bne Lf309c
    ldr r0, [sp, #0x14]
    ldr r1, [r8, #0xb8]
    ldr r0, [r0, #8]
    ldr r3, [r10, #0xc]
    ldr r2, [r8, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Lf309c
    ldrh r4, [r8, #0xac]
    cmp r4, #0x19
    bls Lf309c
    bl func_02034148
    ldr r1, [sp, #0x24]
    cmp r0, r1
    bgt Lf309c
    ldr r0, [sp, #0x10]
    mov r1, #0x14
    mla r0, r4, r1, r0
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lf309c
    cmp r5, #0
    moveq r1, #1
    ldr r0, [sp, #0x20]
    ldr r2, [sp, #0x20]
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
    bne Lf309c
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x2c
    orr r1, r1, #0x10
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf309c:
    add sp, sp, #0x2c
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf30ac:
    mov r0, r11
    bl func_ov002_020f2dc0
    cmp r0, #1
    addeq sp, sp, #0x2c
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r0, r7, r11
    ldrb r0, [r0, #0x14a]
    cmp r0, #0
    beq Lf31d0
    cmp r0, #1
    beq Lf30ec
    cmp r0, #3
    beq Lf3158
    b Lf3310
Lf30ec:
    ldrb r0, [sb, #2]
    cmp r0, #0xb
    beq Lf3108
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lf3114
Lf3108:
    mov r0, #0
    str r0, [r6]
    mov r5, #1
Lf3114:
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lf3138
    cmp r0, #0x20
    beq Lf3138
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lf3140
Lf3138:
    mov r5, #1
    str r5, [r6]
Lf3140:
    cmp r5, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #1
    streq r0, [r1]
    b Lf3310
Lf3158:
    ldrb r0, [sb, #2]
    cmp r0, #0xb
    beq Lf3174
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lf3184
Lf3174:
    mov r0, #0
    str r0, [r6]
    mov r0, #1
    str r0, [sp, #0x1c]
Lf3184:
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lf31a8
    cmp r0, #0x20
    beq Lf31a8
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lf31b4
Lf31a8:
    mov r0, #1
    str r0, [sp, #0x1c]
    str r0, [r6]
Lf31b4:
    ldr r0, [sp, #0x1c]
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #4
    streq r0, [r1]
    b Lf3310
Lf31d0:
    ldrb r0, [r7, #0x8c]
    cmp r0, #1
    bne Lf3310
    ldrb r0, [sb, #2]
    cmp r0, #0xb
    beq Lf31f8
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lf3204
Lf31f8:
    mov r0, #0
    str r0, [r6]
    mov r4, #1
Lf3204:
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lf3228
    cmp r0, #0x20
    beq Lf3228
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lf3230
Lf3228:
    mov r4, #1
    str r4, [r6]
Lf3230:
    ldr r0, [sp, #0xc]
    ldr r1, =data_ov002_02102070
    add r0, r0, r11
    ldr r2, [r1]
    ldrb r6, [r0, #4]
    add r1, r2, #0x2e4
    mov r0, #0x158
    mla r3, r6, r0, r1
    ldrb r1, [r3, #2]
    add r2, r2, #0x274
    mov r0, #0x1c
    mla r0, r1, r0, r2
    cmp r4, #1
    bne Lf3310
    add r1, r7, r6
    ldrb r1, [r1, #0x14a]
    mov r4, #0
    cmp r1, #2
    bne Lf3310
    ldrb r1, [r3, #0xd1]
    cmp r1, #0
    bne Lf32fc
    ldrb r1, [r0, #2]
    cmp r1, #0xb
    beq Lf32a4
    add r1, r1, #0xf0
    and r1, r1, #0xff
    cmp r1, #1
    bhi Lf32b4
Lf32a4:
    ldr r1, [sp, #0x18]
    mov r2, #0
    str r2, [r1]
    mov r4, #1
Lf32b4:
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq Lf32f0
    cmp r0, #0x20
    beq Lf32f0
    cmp r0, #3
    beq Lf32f0
    cmp r0, #4
    beq Lf32f0
    cmp r0, #1
    beq Lf32f0
    cmp r0, #2
    beq Lf32f0
    cmp r0, #0x1f
    bne Lf32fc
Lf32f0:
    ldr r0, [sp, #0x18]
    mov r4, #1
    str r4, [r0]
Lf32fc:
    cmp r4, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #8
    streq r0, [r1]
Lf3310:
    cmp r5, #1
    beq Lf332c
    ldr r0, [sp, #0x1c]
    cmp r0, #1
    beq Lf332c
    cmp r4, #1
    bne Lf333c
Lf332c:
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf333c:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}