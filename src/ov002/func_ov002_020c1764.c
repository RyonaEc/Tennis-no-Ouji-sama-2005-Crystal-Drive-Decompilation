#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0204e84c();
extern u32 func_ov002_02057e58();
extern u32 func_ov002_02057f48();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_0207495c();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u32 func_ov002_02075d18();
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020c1268();
extern u32 func_ov002_020c1520();
asm void func_ov002_020c1764(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov sb, r0
    mov r1, #0x158
    mul r4, sb, r1
    ldr r2, =data_ov002_02102070
    ldr r3, =0x00001824
    ldr r5, [r2]
    mov r1, #0x1c
    add r2, r5, #0x2e4
    add r6, r5, r4
    add r8, r2, r4
    ldrb r10, [r6, #0x2e6]
    add r6, r5, r3
    add r3, r5, #0x274
    mla r7, r10, r1, r3
    str r2, [sp, #0x10]
    ldrb r2, [r8, #0xd1]
    ldr r4, =0x00001e6c
    add r3, r8, #0xa8
    str r3, [sp, #0x14]
    add r3, r8, #0xac
    add r4, r5, r4
    cmp r2, #5
    add r11, r8, #0x90
    str r3, [sp, #0x18]
    addls pc, pc, r2, lsl #2
    b Lc22a0
    b Lc22a0
    b Lc17ec
    b Lc18b4
    b Lc1ad0
    b Lc1bc0
    b Lc1c58
Lc17ec:
    add r2, r8, #0x66
    ldrsh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x17
    bne Lc1818
    mov r0, r1
    mov r2, sb
    mov r1, #0
    bl func_ov002_020759d4
Lc1818:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x16
    bne Lc1848
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc1848:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldr r0, [r11]
    cmp r0, #0
    bne Lc189c
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc189c:
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc18b4:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x24]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x24]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x28]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x28]
    add r0, r1, r0
    str r0, [r8, #8]
    ldr r1, [sp, #0x14]
    ldrsh r0, [r8, #0x66]
    ldr r2, [r1]
    cmp r0, r2
    bge Lc1958
    ldr r1, [r8, #0xbc]
    ldr r3, [r8, #0xb0]
    mul r2, r1, r0
    mul r1, r0, r2
    mul r2, r3, r0
    add r0, r1, r1, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
    b Lc197c
Lc1958:
    ldr r1, [r8, #0xc8]
    sub r2, r0, r2
    mul r0, r1, r2
    mul r1, r2, r0
    ldr r0, [sp, #0x18]
    ldr r2, [r0]
    add r0, r1, r1, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
Lc197c:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x1e
    cmp r1, r0
    bge Lc19b8
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lc19b8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x1e
    cmp r1, r0
    bne Lc1a10
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lc1a10:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x15
    cmp r1, r0
    bne Lc1a44
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lc1a44:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc1a70
    mov r0, sb
    bl func_ov002_020c1520
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
Lc1a70:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc1a8c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc1a8c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1ad0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lc1b0c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc1b0c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lc1b24
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc1b24:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc1b8c
    mov r0, sb
    bl func_ov002_020c1268
    ldr r1, [r6, #8]
    mov r0, #4
    str r1, [sp]
    str r0, [sp, #4]
    mov r0, #0x15
    str r0, [sp, #8]
    mov r0, #0x20
    str r0, [sp, #0xc]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r0, #0x1c
    mov r1, #3
    bl func_ov002_02075d18
    mov r0, #0x1c
    mov r1, #4
    mov r2, #0x20
    bl func_ov002_0207495c
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
Lc1b8c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1bc0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0xa
    bne Lc1bfc
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc1bfc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xb
    bne Lc1c14
    ldr r0, =0x000002f7
    mov r1, #0
    bl func_ov002_020882b8
Lc1c14:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1c58:
    add r1, r8, #0x66
    ldrsh r2, [r1]
    add r2, r2, #1
    strh r2, [r1]
    ldrb r1, [r8, #0xe4]
    cmp r1, #5
    addls pc, pc, r1, lsl #2
    b Lc22a0
    b Lc1c90
    b Lc1d94
    b Lc1dac
    b Lc1e1c
    b Lc2230
    b Lc2278
Lc1c90:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lc1cc0
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lc1cc0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lc1cd8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc1cd8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
    mov r1, #0
    str r1, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    str r1, [sp, #8]
    ldr r4, =0x00000172
    ldr r3, =0xffffea84
    mov r0, sb
    mov r1, #0xf
    mov r2, #8
    str r4, [sp, #0xc]
    bl func_ov002_02079124
    mov r2, sb
    mov r0, #0x1c
    mov r1, #5
    bl func_ov002_020759d4
    ldr r1, [r6, #8]
    mov r0, #4
    str r1, [sp]
    str r0, [sp, #4]
    mov r0, #0x15
    str r0, [sp, #8]
    mov r0, #0x20
    str r0, [sp, #0xc]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r0, #0x1c
    mov r1, #3
    bl func_ov002_02075d18
    mov r0, #0x1c
    mov r1, #4
    mov r2, #0x20
    bl func_ov002_0207495c
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1d94:
    mov r1, #2
    strb r1, [r8, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1dac:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Lc1de8
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1de8:
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    movne r0, #3
    strneb r0, [r8, #0xe4]
    movne r0, #0
    strneh r0, [r8, #0x66]
    mov r0, r7
    mov r1, #7
    bl func_ov002_0204c808
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1e1c:
    ldrb r2, [r8, #0xe5]
    cmp r2, #4
    addls pc, pc, r2, lsl #2
    b Lc1ed4
    b Lc1e40
    b Lc1e5c
    b Lc1e7c
    b Lc1e98
    b Lc1eb8
Lc1e40:
    ldr r0, [r5, #0x7c]
    mov r4, #1
    mov r11, r4
    sub r0, r0, #0x13
    mov r1, #8
    mov r12, #0xc
    b Lc1ee0
Lc1e5c:
    mov r1, #0x140000
    str r1, [sp, #0x20]
    rsb r1, r1, #0
    str r1, [sp, #0x1c]
    mov r1, #0xe
    mov r4, #2
    mov r11, #1
    b Lc1ee0
Lc1e7c:
    ldr r0, [r5, #0x7c]
    mov r4, #1
    mov r11, r4
    sub r0, r0, #0x15
    mov r1, #0xf
    mov r12, #0x13
    b Lc1ee0
Lc1e98:
    mov r1, #0x140000
    str r1, [sp, #0x20]
    rsb r1, r1, #0
    str r1, [sp, #0x1c]
    mov r1, #0x16
    mov r4, #2
    mov r11, #1
    b Lc1ee0
Lc1eb8:
    ldr r0, [r5, #0x7c]
    mov r1, #0x17
    sub r0, r0, #0x13
    mov r12, #0x1b
    mov r4, #5
    mov r11, #1
    b Lc1ee0
Lc1ed4:
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1ee0:
    mov r3, r2, lsr #0x1f
    rsb r2, r3, r2, lsl #31
    adds r2, r3, r2, ror #31
    bne Lc2174
    ldrsh r3, [r8, #0x66]
    cmp r0, #1
    movlt r0, #1
    cmp r3, r0
    bge Lc1f18
    mov r0, r7
    bl func_ov002_0204c808
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1f18:
    ldr r2, [r5, #0x7c]
    cmp r3, r2
    bne Lc2144
    mov r0, r7
    mov r1, r12
    bl func_ov002_0204c7e8
    mov r3, #0
    strh r3, [r8, #0x66]
    ldrb r0, [r8, #0xe5]
    cmp r0, #0
    beq Lc1f50
    cmp r0, #2
    beq Lc1fe0
    b Lc2074
Lc1f50:
    mov r0, r10, lsr #1
    mov r0, r0, lsl #1
    sub r0, r0, #1
    rsb r0, r0, #0
    str r3, [r5, #0x80]
    mov r0, r0, lsl #0x16
    str r0, [r5, #0x84]
    mov r0, #0x140000
    str r0, [r5, #0x88]
    str r3, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, sb
    mov r1, r4
    mov r2, r11
    str r3, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r3, [r5, #0x78]
    ldr r0, [sp, #0x10]
    mov r1, #0x158
    mla r7, r3, r1, r0
    add r2, r5, #0x80
    mov r4, sp
    ldmia r2, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    ldr r1, [r5, #0x7c]
    mov r0, r3
    str r1, [sp, #0xc]
    add r1, r7, #4
    ldmia r1, {r1, r2, r3}
    bl func_ov002_02057f48
    mov r2, sb
    mov r0, #0x1c
    mov r1, #6
    bl func_ov002_020759d4
    b Lc2094
Lc1fe0:
    mov r0, r10, lsr #1
    mov r0, r0, lsl #1
    sub r0, r0, #1
    rsb r1, r0, #0
    mov r0, #0x640000
    mul r0, r1, r0
    str r3, [r5, #0x80]
    str r0, [r5, #0x84]
    mov r0, #0x140000
    str r0, [r5, #0x88]
    str r3, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, sb
    mov r1, r4
    mov r2, r11
    str r3, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r3, [r5, #0x78]
    ldr r0, [sp, #0x10]
    mov r1, #0x158
    mla r7, r3, r1, r0
    add r2, r5, #0x80
    mov r4, sp
    ldmia r2, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    ldr r1, [r5, #0x7c]
    mov r0, r3
    str r1, [sp, #0xc]
    add r1, r7, #4
    ldmia r1, {r1, r2, r3}
    bl func_ov002_02057f48
    mov r2, sb
    mov r0, #0x1c
    mov r1, #7
    bl func_ov002_020759d4
    b Lc2094
Lc2074:
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    mov r0, sb
    mov r1, r4
    mov r2, r11
    str r3, [sp, #8]
    bl func_ov002_02078d9c
Lc2094:
    ldrb r0, [r8, #0xe5]
    cmp r0, #4
    bhs Lc20d0
    add r2, r8, #0xe5
    ldrb r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strb r1, [r2]
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc20d0:
    mov r0, #4
    strb r0, [r8, #0xe4]
    mov r2, sb
    mov r0, #0x1c
    mov r1, #5
    bl func_ov002_020759d4
    ldr r1, [r6, #8]
    mov r0, #4
    str r1, [sp]
    str r0, [sp, #4]
    mov r0, #0x15
    str r0, [sp, #8]
    mov r0, #0x20
    str r0, [sp, #0xc]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r0, #0x1c
    mov r1, #3
    bl func_ov002_02075d18
    mov r0, #0x1c
    mov r1, #4
    mov r2, #0x20
    bl func_ov002_0207495c
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc2144:
    cmp r3, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc2174:
    mov r0, r7
    bl func_ov002_0204c808
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r7, [r5, #0x78]
    ldr r0, [sp, #0x10]
    add r3, r8, #0xe5
    mov r1, #0x158
    ldrb r2, [r3]
    mla r1, r7, r1, r0
    add r0, r2, #1
    strb r0, [r3]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldr r1, [r1, #4]
    ldr r0, [r6]
    cmp r1, r0
    ble Lc21dc
    ldrb r0, [r5, #0x78]
    mov r1, #0x55
    bl func_ov002_02057e58
    b Lc21e8
Lc21dc:
    ldrb r0, [r5, #0x78]
    mov r1, #0x56
    bl func_ov002_02057e58
Lc21e8:
    ldr r0, [sp, #0x20]
    ldr r3, [sp, #0x1c]
    str r0, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldrb r0, [r5, #0x78]
    mov r1, r4
    mov r2, r11
    bl func_ov002_02078d9c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc2230:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    mov r1, #0xaa
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x2c
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc2278:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
Lc22a0:
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}