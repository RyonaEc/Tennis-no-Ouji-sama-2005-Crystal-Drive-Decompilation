#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_02042a68[];
extern u8 data_ov001_02051ba0[];
extern u8 data_ov001_02051cc0[];
extern u32 func_02023f7c();
extern u32 func_02034148();
asm void func_ov001_0204f348(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r0, =data_ov001_02051cc0
    ldr r2, [r0]
    ldrb r1, [r2, #0xa]
    ands r0, r1, #1
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ands r0, r1, #2
    beq L4f3b0
    ldr r0, [r2, #0x28]
    cmp r0, #0
    bne L4f3b0
    ldr r0, =data_02042a68
    ldr r1, =data_ov001_02051ba0
    ldr r0, [r0, #0x20]
    add r3, r2, #0x14c
    mov r0, r0, lsr #2
    and r0, r0, #0xf
    ldrb r0, [r1, r0]
    mov r1, #0x40
    mov r2, #0x20
    add r0, r3, r0, lsl #5
    bl func_02023f7c
    b L4f3c0
L4f3b0:
    add r0, r2, #0x18c
    mov r1, #0x40
    mov r2, #0x20
    bl func_02023f7c
L4f3c0:
    ldr r0, =data_ov001_02051cc0
    ldr r1, [r0]
    ldrh r0, [r1]
    cmp r0, #0x12
    blo L4f3fc
    ldr r1, =data_02042a68
    mov r0, #0
    ldr r1, [r1, #0x20]
    str r0, [sp, #0xc]
    str r0, [sp, #8]
    mov r0, r1, lsr #1
    ands r0, r0, #1
    movne r2, #1
    moveq r2, #3
    b L4f45c
L4f3fc:
    ldrb r1, [r1, #0xb]
    mov r0, #2
    str r0, [sp, #0xc]
    str r0, [sp, #8]
    mov r2, r0
    cmp r1, #2
    beq L4f438
    cmp r1, #3
    beq L4f44c
    cmp r1, #4
    moveq r0, #0
    streq r0, [sp, #0xc]
    streq r0, [sp, #8]
    moveq r2, #1
    b L4f45c
L4f438:
    mov r2, #0
    mov r0, #1
    str r2, [sp, #0xc]
    str r0, [sp, #8]
    b L4f45c
L4f44c:
    mov r2, #0
    mov r0, #1
    str r2, [sp, #8]
    str r0, [sp, #0xc]
L4f45c:
    ldr r1, =data_ov001_02051cc0
    mov r6, r2, lsl #0xc
    ldr r4, [r1]
    ldr r0, =0x0000134c
    add r3, r4, #0x1c
    ldr r2, [r3]
    ldr r4, [r4, #0x1c]
    sub r2, r2, #1
    str r2, [r3]
    ldr r3, [r1]
    ldr r2, =0xc0404048
    add r3, r3, r0
    str r2, [r3, r4, lsl #3]
    add r3, r3, r4, lsl #3
    orr r2, r6, #0x4a0
    strh r2, [r3, #4]
    ldr r5, [r1]
    ldr r3, =0xc0804048
    add r4, r5, #0x1c
    ldr r2, [r4]
    ldr r5, [r5, #0x1c]
    sub r2, r2, #1
    str r2, [r4]
    ldr r4, [r1]
    orr r2, r6, #0x4c0
    add r0, r4, r0
    str r3, [r0, r5, lsl #3]
    add r0, r0, r5, lsl #3
    strh r2, [r0, #4]
    mov r0, #0
    ldr r1, [r1]
    str r0, [sp, #4]
    ldr r0, [r1, #0x28]
    cmp r0, #0
    beq L4f574
    cmp r0, #0
    ldrlt r0, [r1, #0x28]!
    mvnlt r4, #0
    addlt r0, r0, #2
    strlt r0, [r1]
    ldrge r0, [r1, #0x28]!
    movge r4, #1
    subge r0, r0, #2
    strge r0, [r1]
    ldr r1, =data_ov001_02051cc0
    ldr r2, [r1]
    ldr r0, [r2, #0x28]
    cmp r0, #0
    bne L4f564
    ldr r0, [r2, #0x24]!
    sub r0, r0, r4
    str r0, [r2]
    ldr r2, [r1]
    ldrb r0, [r2, #0xf]
    ldr r1, [r2, #0x24]
    cmp r1, r0
    movge r0, #0
    strge r0, [r2, #0x24]
    ldr r0, =data_ov001_02051cc0
    ldr r1, [r0]
    ldr r0, [r1, #0x24]
    cmp r0, #0
    ldrltb r0, [r1, #0xf]
    sublt r0, r0, #1
    strlt r0, [r1, #0x24]
    b L4f574
L4f564:
    bl func_02034148
    rsb r0, r0, #0x1a
    mul r0, r4, r0
    str r0, [sp, #4]
L4f574:
    ldr r0, =data_ov001_02051cc0
    ldr r1, [r0]
    ldrb r0, [r1, #0xa]
    ands r0, r0, #2
    beq L4f5a8
    add r2, r1, #0xa
    ldrb r1, [r2]
    mov r0, #2
    str r0, [sp]
    orr r0, r1, #4
    mov r11, #5
    strb r0, [r2]
    b L4f5c4
L4f5a8:
    add r2, r1, #0xa
    ldrb r1, [r2]
    mov r0, #1
    str r0, [sp]
    bic r0, r1, #4
    mov r11, #3
    strb r0, [r2]
L4f5c4:
    cmp r11, #0
    mov r8, #0
    ble L4fa3c
    mov r0, #0x440
    str r0, [sp, #0x14]
    mov r0, #0x450
    ldr r7, =data_ov001_02051cc0
    ldr r5, =0x0000134c
    ldr r4, =0x80604400
    ldr r6, =0x80804400
    str r0, [sp, #0x10]
L4f5f0:
    ldr r0, [sp]
    mov r1, #0x1a
    sub r0, r8, r0
    mul r1, r0, r1
    add r2, r1, #0x50
    ldr r1, [sp, #4]
    add sb, r2, r1
    ldr r2, [r7]
    ldr r1, [r2, #0x24]
    add r0, r1, r0
    str r0, [r2, #0x20]
    ldr r3, [r7]
    ldr r0, [r3, #0x20]
    cmp r0, #0
    bge L4f644
    add r2, r3, #0x20
    ldrb r0, [r3, #0xf]
    ldr r1, [r2]
    add r0, r1, r0
    str r0, [r2]
    b L4f660
L4f644:
    ldrb r1, [r3, #0xf]
    cmp r0, r1
    blt L4f660
    add r10, r3, #0x20
    ldr r0, [r10]
    bl _s32_div_f
    str r1, [r10]
L4f660:
    ldr r0, [r7]
    ldr r1, [r0, #0x20]
    add r1, r0, r1
    ldrb r1, [r1, #0x10]
    cmp r1, #6
    addls pc, pc, r1, lsl #2
    b L4fa30
    b L4f698
    b L4f704
    b L4f7a8
    b L4f814
    b L4f8b8
    b L4f924
    b L4f990
L4f698:
    and r2, sb, #0xff
    add sb, r0, #0x1c
    ldr r3, [sb]
    ldr r1, [r0, #0x1c]
    sub r3, r3, #1
    str r3, [sb]
    ldr r3, [r7]
    orr r0, r2, r4
    add r3, r3, r5
    str r0, [r3, r1, lsl #3]
    ldr r0, =0x00000448
    add r1, r3, r1, lsl #3
    strh r0, [r1, #4]
    ldr r1, [r7]
    orr r2, r2, r6
    add r3, r1, #0x1c
    ldr r0, [r1, #0x1c]
    ldr r1, [r3]
    sub r1, r1, #1
    str r1, [r3]
    ldr r1, [r7]
    add r1, r1, r5
    str r2, [r1, r0, lsl #3]
    add r1, r1, r0, lsl #3
    ldr r0, [sp, #0x10]
    strh r0, [r1, #4]
    b L4fa30
L4f704:
    and r1, sb, #0xff
    add sb, r0, #0x1c
    ldr r2, [r0, #0x1c]
    ldr r0, [sb]
    orr r3, r1, r4
    sub r0, r0, #1
    str r0, [sb]
    ldr sb, [r7]
    orr r0, r1, r6
    add sb, sb, r5
    str r3, [sb, r2, lsl #3]
    add r3, sb, r2, lsl #3
    ldr r2, =0x0000045c
    strh r2, [r3, #4]
    ldr r3, [r7]
    ldr r2, =0x40500400
    add sb, r3, #0x1c
    orr r2, r1, r2
    ldr r1, [r3, #0x1c]
    ldr r3, [sb]
    sub r3, r3, #1
    str r3, [sb]
    ldr r3, [r7]
    add r3, r3, r5
    str r0, [r3, r1, lsl #3]
    ldr r0, =0x00000464
    add r1, r3, r1, lsl #3
    strh r0, [r1, #4]
    ldr r1, [r7]
    add r3, r1, #0x1c
    ldr r0, [r1, #0x1c]
    ldr r1, [r3]
    sub r1, r1, #1
    str r1, [r3]
    ldr r1, [r7]
    add r1, r1, r5
    str r2, [r1, r0, lsl #3]
    add r1, r1, r0, lsl #3
    ldr r0, =0x000054e4
    strh r0, [r1, #4]
    b L4fa30
L4f7a8:
    and r2, sb, #0xff
    add sb, r0, #0x1c
    ldr r3, [sb]
    ldr r1, [r0, #0x1c]
    sub r3, r3, #1
    str r3, [sb]
    ldr r3, [r7]
    orr r0, r2, r4
    add r3, r3, r5
    str r0, [r3, r1, lsl #3]
    ldr r0, =0x00000414
    add r1, r3, r1, lsl #3
    strh r0, [r1, #4]
    ldr r1, [r7]
    orr r2, r2, r6
    add r3, r1, #0x1c
    ldr r0, [r1, #0x1c]
    ldr r1, [r3]
    sub r1, r1, #1
    str r1, [r3]
    ldr r1, [r7]
    add r1, r1, r5
    str r2, [r1, r0, lsl #3]
    add r1, r1, r0, lsl #3
    ldr r0, =0x0000041c
    strh r0, [r1, #4]
    b L4fa30
L4f814:
    and r1, sb, #0xff
    add sb, r0, #0x1c
    ldr r2, [r0, #0x1c]
    ldr r0, [sb]
    orr r3, r1, r4
    sub r0, r0, #1
    str r0, [sb]
    ldr sb, [r7]
    orr r0, r1, r6
    add sb, sb, r5
    str r3, [sb, r2, lsl #3]
    add r3, sb, r2, lsl #3
    ldr r2, =0x00000424
    strh r2, [r3, #4]
    ldr r3, [r7]
    ldr r2, =0x40a00400
    add sb, r3, #0x1c
    orr r2, r1, r2
    ldr r1, [r3, #0x1c]
    ldr r3, [sb]
    sub r3, r3, #1
    str r3, [sb]
    ldr r3, [r7]
    add r3, r3, r5
    str r0, [r3, r1, lsl #3]
    ldr r0, =0x0000042c
    add r1, r3, r1, lsl #3
    strh r0, [r1, #4]
    ldr r1, [r7]
    add r3, r1, #0x1c
    ldr r0, [r1, #0x1c]
    ldr r1, [r3]
    sub r1, r1, #1
    str r1, [r3]
    ldr r1, [r7]
    add r1, r1, r5
    str r2, [r1, r0, lsl #3]
    add r1, r1, r0, lsl #3
    ldr r0, =0x00000434
    strh r0, [r1, #4]
    b L4fa30
L4f8b8:
    and r2, sb, #0xff
    add sb, r0, #0x1c
    ldr r3, [sb]
    ldr r1, [r0, #0x1c]
    sub r3, r3, #1
    str r3, [sb]
    ldr r3, [r7]
    orr r0, r2, r4
    add r3, r3, r5
    str r0, [r3, r1, lsl #3]
    ldr r0, =0x00000438
    add r1, r3, r1, lsl #3
    strh r0, [r1, #4]
    ldr r1, [r7]
    orr r2, r2, r6
    add r3, r1, #0x1c
    ldr r0, [r1, #0x1c]
    ldr r1, [r3]
    sub r1, r1, #1
    str r1, [r3]
    ldr r1, [r7]
    add r1, r1, r5
    str r2, [r1, r0, lsl #3]
    add r1, r1, r0, lsl #3
    ldr r0, [sp, #0x14]
    strh r0, [r1, #4]
    b L4fa30
L4f924:
    and r2, sb, #0xff
    add sb, r0, #0x1c
    ldr r3, [sb]
    ldr r1, [r0, #0x1c]
    sub r3, r3, #1
    str r3, [sb]
    ldr r3, [r7]
    orr r0, r2, r4
    add r3, r3, r5
    str r0, [r3, r1, lsl #3]
    ldr r0, =0x00000404
    add r1, r3, r1, lsl #3
    strh r0, [r1, #4]
    ldr r1, [r7]
    orr r2, r2, r6
    add r3, r1, #0x1c
    ldr r0, [r1, #0x1c]
    ldr r1, [r3]
    sub r1, r1, #1
    str r1, [r3]
    ldr r1, [r7]
    add r1, r1, r5
    str r2, [r1, r0, lsl #3]
    add r1, r1, r0, lsl #3
    ldr r0, =0x0000040c
    strh r0, [r1, #4]
    b L4fa30
L4f990:
    and r1, sb, #0xff
    add sb, r0, #0x1c
    ldr r2, [r0, #0x1c]
    ldr r0, [sb]
    orr r3, r1, r4
    sub r0, r0, #1
    str r0, [sb]
    ldr sb, [r7]
    orr r0, r1, r6
    add sb, sb, r5
    str r3, [sb, r2, lsl #3]
    add r3, sb, r2, lsl #3
    ldr r2, =0x0000046c
    strh r2, [r3, #4]
    ldr r3, [r7]
    ldr r2, =0x40a00400
    add sb, r3, #0x1c
    orr r2, r1, r2
    ldr r1, [r3, #0x1c]
    ldr r3, [sb]
    sub r3, r3, #1
    str r3, [sb]
    ldr r3, [r7]
    add r3, r3, r5
    str r0, [r3, r1, lsl #3]
    ldr r0, =0x00000474
    add r1, r3, r1, lsl #3
    strh r0, [r1, #4]
    ldr r1, [r7]
    add r3, r1, #0x1c
    ldr r0, [r1, #0x1c]
    ldr r1, [r3]
    sub r1, r1, #1
    str r1, [r3]
    ldr r1, [r7]
    add r1, r1, r5
    str r2, [r1, r0, lsl #3]
    add r1, r1, r0, lsl #3
    ldr r0, =0x0000047c
    strh r0, [r1, #4]
L4fa30:
    add r8, r8, #1
    cmp r8, r11
    blt L4f5f0
L4fa3c:
    ldr r1, =data_ov001_02051cc0
    ldr r0, [sp, #8]
    ldr r5, [r1]
    mov r3, r0, lsl #0xc
    ldr r0, [sp, #0xc]
    add r4, r5, #0x1c
    mov r2, r0, lsl #0xc
    ldr r0, [r4]
    ldr r6, [r5, #0x1c]
    sub r0, r0, #1
    str r0, [r4]
    ldr r5, [r1]
    ldr r0, =0x0000134c
    ldr r4, =0x80700010
    add r5, r5, r0
    str r4, [r5, r6, lsl #3]
    add r4, r5, r6, lsl #3
    orr r3, r3, #0x480
    strh r3, [r4, #4]
    ldr r6, [r1]
    ldr r3, =0x80700080
    add r5, r6, #0x1c
    ldr r4, [r5]
    ldr r6, [r6, #0x1c]
    sub r4, r4, #1
    str r4, [r5]
    ldr r4, [r1]
    orr r1, r2, #0x490
    add r0, r4, r0
    str r3, [r0, r6, lsl #3]
    add r0, r0, r6, lsl #3
    strh r1, [r0, #4]
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}