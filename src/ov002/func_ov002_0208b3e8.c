#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0206004c();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_02088118();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_0208ae20();
extern u32 func_ov002_0208afa8();
extern u32 func_ov002_0208b0e0();
asm void func_ov002_0208b3e8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00004bc4
    ldr r4, [r1]
    ldr r1, =0x00004bbc
    add r10, r4, r0
    add sb, r4, r1
    bl func_ov002_0206004c
    ldr r1, [r10, #4]
    mov r8, r0
    ands r0, r1, #4
    mov r0, #0
    str r0, [sp, #0x10]
    beq L8b4cc
    ldr r0, [r10, #0xc]
    ands r0, r0, #2
    beq L8b45c
    ldr r0, [r4, #0x28]
    mov r4, #0xe
    ands r0, r0, #1
    beq L8b460
    ldr r0, [r10, #0x10]
    ands r0, r0, #2
    beq L8b460
    mov r0, r4
    mov r1, #1
    bl func_ov002_020882b8
    b L8b460
L8b45c:
    mov r4, #0xd
L8b460:
    ldr r0, =data_ov002_02102070
    ldr r11, =0x06606580
    ldr r0, [r0]
    mov r7, #1
    add r3, r0, #0x4000
    ldr r0, [r3, #0xfe0]
    ldr r2, [r3, #0xfdc]
    ldrh r0, [r0, #0x48]
    ldr r1, [r3, #0xfd8]
    mov r6, #0
    mov r0, r0, lsl #2
    ldrh r0, [r2, r0]
    mov r5, #0x14
    mov r2, #0xc0
    str r4, [sp]
    str r11, [sp, #4]
    str r7, [sp, #8]
    str r6, [sp, #0xc]
    mov r4, r0, lsl #2
    ldrh r4, [r1, r4]
    ldr r3, [r3, #0xfd4]
    add r0, r1, r0, lsl #2
    mla r1, r4, r5, r3
    mov r3, #0x88
    bl func_ov002_0208ae20
    mov r0, r8
    bl func_ov002_0208b0e0
L8b4cc:
    mov r7, #0
    mov r6, r7
    mov r5, #0x20
    mov r11, #0x100
    mov r4, #1
L8b4e0:
    ldrb r0, [sb, r7]
    cmp r0, #3
    bne L8b544
    add r0, r10, r7, lsl #2
    ldr r0, [r0, #0x24]
    ands r0, r0, #4
    beq L8b544
    ldrb r0, [r10, r7]
    ldr r1, [r10, #4]
    mov r0, r5, lsl r0
    ands r0, r1, r0
    beq L8b528
    bl func_ov002_0207a93c
    cmp r0, #0
    bne L8b528
    cmp r7, r8
    streq r4, [sp, #0x10]
    b L8b544
L8b528:
    ldr r0, =data_ov002_02102070
    mov r1, r11
    ldr r0, [r0]
    add r0, r0, r6
    ldrb r0, [r0, #0x2e6]
    mov r0, r0, lsr #1
    bl func_ov002_02088118
L8b544:
    add r7, r7, #1
    cmp r7, #4
    add r6, r6, #0x158
    blt L8b4e0
    ldr r0, [r10, #4]
    ands r0, r0, #8
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r10, #0xc]
    ldr r7, =0x06606580
    ands r0, r0, #4
    ldr r0, =data_ov002_02102070
    movne r1, #0xe
    ldr r0, [r0]
    moveq r1, #0xd
    add r4, r0, #0x4000
    ldr r0, [r4, #0xfe0]
    ldr r5, [r4, #0xfdc]
    ldrh r3, [r0, #0x44]
    ldr r0, [r4, #0xfd8]
    mov r6, #1
    mov r3, r3, lsl #2
    ldrh sb, [r5, r3]
    mov r2, #0
    mov r5, #0x14
    str r1, [sp]
    str r7, [sp, #4]
    str r6, [sp, #8]
    str r2, [sp, #0xc]
    mov r1, sb, lsl #2
    ldrh r6, [r0, r1]
    ldr r1, [r4, #0xfd4]
    mov r3, #0x88
    mla r1, r6, r5, r1
    add r0, r0, sb, lsl #2
    bl func_ov002_0208ae20
    ldr r1, =data_ov002_02102070
    mov r0, #0x158
    ldr r2, [r1]
    ldr r1, [r10, #0x10]
    mla r0, r8, r0, r2
    ldrb r2, [r0, #0x2e6]
    ands r0, r1, #4
    mov r4, r2, lsr #1
    beq L8b62c
    ldr r0, [sp, #0x10]
    cmp r0, #1
    bne L8b620
    mov r2, #0x20
    mov r0, #0xe
    mov r1, #1
    strb r2, [r10, #0x128]
    bl func_ov002_020882b8
    b L8b62c
L8b620:
    mov r0, #0xd
    mov r1, #1
    bl func_ov002_020882b8
L8b62c:
    mov r0, r4
    bl func_ov002_0208afa8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}