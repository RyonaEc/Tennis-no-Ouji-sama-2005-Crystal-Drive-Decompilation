#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02068f40();
extern u32 func_ov002_02088ad0();
asm void func_ov002_0206949c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001e6c
    ldr r0, [r0]
    add r4, r0, r1
    str r0, [sp, #0xc]
    ldrb r0, [r4, #0x630]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L69958
    b L69958
    b L694dc
    b L695f4
    b L69668
    b L69914
L694dc:
    ldrb r2, [r4, #0x633]
    cmp r2, #5
    bhs L69524
    mov r0, #7
    mul r0, r2, r0
    ldr r1, [r4, #0x634]
    cmp r1, r0
    bne L69524
    mov r0, #0xc
    mla r0, r2, r0, r4
    ldr r1, =0x00000633
    add r0, r0, #0x600
    mov r2, #1
    strh r2, [r0, #0x40]
    add r1, r4, r1
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
L69524:
    ldr r0, =0x00000634
    add r10, r4, #0x640
    add r1, r4, r0
    ldr r0, [r1]
    mov sb, #0
    add r0, r0, #1
    str r0, [r1]
    mov r6, #0x1f
    mov r8, #0x80
    mov r7, #0x60
    mov r5, #0x1000
    ldr r11, =0x00000199
L69554:
    ldrh r0, [r10]
    cmp r0, #0
    beq L695b8
    ldr r3, [r10, #8]
    rsb r12, sb, #6
    str r3, [sp]
    str r0, [sp, #4]
    mov r0, sb
    mov r1, r8
    mov r2, r7
    str r12, [sp, #8]
    bl func_ov002_02068f40
    ldrh r0, [r10]
    add r1, r10, #8
    add r0, r0, #2
    strh r0, [r10]
    ldrh r0, [r10]
    cmp r0, #0x1f
    strhih r6, [r10]
    ldr r0, [r1]
    sub r0, r0, r11
    str r0, [r1]
    ldr r0, [r10, #8]
    cmp r0, #0x1000
    strlt r5, [r10, #8]
L695b8:
    add sb, sb, #1
    cmp sb, #5
    add r10, r10, #0xc
    blt L69554
    add r1, r4, #0x670
    ldrh r0, [r1]
    cmp r0, #0x1f
    bne L69958
    ldr r0, [r1, #8]
    cmp r0, #0x1000
    moveq r0, #2
    streqb r0, [r4, #0x630]
    moveq r0, #0
    streq r0, [r4, #0x634]
    b L69958
L695f4:
    ldr r0, [r4, #0x634]
    cmp r0, #1
    movhs r0, #3
    strhsb r0, [r4, #0x630]
    bhs L6961c
    ldr r0, =0x00000634
    add r1, r4, r0
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
L6961c:
    add r8, r4, #0x640
    mov sb, #0
    mov r6, #0x80
    mov r5, #0x60
L6962c:
    ldr r3, [r8, #8]
    mov r0, sb
    str r3, [sp]
    ldrh r7, [r8]
    mov r1, r6
    mov r2, r5
    str r7, [sp, #4]
    rsb r7, sb, #6
    str r7, [sp, #8]
    bl func_ov002_02068f40
    add sb, sb, #1
    cmp sb, #5
    add r8, r8, #0xc
    blt L6962c
    b L69958
L69668:
    add r6, r4, #0x640
    mov r7, #0
    mov r5, r7
    mov r10, r7
    add r8, r4, #0x600
    mov sb, #0x800
L69680:
    cmp r7, #2
    moveq r1, r5
    moveq r12, r5
    beq L696c8
    ldrsh r12, [r8, #0x3a]
    ldrsh r2, [r6, #2]
    ldrsh r1, [r6, #4]
    mov r0, #0x800
    smull r2, r3, r12, r2
    adds r11, r2, sb
    smull r1, r2, r12, r1
    adc r3, r3, r10
    adds r12, r1, r0
    mov r1, r11, lsr #0xc
    adc r0, r2, #0
    mov r12, r12, lsr #0xc
    orr r1, r1, r3, lsl #20
    orr r12, r12, r0, lsl #20
L696c8:
    ldr r3, [r6, #8]
    mov r0, r7
    str r3, [sp]
    ldrh r2, [r6]
    rsb r11, r7, #6
    add r1, r1, #0x80
    str r2, [sp, #4]
    add r2, r12, #0x60
    str r11, [sp, #8]
    bl func_ov002_02068f40
    add r7, r7, #1
    cmp r7, #5
    add r6, r6, #0xc
    blt L69680
    ldr r0, [r4, #0x638]
    cmp r0, #0x5a0000
    bne L69724
    ldrb r0, [r4, #0x67c]
    cmp r0, #0
    moveq r0, #0x1f
    streqb r0, [r4, #0x67c]
    moveq r0, #0
    streq r0, [r4, #0x634]
L69724:
    ldr r0, =0x00000638
    ldr r1, [r4, #0x63c]
    add r2, r4, r0
    ldr r0, [r2]
    add r0, r0, r1
    str r0, [r2]
    ldr r0, [r4, #0x638]
    ldr r1, =0x0001cccc
    cmp r0, #0x5a0000
    movgt r0, #0x5a0000
    strgt r0, [r4, #0x638]
    ldr r0, =0x0000063c
    add r2, r4, r0
    ldr r0, [r2]
    sub r0, r0, r1
    str r0, [r2]
    ldr r0, [r4, #0x63c]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r4, #0x63c]
    ldrb r1, [r4, #0x67c]
    cmp r1, #0
    beq L698a8
    mov r0, #0x1800
    str r0, [sp]
    str r1, [sp, #4]
    mov r0, #1
    str r0, [sp, #8]
    ldrb r0, [r4, #0x67d]
    mov r1, #0xc6
    mov r2, #0
    mov r0, r0, lsr #1
    add r0, r0, #5
    mov r3, #0x1000
    bl func_ov002_02068f40
    mov r0, #0x1800
    rsb r0, r0, #0
    str r0, [sp]
    ldrb r2, [r4, #0x67c]
    mov r0, #1
    mov r1, #0x80
    str r2, [sp, #4]
    str r0, [sp, #8]
    ldrb r0, [r4, #0x67e]
    mov r2, #0xc0
    mov r3, #0x1000
    mov r0, r0, lsr #1
    add r0, r0, #5
    bl func_ov002_02068f40
    mov r0, #0x1800
    str r0, [sp]
    ldrb r2, [r4, #0x67c]
    mov r0, #1
    mov r1, #0x3a
    str r2, [sp, #4]
    str r0, [sp, #8]
    ldrb r0, [r4, #0x67f]
    mov r2, #0
    mov r3, #0x1000
    mov r0, r0, lsr #1
    add r0, r0, #5
    bl func_ov002_02068f40
    mov r5, #0
    mov r1, r5
    ldr r0, =0x0000067d
L69828:
    add r3, r4, r5
    ldrb r2, [r3, #0x67d]
    add r5, r5, #1
    cmp r2, #7
    ldrlob r2, [r3, r0]!
    addlo r2, r2, #1
    strlob r2, [r3]
    strhsb r1, [r3, #0x67d]
    cmp r5, #3
    blt L69828
    ldr r0, =0x00000634
    add r1, r4, r0
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    ldr r0, [r4, #0x634]
    cmp r0, #0x30
    bne L698a8
    ldrb r0, [r4, #0x632]
    cmp r0, #0
    bne L698a8
    bl func_ov002_02088ad0
    mvn r1, #0
    cmp r0, r1
    beq L698a8
    cmp r0, #1
    moveq r0, #9
    streqb r0, [r4, #0x631]
    movne r0, #0xa
    strneb r0, [r4, #0x631]
    mov r0, #1
    strb r0, [r4, #0x632]
L698a8:
    ldrb r0, [r4, #0x632]
    cmp r0, #0
    beq L69958
    mov r3, #0x1000
    str r3, [sp]
    str r0, [sp, #4]
    mov r0, #0
    str r0, [sp, #8]
    ldrb r0, [r4, #0x631]
    mov r1, #0x80
    mov r2, #0x60
    bl func_ov002_02068f40
    ldr r0, =0x00000632
    add r1, r4, r0
    ldrb r0, [r1]
    add r0, r0, #2
    strb r0, [r1]
    ldrb r0, [r4, #0x632]
    cmp r0, #0x1f
    bls L69958
    mov r0, #4
    strb r0, [r4, #0x630]
    mov r0, #0
    str r0, [r4, #0x634]
    mov r0, #0x1f
    strb r0, [r4, #0x632]
    b L69958
L69914:
    ldr r0, [r4, #0x634]
    mov r3, #0x1000
    cmp r0, #0x10
    ldrlo r0, =0x00000634
    addlo r1, r4, r0
    ldrlo r0, [r1]
    addlo r0, r0, #1
    strlo r0, [r1]
    str r3, [sp]
    ldrb r2, [r4, #0x632]
    mov r0, #0
    mov r1, #0x80
    str r2, [sp, #4]
    str r0, [sp, #8]
    ldrb r0, [r4, #0x631]
    mov r2, #0x60
    bl func_ov002_02068f40
L69958:
    ldrb r0, [r4, #0x630]
    cmp r0, #0
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r0, #4
    bne L699a0
    ldr r0, [r4, #0x634]
    cmp r0, #0x10
    ldrlo r0, [sp, #0xc]
    movlo r1, #0x41
    strloh r1, [r0, #0x2e]
    ldrhs r0, [sp, #0xc]
    movhs r1, #0x5c
    strhsh r1, [r0, #0x2e]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L699a0:
    ldr r0, [sp, #0xc]
    mov r1, #0x41
    strh r1, [r0, #0x2e]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}