#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0204d488();
extern u32 func_ov002_02076f3c();
extern u32 func_ov002_020777a0();
asm void func_ov002_0207254c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x54
    ldr r1, =data_ov002_02102070
    mov r8, r0
    ldr r7, [r1]
    ldr r2, =0x00001e6c
    ldrb r6, [r8, #3]
    add r5, r7, r2
    ldr r4, =0x00000584
    ldr r2, =0x0000058c
    ldrb r3, [r8, #4]
    add r4, r5, r4
    ldr r11, =0x00001824
    add r4, r4, r6
    add r7, r7, r11
    mov r1, r3, lsl #5
    str r7, [sp, #0x20]
    ldrb sb, [r8, #6]
    ldr r10, =data_ov002_02102074
    add r2, r5, r2
    mov r0, r6, lsl #0xa
    str r4, [sp, #0x24]
    add r5, r10, sb, lsl #5
    add r4, r0, #0x10c0
    ldr r0, [r5, #0x10]
    add r7, r8, #0x10
    add r6, r2, r3, lsl #3
    add r11, r1, #0x160
    str r0, [sp, #0x28]
    bl func_ov002_0204d488
    ldr r3, [r10, sb, lsl #5]
    str r0, [sp, #0x2c]
    ldr r2, [r5, #4]
    ldr r1, [r5, #8]
    ldr sb, [r5, #0xc]
    mov r10, #0
    add lr, sp, #0x30
    add r12, sp, #0x38
    add r5, sp, #0x40
    add r0, sp, #0x48
L725ec:
    str r3, [lr, r10, lsl #2]
    str r2, [r12, r10, lsl #2]
    str r1, [r5, r10, lsl #2]
    str sb, [r0, r10, lsl #2]
    add r10, r10, #1
    cmp r10, #2
    blt L725ec
    ldrb r3, [r8, #7]
    ldr r2, [sp, #0x30]
    ldr sb, [sp, #0x38]
    add r0, r2, r3, lsl #2
    str r0, [sp, #0x30]
    mov r1, r3, lsl #2
    ldrh r0, [r8, #8]
    ldrh r1, [r2, r1]
    add r2, r3, #1
    ldr r5, [sp, #0x34]
    add r1, r1, r0
    mov r3, r1, lsl #2
    add r1, sb, r1, lsl #2
    str r1, [sp, #0x38]
    ldrh r1, [sb, r3]
    ldr sb, [sp, #0x40]
    ldr r10, [sp, #0x48]
    mov r3, r1, lsl #2
    add r1, sb, r1, lsl #2
    str r1, [sp, #0x40]
    ldrh sb, [sb, r3]
    mov r1, #0x18
    mov r3, r2, lsl #2
    mla r10, sb, r1, r10
    str r10, [sp, #0x48]
    add r2, r5, r2, lsl #2
    str r2, [sp, #0x34]
    ldrh r2, [r5, r3]
    ldr r5, [sp, #0x3c]
    ldr r3, [sp, #0x44]
    add r0, r2, r0
    add r2, r5, r0, lsl #2
    str r2, [sp, #0x3c]
    mov r0, r0, lsl #2
    ldrh r0, [r5, r0]
    ldr r2, [sp, #0x4c]
    add sb, r3, r0, lsl #2
    mov r0, r0, lsl #2
    str sb, [sp, #0x44]
    ldrh r0, [r3, r0]
    mla r1, r0, r1, r2
    str r1, [sp, #0x4c]
    ldrh r0, [r8]
    ands r1, r0, #2
    beq L726ec
    bic r0, r0, #2
    strh r0, [r8]
    ldr r0, [sp, #0x40]
    ldr r1, [sp, #0x48]
    ldr r2, [sp, #0x28]
    mov r3, r4
    bl func_ov002_020777a0
    ldr r2, [sp, #0x28]
    ldr r1, [sp, #0x4c]
    mov r0, sb
    add r3, r4, #0x200
    bl func_ov002_020777a0
L726ec:
    ldr r3, [r7, #8]
    ldr r1, [r7, #0xc]
    mov r0, r3
    cmp r3, #8
    movgt r0, #8
    mov r2, r0, lsl #0xc
    mov r0, r2, asr #2
    add r0, r2, r0, lsr #29
    sub r1, r1, r3
    cmp r1, #0x20
    mov r0, r0, asr #3
    movgt r1, #0x20
    mul r1, r0, r1
    str r4, [sp]
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r5, r0, asr #5
    str r11, [sp, #4]
    mov r1, #0x1e
    str r1, [sp, #8]
    mov r1, #0
    str r1, [sp, #0xc]
    ldrh r1, [r7, #4]
    mov r0, #0x1000
    str r1, [sp, #0x10]
    str r5, [sp, #0x14]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x2c]
    str r0, [sp, #0x1c]
    ldrh r2, [r7]
    ldrh r3, [r7, #2]
    ldr r0, [sp, #0x40]
    ldr r1, [sp, #0x48]
    bl func_ov002_02076f3c
    add r0, r4, #0x200
    str r0, [sp]
    str r11, [sp, #4]
    mov r0, #0x1e
    str r0, [sp, #8]
    mov r0, #0
    str r0, [sp, #0xc]
    ldrh r2, [r7, #4]
    mov r1, #0x32000
    mov r0, sb
    str r2, [sp, #0x10]
    str r5, [sp, #0x14]
    str r1, [sp, #0x18]
    ldr r1, [sp, #0x2c]
    str r1, [sp, #0x1c]
    ldrh r2, [r7]
    ldrh r3, [r7, #2]
    ldr r1, [sp, #0x4c]
    bl func_ov002_02076f3c
    ldrh r0, [r8]
    add r1, r8, #0xa
    bic r0, r0, #8
    strh r0, [r8]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r1, [sp, #0x38]
    ldrh r0, [r8, #0xa]
    ldrh r1, [r1, #2]
    cmp r0, r1
    bhs L727f8
    cmp r1, #0x40
    blo L7283c
L727f8:
    mov r2, #0
    strh r2, [r8, #0xa]
    add r1, r8, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8]
    orr r0, r0, #2
    strh r0, [r8]
    ldr r0, [sp, #0x30]
    ldrh r1, [r8, #8]
    ldrh r0, [r0, #2]
    cmp r1, r0
    strhsh r2, [r8, #8]
    ldrhsh r0, [r8]
    orrhs r0, r0, #8
    strhsh r0, [r8]
L7283c:
    add r1, r7, #8
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    ldr r1, [r7, #8]
    ldr r0, [r7, #0xc]
    cmp r1, r0
    beq L72878
    ldr r0, [sp, #0x20]
    ldr r1, [r0, #0xb8]
    ldr r0, =0x00000808
    ands r0, r1, r0
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
L72878:
    ldr r0, [sp, #0x24]
    mov r3, #0
    strb r3, [r0]
    ldrb r0, [r8, #2]
    mov r1, #1
    ldr r2, [r6]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r6]
    strh r3, [r8]
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}