#include "types.h"

extern u8 data_ov002_020fdce4[];
extern u8 data_ov002_020fdcf8[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_020848b8();
extern u32 func_ov002_020892fc();
asm void func_ov002_02088f50(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x54
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00004bc4
    ldr r1, [r1]
    add r10, r1, r0
    bl func_ov002_020848b8
    ldr r6, =data_ov002_020fdce4
    mov r4, r0
    ldmia r6!, {r0, r1, r2, r3}
    add r7, sp, #0x2c
    stmia r7!, {r0, r1, r2, r3}
    ldr r5, =data_ov002_020fdcf8
    ldr r6, [r6]
    ldmia r5!, {r0, r1, r2, r3}
    str r6, [r7]
    mov r7, #0
    add r6, sp, #0x40
    stmia r6!, {r0, r1, r2, r3}
    ldr r5, [r5]
    mov r1, #0x110
    str r5, [r6]
    ldrb r0, [r10, #0x376]
    ldrb r2, [r10, #0x377]
    ldr r11, =data_ov002_02102070
    cmp r0, #3
    movlo r0, #1
    strlo r0, [sp, #0x10]
    movhs r0, #0
    strhs r0, [sp, #0x10]
    rsb r0, r2, #0x10
    strh r1, [r4, #6]
    orr r0, r2, r0, lsl #8
    strh r0, [r4, #8]
    mov r0, #0x400
    str r0, [sp, #0x18]
    mov r0, #0xd
    str r7, [sp, #0x1c]
    str r7, [sp, #0x14]
    str r7, [sp, #0x24]
    str r7, [sp, #0x28]
    str r0, [sp, #0x20]
L88ff8:
    add r0, r10, r7, lsl #1
    ldrb sb, [r0, #0x37b]
    ldrb r8, [r0, #0x37c]
    ldr r0, [r10, #4]
    ands r0, r0, #0x100
    beq L89020
    cmp r8, #0
    beq L8915c
    ldr r6, [sp, #0x14]
    b L8903c
L89020:
    ldrb r0, [r10, #0x378]
    cmp sb, r0
    ldreq r6, [sp, #0x18]
    beq L8903c
    cmp sb, r0
    bge L8915c
    ldr r6, [sp, #0x1c]
L8903c:
    ldr r0, [r11]
    mov r3, sb, lsl #2
    add r1, r0, #0x4000
    add r0, r0, #0x5000
    ldr r4, [r0, #4]
    ldr r2, [r0]
    add r0, sp, #0x40
    ldr r5, [r0, r7, lsl #2]
    ldrh r0, [r4, r3]
    add r3, sp, #0x2c
    ldr r4, [r3, r7, lsl #2]
    mov r0, r0, lsl #2
    ldrh r0, [r2, r0]
    ldr r12, [r1, #0xffc]
    ldr r3, [sp, #0x20]
    add r2, r4, #0x20
    str r3, [sp]
    ldr r3, =0x06608600
    mov r2, r2, lsl #0x10
    str r3, [sp, #4]
    ldr r3, [sp, #0x24]
    mov lr, #0x14
    str r3, [sp, #8]
    str r6, [sp, #0xc]
    mov r3, r0, lsl #2
    add r0, r12, r0, lsl #2
    ldrh r12, [r12, r3]
    ldr r1, [r1, #0xff8]
    add r3, r5, #0x20
    mov r3, r3, lsl #0x10
    mla r1, r12, lr, r1
    mov r2, r2, lsr #0x10
    mov r3, r3, lsr #0x10
    bl func_ov002_020892fc
    cmp r8, #0
    beq L890d8
    ldr r0, [sp, #0x10]
    cmp r0, #0
    bne L890e8
L890d8:
    ldr r0, [r11]
    add r0, r0, #0x5000
    ldr r0, [r0, #0x18]
    b L890f8
L890e8:
    ldr r0, [r11]
    add r0, r0, #0x5000
    ldr r0, [r0, #0x18]
    add r0, r0, #4
L890f8:
    ldrh r1, [r0]
    mov r0, r4, lsl #0x10
    mov r2, r0, lsr #0x10
    mov r0, r5, lsl #0x10
    mov r3, r0, lsr #0x10
    ldr r0, [r11]
    mov r4, r1, lsl #2
    add r0, r0, #0x5000
    add r8, sb, #8
    ldr sb, [r0, #0x14]
    ldr r5, [r0, #0x10]
    ldrh r4, [sb, r4]
    mov r1, #0x14
    str r8, [sp]
    ldr r8, =0x06609c80
    str r8, [sp, #4]
    ldr r8, [sp, #0x28]
    str r8, [sp, #8]
    str r6, [sp, #0xc]
    ldr r6, [r0, #0xc]
    mov r8, r4, lsl #2
    add r0, r5, r4, lsl #2
    ldrh r4, [r5, r8]
    mla r1, r4, r1, r6
    bl func_ov002_020892fc
L8915c:
    add r7, r7, #1
    cmp r7, #5
    blt L88ff8
    ldrb r0, [r10, #0x376]
    cmp r0, #5
    movhs r0, #0
    strhsb r0, [r10, #0x376]
    bhs L89190
    ldr r0, =0x00000376
    add r1, r10, r0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
L89190:
    ldrb r0, [r10, #0x378]
    cmp r0, #5
    addhs sp, sp, #0x54
    ldmhsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhs lr
    ldr r0, =0x00000377
    add r1, r10, r0
    ldrb r0, [r1]
    add r0, r0, #2
    strb r0, [r1]
    ldrb r0, [r10, #0x377]
    cmp r0, #0x10
    addlo sp, sp, #0x54
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
    mov r0, #0
    strb r0, [r10, #0x377]
    add r1, r10, #0x378
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}