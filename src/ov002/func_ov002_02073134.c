#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_020771ac();
extern u32 func_ov002_02077404();
extern u32 func_ov002_020777a0();
asm void func_ov002_02073134(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r10, r0
    ldrb r0, [r10, #6]
    ldr r2, =data_ov002_02102074
    ldrb r1, [r10, #7]
    ldr r12, [r2, r0, lsl #5]
    add r2, r2, r0, lsl #5
    mov r0, r1, lsl #2
    ldrh r3, [r12, r0]
    ldrh r0, [r10, #8]
    ldr r11, [r2, #4]
    add r1, r12, r1, lsl #2
    add r7, r3, r0
    mov r0, r7, lsl #2
    ldrh r6, [r11, r0]
    ldr sb, [r2, #8]
    add r7, r11, r7, lsl #2
    mov r3, r6, lsl #2
    ldr r11, [r2, #0xc]
    str r7, [sp, #0x1c]
    add r7, sb, r6, lsl #2
    ldrh r8, [sb, r3]
    mov r6, #0x18
    ldrb r4, [r10, #4]
    mla r6, r8, r6, r11
    ldr lr, =data_ov002_02102070
    ldr r8, =0x00001e6c
    ldr r11, [lr]
    ldrb r5, [r10, #3]
    str r1, [sp, #0x18]
    ldr sb, =0x00000584
    add r8, r11, r8
    add sb, r8, sb
    mov r1, r5, lsl #0xa
    add r5, sb, r5
    str r5, [sp, #0x14]
    ldr r5, =0x0000058c
    ldrh r0, [r10]
    add r5, r8, r5
    mov r3, r4, lsl #5
    add r8, r5, r4, lsl #3
    add r4, r1, #0x10c0
    ldr r2, [r2, #0x10]
    add sb, r10, #0x10
    add r5, r3, #0x160
    ands r1, r0, #2
    beq L7320c
    bic r1, r0, #2
    mov r0, r7
    strh r1, [r10]
    mov r1, r6
    mov r3, r4
    bl func_ov002_020777a0
L7320c:
    ldr r0, [r11, #0x28]
    ands r0, r0, #2
    beq L73260
    ldrb r0, [r10, #6]
    cmp r0, #0x2a
    bne L73260
    ldrb r0, [r10, #7]
    cmp r0, #6
    bne L73260
    str r4, [sp]
    str r5, [sp, #4]
    mov r0, #0x1f
    str r0, [sp, #8]
    mov r0, #0
    str r0, [sp, #0xc]
    ldrh r2, [sb, #0xc]
    ldrh r3, [sb, #0xe]
    mov r0, r7
    mov r1, r6
    bl func_ov002_020771ac
    b L732f0
L73260:
    ldrb r0, [r10, #6]
    cmp r0, #0x2a
    bne L732bc
    ldrb r0, [r10, #7]
    cmp r0, #7
    bne L732bc
    str r4, [sp]
    str r5, [sp, #4]
    ldrsh r0, [sb, #0x10]
    mov r2, #0x1f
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
    b L732f0
L732bc:
    str r4, [sp]
    str r5, [sp, #4]
    ldrsh r2, [sb, #0x10]
    mov r1, #0x1f
    mov r0, #0
    str r2, [sp, #8]
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrh r2, [sb, #0xc]
    ldrh r3, [sb, #0xe]
    mov r0, r7
    mov r1, r6
    bl func_ov002_02077404
L732f0:
    ldrh r0, [r10]
    add r1, r10, #0xa
    bic r0, r0, #8
    strh r0, [r10]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x1c]
    ldrh r1, [r0, #2]
    ldrh r0, [r10, #0xa]
    cmp r0, r1
    bhs L73328
    cmp r1, #0x40
    blo L7336c
L73328:
    mov r2, #0
    strh r2, [r10, #0xa]
    add r1, r10, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    ldr r0, [sp, #0x18]
    ldrh r1, [r10, #8]
    ldrh r0, [r0, #2]
    cmp r1, r0
    strhsh r2, [r10, #8]
    ldrhsh r0, [r10]
    orrhs r0, r0, #8
    strhsh r0, [r10]
L7336c:
    ldrh r0, [r10]
    ands r0, r0, #8
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0x14]
    mov r3, #0
    strb r3, [r0]
    ldrb r0, [r10, #2]
    mov r1, #1
    ldr r2, [r8]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r8]
    strh r3, [r10]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}