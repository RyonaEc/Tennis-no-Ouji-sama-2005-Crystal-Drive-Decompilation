#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_02077404();
extern u32 func_ov002_020777a0();
asm void func_ov002_020709f8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r10, r0
    ldr r1, =data_ov002_02102070
    ldrb r8, [r10, #6]
    ldr r12, =data_ov002_02102074
    ldr r11, [r1]
    add r6, r12, r8, lsl #5
    ldr r0, =0x00001824
    ldrb r3, [r10, #4]
    add r4, r11, r0
    ldrb r5, [r10, #3]
    ldr lr, =0x00001e6c
    str r6, [sp, #0x1c]
    add r6, r11, lr
    ldr r7, =0x00000584
    ldr r11, =0x0000058c
    add r7, r6, r7
    add sb, r10, #0x10
    add r6, r6, r11
    ldr r1, [r4, #0xb8]
    ldr r8, [r12, r8, lsl #5]
    ldr r11, [sb, #4]
    and r12, r1, #2
    cmp r12, r11
    mov r0, r5, lsl #0xa
    add r12, r7, r5
    add r5, r0, #0x10c0
    ldr r0, [sp, #0x1c]
    mov r2, r3, lsl #5
    add r11, r6, r3, lsl #3
    add r6, r2, #0x160
    ldr r7, [r0, #4]
    ldr r3, [r0, #8]
    ldr lr, [r0, #0xc]
    ldr r2, [r0, #0x10]
    bne L70aa4
    ldr r0, =0x00000c08
    ands r0, r1, r0
    bne L70aa4
    ldrb r0, [r4, #0x8d]
    cmp r0, #1
    blo L70ad4
L70aa4:
    mov r3, #0
    strb r3, [r12]
    ldrb r0, [r10, #2]
    mov r1, #1
    ldr r2, [r11]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r11]
    add sp, sp, #0x2c
    strh r3, [r10]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L70ad4:
    ldrb r11, [r10, #7]
    ldrh r0, [r10]
    ldrh r12, [r10, #8]
    mov r1, r11, lsl #2
    add r11, r8, r11, lsl #2
    ldrh r8, [r8, r1]
    str r11, [sp, #0x14]
    ands r11, r0, #2
    add r11, r8, r12
    mov r8, r11, lsl #2
    add r11, r7, r11, lsl #2
    ldrh r7, [r7, r8]
    str r11, [sp, #0x18]
    mov r1, #0x18
    mov r11, r7, lsl #2
    add r8, r3, r7, lsl #2
    ldrh r3, [r3, r11]
    mla r7, r3, r1, lr
    beq L70b38
    bic r11, r0, #2
    mov r0, r8
    mov r1, r7
    mov r3, r5
    strh r11, [r10]
    bl func_ov002_020777a0
L70b38:
    ldrsh r1, [r4, #0xa6]
    mov r0, #0xa
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r11, r1, asr #0x10
L70b4c:
    add r2, sb, r0, lsl #1
    ldrh r1, [r2, #8]
    subs r0, r0, #1
    strh r1, [r2, #0xa]
    ldrh r1, [r2, #0x20]
    strh r1, [r2, #0x22]
    bpl L70b4c
    ldrsh r0, [r4, #0x54]
    strh r0, [sb, #8]
    ldrsh r1, [r4, #0x56]
    ldrsh r0, [r4, #0x58]
    mov r4, #0
    sub r0, r1, r0
    strh r0, [sb, #0x20]
    ldrh r0, [sb]
    cmp r0, #0xc
    addlo r0, r0, #1
    strloh r0, [sb]
    ldrh r0, [sb]
    cmp r0, #0
    ble L70bf0
    mov r0, #0x1c
    str r4, [sp, #0x24]
    str r0, [sp, #0x20]
L70bac:
    str r5, [sp]
    str r6, [sp, #4]
    ldr r0, [sp, #0x20]
    str r11, [sp, #8]
    str r0, [sp, #0xc]
    ldr r0, [sp, #0x24]
    mov r1, r7
    str r0, [sp, #0x10]
    add r0, sb, r4, lsl #1
    ldrh r2, [r0, #8]
    ldrh r3, [r0, #0x20]
    mov r0, r8
    bl func_ov002_02077404
    ldrh r0, [sb]
    add r4, r4, #1
    cmp r4, r0
    blt L70bac
L70bf0:
    ldrh r0, [r10]
    add r1, r10, #0xa
    bic r0, r0, #8
    strh r0, [r10]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x18]
    ldrh r1, [r0, #2]
    ldrh r0, [r10, #0xa]
    cmp r0, r1
    bhs L70c30
    cmp r1, #0x40
    addlo sp, sp, #0x2c
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
L70c30:
    mov r2, #0
    strh r2, [r10, #0xa]
    add r1, r10, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    ldr r0, [sp, #0x14]
    ldrh r1, [r10, #8]
    ldrh r0, [r0, #2]
    cmp r1, r0
    strhsh r2, [r10, #8]
    ldrhsh r0, [r10]
    orrhs r0, r0, #8
    strhsh r0, [r10]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}