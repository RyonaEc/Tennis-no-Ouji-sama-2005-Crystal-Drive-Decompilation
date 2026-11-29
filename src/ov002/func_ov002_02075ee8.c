#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0204d488();
extern u32 func_ov002_02076e0c();
extern u32 func_ov002_0207706c();
extern u32 func_ov002_020771ac();
extern u32 func_ov002_020772d8();
extern u32 func_ov002_02077404();
extern u32 func_ov002_020777a0();
asm void func_ov002_02075ee8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r10, r0
    ldrb r0, [r10, #6]
    ldr r2, =data_ov002_02102074
    ldrb r1, [r10, #7]
    ldr r12, [r2, r0, lsl #5]
    add r3, r2, r0, lsl #5
    mov r0, r1, lsl #2
    ldrh r2, [r12, r0]
    ldrh r0, [r10, #8]
    ldr r11, [r3, #4]
    add r1, r12, r1, lsl #2
    add r7, r2, r0
    mov r0, r7, lsl #2
    ldrh r6, [r11, r0]
    ldr sb, [r3, #8]
    add r7, r11, r7, lsl #2
    mov r2, r6, lsl #2
    str r7, [sp, #0x28]
    add r7, sb, r6, lsl #2
    ldrh r8, [sb, r2]
    ldrb r4, [r10, #4]
    ldr lr, =data_ov002_02102070
    ldr r11, [r3, #0xc]
    mov r6, #0x18
    mla r6, r8, r6, r11
    ldr r11, [lr]
    ldr r8, =0x00001e6c
    ldrb r5, [r10, #3]
    str r1, [sp, #0x24]
    ldr sb, =0x00000584
    add r8, r11, r8
    add sb, r8, sb
    add r11, sb, r5
    ldrh r0, [r10]
    ldr r12, =0x0000058c
    mov r1, r5, lsl #0xa
    add r5, r8, r12
    mov r2, r4, lsl #5
    add r8, r5, r4, lsl #3
    add r5, r2, #0x160
    add r4, r1, #0x10c0
    add sb, r10, #0x10
    ands r1, r0, #2
    ldr r2, [r3, #0x10]
    beq L75fbc
    bic r3, r0, #2
    mov r0, r7
    mov r1, r6
    strh r3, [r10]
    mov r3, r4
    bl func_ov002_020777a0
L75fbc:
    ldrh r0, [r10]
    and r0, r0, #0x370
    cmp r0, #0x40
    bgt L75ff4
    cmp r0, #0x40
    bge L76074
    cmp r0, #0x10
    bgt L75fe8
    cmp r0, #0x10
    beq L76014
    b L76150
L75fe8:
    cmp r0, #0x20
    beq L76044
    b L76150
L75ff4:
    cmp r0, #0x100
    bgt L76008
    cmp r0, #0x100
    beq L760b8
    b L76150
L76008:
    cmp r0, #0x200
    beq L76108
    b L76150
L76014:
    str r4, [sp]
    str r5, [sp, #4]
    mov r0, #0x1c
    str r0, [sp, #8]
    mov r0, #0
    str r0, [sp, #0xc]
    ldrh r2, [sb, #0xc]
    ldrh r3, [sb, #0xe]
    mov r0, r7
    mov r1, r6
    bl func_ov002_020771ac
    b L76184
L76044:
    str r4, [sp]
    str r5, [sp, #4]
    mov r0, #0x1c
    str r0, [sp, #8]
    mov r0, #0
    str r0, [sp, #0xc]
    ldrh r2, [sb, #0xc]
    ldrh r3, [sb, #0xe]
    mov r0, r7
    mov r1, r6
    bl func_ov002_020772d8
    b L76184
L76074:
    str r4, [sp]
    str r5, [sp, #4]
    ldrsh r0, [sb, #0x10]
    mov r2, #0x1c
    mov r1, #0
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp, #8]
    str r2, [sp, #0xc]
    str r1, [sp, #0x10]
    ldrh r2, [sb, #0xc]
    ldrh r3, [sb, #0xe]
    mov r0, r7
    mov r1, r6
    bl func_ov002_02077404
    b L76184
L760b8:
    bl func_ov002_0204d488
    str r4, [sp]
    str r5, [sp, #4]
    ldrsh r3, [sb, #0x10]
    mov r2, #0x1c
    mov r1, r6
    str r3, [sp, #8]
    str r2, [sp, #0xc]
    mov r2, #0
    str r2, [sp, #0x10]
    str r2, [sp, #0x14]
    mov r2, #0x1800
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str r0, [sp, #0x20]
    ldrh r2, [sb, #0xc]
    ldrh r3, [sb, #0xe]
    mov r0, r7
    bl func_ov002_0207706c
    b L76184
L76108:
    bl func_ov002_0204d488
    str r4, [sp]
    str r5, [sp, #4]
    mov r1, #0x1c
    str r1, [sp, #8]
    mov r1, #0
    str r1, [sp, #0xc]
    str r1, [sp, #0x10]
    mov r1, #0x3000
    str r1, [sp, #0x14]
    str r1, [sp, #0x18]
    str r0, [sp, #0x1c]
    ldrh r2, [sb, #0xc]
    ldrh r3, [sb, #0xe]
    mov r0, r7
    mov r1, r6
    bl func_ov002_02076e0c
    b L76184
L76150:
    str r4, [sp]
    str r5, [sp, #4]
    ldrsh r2, [sb, #0x10]
    mov r1, #0x1c
    mov r0, #0
    str r2, [sp, #8]
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrh r2, [sb, #0xc]
    ldrh r3, [sb, #0xe]
    mov r0, r7
    mov r1, r6
    bl func_ov002_02077404
L76184:
    ldrh r0, [r10]
    add r1, r10, #0xa
    bic r0, r0, #8
    strh r0, [r10]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x28]
    ldrh r1, [r0, #2]
    ldrh r0, [r10, #0xa]
    cmp r0, r1
    bhs L761bc
    cmp r1, #0x40
    blo L76200
L761bc:
    mov r2, #0
    strh r2, [r10, #0xa]
    add r1, r10, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    ldr r0, [sp, #0x24]
    ldrh r1, [r10, #8]
    ldrh r0, [r0, #2]
    cmp r1, r0
    strhsh r2, [r10, #8]
    ldrhsh r0, [r10]
    orrhs r0, r0, #8
    strhsh r0, [r10]
L76200:
    ldrh r0, [r10]
    ands r0, r0, #8
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r3, #0
    strb r3, [r11]
    ldrb r0, [r10, #2]
    mov r1, #1
    ldr r2, [r8]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r8]
    strh r3, [r10]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}