#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_02080114();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020b2c24();
extern u32 func_ov002_020b3040();
extern u32 func_ov002_020b32a0();
asm void func_ov002_020b365c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r10, r0
    mov r1, #0x158
    mul r2, r10, r1
    ldr r1, =data_ov002_02102070
    mov r3, #0x1c
    ldr r5, [r1]
    ldr r4, =0x00001824
    add r6, r5, r2
    add r1, r5, #0x2e4
    add r8, r1, r2
    ldrb sb, [r6, #0x2e6]
    ldr r1, =0x00004bbc
    add r6, r5, #0x274
    mla r7, sb, r3, r6
    add r1, r5, r1
    str r1, [sp, #4]
    add r1, r8, #0xa8
    ldrb r2, [r8, #0xd1]
    str r1, [sp, #8]
    add r1, r8, #0xac
    str r1, [sp, #0xc]
    add r1, r8, #0xb8
    str r1, [sp, #0x10]
    mov r1, #0
    ldr r11, =0x00001e6c
    add r6, r5, r4
    add r4, r5, r11
    cmp r2, #4
    add r11, r8, #0xb0
    str r1, [sp, #0x24]
    addls pc, pc, r2, lsl #2
    b Lb3e44
    b Lb3e44
    b Lb36f8
    b Lb3884
    b Lb3960
    b Lb3ccc
Lb36f8:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x14]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x14]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x18]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x18]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bge Lb3790
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lb3790:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bne Lb37c4
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lb37c4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lb37f8
    mov r0, r10
    bl func_ov002_020b32a0
    ldr r1, [r6, #8]
    mov r0, #0x15
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Lb37f8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lb3828
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb3828:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bne Lb3848
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb3848:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb3884:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #5
    bne Lb38c0
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb38c0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #6
    bne Lb38f8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lb38f8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lb392c
    mov r0, r10
    bl func_ov002_020b3040
    ldr r1, [r6, #8]
    mov r0, #0x15
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Lb392c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb3960:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r7, #2]
    cmp r0, #4
    bgt Lb399c
    cmp r0, #0
    addge pc, pc, r0, lsl #2
    b Lb3e44
    b Lb3e44
    b Lb39b0
    b Lb39b0
    b Lb39b0
    b Lb39b0
Lb399c:
    cmp r0, #0x31
    beq Lb3b24
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb39b0:
    ldr r0, [r11]
    cmp r0, #0
    bne Lb3a64
    ldrsh r4, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r5, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #4]
    ldr r5, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #8]
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r2, [r8, #1]
    mov r1, r2, lsr #0x1f
    rsb r0, r1, r2, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    moveq r0, #1
    mvnne r0, #0
    add r1, r2, r0
    mov r0, sb
    and r1, r1, #0xff
    mov r2, #0x31
    bl func_ov002_0204d22c
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb3a64:
    ldrsh r4, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r6, [r8, #0x9c]
    ldr r0, [r8, #0x90]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r6
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r6, r0
    str r0, [r8, #4]
    ldr r6, [r8, #0xa0]
    ldr r0, [r8, #0x94]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r6
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r6, r0
    str r0, [r8, #8]
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    ldr r0, [sp, #8]
    strb r2, [r8, #0xd1]
    ldr r0, [r0]
    cmp r0, #0
    bne Lb3b0c
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb3b0c:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb3b24:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x10
    bne Lb3b54
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb3b54:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x11
    bne Lb3ba0
    mov r0, sb, lsr #1
    and r0, r0, #0xff
    mov r1, #0xc80000
    bl func_ov002_02080114
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    mov r2, r10
    orr r0, r0, #2
    str r0, [r1]
    mov r0, #0x15
    mov r1, #2
    bl func_ov002_020759d4
Lb3ba0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #1
    str r0, [r11]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldr r1, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldr r3, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    sub r4, r1, r0
    mov r0, r4
    sub r6, r3, r2
    bl func_02034148
    mov r5, r0
    mov r0, r6
    bl func_02034148
    cmp r5, r0
    ble Lb3c08
    cmp r4, #0
    movlt r2, #4
    movge r2, #3
    b Lb3c48
Lb3c08:
    ldrb r0, [r8, #1]
    cmp r6, #0
    movlt r2, #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    movge r2, #2
    cmp r0, #1
    bne Lb3c3c
    cmp r4, #0
    movlt r0, #1
    strlt r0, [sp, #0x24]
    b Lb3c48
Lb3c3c:
    cmp r4, #0
    mvngt r0, #0
    strgt r0, [sp, #0x24]
Lb3c48:
    ldrb r3, [r8, #1]
    ldr r1, [sp, #0x24]
    mov r0, sb
    add r1, r3, r1
    and r2, r2, #0xff
    and r1, r1, #0xff
    bl func_ov002_0204d270
    ldr r0, [sp, #4]
    ldr r1, =data_ov002_02102070
    add r2, r0, r10
    ldr r3, [r1]
    ldr r0, [sp, #0xc]
    ldrb r2, [r2, #4]
    ldr r1, [r0]
    add r3, r3, #0x2e4
    mov r0, #0x158
    mla r3, r2, r0, r3
    cmp r1, #0
    bne Lb3cb0
    ldrb r0, [r3, #2]
    ldrb r1, [r3, #1]
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb3cb0:
    ldrb r0, [r3, #2]
    ldrb r1, [r3, #1]
    mov r2, #0
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb3ccc:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x1c]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x20]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x20]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x15
    cmp r1, r0
    bne Lb3d88
    ldr r0, [sp, #0x10]
    ldr r0, [r0]
    cmp r0, #0
    bne Lb3d6c
    cmp sb, #2
    movlo r2, #0x2d
    movhs r2, #0x2e
    b Lb3d78
Lb3d6c:
    cmp sb, #2
    movlo r2, #0x2e
    movhs r2, #0x2d
Lb3d78:
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d270
Lb3d88:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xd
    cmp r1, r0
    bne Lb3dc4
    add r2, r5, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r4]
    mov r0, r10
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lb3dc4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lb3df8
    mov r0, r10
    bl func_ov002_020b2c24
    ldr r1, [r6, #8]
    mov r0, #0x15
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
Lb3df8:
    ldrb r0, [r7, #2]
    add r0, r0, #0xd3
    and r0, r0, #0xff
    cmp r0, #1
    addhi sp, sp, #0x2c
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Lb3e44:
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}