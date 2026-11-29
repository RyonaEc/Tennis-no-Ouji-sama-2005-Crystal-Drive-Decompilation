#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0204d488();
extern u32 func_ov002_02076f3c();
extern u32 func_ov002_020777a0();
asm void func_ov002_02071b08(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r1, =data_ov002_02102070
    mov r10, r0
    ldrb r6, [r10, #3]
    ldrb r5, [r10, #4]
    ldr sb, [r1]
    ldr r7, =0x00001e6c
    mov r1, r5, lsl #5
    add sb, sb, r7
    ldr r8, =0x00000584
    ldr r7, =0x0000058c
    mov r0, r6, lsl #0xa
    add r8, sb, r8
    add r7, sb, r7
    add r6, r8, r6
    add r1, r1, #0x160
    add r0, r0, #0x10c0
    ldrb r2, [r10, #6]
    ldr r3, =data_ov002_02102074
    add sb, r10, #0x10
    add r4, r3, r2, lsl #5
    add r11, r7, r5, lsl #3
    str r6, [sp, #0x20]
    str r1, [sp, #0x24]
    str r0, [sp, #0x28]
    ldr r8, [r3, r2, lsl #5]
    ldr r7, [r4, #4]
    ldr r6, [r4, #8]
    ldr r5, [r4, #0xc]
    ldr r4, [r4, #0x10]
    bl func_ov002_0204d488
    ldrb r1, [r10, #7]
    str r0, [sp, #0x2c]
    ldrh r2, [r10, #8]
    mov r0, r1, lsl #2
    ldrh r3, [r8, r0]!
    ldrh r1, [r10]
    mov r0, #0x18
    add r2, r3, r2
    mov r2, r2, lsl #2
    ldrh r3, [r7, r2]!
    ands r2, r1, #2
    mov r2, r3, lsl #2
    ldrh r2, [r6, r2]!
    mla r5, r2, r0, r5
    beq L71be0
    bic r1, r1, #2
    strh r1, [r10]
    ldr r3, [sp, #0x28]
    mov r0, r6
    mov r1, r5
    mov r2, r4
    bl func_ov002_020777a0
L71be0:
    ldrb r0, [r10, #6]
    cmp r0, #0x14
    bne L71c04
    ldrh r0, [sb, #4]
    mov r1, #0
    str r0, [sp, #0x30]
    ldrh r0, [sb, #6]
    strh r1, [sb, #8]
    b L71c88
L71c04:
    ldrh r0, [sb]
    ldrh r1, [sb, #4]
    ldr r4, [sb, #0xc]
    str r0, [sp, #0x34]
    ldr r0, [sb, #0x10]
    str r0, [sp, #0x38]
    ldr r0, [sp, #0x34]
    sub r0, r1, r0
    mul r0, r4, r0
    ldr r1, [sp, #0x38]
    bl _s32_div_f
    ldr r1, [sp, #0x34]
    ldrh r2, [sb, #6]
    add r0, r1, r0
    str r0, [sp, #0x30]
    ldrh r0, [sb, #2]
    ldr r1, [sp, #0x38]
    str r0, [sp, #0x3c]
    sub r0, r2, r0
    mul r0, r4, r0
    bl _s32_div_f
    ldr r1, [sp, #0x38]
    cmp r4, r1
    ldr r1, [sp, #0x3c]
    addlt r2, sb, #0xc
    add r0, r1, r0
    ldrlt r1, [r2]
    addlt r1, r1, #1
    strlt r1, [r2]
    add r2, sb, #8
    ldrh r1, [r2]
    add r1, r1, #0x16c
    strh r1, [r2]
L71c88:
    ldr r1, [sp, #0x28]
    mov r2, #0x1000
    str r1, [sp]
    ldr r1, [sp, #0x24]
    str r1, [sp, #4]
    mov r1, #0x1c
    str r1, [sp, #8]
    mov r1, #0
    str r1, [sp, #0xc]
    ldrh r4, [sb, #8]
    ldr r1, [sp, #0x30]
    str r4, [sp, #0x10]
    str r2, [sp, #0x14]
    str r2, [sp, #0x18]
    ldr r2, [sp, #0x2c]
    mov r3, r1, lsl #0x10
    mov r4, r0, lsl #0x10
    str r2, [sp, #0x1c]
    mov r2, r3, lsr #0x10
    mov r0, r6
    mov r1, r5
    mov r3, r4, lsr #0x10
    bl func_ov002_02076f3c
    ldrh r0, [r10]
    add r1, r10, #0xa
    bic r0, r0, #8
    strh r0, [r10]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r7, #2]
    ldrh r0, [r10, #0xa]
    cmp r0, r1
    bhs L71d18
    cmp r1, #0x40
    blo L71d58
L71d18:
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
    ldrh r0, [r8, #2]
    cmp r1, r0
    strhsh r2, [r10, #8]
    ldrhsh r0, [r10]
    orrhs r0, r0, #8
    strhsh r0, [r10]
L71d58:
    ldr r0, [sb, #0x14]
    ldrb r0, [r0, #2]
    cmp r0, #0x46
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r0, #0x47
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0x20]
    mov r3, #0
    strb r3, [r0]
    ldrb r0, [r10, #2]
    mov r1, #1
    ldr r2, [r11]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r11]
    strh r3, [r10]
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}