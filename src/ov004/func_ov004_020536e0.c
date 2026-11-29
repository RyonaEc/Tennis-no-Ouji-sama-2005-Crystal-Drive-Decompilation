#include "types.h"

extern u8 data_ov004_02063718[];
extern u8 data_ov004_020637a0[];
extern u8 data_ov004_020637a4[];
extern u8 data_ov004_020637b0[];
extern u32 func_0201847c();
extern u32 func_020184d0();
extern u32 func_02018500();
extern u32 func_020186a0();
extern u32 func_02025c94();
extern u32 func_02034560();
extern u32 func_ov004_02053510();
extern u32 func_ov004_02053da4();
asm void func_ov004_020536e0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x9c
    ldr r4, [sp, #0xc0]
    mov r8, r0
    mov r0, r4
    str r4, [sp, #0xc0]
    mov r7, r1
    mov r6, r2
    mov r5, r3
    mov r4, #5
    bl func_ov004_02053510
    cmp r0, #0
    addeq sp, sp, #0x9c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r1, =data_ov004_020637a0
    add r0, sp, #0x40
    mov r2, r7
    bl func_02018500
    cmp r0, #0
    addeq sp, sp, #0x9c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r1, =data_ov004_020637a4
    add r0, sp, #0x20
    mov r2, r8
    bl func_02034560
    add r0, sp, #0x20
    bl func_0201847c
    str r0, [sp]
    cmp r0, #0
    beq L539d4
    ldr r1, =data_ov004_020637b0
    add r0, sp, #0x20
    mov r2, r8
    bl func_02034560
    add r0, sp, #0x20
    bl func_0201847c
    cmp r0, #0
    beq L539d4
    ldr r1, [sp, #0xc0]
    add r7, r7, #0x1c
    ldr r2, [r1, #0x6c]
    ldr r3, [r7, #4]
    ldr r1, [r7]
    cmp r2, #3
    sub r1, r3, r1
    str r1, [sp, #8]
    ldr r1, [sp, #0xc0]
    ldr r1, [r1, #0x18]
    str r1, [sp, #4]
    addls pc, pc, r2, lsl #2
    b L537f8
    b L537cc
    b L537d8
    b L537e4
    b L537f0
L537cc:
    mov r1, #0x20
    str r1, [sp, #0xc]
    b L537f8
L537d8:
    mov r1, #0x40
    str r1, [sp, #0xc]
    b L537f8
L537e4:
    mov r1, #0x20
    str r1, [sp, #0xc]
    b L537f8
L537f0:
    mov r1, #0x40
    str r1, [sp, #0xc]
L537f8:
    ldr r1, [sp, #0xc0]
    ldrsh r8, [r5]
    ldr r1, [r1, #0x14]
    ldrsh sb, [r5, #2]
    cmp r1, #0
    ldr r1, [sp, #0xc0]
    movne r4, #6
    ldr r7, [r1, #0x74]
    ldr r1, [sp, #4]
    ldrsh r2, [r6, #2]
    add r1, r1, r7
    ldrsh r3, [r6]
    mov r4, r1, asr r4
    mov r1, r8, asr #2
    add r5, r8, r1, lsr #29
    ldr r1, [sp, #0xc0]
    mov r6, sb, asr #2
    mov r8, r2, asr #2
    ldr r1, [r1, #0x68]
    mov r7, r3, asr #2
    cmp r1, #0
    add r7, r3, r7, lsr #29
    mov r3, r4, lsl #0x10
    add r6, sb, r6, lsr #29
    add r8, r2, r8, lsr #29
    mov r2, r6, asr #3
    str r2, [sp, #0x14]
    mov r2, r8, asr #3
    str r2, [sp, #0x18]
    mvn r12, #0
    movge r1, r1, lsl #0x1c
    movge r12, r1, asr #0x10
    ldr r1, [sp, #0x14]
    ldr r2, [sp, #0xc0]
    cmp r1, #0
    mov r1, #0
    mov r4, r7, asr #3
    mov lr, r3, lsr #0x10
    mov r5, r5, asr #3
    ldr r7, [r2, #0x5c]
    str r1, [sp, #0x10]
    ble L53950
    mov r3, r1
    mov r1, r12, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r1, [sp, #0x10]
    ldr r11, =0x000003ff
    str r1, [sp, #0x1c]
L538b8:
    cmp r5, #0
    ldr r6, [sp, #0x1c]
    ble L53934
    ldr r8, [sp, #0x10]
    ldr r1, [sp, #0x18]
    add r1, r8, r1
    ldr r8, [sp, #0xc]
    mul r1, r8, r1
L538d8:
    add r8, r6, r3
    mov r8, r8, lsl #1
    ldrh r10, [r0, r8]
    add sb, r4, r1
    mov r8, sb, lsl #1
    cmp r12, #0
    strh r10, [r7, r8]
    ldrgeh r10, [r7, r8]
    mov sb, sb, lsl #1
    add r6, r6, #1
    orrge r10, r10, r2
    strgeh r10, [r7, r8]
    ldrh r8, [r7, sb]
    add r1, r1, #1
    cmp r6, r5
    and r10, r8, r11
    mov r10, r10, lsl #0x10
    add r10, lr, r10, lsr #16
    mov r10, r10, lsl #0x10
    and r8, r8, #0xfc00
    orr r8, r8, r10, lsr #16
    strh r8, [r7, sb]
    blt L538d8
L53934:
    ldr r1, [sp, #0x10]
    add r3, r3, r5
    add r6, r1, #1
    ldr r1, [sp, #0x14]
    str r6, [sp, #0x10]
    cmp r6, r1
    blt L538b8
L53950:
    ldr r0, [sp, #0xc0]
    ldr r1, [sp, #8]
    add r3, r0, #0x18
    ldr r2, [r3]
    ldr r0, [sp]
    add r1, r2, r1
    str r1, [r3]
    ldr r1, [sp, #0xc0]
    ldr r3, [r1, #0x28]
    ldr r2, [r1, #0x24]
    ldr r1, [sp, #8]
    add r5, r3, r2, lsl #2
    bl func_02025c94
    ldr r0, [sp, #0xc0]
    ldr r1, =data_ov004_02063718
    ldr r4, [r0, #0x74]
    ldr r0, [r1, r5, lsl #2]
    ldr r1, [sp, #4]
    ldr r2, [sp]
    ldr r3, [sp, #8]
    add r1, r4, r1
    bl func_020186a0
    ldr r0, [sp, #0xc0]
    mov r2, #2
    mov r1, r0
    str r2, [r1, #0x58]
    bl func_ov004_02053da4
    add r0, sp, #0x40
    bl func_020184d0
    add sp, sp, #0x9c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L539d4:
    add r0, sp, #0x40
    bl func_020184d0
    mov r0, #0
    add sp, sp, #0x9c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}