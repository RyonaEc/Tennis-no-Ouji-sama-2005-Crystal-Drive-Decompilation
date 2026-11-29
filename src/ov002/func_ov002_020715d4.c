#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_02034148();
extern u32 func_ov002_0204d488();
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_0205837c();
extern u32 func_ov002_020766c4();
extern u32 func_ov002_02076e0c();
extern u32 func_ov002_0207706c();
extern u32 func_ov002_020777a0();
extern u32 func_ov002_0207a840();
asm void func_ov002_020715d4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x54
    mov r10, r0
    ldrb r6, [r10, #3]
    ldr r1, =data_ov002_02102070
    ldrb r2, [r10, #6]
    mov r0, r6, lsl #0xa
    ldr r3, =data_ov002_02102074
    add r0, r0, #0x10c0
    str r0, [sp, #0x3c]
    ldr r0, [r3, r2, lsl #5]
    ldr sb, [r1]
    ldr r7, =0x00001e6c
    ldrb r5, [r10, #4]
    add r11, sb, r7
    ldr r8, =0x00000584
    ldr r7, =0x0000058c
    add sb, r11, r8
    mov r1, r5, lsl #5
    add r7, r11, r7
    add r4, r3, r2, lsl #5
    str r0, [sp, #0x2c]
    ldr r0, [r4, #4]
    add r6, sb, r6
    str r0, [sp, #0x30]
    ldr r0, [r4, #0xc]
    add r5, r7, r5, lsl #3
    add r1, r1, #0x160
    ldr r11, [r4, #8]
    add r8, r10, #0x10
    str r6, [sp, #0x24]
    str r5, [sp, #0x28]
    str r1, [sp, #0x38]
    str r0, [sp, #0x34]
    ldr r4, [r4, #0x10]
    bl func_ov002_0204d488
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x40]
    ldr r0, [r1]
    ldr r1, [r8, #0x1c]
    add r7, r0, #0x2e4
    ldr r0, [r8, #0x20]
    cmp r1, r0
    addlt r1, r8, #0x1c
    ldrlt r0, [r1]
    addlt sp, sp, #0x54
    addlt r0, r0, #1
    strlt r0, [r1]
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlt lr
    ldrb r0, [r10, #7]
    ldrh r3, [r10, #8]
    mov r1, #0x18
    mov r2, r0, lsl #2
    ldr r0, [sp, #0x2c]
    ldrh r5, [r0, r2]!
    str r0, [sp, #0x2c]
    ldrh r2, [r10]
    add r0, r5, r3
    mov r3, r0, lsl #2
    ldr r0, [sp, #0x30]
    ldrh r3, [r0, r3]!
    str r0, [sp, #0x30]
    ands r0, r2, #2
    mov r0, r3, lsl #2
    ldrh r3, [r11, r0]!
    ldr r0, [sp, #0x34]
    mla r0, r3, r1, r0
    str r0, [sp, #0x34]
    beq L71708
    bic r0, r2, #2
    strh r0, [r10]
    ldr r1, [sp, #0x34]
    ldr r3, [sp, #0x3c]
    mov r0, r11
    mov r2, r4
    bl func_ov002_020777a0
L71708:
    ldr r1, [r8]
    ldr r0, [r8, #0xc]
    add r3, r8, #4
    add r0, r1, r0
    str r0, [r8]
    ldr r2, [r3]
    ldr r1, [r8, #0x10]
    mov r0, r8
    add r1, r2, r1
    str r1, [r3]
    add r1, sp, #0x48
    bl func_ov002_0204f808
    mov r0, r8
    add r1, sp, #0x46
    add r2, sp, #0x44
    bl func_ov002_0204f7c4
    ldrb r0, [r10, #6]
    mov r6, #0
    mov r5, #1
    cmp r0, #0x22
    movne sb, #1
    moveq sb, #0
    mov r4, #5
L71764:
    ldrb r0, [r7]
    cmp r0, #0
    beq L71808
    ldrb r0, [r7, #2]
    ldrb r1, [r8, #0x1a]
    mov r2, r0, lsr #1
    cmp r2, r1
    beq L71808
    ldrb r1, [r7, #0xd1]
    cmp r1, #0
    bne L71808
    ldr r1, =data_ov002_02102070
    ldrsh r3, [r7, #0xa]
    ldr r2, [r1]
    mov r1, #0x1c
    add r2, r2, #0x274
    mla r1, r0, r1, r2
    ldrsh r2, [r8, #6]
    ldrsh r12, [r7, #6]
    ldrsh r0, [r8, #2]
    sub r3, r3, r2
    mul r2, r3, r3
    sub r0, r12, r0
    mla r2, r0, r0, r2
    cmp r2, #0x100
    bge L71808
    ldrb r0, [r1, #2]
    bl func_ov002_0207a840
    cmp r0, #0
    bne L71808
    str sb, [sp]
    str r5, [sp, #4]
    mov r0, r6
    add r1, r8, #0xc
    ldmia r1, {r1, r2, r3}
    bl func_ov002_0205837c
    mov r0, r4
    ldr r1, [r8]
    ldr r2, [r8, #4]
    ldr r3, [r8, #8]
    bl func_ov002_020766c4
L71808:
    add r6, r6, #1
    cmp r6, #4
    add r7, r7, #0x158
    blt L71764
    ldrb r0, [r10, #6]
    cmp r0, #0x22
    bne L71878
    ldr r0, [sp, #0x3c]
    mov r1, #0x1000
    str r0, [sp]
    ldr r0, [sp, #0x38]
    str r0, [sp, #4]
    mov r0, #0x1c
    str r0, [sp, #8]
    mov r0, #0
    str r0, [sp, #0xc]
    ldrh r2, [r8, #0x18]
    mov r0, r11
    str r2, [sp, #0x10]
    str r1, [sp, #0x14]
    str r1, [sp, #0x18]
    ldr r1, [sp, #0x40]
    str r1, [sp, #0x1c]
    ldrh r2, [sp, #0x48]
    ldrh r3, [sp, #0x4a]
    ldr r1, [sp, #0x34]
    bl func_ov002_02076e0c
    b L718d0
L71878:
    ldr r0, [sp, #0x3c]
    mov r1, #0x1c
    str r0, [sp]
    ldr r0, [sp, #0x38]
    str r0, [sp, #4]
    ldrsh r2, [sp, #0x46]
    mov r0, #0
    str r2, [sp, #8]
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrh r2, [r8, #0x18]
    mov r1, #0x1000
    mov r0, r11
    str r2, [sp, #0x14]
    str r1, [sp, #0x18]
    str r1, [sp, #0x1c]
    ldr r1, [sp, #0x40]
    str r1, [sp, #0x20]
    ldrh r2, [sp, #0x48]
    ldrh r3, [sp, #0x4a]
    ldr r1, [sp, #0x34]
    bl func_ov002_0207706c
L718d0:
    ldrh r0, [r10]
    add r1, r10, #0xa
    bic r0, r0, #8
    strh r0, [r10]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x30]
    ldrh r1, [r0, #2]
    ldrh r0, [r10, #0xa]
    cmp r0, r1
    bhs L71908
    cmp r1, #0x40
    blo L7194c
L71908:
    mov r2, #0
    strh r2, [r10, #0xa]
    add r1, r10, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    ldr r0, [sp, #0x2c]
    ldrh r1, [r10, #8]
    ldrh r0, [r0, #2]
    cmp r1, r0
    strhsh r2, [r10, #8]
    ldrhsh r0, [r10]
    orrhs r0, r0, #8
    strhsh r0, [r10]
L7194c:
    ldr r0, [r8, #4]
    bl func_02034148
    ldr r1, =0x010b0000
    cmp r0, r1
    addle sp, sp, #0x54
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    ldr r0, [sp, #0x24]
    mov r4, #0
    strb r4, [r0]
    ldrb r1, [r10, #2]
    ldr r0, [sp, #0x28]
    mov r2, #1
    ldr r3, [r0]
    mvn r0, r2, lsl r1
    and r1, r3, r0
    ldr r0, [sp, #0x28]
    str r1, [r0]
    strh r4, [r10]
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}