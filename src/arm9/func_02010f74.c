#include "types.h"

extern u8 data_0203bbe8[];
extern u8 data_0203d06c[];
extern u8 data_02042a68[];
extern u32 func_0200fb20();
extern u32 func_0200fb38();
extern u32 func_0200fe7c();
extern u32 func_0200ff30();
extern u32 func_02010150();
asm void func_02010f74(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov sb, r0
    mov r8, #0
    ldr r4, =data_02042a68
    strh r8, [sb]
    ldr r0, [r4, #0x10]
    ldr r0, [r0]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #0x1b
    str r0, [sp, #0x24]
    mov r0, #0x1c
    str r0, [sp, #0x20]
    mov r0, #0x21
    str r0, [sp, #0x1c]
    mov r0, #0x1f
    str r0, [sp, #0x18]
    mov r0, #0x2b
    str r0, [sp, #0x14]
    mov r0, #0x2d
    str r0, [sp, #0x10]
    mov r0, #0x33
    str r0, [sp, #0xc]
    mov r0, #0x32
    ldr r7, =data_0203d06c
    mov r6, r8
    mov r5, r8
    str r8, [sp]
    str r8, [sp, #4]
    str r8, [sp, #0x28]
    str r8, [sp, #0x2c]
    mov r11, #1
    str r0, [sp, #8]
L11008:
    mov r0, r8
    bl func_0200ff30
    cmp r0, #0
    bne L11578
    cmp r8, #0x16
    addls pc, pc, r8, lsl #2
    b L11578
    b L11080
    b L110e4
    b L11124
    b L111c4
    b L111ec
    b L11578
    b L11214
    b L1123c
    b L11578
    b L1127c
    b L112f8
    b L11578
    b L11350
    b L11578
    b L11390
    b L113e8
    b L11578
    b L11578
    b L11578
    b L11448
    b L11578
    b L114bc
    b L114e4
L11080:
    ldr r2, [r4, #0x10]
    ldrb r0, [r2, #0xb]
    cmp r0, #0x1e
    bne L110c4
    add r1, r2, #0x100
    ldrh r1, [r1, #0x40]
    ands r1, r1, #8
    beq L110c4
    ldrb r1, [r2, #0xd4]
    cmp r1, #0x12
    bne L110c4
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L110c4:
    cmp r0, #0x19
    bne L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L110e4:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #3
    bne L11578
    ldrb r0, [r1, #0xd0]
    cmp r0, #7
    bne L11578
    ldrb r0, [r1, #0xd4]
    cmp r0, #0x13
    bne L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L11124:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0xa
    bne L1114c
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L1114c:
    bl func_0200fb38
    mov r10, r0
    ldr r0, [r4, #0x10]
    ldrb r1, [r0, #0xb]
    cmp r1, #0
    bne L111a0
    add r1, r0, #0x100
    ldrh r1, [r1, #0x40]
    ands r1, r1, #0x10
    beq L111a0
    ldrb r1, [r0, #0xd0]
    cmp r1, #0
    orreq r0, r10, #2
    moveq r0, r0, lsl #0x10
    moveq r10, r0, lsr #0x10
    cmp r1, #1
    orreq r0, r10, #4
    moveq r0, r0, lsl #0x10
    moveq r10, r0, lsr #0x10
    mov r0, r10
    bl func_0200fb20
L111a0:
    and r0, r10, #6
    cmp r0, #6
    bne L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L111c4:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x1d
    bne L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L111ec:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0xf
    bne L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L11214:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x15
    bne L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L1123c:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #0x12
    bne L11578
    ldrb r0, [r1, #0xd0]
    cmp r0, #0x38
    beq L11264
    ldrb r0, [r1, #0xd8]
    cmp r0, #0x38
    bne L11578
L11264:
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L1127c:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #0x1f
    bne L11578
    ldr r3, [sp]
    mov r2, r11
L11294:
    add r0, r1, r3
    ldrb r0, [r0, #0xd0]
    mov r10, #0x18
    mla r10, r0, r10, r7
    ldrb r0, [r10, #2]
    cmp r0, #5
    add r0, r3, #1
    and r3, r0, #0xff
    movne r2, r6
    cmp r3, #4
    blo L11294
    ldrb r1, [r1, #0xd4]
    ldr r0, =data_0203bbe8
    add r0, r0, r1, lsl #3
    ldrb r0, [r0, #2]
    cmp r0, #5
    ldrne r2, [sp, #4]
    cmp r2, #0
    beq L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L112f8:
    ldr r0, [sp, #8]
    bl func_02010150
    cmp r0, #0
    beq L11578
    ldr r0, [sp, #0xc]
    bl func_02010150
    cmp r0, #0
    beq L11578
    ldr r0, [sp, #0x10]
    bl func_02010150
    cmp r0, #0
    beq L11578
    ldr r0, [sp, #0x14]
    bl func_02010150
    cmp r0, #0
    beq L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L11350:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #2
    bne L11578
    ldrb r0, [r1, #0xd0]
    cmp r0, #9
    bne L11578
    ldrb r0, [r1, #0xd4]
    cmp r0, #3
    bne L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L11390:
    ldr r0, [sp, #0x18]
    bl func_02010150
    cmp r0, #0
    beq L11578
    ldr r0, [sp, #0x1c]
    bl func_02010150
    cmp r0, #0
    beq L11578
    ldr r0, [sp, #0x20]
    bl func_02010150
    cmp r0, #0
    beq L11578
    ldr r0, [sp, #0x24]
    bl func_02010150
    cmp r0, #0
    beq L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L113e8:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #0x23
    bne L11410
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L11410:
    cmp r0, #6
    bne L11578
    ldrb r0, [r1, #0xd0]
    cmp r0, #0x39
    bne L11578
    ldrb r0, [r1, #0xd4]
    cmp r0, #0
    bne L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L11448:
    ldr r2, [r4, #0x10]
    ldrb r0, [r2, #0xb]
    cmp r0, #0xe
    bne L1149c
    ldrb r1, [r2, #0xd0]
    cmp r1, #7
    bne L11470
    ldrb r0, [r2, #0xd8]
    cmp r0, #5
    beq L11484
L11470:
    ldrb r0, [r2, #0xd8]
    cmp r0, #7
    bne L11578
    cmp r1, #5
    bne L11578
L11484:
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L1149c:
    cmp r0, #0x13
    bne L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L114bc:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x20
    bne L11578
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L114e4:
    ldr r2, [r4, #0x10]
    ldrb r0, [r2, #0xb]
    cmp r0, #0x1c
    bne L1150c
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L11578
L1150c:
    cmp r0, #0x1f
    bne L11578
    ldr r1, [sp, #0x28]
    mov r3, r11
L1151c:
    add r0, r2, r1
    ldrb r0, [r0, #0xd0]
    mov r10, #0x18
    mla r10, r0, r10, r7
    ldrb r0, [r10, #2]
    cmp r0, #6
    add r0, r1, #1
    and r1, r0, #0xff
    movne r3, r5
    cmp r1, #4
    blo L1151c
    ldrb r1, [r2, #0xd4]
    ldr r0, =data_0203bbe8
    add r0, r0, r1, lsl #3
    ldrb r0, [r0, #2]
    cmp r0, #6
    ldrne r3, [sp, #0x2c]
    cmp r3, #0
    ldrneh r1, [sb]
    addne r0, r1, #1
    strneh r0, [sb]
    addne r0, sb, r1, lsl #1
    strneh r8, [r0, #2]
L11578:
    add r0, r8, #1
    and r8, r0, #0xff
    cmp r8, #0x17
    blo L11008
    ldrh r0, [sb]
    mov r4, #0
    cmp r0, #0
    addle sp, sp, #0x34
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
L115a0:
    add r0, sb, r4, lsl #1
    ldrh r0, [r0, #2]
    bl func_0200fe7c
    add r1, r4, #1
    ldrh r0, [sb]
    and r4, r1, #0xff
    cmp r4, r0
    blt L115a0
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}