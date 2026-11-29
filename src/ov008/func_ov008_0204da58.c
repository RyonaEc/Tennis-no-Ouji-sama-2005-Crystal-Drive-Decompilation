#include "types.h"

extern u8 data_ov008_0204f440[];
extern u32 func_ov008_0204ed28();
asm void func_ov008_0204da58(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    str r1, [sp]
    mov r0, r0, lsl #2
    str r0, [sp, #0x18]
    ldr r0, [sp]
    ldr r1, =data_ov008_0204f440
    mov r0, r0, lsl #2
    str r0, [sp, #0x1c]
    mov r0, #0
    ldr r1, [r1]
    str r0, [sp, #0x10]
    mov r7, r0
    str r0, [sp, #0x2c]
    str r0, [sp, #0x34]
    str r0, [sp, #0x28]
    str r0, [sp, #0x38]
    mov r0, #1
    str r0, [sp, #0x30]
    mov r0, #7
    str r0, [sp, #0x20]
    mov r0, #0x20
    ldr r11, =0x000003ff
    str r1, [sp, #0xc]
    str r2, [sp, #4]
    str r3, [sp, #8]
    str r0, [sp, #0x24]
L4dac4:
    ldr r0, [sp, #0x10]
    cmp r0, #0
    bne L4db28
    ldr r0, =data_ov008_0204f440
    mov r3, #0x14
    ldr r0, [r0]
    ldr r8, [sp, #0x20]
    add r2, r0, #0x1000
    ldr r1, [r2, #0x118]
    ldr r0, [r2, #0x11c]
    ldr r4, [r2, #0x120]
    ldr r5, [r2, #0x114]
    ldr r2, [sp, #0x18]
    add r2, r4, r2
    ldrh r4, [r2, #8]
    ldr r2, [sp, #0x24]
    str r2, [sp, #0x14]
    mov r2, r4, lsl #2
    ldrh r0, [r0, r2]
    ldr r4, [sp, #0x28]
    mov r2, r0, lsl #2
    add r6, r1, r0, lsl #2
    ldrh r0, [r1, r2]
    mla r5, r0, r3, r5
    b L4db98
L4db28:
    ldr r0, [sp]
    ldr r8, [sp, #0x2c]
    cmp r0, #1
    ldr r0, =data_ov008_0204f440
    mov r2, #0x14
    ldr r0, [r0]
    add r1, r0, #0x1000
    ldr r0, [r1, #0x118]
    ldr r5, [r1, #0x11c]
    ldr r4, [r1, #0x120]
    ldr r3, [r1, #0x114]
    ldr r1, [sp, #0x1c]
    ldrh r4, [r4, r1]
    mov r1, r8
    str r1, [sp, #0x14]
    mov r1, r4, lsl #2
    ldrh r1, [r5, r1]
    mov r4, r1, lsl #2
    add r6, r0, r1, lsl #2
    ldrh r0, [r0, r4]
    mla r5, r0, r2, r3
    bne L4db94
    ldr r0, [sp, #0xc]
    ldrb r0, [r0, #0xa]
    cmp r0, #3
    ldrlo r4, [sp, #0x30]
    blo L4db98
L4db94:
    ldr r4, [sp, #0x34]
L4db98:
    bl func_ov008_0204ed28
    ldr r1, [sp, #0xc]
    ldrb r3, [r1, #8]
    add r2, r1, #8
    ldrb r1, [r2]
    add r12, r0, r3, lsl #3
    ldrh r0, [r6, #2]
    ldr r3, [sp, #0x38]
    add r0, r1, r0
    strb r0, [r2]
    ldrh r0, [r6, #2]
    cmp r0, #0
    ble L4dc9c
    ldr r0, [sp, #4]
    ldr r1, [sp, #8]
    add r2, r0, r8
    ldr r0, [sp, #0x14]
    add r1, r1, r0
L4dbe0:
    strb r7, [r12]
    strb r7, [r12, #1]
    strb r7, [r12, #2]
    strb r7, [r12, #3]
    strb r7, [r12, #4]
    strb r7, [r12, #5]
    ldr r8, [r5, #0x10]
    ldr r10, =0xfe00ffff
    str r8, [r12]
    ldr sb, [r12]
    mov r8, #0x400
    and r10, sb, r10
    mov sb, sb, lsl #7
    ldr lr, =0x000001ff
    add sb, r2, sb, lsr #23
    and sb, sb, lr
    orr sb, r10, sb, lsl #16
    str sb, [r12]
    ldrb sb, [r12]
    mov r10, r4, lsl #0x10
    mov r10, r10, lsr #0x10
    add sb, sb, r1
    strb sb, [r12]
    ldr sb, [r5]
    add r0, r12, #4
    and lr, r10, #0xf
    mov sb, sb, lsl #0xa
    ldrh r10, [r0]
    rsb r8, r8, #0
    and sb, r11, sb, lsr #16
    and r8, r10, r8
    orr r8, r8, sb
    strh r8, [r0]
    ldrh r8, [r0]
    add r3, r3, #1
    add r5, r5, #0x14
    bic r8, r8, #0xf000
    orr r8, r8, lr, lsl #12
    strh r8, [r0]
    ldrh r8, [r0]
    add r12, r12, #8
    bic r8, r8, #0xc00
    orr r8, r8, #0x800
    strh r8, [r0]
    ldrh r0, [r6, #2]
    cmp r3, r0
    blt L4dbe0
L4dc9c:
    ldr r0, [sp, #0x10]
    add r0, r0, #1
    str r0, [sp, #0x10]
    cmp r0, #2
    blt L4dac4
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}