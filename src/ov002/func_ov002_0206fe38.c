#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_020772d8();
extern u32 func_ov002_020777a0();
asm void func_ov002_0206fe38(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r10, r0
    ldrb r1, [r10, #6]
    ldr r2, =data_ov002_02102074
    ldrb r0, [r10, #7]
    ldr r12, [r2, r1, lsl #5]
    add r2, r2, r1, lsl #5
    mov r1, r0, lsl #2
    ldrh r3, [r12, r1]
    ldrh r1, [r10, #8]
    ldr sb, [r2, #4]
    add r0, r12, r0, lsl #2
    add r7, r3, r1
    mov r1, r7, lsl #2
    ldrh r6, [sb, r1]
    ldr r8, [r2, #8]
    add r7, sb, r7, lsl #2
    mov r1, r6, lsl #2
    ldrh r5, [r8, r1]
    ldr lr, =data_ov002_02102070
    str r7, [sp, #0x20]
    ldr r7, [r2, #0xc]
    add r8, r8, r6, lsl #2
    mov r6, #0x18
    mla r7, r5, r6, r7
    ldrb r3, [r10, #4]
    ldr sb, [lr]
    ldr r6, =0x00001824
    ldr r5, =0x00001e6c
    add r6, sb, r6
    str r6, [sp, #0x10]
    add r5, sb, r5
    ldr r6, =0x00000584
    ldrb r4, [r10, #3]
    str r0, [sp, #0x1c]
    add r6, r5, r6
    mov r0, r4, lsl #0xa
    add r4, r6, r4
    str r4, [sp, #0x14]
    mov r1, r3, lsl #5
    ldr r4, =0x0000058c
    add r6, r1, #0x160
    add r1, r5, r4
    add r1, r1, r3, lsl #3
    ldrh r11, [r10]
    add r5, r0, #0x10c0
    ldr r2, [r2, #0x10]
    add sb, r10, #0x10
    str r1, [sp, #0x18]
    ands r0, r11, #2
    beq L6ff20
    bic r1, r11, #2
    mov r0, r8
    strh r1, [r10]
    mov r1, r7
    mov r3, r5
    bl func_ov002_020777a0
L6ff20:
    mov r2, #0xb
L6ff24:
    add r1, sb, r2, lsl #1
    ldrsh r0, [r1, #6]
    sub r2, r2, #1
    cmp r2, #0
    strh r0, [r1, #8]
    ldrsh r0, [r1, #0x1e]
    strh r0, [r1, #0x20]
    bgt L6ff24
    ldr r0, [sp, #0x10]
    mov r4, #0
    ldrsh r0, [r0, #0x54]
    strh r0, [sb, #8]
    ldr r0, [sp, #0x10]
    ldrsh r0, [r0, #0x56]
    strh r0, [sb, #0x20]
    ldr r0, [sb, #4]
    cmp r0, #0xc
    addlo r1, sb, #4
    ldrlo r0, [r1]
    addlo r0, r0, #1
    strlo r0, [r1]
    ldr r0, [sb, #4]
    cmp r0, #0
    bls L6ffc8
    str r4, [sp, #0x24]
    mov r11, #0x1c
L6ff8c:
    str r5, [sp]
    str r6, [sp, #4]
    ldr r0, [sp, #0x24]
    str r11, [sp, #8]
    str r0, [sp, #0xc]
    add r3, sb, r4, lsl #1
    ldrh r2, [r3, #8]
    ldrh r3, [r3, #0x20]
    mov r0, r8
    mov r1, r7
    bl func_ov002_020772d8
    ldr r0, [sb, #4]
    add r4, r4, #1
    cmp r4, r0
    blo L6ff8c
L6ffc8:
    ldrh r0, [r10]
    add r1, r10, #0xa
    bic r0, r0, #8
    strh r0, [r10]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x20]
    ldrh r1, [r0, #2]
    ldrh r0, [r10, #0xa]
    cmp r0, r1
    bhs L70000
    cmp r1, #0x40
    blo L70044
L70000:
    mov r2, #0
    strh r2, [r10, #0xa]
    add r1, r10, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    ldr r0, [sp, #0x1c]
    ldrh r1, [r10, #8]
    ldrh r0, [r0, #2]
    cmp r1, r0
    strhsh r2, [r10, #8]
    ldrhsh r0, [r10]
    orrhs r0, r0, #8
    strhsh r0, [r10]
L70044:
    ldr r0, [sp, #0x10]
    ldr r2, [r0, #0xb8]
    ldr r0, [sb]
    and r1, r2, #2
    cmp r1, r0
    bne L70070
    ldr r0, =0x00000c08
    ands r0, r2, r0
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
L70070:
    ldr r0, [sp, #0x14]
    mov r4, #0
    strb r4, [r0]
    ldrb r1, [r10, #2]
    ldr r0, [sp, #0x18]
    mov r2, #1
    ldr r3, [r0]
    mvn r0, r2, lsl r1
    and r1, r3, r0
    ldr r0, [sp, #0x18]
    str r1, [r0]
    strh r4, [r10]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}