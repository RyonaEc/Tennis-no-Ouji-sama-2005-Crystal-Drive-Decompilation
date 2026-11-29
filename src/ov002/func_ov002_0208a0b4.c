#include "types.h"

extern u8 data_ov002_020fc74c[];
extern u8 data_ov002_020fd288[];
extern u8 data_ov002_02102070[];
extern u32 func_020064c0();
extern u32 func_ov002_020799d4();
extern u32 func_ov002_02084e70();
extern u32 func_ov002_020888f0();
extern u32 func_ov002_02089a88();
extern u32 func_ov002_0208c9f4();
asm void func_ov002_0208a0b4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov002_02102070
    mov r10, r0
    ldr r8, [r1]
    ldr r4, =0x00004bc4
    add r1, r8, #0x2e4
    mov r0, #0x158
    mla r1, r10, r0, r1
    ldr r2, [r1, #0x4c]
    ldr r5, =0x00001e6c
    ldr r0, =0x00003654
    ands r2, r2, #4
    ldr r3, =0x00001744
    add sb, r8, r4
    add r4, r8, r3
    mov r3, #0x38
    add r7, r8, r5
    ldr r6, =0x000036ac
    mla r3, r10, r3, r4
    add r4, r8, r6
    str r4, [sp, #4]
    add r0, r8, r0
    ldrb r5, [sb, r10]
    mov r2, #0
    beq L8a140
    ldr r4, [r3, #0x24]
    ands r4, r4, #0x4000000
    beq L8a14c
    add r4, r3, #0x24
    ldr r3, [r4]
    mov r2, #1
    bic r3, r3, #0x4000000
    str r3, [r4]
    b L8a14c
L8a140:
    ldr r3, [r1, #0x5c]
    ands r3, r3, #1
    movne r2, #1
L8a14c:
    cmp r2, #0
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r2, [r8, #0x38]
    ands r2, r2, #3
    bne L8a1e0
    ldrb r2, [r8, #0x100]
    cmp r2, #0
    bne L8a1e0
    ldr r2, [r8, #0x28]
    cmp r2, #0
    bne L8a1e0
    ldrh r2, [r8, #6]
    cmp r2, #7
    bne L8a1e0
    add r2, sb, r10, lsl #1
    ldrsh r2, [r2, #0x42]
    cmp r2, #0
    bgt L8a1e0
    ldr r2, =0x0000034b
    add r3, sb, r2
    ldrb r2, [r3, r5]
    add r3, r3, r5
    cmp r2, #1
    beq L8a1e0
    add r2, sb, r5
    ldrb r4, [r2, #0x34d]
    cmp r4, #0
    bne L8a1e0
    ldr r4, =0x00000347
    add r6, sb, r4
    ldrb r4, [r6, r5]
    add r11, r6, r5
    cmp r4, #0
    bne L8a1f0
L8a1e0:
    add sp, sp, #0x14
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L8a1f0:
    add r4, r8, r5
    ldrb r4, [r4, #0xc5]
    ldr r12, =data_ov002_020fd288
    mov r6, #6
    ldrb r2, [r2, #0x38]
    mla r6, r4, r6, r12
    cmp r4, #9
    str r2, [sp, #0xc]
    beq L8a21c
    cmp r4, #0xd
    bne L8a238
L8a21c:
    add r0, r0, r10
    ldrb r0, [r0, #0x54]
    cmp r0, #1
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
L8a238:
    ldrb r12, [r11]
    add r0, sb, r5
    mov r2, #1
    sub r12, r12, #1
    strb r12, [r11]
    strb r2, [r0, #0x349]
    ldrb r0, [r6, #4]
    cmp r0, #1
    moveq r0, #0
    streqb r0, [r3]
    strneb r2, [r3]
    ldrb r11, [r1, #2]
    ldrb r0, [r1]
    mov r1, r4
    mov r2, r11, lsr #1
    str r2, [sp, #8]
    ldr r3, [sp, #8]
    mov r2, r5
    bl func_ov002_02089a88
    add r0, sb, r11, lsr #1
    strb r10, [r0, #0x351]
    ldrb r0, [r8, #0xf4]
    cmp r0, #1
    bne L8a318
    cmp r4, #7
    bne L8a2e0
    ldrb r0, [r8, #0x109]
    cmp r0, #3
    blo L8a2e0
    cmp r5, #0
    moveq r2, #1
    ldr r0, [sp, #4]
    movne r2, #0
    add r1, r0, r5
    add r0, r0, r2
    ldrb r1, [r1, #5]
    ldrb r0, [r0, #5]
    cmp r1, r0
    ldrlosh r0, [r6, #2]
    addlo r0, r0, r0, lsr #31
    movlo r0, r0, asr #1
    blo L8a2e4
L8a2e0:
    ldrsh r0, [r6, #2]
L8a2e4:
    add r2, r8, #0xd4
    ldr r1, [r2, r10, lsl #2]
    add r3, r8, r10, lsl #2
    sub r1, r1, r0
    str r1, [r2, r10, lsl #2]
    ldr r2, [r3, #0xd4]
    ldr r1, =0xc4653601
    cmp r2, r1
    add r2, r8, #0xe4
    strlt r1, [r3, #0xd4]
    ldr r1, [r2, r10, lsl #2]
    sub r0, r1, r0
    str r0, [r2, r10, lsl #2]
L8a318:
    mov r1, #0
    ldr r2, [sp, #0xc]
    mov r0, r5
    str r1, [sp]
    mov r3, #3
    bl func_ov002_0208c9f4
    strb r10, [r8, #0x3c]
    add r1, r8, #0x38
    ldr r0, [r1]
    add r2, r8, #0x28
    orr r0, r0, #2
    str r0, [r1]
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r7]
    orr r1, r1, #0x28
    str r1, [r7]
    bl func_ov002_020799d4
    mov r0, r10
    bl func_ov002_02084e70
    ldr r0, =data_ov002_020fc74c
    mov r1, r4, lsl #1
    ldrh r1, [r0, r1]
    ldr r0, [sp, #8]
    bl func_020064c0
    mov r0, r10
    mov r1, #0
    bl func_ov002_020888f0
    mov r0, #1
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}