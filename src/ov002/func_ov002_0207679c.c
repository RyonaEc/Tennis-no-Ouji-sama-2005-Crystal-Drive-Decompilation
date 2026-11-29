#include "types.h"

extern u8 data_ov002_02100a80[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c918();
extern u32 func_ov002_0204cb44();
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
asm void func_ov002_0207679c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r10, r0
    ldr r0, =data_ov002_02102070
    ldrb r1, [r10, #5]
    ldr r8, [r0]
    mov r0, #0x158
    mla r0, r1, r0, r8
    ldrb r7, [r0, #0x2e6]
    mov r0, #0x1c
    ldrb r11, [r10, #3]
    mla r0, r7, r0, r8
    ldrb r2, [r0, #0x274]
    mov r1, #0x30
    ldr r0, =0x000023f0
    mul r5, r2, r1
    ldr r6, =data_ov002_02100a80
    ldr r3, =0x00001e34
    add r12, r8, r0
    mov r4, r11, lsl #0xa
    add r11, r12, r11
    add sb, r10, #0x10
    str r11, [sp, #0x18]
    add r8, r8, r3
    mov r3, r7, lsl #5
    add r2, r6, r5
    ldr r7, [r6, r5]
    add r11, r4, #0x10c0
    ldr r6, [r2, #4]
    ldr r5, [r2, #8]
    ldr r4, [r2, #0xc]
    ldr r2, [r2, #0x10]
    add r1, sp, #0x30
    mov r0, sb
    str r3, [sp, #0x20]
    str r2, [sp, #0x1c]
    bl func_ov002_0204f808
    mov r0, sb
    add r1, sp, #0x2e
    add r2, sp, #0x2c
    bl func_ov002_0204f7c4
    ldrh r0, [sp, #0x30]
    ldrsh r3, [sp, #0x32]
    ldrsh r2, [sp, #0x34]
    str r0, [sp, #0x24]
    ldr r1, [sb]
    ldr r0, [sb, #0xc]
    sub r2, r3, r2
    add r0, r1, r0
    str r0, [sb]
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0x10
    add r3, sb, #4
    str r0, [sp, #0x28]
    ldr r1, [r3]
    ldr r0, [sb, #0x10]
    add r2, sb, #8
    add r0, r1, r0
    str r0, [r3]
    ldr r1, [r2]
    ldr r0, [sb, #0x14]
    add r0, r1, r0
    str r0, [r2]
    ldr r0, [sb, #8]
    add r2, sb, #0x14
    cmp r0, #0
    movlt r0, #0
    strlt r0, [sb, #8]
    ldr r1, [r2]
    ldr r0, =0xffffea84
    add r0, r1, r0
    str r0, [r2]
    ldrb r1, [r10, #7]
    ldrh r0, [r10]
    ldrh r2, [r10, #8]
    mov r1, r1, lsl #2
    ldrh r3, [r7, r1]!
    ands r1, r0, #2
    add r1, r3, r2
    mov r1, r1, lsl #2
    ldrh r1, [r6, r1]!
    mov r1, r1, lsl #2
    ldrh r1, [r5, r1]!
    add r4, r4, r1, lsl #4
    beq L7690c
    bic r1, r0, #2
    strh r1, [r10]
    ldr r2, [sp, #0x1c]
    mov r0, r5
    mov r1, r4
    mov r3, r11
    bl func_ov002_0204cb44
L7690c:
    ldr r0, [sp, #0x20]
    str r11, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldrsh r1, [sp, #0x2e]
    mov r0, #0
    mov sb, #0x1f
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    ldr r2, [sp, #0x24]
    ldr r3, [sp, #0x28]
    mov r0, r5
    mov r1, r4
    str sb, [sp, #0x14]
    bl func_ov002_0204c918
    ldrh r0, [r10]
    add r1, r10, #0xa
    bic r0, r0, #8
    strh r0, [r10]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r10, #0xa]
    ldrh r0, [r6, #2]
    cmp r1, r0
    blo L769b4
    mov r2, #0
    strh r2, [r10, #0xa]
    add r1, r10, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    ldrh r1, [r10, #8]
    ldrh r0, [r7, #2]
    cmp r1, r0
    strhsh r2, [r10, #8]
    ldrhsh r0, [r10]
    orrhs r0, r0, #8
    strhsh r0, [r10]
L769b4:
    ldrh r2, [sp, #0x30]
    ldrh r1, [sp, #0x32]
    ldrh r0, [sp, #0x34]
    strh r2, [sp, #0x36]
    strh r1, [sp, #0x38]
    strh r0, [sp, #0x3a]
    ldrsh r2, [sp, #0x36]
    ldrh r1, [r8, #2]
    ldrsh r3, [sp, #0x38]
    mvn r0, #7
    sub r1, r2, r1
    strh r1, [sp, #0x36]
    ldrh r2, [r8, #4]
    ldrsh r1, [sp, #0x36]
    sub r2, r3, r2
    strh r2, [sp, #0x38]
    cmp r1, r0
    blt L76a28
    cmp r1, #0x108
    bgt L76a28
    ldrsh r2, [sp, #0x38]
    ldrsh r1, [sp, #0x3a]
    sub r1, r2, r1
    cmp r1, r0
    blt L76a28
    cmp r1, #0xc8
    addle sp, sp, #0x3c
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
L76a28:
    ldr r0, [sp, #0x18]
    mov r1, #0
    strb r1, [r0]
    strh r1, [r10]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}