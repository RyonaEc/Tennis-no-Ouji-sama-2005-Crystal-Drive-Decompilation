#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_020fd288[];
extern u8 data_ov002_02102070[];
extern u32 func_0203447c();
extern u32 func_ov002_0205fe90();
extern u32 func_ov002_02060024();
extern u32 func_ov002_02060038();
extern u32 func_ov002_02084b28();
extern u32 func_ov002_02085728();
extern u32 func_ov002_0208a468();
extern u32 func_ov002_0208c9f4();
asm void func_ov002_0208cf64(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x54
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00004bc4
    ldr r0, [r0]
    add r3, sp, #0x40
    str r0, [sp, #8]
    add r0, r0, r1
    mov r1, #0
    str r1, [r3]
    str r1, [r3, #4]
    ldr r4, =0x00004bbc
    ldr r3, [sp, #8]
    mov r2, #0x388
    str r0, [sp, #4]
    add r10, r3, r4
    bl func_0203447c
    mov r2, #0
L8cfac:
    ldr r0, [sp, #8]
    add r0, r0, r2
    ldrb r0, [r0, #0x94]
    mov r1, r0, lsr #1
    ldr r0, [sp, #4]
    strb r1, [r0, r2]
    add r2, r2, #1
    cmp r2, #4
    blt L8cfac
    ldr r8, [sp, #8]
    ldr r1, =0x000001b6
    mov r0, r8
    mov r5, #0
    ldr r4, =data_ov002_020fb544
    add r7, r0, r1
    mov r11, r5
L8cfec:
    mov sb, r11
    mov r6, r7
L8cff4:
    add r0, r8, sb
    ldrb r1, [r0, #0xc7]
    cmp r1, #0
    beq L8d014
    mov r0, #0x34
    mla r0, r1, r0, r4
    mov r1, r6
    bl func_ov002_02085728
L8d014:
    add sb, sb, #1
    cmp sb, #3
    add r6, r6, #0xc
    blt L8cff4
    add r5, r5, #1
    cmp r5, #2
    add r8, r8, #3
    add r7, r7, #0x24
    blt L8cfec
    bl func_ov002_02060038
    cmp r0, #4
    bge L8d08c
    ldr r1, [sp, #8]
    add r2, r1, r0
    ldrb r1, [r2, #0x90]
    cmp r1, #0
    beq L8d08c
    ldrb r1, [r2, #0x98]
    cmp r1, #0
    bne L8d08c
    ldr r1, [sp, #4]
    add r2, r1, #4
    ldr r1, [r2]
    orr r1, r1, #4
    str r1, [r2]
    ldrb r0, [r10, r0]
    cmp r0, #3
    ldreq r0, [r2]
    orreq r0, r0, #8
    streq r0, [r2]
L8d08c:
    bl func_ov002_02060024
    ldr r1, [sp, #8]
    add r2, r1, r0
    ldrb r1, [r2, #0x90]
    cmp r1, #0
    beq L8d0f4
    ldrb r1, [r2, #0x98]
    cmp r1, #0
    bne L8d0f4
    ldr r1, [sp, #4]
    ldrb r0, [r1, r0]
    cmp r0, #0
    moveq r1, #1
    ldr r0, [sp, #8]
    movne r1, #0
    add r0, r0, r1
    ldrb r0, [r0, #0xc5]
    cmp r0, #1
    beq L8d0e0
    cmp r0, #8
    bne L8d0f4
L8d0e0:
    ldr r0, [sp, #4]
    add r1, r0, #4
    ldr r0, [r1]
    orr r0, r0, #0x10
    str r0, [r1]
L8d0f4:
    ldr r0, [sp, #4]
    mov r5, #0
    mov r3, r5
    add r2, r0, #4
    mov r4, #1
    mov r1, #0x20
L8d10c:
    ldr r0, [sp, #8]
    add r0, r0, r5
    ldrb r0, [r0, #0xc5]
    cmp r0, #3
    beq L8d128
    cmp r0, #0xc
    bne L8d140
L8d128:
    cmp r5, #0
    moveq r6, r4
    ldr r0, [r2]
    movne r6, r3
    orr r0, r0, r1, lsl r6
    str r0, [r2]
L8d140:
    add r5, r5, #1
    cmp r5, #2
    blt L8d10c
    ldr r1, =0xc4653601
    mov r0, #0
    str r1, [sp, #0x48]
    str r1, [sp, #0x4c]
    ldr r2, =0x3b9ac9ff
    add r3, sp, #0x48
L8d164:
    ldr r1, [sp, #8]
    add r4, r1, r0
    ldrb r1, [r4, #0x90]
    cmp r1, #0
    beq L8d1b8
    ldrb r4, [r4, #0x98]
    ldr r1, [sp, #4]
    ldrb r6, [r1, r0]
    cmp r4, #0
    bne L8d1ac
    ldr r1, [sp, #8]
    mov r4, r6, lsl #2
    add r1, r1, r0, lsl #2
    ldr r5, [r1, #0xd4]
    ldr r1, [r3, r6, lsl #2]
    cmp r5, r1
    strgt r5, [r3, r4]
    b L8d1b8
L8d1ac:
    ldrb r1, [r10, r0]
    cmp r1, #2
    strne r2, [r3, r6, lsl #2]
L8d1b8:
    add r0, r0, #1
    cmp r0, #4
    blt L8d164
    ldr r6, =data_ov002_020fd288
    mov r7, #0
    add r5, sp, #0x48
    mov r4, #6
L8d1d4:
    ldr r0, [sp, #8]
    add r0, r0, r7
    ldrb r1, [r0, #0xc5]
    ldr r0, [sp, #8]
    ldrb r0, [r0, #0xf4]
    mla r8, r1, r4, r6
    cmp r0, #0
    beq L8d200
    ldrsh r1, [r8, #2]
    cmp r1, #0
    bne L8d208
L8d200:
    ldrb r0, [r8]
    b L8d21c
L8d208:
    ldr r0, [r5, r7, lsl #2]
    bl _s32_div_f
    ldrb r1, [r8]
    cmp r0, r1
    movgt r0, r1
L8d21c:
    ldr r1, [sp, #4]
    add r1, r1, r7
    add r7, r7, #1
    strb r0, [r1, #0x347]
    cmp r7, #2
    blt L8d1d4
    ldr r0, [sp, #4]
    mov r6, #0
    add r0, r0, #0x100
    mov r1, #0x85
    strh r1, [r0, #0x1a]
    ldr r2, =0x0000018f
    ldr r1, =0x0000018e
    strh r2, [r0, #0x1c]
    strh r1, [r0, #0x1e]
    mov r1, #0x210
    strh r1, [r0, #0x20]
    ldr r0, [sp, #4]
    ldr r2, =0x00000594
    add r0, r0, #0x300
    ldr r1, =0x00004310
    strh r2, [r0, #0x58]
    ldr sb, [sp, #8]
    ldr r8, [sp, #4]
    strh r1, [r0, #0x5a]
    add r10, sp, #0x40
    mov r11, r6
    str r6, [sp, #0x14]
    mov r4, #1
L8d290:
    ldr r0, [sp, #8]
    add r5, r0, r6
    ldrb r2, [r5, #0xc5]
    cmp r2, #0
    beq L8d2d0
    mov r0, r11
    mov r1, r6
    bl func_ov002_0205fe90
    ldrb r2, [r5, #0xc5]
    ldr r1, [sp, #4]
    sub r2, r2, #1
    mov r2, r2, lsl #1
    add r2, r2, #1
    add r1, r1, r6
    add r0, r2, r0
    strb r0, [r1, #0x38]
L8d2d0:
    ldr r5, [sp, #0x14]
L8d2d4:
    add r7, sb, r5
    ldrb r2, [r7, #0xc7]
    cmp r2, #0
    beq L8d318
    mov r0, r4
    mov r1, r6
    bl func_ov002_0205fe90
    ldrb r2, [r7, #0xc7]
    add r1, r8, r5
    sub r2, r2, #1
    mov r2, r2, lsl #1
    add r2, r2, #1
    add r0, r2, r0
    strb r0, [r1, #0x3a]
    ldr r0, [r10, r6, lsl #2]
    add r0, r0, #1
    str r0, [r10, r6, lsl #2]
L8d318:
    add r5, r5, #1
    cmp r5, #3
    blt L8d2d4
    add r6, r6, #1
    cmp r6, #2
    add sb, sb, #3
    add r8, r8, #3
    blt L8d290
    ldr r0, [sp, #4]
    mov r6, #0
    str r0, [sp, #0x10]
    mov r11, r0
    mov r0, #0x67
    str r0, [sp, #0x3c]
    mov r0, #0x3c
    str r0, [sp, #0x30]
    mov r0, #0x28
    str r0, [sp, #0x34]
    mov r0, #0x38
    str r0, [sp, #0x28]
    mov r0, #0x40
    str r0, [sp, #0x2c]
    mvn r0, #0
    str r0, [sp, #0x18]
    mov r0, #0x10
    str r0, [sp, #0x1c]
    mov r0, #0x6f
    ldr r10, [sp, #8]
    mov r8, r6
    mov r4, r6
    str r6, [sp, #0x38]
    str r6, [sp, #0x20]
    str r0, [sp, #0x24]
L8d39c:
    ldr r0, [sp, #4]
    ldr r1, [sp, #0x18]
    add r0, r0, r6
    strb r1, [r0, #0x64]
    ldr r1, [sp, #0x1c]
    add r2, r8, #0xc9
    strb r1, [r0, #0x66]
    ldr r1, [sp, #0x20]
    strb r1, [r0, #0x68]
    ldr r1, [sp, #0x10]
    strh r2, [r1, #0x8a]
    ldr r2, [sp, #0x24]
    strh r2, [r1, #0x8c]
    ldr r1, [sp, #0x20]
    str r1, [sp]
    ldrb r2, [r0, #0x38]
    mov r0, r6
    mov r3, r1
    bl func_ov002_0208c9f4
    add r0, sp, #0x40
    ldr r0, [r0, r6, lsl #2]
    ldr r5, [sp, #0x38]
    cmp r0, #2
    ldreq r0, [sp, #0x2c]
    ldreq sb, [sp, #0x28]
    streq r0, [sp, #0xc]
    ldrne r0, [sp, #0x34]
    ldrne sb, [sp, #0x30]
    ldr r7, [sp, #0x10]
    strne r0, [sp, #0xc]
L8d414:
    add r0, r10, r5
    ldrb r0, [r0, #0xc7]
    cmp r0, #0
    beq L8d458
    str r4, [sp]
    add r2, r11, r5
    ldrb r2, [r2, #0x3a]
    mov r0, r6
    add r1, r5, #1
    mov r3, r4
    bl func_ov002_0208c9f4
    add r0, sb, r8
    strh r0, [r7, #0x90]
    ldr r0, [sp, #0x3c]
    strh r0, [r7, #0x92]
    ldr r0, [sp, #0xc]
    add sb, sb, r0
L8d458:
    add r7, r7, #6
    add r5, r5, #1
    cmp r5, #3
    blt L8d414
    ldr r0, [sp, #0x10]
    add r6, r6, #1
    add r0, r0, #0x18
    add r8, r8, #0x100
    str r0, [sp, #0x10]
    add r10, r10, #3
    add r11, r11, #3
    cmp r6, #2
    blt L8d39c
    mov r1, #0
L8d490:
    ldr r0, [sp, #8]
    add r0, r0, r1
    ldrb r0, [r0, #0x94]
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L8d4e4
    b L8d4b8
    b L8d4c4
    b L8d4dc
    b L8d4d0
L8d4b8:
    ldr r0, [sp, #4]
    strb r1, [r0, #0x129]
    b L8d4e4
L8d4c4:
    ldr r0, [sp, #4]
    strb r1, [r0, #0x12a]
    b L8d4e4
L8d4d0:
    ldr r0, [sp, #4]
    strb r1, [r0, #0x12b]
    b L8d4e4
L8d4dc:
    ldr r0, [sp, #4]
    strb r1, [r0, #0x12c]
L8d4e4:
    add r1, r1, #1
    cmp r1, #4
    blt L8d490
    bl func_ov002_0208a468
    bl func_ov002_02084b28
    ldr r0, [sp, #4]
    mov r1, #1
    strb r1, [r0, #0x35d]
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}