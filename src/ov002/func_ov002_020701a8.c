#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02100a80[];
extern u8 data_ov002_02100a84[];
extern u8 data_ov002_02100a88[];
extern u8 data_ov002_02100a8c[];
extern u8 data_ov002_02100a90[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c918();
extern u32 func_ov002_0204cb44();
extern u32 func_ov002_0204d488();
extern u32 func_ov002_0204da1c();
extern u32 func_ov002_0204db24();
extern u32 func_ov002_0204e004();
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_02068438();
asm void func_ov002_020701a8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x7c
    ldr r1, =data_ov002_02102070
    mov r4, r0
    ldr r2, [r1]
    ldrb r1, [r4, #5]
    add r3, r2, #0x2e4
    mov r0, #0x158
    mla r10, r1, r0, r3
    ldrb r1, [r10, #2]
    add r7, r2, #0x274
    mov r3, #0x1c
    mla r8, r1, r3, r7
    ldr r5, =0x00001e6c
    ldrb r0, [r4, #3]
    ldrb r6, [r10, #0xd1]
    add r7, r2, r5
    ldr r3, =0x00000584
    cmp r6, #0
    add r2, r7, r3
    mov sb, r0, lsl #0xa
    add r2, r2, r0
    moveq r0, #0
    streqb r0, [r2]
    add r5, r4, #0x10
    add r6, sb, #0x10c0
    mov r11, r1, lsl #5
    addeq sp, sp, #0x7c
    streqh r0, [r4]
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r3, [r10, #0x43]
    cmp r3, #0x35
    bgt L7025c
    cmp r3, #0x35
    bge L70270
    cmp r3, #2
    bgt L70274
    cmp r3, #1
    blt L70274
    cmp r3, #1
    beq L70268
    cmp r3, #2
    moveq r3, #1
    b L70274
L7025c:
    cmp r3, #0x36
    moveq r3, #0x35
    b L70274
L70268:
    mov r3, #2
    b L70274
L70270:
    mov r3, #0x36
L70274:
    ldrb r1, [r8]
    mov r0, #0x30
    ldrb r2, [r4, #7]
    mul r12, r1, r0
    ldr r0, =data_ov002_02100a80
    mov r1, r3, lsl #2
    ldr sb, [r0, r12]
    ldr r8, =data_ov002_02100a84
    ldrh sb, [sb, r1]
    ldrh r0, [r10, #0x44]
    ldr r8, [r8, r12]
    ldr r1, =data_ov002_02100a88
    add sb, sb, r0
    mov sb, sb, lsl #2
    ldrh sb, [r8, sb]
    ldr lr, =data_ov002_02100a8c
    cmp r3, r2
    ldr r2, =data_ov002_02100a90
    ldr r1, [r1, r12]
    mov r8, sb, lsl #2
    ldrh r8, [r1, r8]
    ldr lr, [lr, r12]
    ldr r2, [r2, r12]
    add sb, r1, sb, lsl #2
    add r8, lr, r8, lsl #4
    bne L702e8
    ldrh r1, [r5]
    cmp r0, r1
    beq L702fc
L702e8:
    ldrh r0, [r4]
    orr r0, r0, #2
    strh r0, [r4]
    ldrh r0, [r10, #0x44]
    strh r0, [r5]
L702fc:
    strb r3, [r4, #7]
    ldrh r0, [r4]
    ands r1, r0, #2
    beq L70324
    bic r12, r0, #2
    mov r0, sb
    mov r1, r8
    mov r3, r6
    strh r12, [r4]
    bl func_ov002_0204cb44
L70324:
    ldr r1, [r5, #4]
    add r0, sp, #0x34
    str r1, [sp, #0x34]
    ldr r2, [r10, #8]
    add r1, sp, #0x24
    str r2, [sp, #0x38]
    ldr r2, [r10, #0xc]
    str r2, [sp, #0x3c]
    bl func_ov002_0204f808
    add r0, sp, #0x34
    add r1, sp, #0x22
    add r2, sp, #0x20
    bl func_ov002_0204f7c4
    str r6, [sp]
    str r11, [sp, #4]
    str r11, [sp, #8]
    ldrsh r0, [r10, #0x40]
    mov r2, #0
    mov r1, #0x1f
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp, #0xc]
    str r2, [sp, #0x10]
    str r1, [sp, #0x14]
    ldrsh r3, [sp, #0x24]
    ldrsh r2, [r10, #0x46]
    ldrsh r5, [sp, #0x26]
    mov r3, r3, lsl #1
    sub r2, r3, r2
    ldrsh r3, [sp, #0x28]
    mov r2, r2, lsl #0x10
    mov r0, sb
    sub r3, r5, r3
    mov r3, r3, lsl #0x10
    mov r1, r8
    mov r2, r2, lsr #0x10
    mov r3, r3, lsr #0x10
    bl func_ov002_0204c918
    ldrb r0, [r4, #5]
    ldrb r1, [r7, #5]
    cmp r1, r0
    bne L7047c
    ldrb r0, [r7, #6]
    subs r5, r0, #1
    bmi L7047c
    mov r0, #6
    mla r4, r5, r0, r7
    mov r0, #0xe0
    str r0, [sp, #0x18]
    mov r0, #0
    str r0, [sp, #0x1c]
L703f4:
    ldrb r1, [r7, #6]
    mov r0, #0x1e
    sub r2, r1, r5
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x18]
    str r6, [sp]
    str r1, [sp, #4]
    str r1, [sp, #8]
    ldrsh r2, [r10, #0x40]
    mov r1, r8
    sub r2, r2, #2
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    str r2, [sp, #0xc]
    ldr r2, [sp, #0x1c]
    str r2, [sp, #0x10]
    str r0, [sp, #0x14]
    ldrsh r12, [sp, #0x24]
    ldrsh r2, [r4, #8]
    ldrsh r3, [r4, #0xa]
    mov r12, r12, lsl #1
    sub r2, r12, r2
    ldrsh r12, [r4, #0xc]
    mov r2, r2, lsl #0x10
    mov r0, sb
    sub r3, r3, r12
    mov r3, r3, lsl #0x10
    mov r2, r2, lsr #0x10
    mov r3, r3, lsr #0x10
    bl func_ov002_0204c918
    sub r4, r4, #6
    subs r5, r5, #1
    bpl L703f4
L7047c:
    add r0, sp, #0x40
    mov r1, #0
    bl func_ov002_0204da1c
    add r0, sp, #0x2c
    mov r1, #1
    bl func_ov002_0204da1c
    add r0, sp, #0x60
    mov r1, #3
    bl func_ov002_0204da1c
    bl func_ov002_0204d488
    strh r0, [sp, #0x42]
    bl func_ov002_0204e004
    cmp r0, #1
    bne L7050c
    mov r1, #0x1000
    mov r2, #0
    ldr r5, =0x00007fff
    rsb r0, r1, #0
    mov r4, #0xa
    ldrsh r3, [sp, #0x24]
    strh r5, [sp, #0x50]
    strb r4, [sp, #0x52]
    strb r2, [sp, #0x53]
    strh r2, [sp, #0x6c]
    str r1, [sp, #0x70]
    str r0, [sp, #0x74]
    ldrsh r1, [sp, #0x26]
    ldrsh r0, [sp, #0x28]
    ldrsh r2, [r10, #0x46]
    mov r3, r3, lsl #1
    add r0, r1, r0
    sub r1, r3, r2
    sub r0, r0, #1
    strh r1, [sp, #0x68]
    strh r0, [sp, #0x6a]
    b L70564
L7050c:
    mov r0, #0
    strh r0, [sp, #0x50]
    bl func_ov002_02068438
    ldr r4, =0x0000071c
    ldr r1, =0xfffff99a
    mov r5, #0
    mov r2, #0x1000
    ldrsh r3, [sp, #0x24]
    strb r0, [sp, #0x52]
    strb r5, [sp, #0x53]
    strh r4, [sp, #0x6c]
    str r2, [sp, #0x70]
    str r1, [sp, #0x74]
    ldrsh r1, [sp, #0x26]
    ldrsh r0, [sp, #0x28]
    ldrsh r2, [r10, #0x46]
    mov r3, r3, lsl #1
    sub r0, r1, r0
    sub r1, r3, r2
    sub r0, r0, #1
    strh r1, [sp, #0x68]
    strh r0, [sp, #0x6a]
L70564:
    add r0, sp, #0x2c
    mov r7, #0
    bl func_ov002_0204db24
    ldrh r0, [sb, #2]
    mov r5, r7
    cmp r0, #0
    ble L7060c
    add r10, sp, #0x40
    mov r4, #8
L70588:
    ldrb r0, [r8, #0xc]
    ands r0, r0, #4
    bne L705f0
    ldrsh r2, [r8, #8]
    mov r0, r10
    add r1, r6, r7
    strh r2, [sp, #0x48]
    ldrsh r2, [r8, #0xa]
    strh r2, [sp, #0x4a]
    ldrb r2, [r8, #0xe]
    mov r2, r4, lsl r2
    strh r2, [sp, #0x4c]
    ldrb r2, [r8, #0xf]
    mov r2, r4, lsl r2
    strh r2, [sp, #0x4e]
    ldrb r2, [r8, #0xc]
    strb r2, [sp, #0x54]
    ldrb r2, [r8, #0xd]
    strb r2, [sp, #0x55]
    ldrb r2, [r8, #0xe]
    strb r2, [sp, #0x56]
    ldrb r2, [r8, #0xf]
    strb r2, [sp, #0x57]
    str r1, [sp, #0x58]
    str r11, [sp, #0x5c]
    bl func_ov002_0204db24
L705f0:
    ldrh r0, [sb, #2]
    ldr r1, [r8, #4]
    add r5, r5, #1
    cmp r5, r0
    add r7, r7, r1
    add r8, r8, #0x10
    blt L70588
L7060c:
    add r0, sp, #0x60
    bl func_ov002_0204db24
    add sp, sp, #0x7c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}