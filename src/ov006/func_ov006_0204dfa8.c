#include "types.h"

extern u8 data_ov006_02077e40[];
extern u32 func_020126cc();
asm void func_ov006_0204dfa8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr sb, =data_ov006_02077e40
    str r0, [sp]
    ldr r5, [sb]
    and r10, r2, #0xff
    add r2, r5, #0x1000
    ldr r4, =0x40000400
    ldr r6, [r2, #0x1c4]
    mov r0, #0
    orr r4, r10, r4
    ldr r11, =0x000011bc
    mov r8, r1
    mov r7, r3
    mov r5, r6, lsl #0xa
    mov r10, #1
    str r0, [sp, #4]
L4dfec:
    ldrb r3, [r7], #1
    ldr r12, [sp, #4]
    mov lr, r12
    cmp r3, #0x30
    bgt L4e050
    cmp r3, #0x30
    bge L4e094
    cmp r3, #1
    bgt L4e03c
    cmp r3, #0
    blt L4e0d0
    cmp r3, #0
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r3, #1
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    b L4e0d0
L4e03c:
    cmp r3, #0xa
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    b L4e0d0
L4e050:
    cmp r3, #0x39
    bgt L4e088
    subs r0, r3, #0x31
    addpl pc, pc, r0, lsl #2
    b L4e0d0
    b L4e094
    b L4e094
    b L4e094
    b L4e094
    b L4e094
    b L4e094
    b L4e094
    b L4e094
    b L4e094
L4e088:
    cmp r3, #0x81
    beq L4e0c4
    b L4e0d0
L4e094:
    ldr r1, [sb]
    sub r0, r3, #0x30
    add r2, r1, #0x1100
    ldr r1, =0x0000824f
    mov lr, r10
    strh r1, [r2, #0xc0]
    ldr r1, [sb]
    add r2, r1, #0x11c0
    ldrh r1, [r2]
    add r0, r1, r0
    strh r0, [r2]
    b L4e0d0
L4e0c4:
    ldrb r0, [r7]
    cmp r0, #0x40
    moveq r12, r10
L4e0d0:
    cmp lr, #0
    ldreqb r1, [r7], #1
    ldreq r0, [sb]
    addeq r1, r1, r3, lsl #8
    addeq r0, r0, #0x1100
    streqh r1, [r0, #0xc0]
    cmp r12, #0
    bne L4e230
    ldr r0, [sp]
    cmp r0, #0
    bne L4e198
    ldr r2, [sb]
    ldr r0, =0x000001ff
    add r1, r2, r6, lsl #2
    ldr r3, =0x000011d8
    add r1, r1, #0x1000
    and r0, r8, r0
    add r2, r2, r3
    ldr r1, [r1, #0x1c8]
    orr r0, r4, r0, lsl #16
    add r2, r2, r5
    str r0, [r2, r1, lsl #3]
    mov r0, r1, lsl #7
    add r2, r2, r1, lsl #3
    mov r0, r0, asr #5
    strh r0, [r2, #4]
    ldr r2, [sb]
    add r0, r2, r6, lsl #2
    add r0, r0, #0x2000
    ldr r1, [r0, #0x1d8]
    add r0, r2, #0x1000
    str r1, [r0, #0x1bc]
    ldr r1, [sb]
    add r0, r1, r11
    add r1, r1, r6, lsl #2
    add r1, r1, #0x1000
    ldr r1, [r1, #0x1c8]
    ldr r2, [r0]
    add r1, r2, r1, lsl #7
    str r1, [r0]
    ldr r0, [sb]
    add r0, r0, r11
    bl func_020126cc
    ldr r0, [sb]
    add r1, r0, r6, lsl #2
    ldr r0, =0x000011c8
    ldr r0, [r1, r0]!
    add r0, r0, #1
    str r0, [r1]
    b L4e230
L4e198:
    ldr r2, [sb]
    ldr r0, =0x000001ff
    add r1, r2, r6, lsl #2
    ldr r3, =0x000019d8
    add r1, r1, #0x1000
    and r0, r8, r0
    add r2, r2, r3
    ldr r1, [r1, #0x1d0]
    orr r0, r4, r0, lsl #16
    add r2, r2, r5
    str r0, [r2, r1, lsl #3]
    mov r0, r1, lsl #7
    add r2, r2, r1, lsl #3
    mov r0, r0, asr #5
    strh r0, [r2, #4]
    ldr r2, [sb]
    add r0, r2, r6, lsl #2
    add r0, r0, #0x2000
    ldr r1, [r0, #0x1e0]
    add r0, r2, #0x1000
    str r1, [r0, #0x1bc]
    ldr r1, [sb]
    add r0, r1, r11
    add r1, r1, r6, lsl #2
    add r1, r1, #0x1000
    ldr r1, [r1, #0x1d0]
    ldr r2, [r0]
    add r1, r2, r1, lsl #7
    str r1, [r0]
    ldr r0, [sb]
    add r0, r0, r11
    bl func_020126cc
    ldr r0, [sb]
    add r1, r0, r6, lsl #2
    ldr r0, =0x000011d0
    ldr r0, [r1, r0]!
    add r0, r0, #1
    str r0, [r1]
L4e230:
    add r8, r8, #0xc
    b L4dfec
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}