#include "types.h"

extern u8 data_ov002_020fdca4[];
extern u8 data_ov002_020fdcb4[];
extern u8 data_ov002_020fdcbc[];
extern u8 data_ov002_020fdccc[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_020848a0();
asm void func_ov002_02081180(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r0, =data_ov002_02102070
    add r2, sp, #0xc
    ldr r1, [r0]
    mov r3, #0
    str r3, [r2]
    str r3, [r2, #4]
    add r0, sp, #0x14
    str r3, [r0]
    str r3, [r0, #4]
    ldr r6, =data_ov002_020fdcb4
    ldr r5, =data_ov002_020fdcbc
    ldr r0, [r6]
    ldr sb, [r6, #4]
    ldr r4, =data_ov002_020fdca4
    ldr r8, [r5]
    ldr r7, [r5, #4]
    ldr r6, [r4]
    ldr r5, [r4, #4]
    ldr r3, =data_ov002_020fdccc
    ldr r2, =0x00003654
    ldr r4, [r3]
    ldr r3, [r3, #4]
    str r4, [sp, #0x34]
    str r0, [sp, #0x1c]
    str sb, [sp, #0x20]
    str r8, [sp, #0x24]
    str r7, [sp, #0x28]
    str r6, [sp, #0x2c]
    str r5, [sp, #0x30]
    str r3, [sp, #0x38]
    add r4, r1, r2
    bl func_ov002_020848a0
    add r7, r0, #0x110
    mov r0, #0x400
    ldr sb, =0x000003ff
    mov r5, r4
    mov r6, #0
    add r2, sp, #0x1c
    mov r3, #0xe3
    rsb r8, r0, #0
L81228:
    add r10, r4, r6
    ldrb r0, [r10, #0x30]
    cmp r0, #0
    streqb r3, [r7]
    beq L8126c
    ldr r0, [r2, r6, lsl #2]
    add r1, r7, #4
    strb r0, [r7]
    ldrb r10, [r10, #0x30]
    ldrh r0, [r1]
    sub r10, r10, #1
    add r10, r5, r10, lsl #1
    ldrh r10, [r10, #0x34]
    and r11, r0, r8
    and r0, r10, sb
    orr r0, r11, r0
    strh r0, [r1]
L8126c:
    add r6, r6, #1
    cmp r6, #2
    add r5, r5, #6
    add r7, r7, #8
    blt L81228
    bl func_ov002_020848a0
    ldrb r5, [r4, #8]
    ldr r2, =0x2aaaaaab
    ldr r3, =0x00000006
    smull r1, r6, r2, r5
    add r6, r6, r5, lsr #31
    smull r1, r2, r3, r6
    sub r6, r5, r1
    cmp r6, #3
    add r5, r0, #0x138
    bge L81300
    mov r0, #0
    add r7, sp, #0xc
    add r1, sp, #0x14
    mov r8, #5
    mov r2, #6
L812c0:
    add r6, r4, r0, lsl #2
    ldr r3, [r6, #0x40]
    mov sb, r0, lsl #2
    cmp r3, #0
    bne L812f4
    ldrsh r3, [r6, #2]
    mov r6, r0, lsl #2
    cmp r3, #0x64
    streq r8, [r7, sb]
    add r3, r4, r0, lsl #2
    ldrsh r3, [r3, #0x2a]
    cmp r3, #0x64
    streq r2, [r1, r6]
L812f4:
    add r0, r0, #1
    cmp r0, #2
    blt L812c0
L81300:
    mov lr, #0
    mvn r8, #0
    add r2, sp, #0xc
    str lr, [sp, #8]
    str lr, [sp]
    mov r1, #0xe3
    mov r0, #1
    str r0, [sp, #4]
L81320:
    add r0, r4, lr, lsl #2
    ldrsh r6, [r0, #2]
    mov r3, #0x3a
    mov r0, lr, lsl #2
    smulbb sb, r6, r3
    ldr r6, =0x51eb851f
    smull r7, r3, r6, sb
    mov r6, sb, lsr #0x1f
    mov r3, r3, asr #5
    add r3, r6, r3
    mov r6, r3, asr #3
    add r6, r3, r6, lsr #28
    mov r10, r6, asr #4
    sub r12, r3, r10, lsl #4
    cmp r10, #0
    ldr sb, [sp]
    ble L813b0
    add r3, sp, #0x24
    ldr r6, [r3, r0]
    mov r7, sb
L81370:
    add r0, r6, r7, lsl #4
    strb r0, [r5]
    add r3, r5, #4
    ldrh r0, [r3]
    ldr r11, [r2, lr, lsl #2]
    add r7, r7, r8
    bic r0, r0, #0xf000
    mov r11, r11, lsl #0x10
    mov r11, r11, lsr #0x10
    and r11, r11, #0xf
    orr r0, r0, r11, lsl #12
    strh r0, [r3]
    add sb, sb, #1
    cmp sb, r10
    add r5, r5, #8
    blt L81370
L813b0:
    add r0, sp, #0x24
    ldr r3, [r0, lr, lsl #2]
    sub r0, r10, #1
    add r0, r12, r0, lsl #4
    mla r0, r8, r0, r3
    strb r0, [r5]
    add r0, r5, #4
    ldr r6, [r2, lr, lsl #2]
    ldrh r7, [r0]
    mov r6, r6, lsl #0x10
    mov r6, r6, lsr #0x10
    add r3, r10, #1
    bic r7, r7, #0xf000
    and r6, r6, #0xf
    orr r6, r7, r6, lsl #12
    cmp r3, #4
    add r5, r5, #8
    strh r6, [r0]
    bge L81410
L813fc:
    strb r1, [r5]
    add r3, r3, #1
    cmp r3, #4
    add r5, r5, #8
    blt L813fc
L81410:
    add r0, r4, lr, lsl #2
    ldrsh r6, [r0, #0x2a]
    mov r3, #0x2c
    smulbb sb, r6, r3
    ldr r6, =0x51eb851f
    smull r7, r3, r6, sb
    mov r6, sb, lsr #0x1f
    mov r3, r3, asr #5
    add r3, r6, r3
    mov r6, r3, asr #3
    add r6, r3, r6, lsr #28
    movs r12, r6, asr #4
    sub r11, r3, r12, lsl #4
    bne L8145c
    cmp r11, #0
    bne L8145c
    ldr r0, [r0, #0x28]
    cmp r0, #0
    ldrgt r11, [sp, #4]
L8145c:
    cmp r12, #0
    ldr r3, [sp, #8]
    ble L814b8
    add r0, sp, #0x2c
    ldr r6, [r0, lr, lsl #2]
    mov r7, r3
L81474:
    add r0, r6, r7, lsl #4
    strb r0, [r5]
    add r0, r5, #4
    add sb, sp, #0x14
    ldr sb, [sb, lr, lsl #2]
    ldrh r10, [r0]
    mov sb, sb, lsl #0x10
    mov sb, sb, lsr #0x10
    add r3, r3, #1
    bic r10, r10, #0xf000
    and sb, sb, #0xf
    orr sb, r10, sb, lsl #12
    add r7, r7, r8
    strh sb, [r0]
    cmp r3, r12
    add r5, r5, #8
    blt L81474
L814b8:
    add r0, sp, #0x2c
    ldr r3, [r0, lr, lsl #2]
    sub r0, r12, #1
    add r0, r11, r0, lsl #4
    mla r0, r8, r0, r3
    strb r0, [r5]
    add r0, r5, #4
    add r6, sp, #0x14
    ldr r6, [r6, lr, lsl #2]
    ldrh r7, [r0]
    mov r6, r6, lsl #0x10
    mov r6, r6, lsr #0x10
    add r3, r12, #1
    bic r7, r7, #0xf000
    and r6, r6, #0xf
    orr r6, r7, r6, lsl #12
    cmp r3, #3
    add r5, r5, #8
    strh r6, [r0]
    bge L8151c
L81508:
    strb r1, [r5]
    add r3, r3, #1
    cmp r3, #3
    add r5, r5, #8
    blt L81508
L8151c:
    add lr, lr, #1
    cmp lr, #2
    add r8, r8, #2
    blt L81320
    bl func_ov002_020848a0
    add r6, r0, #0x100
    mov r5, #0
    add r2, sp, #0x34
    mov r0, #0xe3
L81540:
    add r3, r4, r5, lsl #2
    ldrsh r1, [r3, #0x2a]
    cmp r1, #0x64
    beq L8155c
    ldr r1, [r3, #0x40]
    cmp r1, #0
    ble L81568
L8155c:
    ldr r1, [r2, r5, lsl #2]
    strb r1, [r6]
    b L8156c
L81568:
    strb r0, [r6]
L8156c:
    add r5, r5, #1
    cmp r5, #2
    add r6, r6, #8
    blt L81540
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}