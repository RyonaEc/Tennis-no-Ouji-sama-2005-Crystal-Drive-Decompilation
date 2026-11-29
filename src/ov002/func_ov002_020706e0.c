#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0204d488();
extern u32 func_ov002_02076f3c();
extern u32 func_ov002_020777a0();
asm void func_ov002_020706e0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r10, r0
    ldrb r0, [r10, #6]
    ldr r2, =data_ov002_02102074
    ldrb r1, [r10, #7]
    ldr r6, [r2, r0, lsl #5]
    add r3, r2, r0, lsl #5
    mov r0, r1, lsl #2
    ldrh r2, [r6, r0]
    ldrh r0, [r10, #8]
    ldr r5, [r3, #4]
    ldr r11, [r3, #8]
    add r12, r2, r0
    mov r0, r12, lsl #2
    ldrh sb, [r5, r0]
    add r5, r5, r12, lsl #2
    ldr r12, [r3, #0xc]
    mov r2, sb, lsl #2
    ldrh r8, [r11, r2]
    add r11, r11, sb, lsl #2
    mov sb, #0x18
    mla sb, r8, sb, r12
    ldr lr, =data_ov002_02102070
    ldrb r4, [r10, #4]
    str sb, [sp, #0x20]
    ldr r12, [lr]
    ldr sb, =0x00001e6c
    mov r2, r4, lsl #5
    add r12, r12, sb
    ldr r8, =0x00000584
    add r2, r2, #0x160
    str r2, [sp, #0x24]
    ldrb r7, [r10, #3]
    add r8, r12, r8
    add r6, r6, r1, lsl #2
    ldrh r0, [r10]
    ldr sb, =0x0000058c
    mov r1, r7, lsl #0xa
    add r8, r8, r7
    add r7, r12, sb
    add r7, r7, r4, lsl #3
    add r4, r1, #0x10c0
    add sb, r10, #0x10
    ands r1, r0, #2
    ldr r2, [r3, #0x10]
    beq L707b4
    bic r3, r0, #2
    strh r3, [r10]
    ldr r1, [sp, #0x20]
    mov r0, r11
    mov r3, r4
    bl func_ov002_020777a0
L707b4:
    bl func_ov002_0204d488
    ldr r2, [sb, #0x10]
    ldr r3, [sp, #0x24]
    str r4, [sp]
    str r3, [sp, #4]
    ldrsh r3, [sb, #0x16]
    mov r12, #0
    ldr r1, [sp, #0x20]
    str r3, [sp, #8]
    str r12, [sp, #0xc]
    str r12, [sp, #0x10]
    str r2, [sp, #0x14]
    str r2, [sp, #0x18]
    str r0, [sp, #0x1c]
    ldrh r2, [sb, #0xc]
    ldrh r3, [sb, #0xe]
    mov r0, r11
    bl func_ov002_02076f3c
    add r2, sb, #0x10
    ldr r0, [r2]
    add r1, sb, #0x14
    add r0, r0, #0x80
    str r0, [r2]
    ldr r0, [r1]
    sub r0, r0, #0x10000
    str r0, [r1]
    ldr r0, [sb, #0x14]
    add r1, r10, #0xa
    cmp r0, #0
    movlt r0, #0
    strlt r0, [sb, #0x14]
    ldrh r0, [r10]
    bic r0, r0, #8
    strh r0, [r10]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r5, #2]
    ldrh r0, [r10, #0xa]
    cmp r0, r1
    bhs L70860
    cmp r1, #0x40
    blo L708a0
L70860:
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
    ldrh r0, [r6, #2]
    cmp r1, r0
    strhsh r2, [r10, #8]
    ldrhsh r0, [r10]
    orrhs r0, r0, #8
    strhsh r0, [r10]
L708a0:
    ldrsh r0, [sb, #0x16]
    cmp r0, #0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r3, #0
    strb r3, [r8]
    ldrb r0, [r10, #2]
    mov r1, #1
    ldr r2, [r7]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r7]
    strh r3, [r10]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}