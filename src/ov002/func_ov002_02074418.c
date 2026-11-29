#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0204d488();
extern u32 func_ov002_0207706c();
extern u32 func_ov002_02077404();
extern u32 func_ov002_020777a0();
asm void func_ov002_02074418(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r3, =data_ov002_02102070
    mov r10, r0
    ldr r3, [r3]
    ldr r8, =0x00001e6c
    ldrb r11, [r10, #3]
    ldr sb, =0x00000584
    add r8, r3, r8
    add sb, r8, sb
    ldrb r1, [r10, #4]
    add lr, sb, r11
    ldr sb, =0x0000058c
    ldrb r12, [r10, #6]
    add r8, r8, sb
    ldr r0, =data_ov002_02102074
    mov r7, r1, lsl #5
    mov r6, r11, lsl #0xa
    ldr r4, =0x00001824
    add r1, r8, r1, lsl #3
    ldr r5, =0x00001e34
    add r8, r3, r4
    add r3, r3, r5
    add r2, r0, r12, lsl #5
    str r3, [sp, #0x24]
    add r3, r7, #0x160
    str r3, [sp, #0x28]
    mov r3, #0x1000
    add r11, r6, #0x10c0
    ldr r7, [r0, r12, lsl #5]
    cmp r12, #5
    add sb, r10, #0x10
    ldr r6, [r2, #4]
    ldr r5, [r2, #8]
    ldr r4, [r2, #0xc]
    ldr r2, [r2, #0x10]
    mov r0, #1
    str r3, [sp, #0x2c]
    beq L744c8
    cmp r12, #0x2c
    beq L744fc
    cmp r12, #0x2f
    beq L74520
    b L74544
L744c8:
    ldrb r3, [r10, #7]
    cmp r3, #3
    bne L74544
    ldrh r3, [r10]
    ands r3, r3, #8
    beq L74544
    ldr r3, [r8, #0xb8]
    ands r3, r3, #2
    movne r3, #5
    strneb r3, [r10, #7]
    moveq r3, #4
    streqb r3, [r10, #7]
    b L74544
L744fc:
    ldr r12, [r8, #0xcc]
    ldr r3, =0x00000117
    cmp r12, r3
    beq L74514
    cmp r12, #0x118
    bne L74544
L74514:
    mov r3, #0x1800
    str r3, [sp, #0x2c]
    b L74544
L74520:
    ldrb r3, [r10, #7]
    add r3, r3, #0xff
    and r3, r3, #0xff
    cmp r3, #1
    bhi L74544
    ldr r12, [r8, #0xcc]
    ldr r3, =0x00000126
    cmp r12, r3
    moveq r0, #0
L74544:
    cmp r0, #1
    bne L745a8
    ldr r12, [r8, #0xb8]
    ldr r0, [sb, #8]
    and r3, r12, #2
    cmp r3, r0
    bne L74578
    ldr r0, =0x00000c08
    ands r0, r12, r0
    bne L74578
    ldrb r0, [r8, #0x8d]
    cmp r0, #2
    blo L745a8
L74578:
    mov r4, #0
    strb r4, [lr]
    ldrb r0, [r10, #2]
    mov r2, #1
    ldr r3, [r1]
    mvn r0, r2, lsl r0
    and r0, r3, r0
    str r0, [r1]
    add sp, sp, #0x3c
    strh r4, [r10]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L745a8:
    ldrb r1, [r10, #7]
    ldrh r12, [r10]
    ldrh r0, [r10, #8]
    mov r1, r1, lsl #2
    ldrh r1, [r7, r1]!
    ands r3, r12, #2
    mov r3, #0x18
    add r0, r1, r0
    mov r0, r0, lsl #2
    ldrh r0, [r6, r0]!
    mov r0, r0, lsl #2
    ldrh r0, [r5, r0]!
    mla r4, r0, r3, r4
    beq L745f8
    bic r1, r12, #2
    mov r0, r5
    strh r1, [r10]
    mov r1, r4
    mov r3, r11
    bl func_ov002_020777a0
L745f8:
    ldrh r1, [r8, #0x54]
    ldrh r0, [r8, #0x56]
    strh r1, [sp, #0x30]
    strh r0, [sp, #0x32]
    ldrh r0, [r8, #0x58]
    ldrsh r2, [sp, #0x30]
    ldrsh r1, [sp, #0x32]
    strh r0, [sp, #0x34]
    ldr r0, [sp, #0x24]
    ldrh r0, [r0, #2]
    sub r0, r2, r0
    strh r0, [sp, #0x30]
    ldr r0, [sp, #0x24]
    ldrsh r2, [sp, #0x30]
    ldrh r0, [r0, #4]
    sub r0, r1, r0
    strh r0, [sp, #0x32]
    ldrb r1, [sb]
    rsb r0, r1, #0
    cmp r2, r0
    ble L74754
    sub r2, r2, r1
    cmp r2, #0x100
    bge L74754
    ldrsh r3, [sp, #0x32]
    ldrsh r2, [sp, #0x34]
    sub r2, r3, r2
    cmp r2, r0
    ble L74754
    sub r0, r2, r1
    cmp r0, #0xc0
    bge L74754
    ldrb r0, [sb, #2]
    cmp r0, #0
    bne L746e0
    ldr r0, [sp, #0x28]
    str r11, [sp]
    str r0, [sp, #4]
    ldrsh r3, [r8, #0xa6]
    ldrsb r0, [sb, #1]
    mov r2, #0x1c
    mov r1, #0
    add r0, r3, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp, #8]
    str r2, [sp, #0xc]
    str r1, [sp, #0x10]
    ldrsh r3, [r8, #0x56]
    ldrsh r1, [r8, #0x58]
    ldrh r2, [r8, #0x54]
    mov r0, r5
    sub r1, r3, r1
    mov r3, r1, lsl #0x10
    mov r1, r4
    mov r3, r3, lsr #0x10
    bl func_ov002_02077404
    b L74754
L746e0:
    bl func_ov002_0204d488
    ldr r1, [sp, #0x28]
    str r11, [sp]
    str r1, [sp, #4]
    ldrsh r11, [r8, #0xa6]
    ldrsb r2, [sb, #1]
    mov r3, #0x1f
    mov r1, r4
    add r2, r11, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    str r2, [sp, #8]
    str r3, [sp, #0xc]
    mov r2, #0
    str r2, [sp, #0x10]
    ldrh r2, [sb, #4]
    str r2, [sp, #0x14]
    ldr r2, [sp, #0x2c]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str r0, [sp, #0x20]
    ldrsh r4, [r8, #0x56]
    ldrsh r3, [r8, #0x58]
    ldrh r2, [r8, #0x54]
    mov r0, r5
    sub r3, r4, r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov002_0207706c
L74754:
    ldrh r0, [r10]
    add r1, r10, #0xa
    bic r0, r0, #8
    strh r0, [r10]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r6, #2]
    ldrh r0, [r10, #0xa]
    cmp r0, r1
    bhs L74790
    cmp r1, #0x40
    addlo sp, sp, #0x3c
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
L74790:
    mov r2, #0
    strh r2, [r10, #0xa]
    add r1, r10, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    ldrh r1, [r10, #8]
    ldrh r0, [r7, #2]
    cmp r1, r0
    strhsh r2, [r10, #8]
    ldrhsh r0, [r10]
    orrhs r0, r0, #8
    strhsh r0, [r10]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}