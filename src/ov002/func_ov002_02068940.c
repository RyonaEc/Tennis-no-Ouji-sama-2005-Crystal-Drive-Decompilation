#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_020686b4();
extern u32 func_ov002_02068cb8();
asm void func_ov002_02068940(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r0, =data_ov002_02102070
    mov r6, #0
    ldr r8, [r0]
    ldr r0, =0x00001e34
    ldr r1, =0x00001e6c
    add sb, r8, r0
    mov r0, #0x100
    str r0, [sp, #0x14]
    mov r0, #0x1e
    str r0, [sp, #0x18]
    mov r0, #2
    add r10, r8, r1
    mov r11, r6
    str r0, [sp, #0x1c]
L68980:
    add r0, r10, r6
    ldrb r1, [r0, #0x680]
    cmp r1, #0
    beq L68a80
    cmp r1, #1
    beq L689a4
    cmp r1, #2
    beq L689c0
    b L68a80
L689a4:
    ldr r1, [r8, #0x28]
    cmp r1, #0
    addeq r1, r0, #0x680
    ldreqb r0, [r1]
    addeq r0, r0, #1
    streqb r0, [r1]
    b L68a80
L689c0:
    ldrb r1, [r0, #0x684]
    cmp r1, #5
    bhs L689e4
    ldr r1, =0x00000684
    add r1, r0, r1
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    b L68a80
L689e4:
    ldr r1, =data_ov002_02102070
    ldrb r2, [r0, #0x682]
    ldr r1, [r1]
    strb r11, [r0, #0x684]
    add r3, r1, #0x2e4
    mov r1, #0x158
    ldr r0, [sp, #0x14]
    mla r7, r2, r1, r3
    bl func_ov002_02062dbc
    mov r5, r0
    ldr r0, [sp, #0x18]
    bl func_ov002_02062dbc
    mov r4, r0
    ldr r0, [sp, #0x1c]
    bl func_ov002_02062dbc
    ldr r1, =0x0000014a
    mov r2, r5, lsl #0x10
    mla r4, r0, r1, r4
    ldrsh r1, [r7, #0x40]
    mov r0, r2, asr #7
    add r0, r2, r0, lsr #24
    str r1, [sp]
    mov r0, r0, lsl #8
    mov r2, r0, lsr #0x10
    ldr r3, =0xb60b60b7
    mov r5, r4, lsl #0x10
    ldrsh r0, [r7, #0x46]
    ldrsh r1, [r7, #0x48]
    ldrsh r12, [r7, #0x4a]
    smull lr, r7, r3, r5
    add r7, r7, r4, lsl #16
    sub r1, r1, r12
    mov r3, r5, lsr #0x1f
    mov r7, r7, asr #8
    add r7, r3, r7
    mov r3, r7, lsl #0x10
    sub r1, r1, #0xa
    mov r3, r3, lsr #0x10
    bl func_ov002_02068cb8
L68a80:
    add r6, r6, #1
    cmp r6, #2
    blt L68980
    ldr r0, =0x000006d4
    mov r4, #0
    add r5, r10, r0
    mov r8, r4
    mov r6, r4
    mov r7, #0x3a
L68aa4:
    ldrsh r0, [r5]
    cmp r0, #0
    beq L68bbc
    ldrh r11, [r5, #8]
    add r10, r5, #0x20
    mov r3, #0x800
    mov r2, r11, lsr #0x1f
    rsb r1, r2, r11, lsl #30
    add r2, r2, r1, ror #30
    mov r1, r11, lsr #2
    str r10, [sp]
    mov r2, r2, lsl #0x11
    str r2, [sp, #4]
    mov r1, r1, lsl #0x11
    str r1, [sp, #8]
    str r0, [sp, #0xc]
    ldrsh r0, [r5, #6]
    str r0, [sp, #0x10]
    ldr r2, [r5, #0x14]
    ldr r1, [r5, #0x1c]
    ldrh r0, [sb, #2]
    smull r1, r10, r2, r1
    adds r2, r1, r3
    ldr r12, [r5, #0xc]
    ldrh r1, [sb, #4]
    ldr r11, [r5, #0x10]
    ldrh r3, [r5, #2]
    adc r10, r10, #0
    mov r2, r2, lsr #0xc
    sub r0, r12, r0, lsl #5
    sub r1, r11, r1, lsl #5
    orr r2, r2, r10, lsl #20
    bl func_ov002_020686b4
    ldrh r0, [r5, #0xa]
    cmp r0, #5
    addlo r1, r5, #0xa
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    blo L68b60
    strh r8, [r5, #0xa]
    ldrh r0, [r5, #8]
    cmp r0, #7
    addlo r1, r5, #8
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
L68b60:
    add r3, r5, #0x14
    ldr r2, [r3]
    ldr r0, [r5, #0x18]
    add r1, r5, #0x18
    add r0, r2, r0
    str r0, [r3]
    ldr r0, [r1]
    add r2, r5, #2
    sub r0, r0, #0x28
    str r0, [r1]
    ldr r0, [r5, #0x18]
    cmp r0, #0x3a
    strlt r7, [r5, #0x18]
    ldrh r1, [r2]
    ldrsh r0, [r5, #4]
    add r0, r1, r0
    strh r0, [r2]
    ldrsh r0, [r5]
    sub r0, r0, #1
    strh r0, [r5]
    ldrsh r0, [r5]
    cmp r0, #0
    strlth r6, [r5]
L68bbc:
    add r4, r4, #1
    cmp r4, #0x40
    add r5, r5, #0x44
    blt L68aa4
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}