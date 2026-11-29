#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_02077404();
extern u32 func_ov002_020777a0();
asm void func_ov002_02075a94(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov sb, r0
    ldrb r0, [sb, #6]
    ldr r1, =data_ov002_02102074
    ldrb r8, [sb, #7]
    ldr r10, [r1, r0, lsl #5]
    add r1, r1, r0, lsl #5
    mov r0, r8, lsl #2
    ldrh r2, [r10, r0]
    ldrh r0, [sb, #8]
    ldr r12, [r1, #4]
    add r8, r10, r8, lsl #2
    add r7, r2, r0
    mov r0, r7, lsl #2
    ldrh r6, [r12, r0]
    ldr r11, [r1, #8]
    str r8, [sp, #0x1c]
    mov r0, r6, lsl #2
    add r7, r12, r7, lsl #2
    str r7, [sp, #0x20]
    add r7, r11, r6, lsl #2
    ldrb r3, [sb, #3]
    ldrh r5, [r11, r0]
    ldrb r2, [sb, #4]
    ldr lr, =data_ov002_02102070
    ldr r8, [r1, #0xc]
    mov r6, #0x18
    mla r11, r5, r6, r8
    mov r0, r2, lsl #5
    add r0, r0, #0x160
    ldr r8, [lr]
    ldr r5, =0x00001e6c
    ldr r6, =0x00000584
    add r5, r8, r5
    ldr r8, =0x0000058c
    add r6, r5, r6
    mov r10, r3, lsl #0xa
    add r3, r6, r3
    str r3, [sp, #0x14]
    add r3, r5, r8
    add r2, r3, r2, lsl #3
    str r2, [sp, #0x18]
    ldrh r4, [sb]
    str r0, [sp, #0x24]
    add r8, sb, #0x10
    add r6, r10, #0x10c0
    ands r0, r4, #2
    ldr r2, [r1, #0x10]
    beq L75b74
    bic r3, r4, #2
    mov r0, r7
    mov r1, r11
    strh r3, [sb]
    mov r3, r6
    bl func_ov002_020777a0
L75b74:
    ldrb r0, [r8, #0x15]
    mov r5, #0
    cmp r0, #0
    ble L75c28
    mov r0, #0x1c
    str r5, [sp, #0x2c]
    str r0, [sp, #0x28]
L75b90:
    add r0, r8, r5, lsl #1
    ldrsh r0, [r0, #0x16]
    ldrb r4, [r8, #0x13]
    ldrb r10, [r8, #0x14]
    mul r0, r4, r0
    mov r1, r10
    bl _s32_div_f
    mov r1, r10
    mov r10, r0
    add r0, r8, r5, lsl #1
    ldrsh r0, [r0, #0x1e]
    mul r0, r4, r0
    bl _s32_div_f
    ldr r1, [sp, #0x24]
    str r6, [sp]
    str r1, [sp, #4]
    ldrsh r3, [r8, #0x10]
    mov r2, r0
    mov r0, r7
    str r3, [sp, #8]
    ldr r3, [sp, #0x28]
    mov r1, r11
    str r3, [sp, #0xc]
    ldr r3, [sp, #0x2c]
    str r3, [sp, #0x10]
    ldrh r4, [r8, #0xc]
    ldrh r3, [r8, #0xe]
    add r4, r4, r10
    add r3, r3, r2
    mov r2, r4, lsl #0x10
    mov r3, r3, lsl #0x10
    mov r2, r2, lsr #0x10
    mov r3, r3, lsr #0x10
    bl func_ov002_02077404
    ldrb r0, [r8, #0x15]
    add r5, r5, #1
    cmp r5, r0
    blt L75b90
L75c28:
    add r2, r8, #0x13
    ldrb r0, [r2]
    add r1, sb, #0xa
    add r0, r0, #1
    strb r0, [r2]
    ldrh r0, [sb]
    bic r0, r0, #8
    strh r0, [sb]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x20]
    ldrh r1, [r0, #2]
    ldrh r0, [sb, #0xa]
    cmp r0, r1
    bhs L75c70
    cmp r1, #0x40
    blo L75cb4
L75c70:
    mov r2, #0
    strh r2, [sb, #0xa]
    add r1, sb, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [sb]
    orr r0, r0, #2
    strh r0, [sb]
    ldr r0, [sp, #0x1c]
    ldrh r1, [sb, #8]
    ldrh r0, [r0, #2]
    cmp r1, r0
    strhsh r2, [sb, #8]
    ldrhsh r0, [sb]
    orrhs r0, r0, #8
    strhsh r0, [sb]
L75cb4:
    ldrh r0, [sb]
    ands r0, r0, #8
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0x14]
    mov r4, #0
    strb r4, [r0]
    ldrb r1, [sb, #2]
    ldr r0, [sp, #0x18]
    mov r2, #1
    ldr r3, [r0]
    mvn r0, r2, lsl r1
    and r1, r3, r0
    ldr r0, [sp, #0x18]
    str r1, [r0]
    strh r4, [sb]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}