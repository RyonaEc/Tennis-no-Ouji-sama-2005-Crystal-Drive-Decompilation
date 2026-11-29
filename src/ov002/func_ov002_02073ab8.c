#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0204f808();
extern u32 func_ov002_020772d8();
extern u32 func_ov002_020777a0();
asm void func_ov002_02073ab8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r1, =data_ov002_02102070
    mov sb, r0
    ldr r3, [r1]
    ldrb r11, [sb, #3]
    ldrb r8, [sb, #4]
    ldr r1, =0x00001e6c
    ldrb r2, [r3, #0x100]
    ldrb r0, [sb, #6]
    ldr r5, =data_ov002_02102074
    ldr lr, =0x00000584
    ldr r12, =0x0000058c
    ldr r4, =0x00001824
    add r1, r3, r1
    cmp r2, #0
    add r2, r1, lr
    add r1, r1, r12
    mov r7, r8, lsl #5
    add r1, r1, r8, lsl #3
    mov r6, r11, lsl #0xa
    add r2, r2, r11
    add r12, r3, r4
    add r10, r5, r0, lsl #5
    add r11, r7, #0x160
    add r4, r6, #0x10c0
    ldr r8, [r5, r0, lsl #5]
    ldr r7, [r10, #4]
    ldr r6, [r10, #8]
    ldr r5, [r10, #0xc]
    ldr r10, [r10, #0x10]
    add lr, sb, #0x10
    str r10, [sp, #0x10]
    beq L73b70
    mov r4, #0
    strb r4, [r2]
    ldrb r0, [sb, #2]
    mov r2, #1
    ldr r3, [r1]
    mvn r0, r2, lsl r0
    and r0, r3, r0
    str r0, [r1]
    add sp, sp, #0x2c
    strh r4, [sb]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L73b70:
    cmp r0, #9
    beq L73b80
    cmp r0, #0x38
    bne L73bd0
L73b80:
    ldr r1, [r12, #0xb8]
    ldr r0, [lr]
    and r1, r1, #2
    cmp r1, r0
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r12, #0xc8]
    ands r0, r0, #0x10
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r1, [sb, #5]
    mov r0, #0x158
    add r10, sp, #0x1c
    mla r0, r1, r0, r3
    add r0, r0, #0x2e8
    ldmia r0, {r0, r1, r2}
    stmia r10, {r0, r1, r2}
    b L73cd0
L73bd0:
    ldr r2, [r12, #0xb8]
    ldr r0, [lr]
    and r1, r2, #2
    cmp r1, r0
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ands r0, r2, #0x20
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r12, #0x8d]
    cmp r0, #0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r1, [r12, #0xcc]
    cmp r1, #0xd8
    bhi L73c4c
    cmp r1, #0xd6
    blo L73c38
    cmp r1, #0xd6
    beq L73c8c
    cmp r1, #0xd8
    beq L73c8c
    b L73cc0
L73c38:
    cmp r1, #0x14
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    b L73cc0
L73c4c:
    ldr r0, =0x00000116
    cmp r1, r0
    bhi L73c64
    cmp r1, r0
    beq L73ca8
    b L73cc0
L73c64:
    cmp r1, #0x118
    bhi L73cc0
    ldr r0, =0x00000117
    cmp r1, r0
    blo L73cc0
    cmp r1, r0
    beq L73ca8
    cmp r1, #0x118
    beq L73ca8
    b L73cc0
L73c8c:
    add r0, r12, #0x100
    ldrsh r0, [r0, #0xa]
    cmp r0, #3
    beq L73cc0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L73ca8:
    add r0, r12, #0x100
    ldrsh r0, [r0, #0xa]
    cmp r0, #1
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
L73cc0:
    add r0, r12, #0x18
    add r3, sp, #0x1c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
L73cd0:
    ldrb r0, [sb, #7]
    ldrh r1, [sb]
    ldrh r3, [sb, #8]
    mov r0, r0, lsl #2
    ldrh r10, [r8, r0]!
    mov r0, #0x18
    ands r2, r1, #2
    add r2, r10, r3
    mov r2, r2, lsl #2
    ldrh r2, [r7, r2]!
    mov r2, r2, lsl #2
    ldrh r2, [r6, r2]!
    mla r5, r2, r0, r5
    beq L73d24
    ldr r2, [sp, #0x10]
    bic r10, r1, #2
    mov r0, r6
    mov r1, r5
    mov r3, r4
    strh r10, [sb]
    bl func_ov002_020777a0
L73d24:
    add r0, sp, #0x1c
    add r1, sp, #0x14
    bl func_ov002_0204f808
    str r4, [sp]
    str r11, [sp, #4]
    mov r0, #0x1c
    str r0, [sp, #8]
    mov r0, #0
    str r0, [sp, #0xc]
    ldrsh r3, [sp, #0x16]
    ldrsh r1, [sp, #0x18]
    ldrh r2, [sp, #0x14]
    mov r0, r6
    sub r1, r3, r1
    mov r3, r1, lsl #0x10
    mov r1, r5
    mov r3, r3, lsr #0x10
    bl func_ov002_020772d8
    ldrh r0, [sb]
    add r1, sb, #0xa
    bic r0, r0, #8
    strh r0, [sb]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r7, #2]
    ldrh r0, [sb, #0xa]
    cmp r0, r1
    bhs L73da8
    cmp r1, #0x40
    addlo sp, sp, #0x2c
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
L73da8:
    mov r2, #0
    strh r2, [sb, #0xa]
    add r1, sb, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [sb]
    orr r0, r0, #2
    strh r0, [sb]
    ldrh r1, [sb, #8]
    ldrh r0, [r8, #2]
    cmp r1, r0
    strhsh r2, [sb, #8]
    ldrhsh r0, [sb]
    orrhs r0, r0, #8
    strhsh r0, [sb]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}